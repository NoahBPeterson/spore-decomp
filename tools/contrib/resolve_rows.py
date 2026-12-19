#!/usr/bin/env python3
"""Resolve merge conflicts in the row files (manifest.txt, equivalent.txt, nonmatching.txt, partial.txt).

When two pull requests add rows next to each other, `git rebase origin/main` (or a merge) stops on a conflict in
these files although nothing really disagrees. Run this while git is stopped on the conflict:

    .venv/bin/python tools/contrib/resolve_rows.py [--no-gate]
    git rebase --continue          # or: git commit, for a merge

For every conflicted row file it keeps the lines both sides have, the lines either side added, and drops the lines
either side deleted (it re-creates each conflict with its common base, `git checkout --conflict=diff3`). Then, in each directory it touched:
  - a nonmatching.txt or partial.txt line goes when its function now has a manifest.txt row (one side matched it
    while the other rewrote its note);
  - an address listed twice in manifest.txt or equivalent.txt, or a byte-exact function that still has an
    equivalent.txt row, is reported for you to fix by hand (the script does not guess which row is right);
  - the byte-exact gate (tools/ci/gate.py) runs on its manifest.txt and equivalent.txt, unless --no-gate.
It stages the files it resolved. Conflicts in any other file (a .cpp, a header) are listed and left to you.
Exit status: 0 when everything it touched is resolved and passes, 1 otherwise.
"""
import argparse, os, re, subprocess, sys

ROOT = subprocess.run(["git", "rev-parse", "--show-toplevel"], capture_output=True, text=True).stdout.strip()
ROWS = ("manifest.txt", "equivalent.txt", "nonmatching.txt", "partial.txt")
NOTES = ("nonmatching.txt", "partial.txt")


def git(*a):
    return subprocess.run(["git", *a], cwd=ROOT, capture_output=True, text=True)


def merge_block(ours, base, theirs):
    """one conflict: the lines of `ours` that the other side did not delete, then the lines `theirs` added"""
    if base is None:                                     # no common base shown: keep both sides whole
        return ours + [l for l in theirs if l not in ours]
    bs, os_, ts = set(base), set(ours), set(theirs)
    keep = [l for l in ours if not (l in bs and l not in ts)]
    return keep + [l for l in theirs if l not in os_ and l not in bs and l not in keep]


def resolve_text(text):
    """the text with every conflict block merged, or None when a block is malformed"""
    out, lines, i = [], text.split("\n"), 0
    while i < len(lines):
        if not lines[i].startswith("<<<<<<< "):
            out.append(lines[i])
            i += 1
            continue
        ours, base, theirs, part = [], None, [], "ours"
        i += 1
        while i < len(lines) and not lines[i].startswith(">>>>>>> "):
            l = lines[i]
            if l.startswith("||||||| ") and part == "ours":
                part, base = "base", []
            elif l == "=======" and part in ("ours", "base"):
                part = "theirs"
            elif part == "ours":
                ours.append(l)
            elif part == "base":
                base.append(l)
            else:
                theirs.append(l)
            i += 1
        if i >= len(lines) or part != "theirs":
            return None
        out.extend(merge_block(ours, base, theirs))
        i += 1
    return "\n".join(out)


def address(line, kind):
    """the function address a row line is about, or None for comments and blanks"""
    if not line.strip() or line.lstrip().startswith("#"):
        return None
    f = line.split()
    if kind in NOTES:
        m = re.match(r"(?:0x)?([0-9a-fA-F]{8})$", f[0])
    else:
        m = re.match(r"([0-9a-fA-F]{8})$", f[2]) if len(f) >= 3 else None
    return m[1].lower() if m else None


def tidy(d):
    """drop notes of byte-exact functions in directory d; return the problems a person has to fix"""
    path = lambda k: os.path.join(ROOT, d, k)
    rows = {}
    for k in ("manifest.txt", "equivalent.txt"):
        rows[k] = [a for a in (address(l, k) for l in open(path(k))) if a] if os.path.exists(path(k)) else []
    exact = set(rows["manifest.txt"])
    problems = []
    for k in ("manifest.txt", "equivalent.txt"):
        dup = sorted({a for a in rows[k] if rows[k].count(a) > 1})
        problems += ["%s/%s lists %s more than once" % (d, k, ", ".join("0x" + a for a in dup))] if dup else []
    both = sorted(exact & set(rows["equivalent.txt"]))
    if both:
        problems.append("%s: %s byte-exact and still in equivalent.txt (delete the equivalent.txt row and its "
                        "equivalent/<address>.* files)" % (d, ", ".join("0x" + a for a in both)))
    dropped = []
    for k in NOTES:
        if not os.path.exists(path(k)):
            continue
        lines = open(path(k)).read().split("\n")
        keep = [l for l in lines if address(l, k) not in exact]
        if len(keep) != len(lines):
            dropped += ["0x" + address(l, k) for l in lines if address(l, k) in exact]
            open(path(k), "w").write("\n".join(keep))
            git("add", os.path.join(d, k))
    if dropped:
        print("  %s: dropped the notes of %s (byte-exact now)" % (d, ", ".join(dropped)))
    return problems


def gate(d):
    m = os.path.join(d, "manifest.txt")
    if not os.path.exists(os.path.join(ROOT, m)):
        return True
    args = [sys.executable, os.path.join(ROOT, "tools", "ci", "gate.py"), m]
    if os.path.exists(os.path.join(ROOT, d, "equivalent.txt")):
        args.append(os.path.join(d, "equivalent.txt"))
    r = subprocess.run(args, cwd=ROOT, capture_output=True, text=True)
    lines = [l for l in (r.stdout + r.stderr).splitlines()
             if "functions match" in l or "equivalent rows" in l or "FAIL" in l or "DROPPED" in l]
    print("  gate %s: %s" % (d, "; ".join(lines) or (r.stdout + r.stderr).strip()[-300:]))
    return r.returncode == 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--no-gate", action="store_true", help="do not run the byte-exact gate")
    a = ap.parse_args()
    conflicted = [p for p in git("diff", "--name-only", "--diff-filter=U").stdout.split() if p]
    if not conflicted:
        print("no conflicted files: run this while git rebase or git merge is stopped on a conflict")
        return 0
    rows = [p for p in conflicted if os.path.basename(p) in ROWS]
    other = [p for p in conflicted if p not in rows]
    ok, dirs = True, []
    for p in rows:
        git("checkout", "--conflict=diff3", "--", p)      # show the common base, whatever conflictStyle is set
        text = resolve_text(open(os.path.join(ROOT, p)).read())
        if text is None:
            print("could not read the conflict markers in %s: resolve it by hand" % p)
            ok = False
            continue
        open(os.path.join(ROOT, p), "w").write(text)
        git("add", p)
        print("resolved %s" % p)
        dirs.append(os.path.dirname(p))
    problems = []
    for d in sorted(set(dirs)):
        problems += tidy(d)
    for p in problems:
        print("FIX BY HAND: " + p)
    if problems:
        ok = False
    if not a.no_gate:
        for d in sorted(set(dirs)):
            ok = gate(d) and ok
    if other:
        print("still conflicted (not row files; resolve these yourself): " + ", ".join(other))
        ok = False
    print("done: %s" % ("continue with `git rebase --continue` (or `git commit` for a merge)" if ok else
                        "fix what is listed above first"))
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
