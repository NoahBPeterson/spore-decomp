#!/usr/bin/env python3
"""real_names.py: call functions by their real names instead of FUN_<address>.

src/game often calls a function as FUN_00abcdef (with a local declaration, often with guessed parameter types) while
another file defines it under its real name (`int GetTribeCursorID(cGameData*, ...)`). A linked program cannot
resolve such a reference: C++ links by mangled name, so the caller has to use the real declaration. This handles the
functions whose real name is a global free function (mangled `?Name@@Y...`) or an extern "C" one, with a manifest or
equivalent row (so the mangled name is known) and a non-static definition after their `// @` marker in src/game:

  1. In each calling .cpp, its top-level FUN_<address> declaration becomes the real prototype (copied from the
     definition, address comment kept) and every FUN_<address> becomes the real name.
  2. The file is compiled before and after under each flag set its manifest / equivalent rows use. A change is kept
     only if every function in the object has the same bytes and every relocation resolves to the same retail
     address (tools/ci/targets.py claim: FUN_ names by their hex, real names through symbols/ and the manifests).
     Unmatched functions are compared the same way, so nothing moves, matched or not.
  3. A file whose combined change fails is retried one target at a time; the targets that pass alone are combined
     and checked again.

    tools/migrate/real_names.py [--jobs 8] [--only src/game/X.cpp ...] [--dry-run] [--report out.json]

Callers that declare the placeholder inside a struct, namespace or extern "C" block, or in a header, are left alone
(they need the real class or the header's own fix), and so are callers whose rows give no flags to compile with.
"""
import argparse, collections, glob, json, os, re, shutil, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools", "matching"))
sys.path.insert(0, os.path.join(ROOT, "tools", "ci"))
import run_all as R             # noqa: E402
import fingerprint as F         # noqa: E402
import readability as RD        # noqa: E402
import targets as T             # noqa: E402
import goto_check as GC         # noqa: E402

MARK = re.compile(r"^[ \t]*//[ \t]*@[ \t]*0x([0-9a-fA-F]{6,8})\b", re.M)
FUN = re.compile(r"\bFUN_([0-9a-fA-F]{8})\b")


def rows_by_va():
    """{va: (mangled symbol, src)} and {src: {flag tuples}} from src/game manifest.txt and equivalent.txt rows"""
    sym, flags = {}, collections.defaultdict(set)
    for kind in ("manifest.txt", "equivalent.txt"):
        for m in glob.glob(os.path.join(ROOT, "src", "game", "**", kind), recursive=True):
            for src, s, va, fl in R.read_rows([m], ""):
                sym.setdefault(va, (s, src))
                flags[src].add(fl)
    return sym, flags


def spells_address(name):
    """a name that only respells an address (Fn_00b46d10, F_cd3fb0, fn264b0, set894): not a real name"""
    return name.startswith("FUN_") or bool(re.search(r"[0-9a-fA-F]{5,}", name) and re.search(r"\d", name)) \
        or bool(re.search(r"[a-z][0-9a-f]{3}$", name) and re.search(r"\d{3}$", name))


def real_name(mangled):
    """the plain name of a global free function or extern "C" symbol, else None"""
    m = re.match(r"\?([A-Za-z_]\w*)@@[YZ]", mangled) or re.match(r"_([A-Za-z_]\w*)$", mangled)
    if m and not spells_address(m.group(1)):
        return m.group(1)
    return None


def goto_safe(text, path, targets, qualify=()):
    """the vas of targets whose rename changes no function (or preamble) that has a goto: the goto check fails any
    change to one, and a rename is no reason to take its gotos out"""
    keep = set(targets)
    base = GC.regions(text, path)
    while keep:
        new, _ = rewrite(text, {v: targets[v] for v in keep}, {v for v in keep if v in qualify})
        bad = set()
        for k, code in GC.regions(new, path).items():
            if GC.GOTO.search(code) and code != base.get(k):
                bad |= keep if k[0] == "preamble" else \
                    {v for v in keep if re.search(r"\b%s\b" % re.escape(targets[v][0]), code)}
        if not bad:
            break
        keep -= bad
    return keep


def prototype(path, va, name):
    """the declaration of the function defined after `// @ 0x<va>` in path, or None (static, or not found)"""
    text = open(path, encoding="utf-8", errors="replace").read()
    for m in MARK.finditer(text):
        if int(m.group(1), 16) != va:
            continue
        head = RD._strip(text[m.end():m.end() + 2000]).split("{", 1)[0]
        head = " ".join(head.split())
        head = re.sub(r"__declspec\(noinline\)\s*|\binline\s+|__forceinline\s+", "", head).strip()
        if re.match(r"static\b", head) or not re.search(r"\b%s\s*\(" % re.escape(name), head) or ";" in head:
            return None
        if "::" in head.split("(", 1)[0]:
            return None
        return head + ";"
    return None


def depth_at_lines(text):
    """brace depth at the start of each line (comments and strings stripped)"""
    s = RD._strip(text)
    out, d = [], 0
    for line in s.split("\n"):
        out.append(d)
        d += line.count("{") - line.count("}")
    return out


def namespace_start(stripped, depth, i):
    """the line opening the namespace block that holds line i, when only namespace blocks enclose it, else None"""
    want, j = depth[i], i
    while want > 0:
        j -= 1
        while j >= 0 and not (depth[j] == want - 1 and depth[j + 1] == want if j + 1 < len(depth) else False):
            j -= 1
        if j < 0 or not re.match(r"\s*namespace\b[^;]*$", stripped[j]) and not \
                (j > 0 and re.match(r"\s*\{\s*$", stripped[j]) and re.match(r"\s*namespace\b", stripped[j - 1])):
            return None
        want -= 1
    if j > 0 and re.match(r"\s*\{\s*$", stripped[j]):
        j -= 1
    return j


def rewrite(text, targets, qualify=()):
    """(new text, applied vas) for {va: (name, proto)}: the single-line FUN_ declaration becomes the prototype (moved to
    file scope when it sits in a namespace), and every use the real name (`::name` with qualify)"""
    lines = text.split("\n")
    stripped = RD._strip(text).split("\n")
    depth = depth_at_lines(text)
    applied = set()
    for va, (name, proto) in targets.items():
        tok = "FUN_%08x" % va
        # a declaration: type words (no parentheses, no `=`, no `return`) before the name, a parameter list, `;`
        decl = [i for i, l in enumerate(stripped)
                if re.match(r"\s*(?:extern\s*(?:\"C\"|\"\")?\s*)?(?:[A-Za-z_][\w:<>,]*[\s*&]+)+%s\s*\([^;{]*\)\s*;\s*$"
                            % tok, l, re.I) and not re.match(r"\s*(?:return|delete|throw|else|do)\b", l)]
        if len(decl) != 1:
            continue
        i = decl[0]
        note = re.search(r"//.*$", lines[i])
        line = proto + ("  " + note.group(0) if note else "  // 0x%08x" % va)
        if depth[i] == 0:
            lines[i] = line
        else:
            j = namespace_start(stripped, depth, i)
            if j is None:
                continue
            lines[i] = "\x00DROP"
            lines[j] = line + "\n" + lines[j]
        applied.add(va)
    new = "\n".join(l for l in lines if l != "\x00DROP")
    for va in applied:
        name = targets[va][0]
        proto = targets[va][1]
        head, sep, rest = new.partition(proto)
        sub = lambda s: re.sub(r"\bFUN_%08x\b" % va, ("::" if va in qualify else "") + name, s, flags=re.I)
        new = sub(head) + sep + sub(rest)
    return new, applied


def code_view(obj):
    """{function symbol: (bytes, [(offset, target)])} of an object: targets as retail addresses where a name claims
    one (targets.claim), else the symbol name"""
    secs, syms = F.parse_coff(obj)
    out = {}
    for name in syms:
        try:
            data, _rel = F.extract(secs, syms, name)
        except Exception:
            continue
        si, off = syms[name]
        sec = secs[si]
        rel = []
        for v, s, _t in sec["relocs"]:
            if off <= v < off + len(data):
                ent = sec.get("symtab", {}).get(s, (str(s), 0, 0))
                nm = ent[0]
                if re.match(r"\$SG\d+$", nm) and ent[1] > 0:
                    # a string literal: cl numbers them per translation unit, so compare its contents, not its name
                    d = secs[ent[1] - 1]["data"]
                    rel.append((v - off, ("str", d[ent[2]:d.index(b"\0\0", ent[2]) + 2 if b"\0\0" in d[ent[2]:] else len(d)])))
                    continue
                va, _how = T.claim(nm, None)
                rel.append((v - off, va if va is not None else nm))
        out[name] = (data, sorted(rel, key=str))
    return out


def build(src, flags, text, tmp):
    """compile `text` as src with flags in a scratch copy of the file's directory; the object's code view or None"""
    real = os.path.normpath(os.path.join(ROOT, "match", src))
    shadow = os.path.join(os.path.dirname(real), ".rn_%d_%s" % (os.getpid(), os.path.basename(real)))
    open(shadow, "w", encoding="utf-8").write(text)
    try:
        rel = os.path.relpath(shadow, os.path.join(ROOT, "match"))
        _key, obj, log = R.compile_one((rel, flags))
        if obj is None:
            return None, log
        return code_view(obj), ""
    finally:
        os.remove(shadow)


def same(a, b):
    return a is not None and b is not None and a.keys() == b.keys() and all(a[k] == b[k] for k in a)


def try_file(src, flagsets, text, targets):
    """the vas whose rename keeps every function of src identical under every flag set"""
    base = {}
    for fl in flagsets:                       # the file as it is: usually already in the object cache
        _k, obj, _log = R.compile_one((src, fl))
        base[fl] = code_view(obj) if obj else None
    if any(v is None for v in base.values()):
        return set(), set(), "base does not compile"

    def attempt(vas, q):
        """(applied, code views or None, compile log) for renaming vas"""
        new, applied = rewrite(text, {v: targets[v] for v in vas}, {v for v in vas if v in q})
        if not applied:
            return set(), {}, "", new
        views, log = {}, ""
        for fl in flagsets:
            views[fl], log = build(src, fl, new, None)
            if views[fl] is None:
                return applied, None, log, new
        return applied, views, "", new

    def culprits(log, new, vas):
        """the targets named on the lines cl reported errors for"""
        lines = new.split("\n")
        bad = set()
        for m in re.finditer(r"\((\d+)\) : (?:fatal )?error", log):
            i = int(m.group(1)) - 1
            near = " ".join(lines[max(0, i - 1):i + 2]) if 0 <= i < len(lines) else ""
            bad |= {v for v in vas if re.search(r"\b%s\b" % re.escape(targets[v][0]), near)}
        return bad

    vas, qual = set(targets), set()
    for _round in range(12):                  # drop the targets cl complains about until the file compiles
        applied, views, log, new = attempt(vas, qual)
        if not applied:
            return set(), set(), "nothing to rename"
        if views is not None:
            break
        bad = culprits(log, new, applied)
        hidden = {v for v in bad if v not in qual and re.search(r"C2660|C2661|does not take", log)}
        qual |= hidden                        # a member of the same name hides it: try ::name once
        vas = (applied - bad) | hidden
        if not vas:
            return set(), set(), "does not compile"
        if not bad:                           # the errors name no target (a header, a later line): test one by one
            views = None
            break
    else:
        views = None
    if views is not None and all(same(base[fl], views[fl]) for fl in flagsets):
        return applied, qual & applied, ""
    single = set()
    for v in sorted(applied):                 # keep the targets that compile and are byte-identical alone
        a1, v1, l1, _n = attempt({v}, qual)
        if a1 and v1 is None and v not in qual and re.search(r"C2660|C2661|does not take", l1):
            a1, v1, _l, _n = attempt({v}, qual | {v})
            if v1 is not None:
                qual = qual | {v}
        if a1 and v1 is not None and all(same(base[fl], v1[fl]) for fl in flagsets):
            single |= a1
    if single:
        a2, v2, _l, _n = attempt(single, qual)
        if v2 is not None and all(same(base[fl], v2[fl]) for fl in flagsets):
            return single, qual & single, "partial"
    return set(), set(), "bytes change" if views is not None else "does not compile"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--jobs", type=int, default=8)
    ap.add_argument("--only", nargs="*", default=[])
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--report")
    a = ap.parse_args()
    sym, flags = rows_by_va()
    marked = {}
    for f in glob.glob(os.path.join(ROOT, "src", "game", "**", "*.cpp"), recursive=True):
        if os.path.isfile(f) and "/include/" not in f:
            for m in MARK.finditer(open(f, encoding="utf-8", errors="replace").read()):
                marked.setdefault(int(m.group(1), 16), f)
    targets = {}
    for va, (s, src) in sym.items():
        name = real_name(s)
        if not name or va not in marked:
            continue
        proto = prototype(marked[va], va, name)
        if proto:
            targets[va] = (name, proto)
    print("%d functions are defined under a real global name with a usable prototype" % len(targets), file=sys.stderr)
    work = []
    for f in sorted(glob.glob(os.path.join(ROOT, "src", "game", "**", "*.cpp"), recursive=True)):
        if not os.path.isfile(f) or "/include/" in f:
            continue
        rel = "../" + os.path.relpath(f, ROOT)
        if a.only and not any(os.path.relpath(f, ROOT) == o.lstrip("./") or rel == o for o in a.only):
            continue
        text = open(f, encoding="utf-8", errors="replace").read()
        vas = {int(v, 16) for v in FUN.findall(RD._strip(text))} & set(targets)
        if vas and flags.get(rel):
            work.append((rel, f, text, {v: targets[v] for v in vas}))
    print("%d calling files" % len(work), file=sys.stderr, flush=True)
    report, kept = [], 0

    def one(w):
        rel, f, text, tg = w
        safe = goto_safe(text, rel, tg)
        good, qual, why = try_file(rel, sorted(flags[rel]), text, {v: tg[v] for v in safe}) if safe else \
            (set(), set(), "every rename lands in a function with a goto")
        good = goto_safe(text, rel, {v: tg[v] for v in good}, qual) if good else good
        return rel, f, text, tg, good, qual, why

    with ThreadPoolExecutor(a.jobs) as ex:
        for i, (rel, f, text, tg, good, qual, why) in enumerate(ex.map(one, work), 1):
            kept += len(good)
            report.append({"src": rel, "targets": len(tg), "kept": ["%08x" % v for v in sorted(good)], "why": why})
            if good and not a.dry_run:
                new, _ = rewrite(text, {v: tg[v] for v in good}, qual)
                open(f, "w", encoding="utf-8").write(new)
            print("%d/%d %s: %d of %d %s" % (i, len(work), rel, len(good), len(tg), why), file=sys.stderr, flush=True)
    print("%d renames kept in %d files" % (kept, sum(1 for r in report if r["kept"])))
    if a.report:
        json.dump(report, open(a.report, "w"), indent=1)


if __name__ == "__main__":
    main()
