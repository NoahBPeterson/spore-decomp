#!/usr/bin/env python3
"""Hold a publish until every unmatched function the check flags has been read (SESSION-START.md section 1).

CI's gate checks only functions that already match, so a PR can pass every check while it moves unmatched functions
away from retail; the Phase 2 waves did that to about 700 functions (user decision 2026-12-03, "Yes, add the rule";
wired into the kit after "Yes, wire it in"). This reads the --json output of tools/unmatched_bytes_check.py.

  gate   --json CHECK.json --out DIR --base SHA --head SHA [--signoff FILE] [--dumps DIR] [--rerun CMD]
         Writes DIR/summary.json and DIR/section.md (the PR body section). Last line UNMATCHED_OK (exit 0) or
         STOPPED (exit 1).
  body   --out DIR (--draft draft-update.json | --md BODY.md)
         Puts section.md into the JSON's "body" (or the Markdown file) between <!-- unmatched-check HEAD --> and
         <!-- /unmatched-check -->, before the first `claim:` line or else the "Generated with" line, replacing an
         earlier section.
  verify --out DIR --base SHA --head SHA [--signoff FILE] (--draft draft-update.json | --body BODY.md)
         Exit 0 only if summary.json passed for this base and head, the sign-off file is still the one the gate read,
         section.md is unchanged and the PR body holds it as written.

Flagged (blocks until signed off): result "changed" with verdict "further" or "can't tell" (or no verdict), or with
a SUSPECT entry; "missing at head" (also when the function moved file: say so in the sign-off); "compile failure"
unless only the base failed (a file that fails at both sides hides its functions: a broken toolchain or an incomplete
work/third_party looks like that); any result this script does not know. Covered rows (exact or equivalent at head)
are counted only. "can't bind" and "new at head" are counted as not compared.

Sign-off file: `0x<address><TAB><why it is not a break, read against retail>` per line, or
`src/game/<file>.cpp<TAB><why>` to settle every compile failure in that file at once; blank lines and lines that
start with # are ignored. A reason needs at least 15 characters and may not contain "claim:" (upstream's
tools/site/claims.py reads claim lines from PR bodies) or HTML comment marks.
"""
import argparse
import datetime
import hashlib
import json
import os
import re
import sys
from collections import Counter
from pathlib import Path

SCHEMA = "unmatched-gate-v1"
MIN_REASON = 15
SHA = re.compile(r"[0-9a-f]{40}")
BEGIN = "<!-- unmatched-check %s -->"
END = "<!-- /unmatched-check -->"
OLD_SECTION = re.compile(r"<!-- unmatched-check [0-9a-f]{40} -->\n.*?<!-- /unmatched-check -->\n\n?", re.S)
CLAIM_AT = re.compile(r"^[ \t]*[-*]?[ \t]*claim:", re.I | re.M)
GENERATED_AT = re.compile(r"^\U0001f916 Generated with", re.M)
UPSTREAM_CLAIM_LINE = re.compile(r"^\s*[-*]?\s*claim:\s*(.*)$", re.I | re.M)   # as in upstream tools/site/claims.py
NOT_COMPARED = ("can't bind", "new at head")
VERDICTS = ("closer", "same distance", "further", "can't tell")


class Stop(Exception):
    pass


def sha256(path):
    p = Path(path) if path else None
    return hashlib.sha256(p.read_bytes()).hexdigest() if p and p.is_file() else None


def hexva(va):
    return "0x%08x" % va


def read_signoff(path):
    """{va or src/game path: reason}; Stop on a line that is not `0x<address>|<file><TAB><reason>`"""
    out = {}
    if not path or not Path(path).is_file():
        return out
    for n, line in enumerate(Path(path).read_text().splitlines(), 1):
        if not line.strip() or line.lstrip().startswith("#"):
            continue
        key, tab, reason = line.partition("\t")
        key, reason = key.strip(), reason.strip()
        m = re.fullmatch(r"0[xX]([0-9a-fA-F]{1,8})", key)
        if not tab or not (m or re.fullmatch(r"src/game/\S+\.cpp", key)):
            raise Stop("%s line %d: want 0x<address> or src/game/<file>.cpp, a TAB, then the reason; got %r"
                       % (path, n, line))
        if len(reason) < MIN_REASON:
            raise Stop("%s line %d: the reason has fewer than %d characters; say why it is not a break"
                       % (path, n, MIN_REASON))
        if "claim:" in reason.lower():
            raise Stop('%s line %d: a reason may not contain "claim:" (upstream reads claim lines from PR bodies)'
                       % (path, n))
        if "<!--" in reason or "-->" in reason:
            raise Stop("%s line %d: a reason may not contain HTML comment marks" % (path, n))
        k = int(m.group(1), 16) if m else key
        if k in out:
            raise Stop("%s line %d: %s is signed off twice" % (path, n, hexva(k) if m else k))
        out[k] = reason
    return out


def signed_reason(r, signed):
    """the sign-off that settles flagged result r: by address, or by file for a compile failure"""
    if (r.get("va") or 0) in signed:
        return signed[r.get("va") or 0]
    return signed.get(r.get("file")) if r.get("result") == "compile failure" else None


def flag(r):
    """why this result blocks, or None"""
    res = r.get("result")
    if res in ("covered", "unchanged") or res in NOT_COMPARED:
        return None
    if res == "changed":
        parts = []
        v = r.get("verdict")
        if v in ("further", "can't tell"):
            parts.append("%s (%s)" % (v, r.get("verdict_why") or "no reason given"))
        elif v not in VERDICTS:
            parts.append("no verdict (%r)" % (v,))
        if r.get("suspect"):
            parts.append("SUSPECT %s" % ", ".join(sorted(r["suspect"])))
        return "; ".join(parts) or None
    if res == "missing at head":
        return "missing at head (%s)" % (r.get("why") or "no reason given")
    if res == "compile failure":
        why = r.get("why") or ""      # "base: ok|failed; head: ok|failed"
        if "base: failed" in why:
            return None if "head: ok" in why else "did not compile at base or head, so not compared (%s)" % why
        if "head: failed" in why:
            return "no longer compiles at head (%s)" % why
        return "no object for the file at one side (%s)" % why
    return "unknown result %r" % (res,)


def load_check(path, base, head):
    p = Path(path)
    if not p.is_file():
        raise Stop("%s is missing: the check did not finish (it exits 0 even when it fails; see its log)" % p)
    try:
        d = json.loads(p.read_text())
    except ValueError as e:
        raise Stop("%s is not JSON (%s)" % (p, e))
    if not isinstance(d, dict) or not isinstance(d.get("results"), list) or not isinstance(d.get("files"), list):
        raise Stop("%s has no results or files list" % p)
    for k, want in (("base", base), ("head", head)):
        if not SHA.fullmatch(str(d.get(k))):
            raise Stop("%s records %s %r, not a full commit id" % (p, k, d.get(k)))
        if d[k] != want:
            raise Stop("%s is for %s %s, not %s: rerun the check" % (p, k, d[k], want))
    return d


def counts(results):
    c = Counter(r.get("result") for r in results)
    v = Counter(r.get("verdict") for r in results if r.get("result") == "changed")
    cf = [r for r in results if r.get("result") == "compile failure"]
    return {"results": len(results), "covered": c["covered"], "unchanged": c["unchanged"], "changed": c["changed"],
            "closer": v["closer"], "same distance": v["same distance"], "further": v["further"],
            "can't tell": v["can't tell"], "missing at head": c["missing at head"],
            "compile failure, flagged": sum(1 for r in cf if flag(r)),
            "compile failure, only base": sum(1 for r in cf if not flag(r)),
            "can't bind": c["can't bind"], "new at head": c["new at head"]}


def section(d, n, flagged, signed, grew, helpers):
    files = len(d["files"])
    lines = ["### Unmatched functions", ""]
    if not files:
        lines += ["`tools/unmatched_bytes_check.py` (our workspace tool) found no `src/game` file with rows that this "
                  "change edits or reaches through `#include`, so no unmatched function could move. Slice manifests "
                  "(`match/slices`) get CI's gate only."]
        return "\n".join(lines) + "\n"
    lines += [
        "`tools/unmatched_bytes_check.py` (our workspace tool) built base `%s` and head `%s` of the %d `src/game` "
        "files this change edits or reaches through `#include`, and compared the base and head code of each function "
        "there that is not exact or equivalent at head; each changed one was also compared with retail. CI's gate "
        "checks only matched functions; slice manifests (`match/slices`) get the gate only."
        % (d["base"][:10], d["head"][:10], files),
        "",
        "- Exact or equivalent at head: %d (CI's gate covers them)." % n["covered"],
        "- Base and head compared: %d. Unchanged: %d. Changed: %d (against retail: closer %d, same distance %d, "
        "further %d, can't tell %d). Missing at head: %d." % (
            n["unchanged"] + n["changed"] + n["missing at head"], n["unchanged"], n["changed"], n["closer"],
            n["same distance"], n["further"], n["can't tell"], n["missing at head"]),
        "- Compile failures: %d flagged (head failed, or both sides), %d where only the base failed." % (
            n["compile failure, flagged"], n["compile failure, only base"]),
        "- Not compared: can't bind %d, new at head %d." % (n["can't bind"], n["new at head"]),
    ]
    if flagged:
        lines.append("- Flagged and read: %d." % len(flagged))
        by_file = {}
        for f in flagged:
            if f["signed_by"] == f["file"]:
                by_file.setdefault(f["file"], []).append(f["va"])
            else:
                lines.append("  - `%s` `%s`, %s. %s" % (f["va"], f["file"], f["why"], f["reason"]))
        for file, vas in sorted(by_file.items()):
            lines.append("  - `%s`, %d compile failures (%s). %s" % (
                file, len(vas), " ".join("`%s`" % v for v in vas), signed[file]))
    else:
        lines.append("- Flagged: none.")
    if grew:
        lines.append("- Closer or same distance, but more moved offsets or unknown targets (not flagged): %s." %
                     ", ".join("`%s` (%s)" % (g["va"], ", ".join(g["worse"])) for g in grew))
    if helpers:
        lines.append("- Helpers with no address that changed (compared with the functions that call them): %d."
                     % helpers)
    text = "\n".join(lines) + "\n"
    if UPSTREAM_CLAIM_LINE.search(text):
        raise Stop("the section would contain a claim: line")
    return text


def cmd_gate(a):
    d = load_check(a.json, a.base, a.head)
    signed = read_signoff(a.signoff)
    results = sorted(d["results"], key=lambda r: (r.get("va") or 0, r.get("file") or ""))
    n = counts(results)
    flagged, grew = [], []
    for r in results:
        why = flag(r)
        va = hexva(r.get("va") or 0)
        if why:
            dump = Path(a.dumps) / ("%08x.txt" % (r.get("va") or 0)) if a.dumps else None
            reason = signed_reason(r, signed)
            by = None if reason is None else va if (r.get("va") or 0) in signed else r.get("file")
            flagged.append({"va": va, "file": r.get("file"), "result": r.get("result"), "why": why,
                            "signed_off": reason is not None, "signed_by": by, "reason": reason,
                            "dump": str(dump) if dump and dump.is_file() else None})
        elif r.get("result") == "changed" and r.get("worse"):
            grew.append({"va": va, "file": r.get("file"), "worse": r["worse"]})
    used = {f["signed_by"] for f in flagged}
    unused = sorted(hexva(k) if isinstance(k, int) else k for k in signed
                    if (hexva(k) if isinstance(k, int) else k) not in used)
    unsigned = [f for f in flagged if not f["signed_off"]]
    helpers = sum(len(h.get("changed") or ()) for h in d.get("helpers") or () if isinstance(h, dict))
    out = Path(a.out)
    out.mkdir(parents=True, exist_ok=True)
    text = None
    if not unsigned:
        text = section(d, n, flagged, signed, grew, helpers)
        tmp = out / ".section.md.tmp"
        tmp.write_text(text)
        os.replace(tmp, out / "section.md")
    elif (out / "section.md").exists():
        os.replace(out / "section.md", out / ("section.md.old-%s" % stamp()))   # never leave a stale section
    summary = {"schema": SCHEMA, "passed": not unsigned, "base": d["base"], "head": d["head"],
               "checked_at": datetime.datetime.now(datetime.timezone.utc).isoformat(timespec="seconds"),
               "check_json": str(Path(a.json).resolve()), "check_json_sha256": sha256(a.json),
               "signoff": str(Path(a.signoff).resolve()) if a.signoff else None, "signoff_sha256": sha256(a.signoff),
               "section_sha256": hashlib.sha256(text.encode()).hexdigest() if text else None,
               "counts": n, "flagged": flagged, "grew_not_flagged": grew, "unused_signoffs": unused,
               "helpers_changed": helpers}
    tmp = out / ".summary.json.tmp"
    tmp.write_text(json.dumps(summary, indent=1) + "\n")
    os.replace(tmp, out / "summary.json")
    print("unmatched check %s..%s: %d files, %d covered, %d unchanged, %d changed (closer %d, same %d, further %d, "
          "can't tell %d), missing at head %d; compile failures: %d flagged, %d only at the base; not compared: "
          "can't bind %d, new at head %d" % (
              d["base"][:10], d["head"][:10], len(d["files"]), n["covered"], n["unchanged"], n["changed"],
              n["closer"], n["same distance"], n["further"], n["can't tell"], n["missing at head"],
              n["compile failure, flagged"], n["compile failure, only base"], n["can't bind"], n["new at head"]))
    for v in unused:
        print("warning: the sign-off for %s matches no flagged function (left out of the PR body)" % v)
    for f in flagged:
        print("  %s %s %s: %s%s" % ("signed off" if f["signed_off"] else "NOT READ  ", f["va"], f["file"], f["why"],
                                     "  dump: %s" % f["dump"] if f["dump"] and not f["signed_off"] else ""))
    if unsigned:
        print("Read each one against retail (the dump has the base, head and retail code). Then fix the source and "
              "rerun, or add `0x<address><TAB><why it is not a break>` (for compile failures, `src/game/<file>.cpp"
              "<TAB><why>` settles the whole file; check the report for the compiler error first) to %s and rerun%s."
              % (
                  a.signoff or "a sign-off file (--signoff)", ": " + a.rerun if a.rerun else ""))
        print("STOPPED: %d flagged unmatched function%s not signed off" % (
            len(unsigned), " is" if len(unsigned) == 1 else "s are"))
        return 1
    print("UNMATCHED_OK %s: %d flagged, all signed off; section in %s" % (d["head"], len(flagged), out / "section.md"))
    return 0


def stamp():
    return datetime.datetime.now(datetime.timezone.utc).strftime("%Y%m%dT%H%M%S%fZ")


def block(head, text):
    return BEGIN % head + "\n" + text.rstrip("\n") + "\n" + END + "\n"


def put_section(body, blk):
    """body with blk before its first claim line (else its "Generated with" line, else at the end), an earlier
    section removed; idempotent"""
    body = OLD_SECTION.sub("", body)
    m = CLAIM_AT.search(body) or GENERATED_AT.search(body)
    i = m.start() if m else len(body)
    before, after = body[:i], body[i:]
    if before and not before.endswith("\n"):
        before += "\n"
    if before and not before.endswith("\n\n"):
        before += "\n"
    return before + blk + ("\n" + after if after else "")


def load_summary(out):
    p = Path(out) / "summary.json"
    if not p.is_file():
        raise Stop("%s is missing: run the unmatched check (unmatched_final.sh) first" % p)
    s = json.loads(p.read_text())
    if s.get("schema") != SCHEMA:
        raise Stop("%s is not an %s summary" % (p, SCHEMA))
    return s


def section_text(out, s):
    p = Path(out) / "section.md"
    text = p.read_text() if p.is_file() else None
    if text is None or hashlib.sha256(text.encode()).hexdigest() != s.get("section_sha256"):
        raise Stop("%s is missing or changed since the gate wrote it: rerun the unmatched check" % p)
    return text


def cmd_body(a):
    s = load_summary(a.out)
    if not s.get("passed"):
        raise Stop("the unmatched check has not passed; nothing to put in the body")
    blk = block(s["head"], section_text(a.out, s))
    p = Path(a.draft or a.md)
    if a.draft:
        d = json.loads(p.read_text())
        if not isinstance(d.get("body"), str):
            raise Stop("%s has no body" % p)
        d["body"] = put_section(d["body"], blk)
        new = json.dumps(d, indent=2) + "\n"
    else:
        new = put_section(p.read_text(), blk)
    tmp = p.with_name("." + p.name + ".tmp")
    tmp.write_text(new)
    os.replace(tmp, p)
    print("put the unmatched-check section for %s into %s" % (s["head"][:10], p))
    return 0


def cmd_verify(a):
    s = load_summary(a.out)
    problems = []
    if not s.get("passed"):
        problems.append("the unmatched check did not pass")
    if s.get("base") != a.base or s.get("head") != a.head:
        problems.append("the unmatched check is for %s..%s, not %s..%s" % (
            s.get("base"), s.get("head"), a.base, a.head))
    if sha256(a.signoff) != s.get("signoff_sha256"):
        problems.append("the sign-off file changed after the gate read it")
    if sha256(s.get("check_json")) != s.get("check_json_sha256"):
        problems.append("the check's JSON changed after the gate read it")
    if not problems:
        blk = block(a.head, section_text(a.out, s))
        body = json.loads(Path(a.draft).read_text()).get("body") if a.draft else Path(a.body).read_text()
        if blk not in (body or ""):
            problems.append("the PR body does not hold this unmatched-check section as written")
    if problems:
        raise Stop("; ".join(problems) + ". Rerun the unmatched check (unmatched_final.sh) and publish again")
    print("UNMATCHED_VERIFIED %s: %d flagged, all signed off" % (a.head, len(s.get("flagged") or ())))
    return 0


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    sub = ap.add_subparsers(dest="cmd", required=True)
    g = sub.add_parser("gate")
    g.add_argument("--json", required=True)
    g.add_argument("--out", required=True)
    g.add_argument("--base", required=True)
    g.add_argument("--head", required=True)
    g.add_argument("--signoff")
    g.add_argument("--dumps")
    g.add_argument("--rerun")
    b = sub.add_parser("body")
    b.add_argument("--out", required=True)
    x = b.add_mutually_exclusive_group(required=True)
    x.add_argument("--draft")
    x.add_argument("--md")
    v = sub.add_parser("verify")
    v.add_argument("--out", required=True)
    v.add_argument("--base", required=True)
    v.add_argument("--head", required=True)
    v.add_argument("--signoff")
    w = v.add_mutually_exclusive_group(required=True)
    w.add_argument("--draft")
    w.add_argument("--body")
    a = ap.parse_args(argv)
    try:
        return {"gate": cmd_gate, "body": cmd_body, "verify": cmd_verify}[a.cmd](a)
    except Stop as e:
        print("STOPPED: %s" % e)
        return 1


if __name__ == "__main__":
    sys.exit(main())
