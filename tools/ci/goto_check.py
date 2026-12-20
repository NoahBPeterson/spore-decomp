#!/usr/bin/env python3
"""No new goto: fail when a pull request leaves a function with more `goto`s than it had.

usage: goto_check.py BASE_REF HEAD_REF
       prints each function (by its `// @ 0x<address>` marker) or file preamble whose goto count the pull request
       raises (a new function with any goto counts); exit 1 if any.

Since 2026-11-28 `goto` is not accepted in the contribution paths (the maintainer's call: "the closest thing to a red
line"). Existing gotos are being removed; until they are all gone this is a ratchet. Counts are per function, so
a function moved between files is compared with itself, and a change that keeps or lowers a function's goto count
passes (2026-12-20: editing a function that already had gotos is not adding one). Nothing can add one: a new match
whose source has a goto fails, whatever produced it (a lifter's output included). There is no override label.
Rewrite the control flow (early return, break/continue, a loop, if/else); if no goto-free source matches, the
function stays non-matching. Comments and string literals are ignored.
"""
import os, re, subprocess, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

ALLOWED = ("src/game/", "match/slices/", "match/include/")
EXTS = (".cpp", ".cc", ".c", ".h", ".hpp", ".inl")
GOTO = re.compile(r"\bgoto\b")
_STRIP = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', re.S)
# a function marker, or the comment over a demoted hand-written function (its match lives in another file)
_MARKER = re.compile(r"^[ \t]*//[ \t]*(?:@[ \t]*0x([0-9a-fA-F]{6,8})\b|0x([0-9a-fA-F]{6,8}): not byte-exact\b)", re.M)


def regions(text, path):
    """{key: code}: each function by address (from its marker, or its demoted comment, to the next) and the file's preamble, as code with
    comments and strings removed and whitespace collapsed (so a reformatted comment is not a change)."""
    ms = list(_MARKER.finditer(text))
    code = lambda t: " ".join(_STRIP.sub(" ", t).split())
    out = {("preamble", path): code(text[:ms[0].start()] if ms else text)}
    for i, m in enumerate(ms):
        end = ms[i + 1].start() if i + 1 < len(ms) else len(text)
        k = ("function", int(m.group(1) or m.group(2), 16))
        out[k] = (out.get(k, "") + " " + code(text[m.end():end])).strip()
    return out


_GOTO_FNS = {}


def function_has_goto(path, va):
    """True when the function at `va` (its `// @` marker) in the file at `path` has a goto in its code."""
    if path not in _GOTO_FNS:
        try:
            text = open(path, encoding="utf-8", errors="replace").read()
        except OSError:
            text = ""
        _GOTO_FNS[path] = {k[1] for k, c in regions(text, path).items() if k[0] == "function" and GOTO.search(c)} \
            if GOTO.search(text) else set()
    return va in _GOTO_FNS[path]

def git(*a):
    return subprocess.run(["git", *a], capture_output=True, text=True, errors="replace")


def show(rev, path):
    r = git("show", "%s:%s" % (rev, path))
    return r.stdout if r.returncode == 0 else None


def compare(base, head):
    mb = git("merge-base", base, head).stdout.strip() or base
    before, after = {}, {}
    for line in git("diff", "--name-status", "-M", mb, head, "--", *ALLOWED).stdout.splitlines():
        st, *paths = line.split("\t")
        old, new = paths[0], paths[-1]
        for rev, p, acc, skip in ((mb, old, before, st.startswith("A")), (head, new, after, st.startswith("D"))):
            if skip or not p.endswith(EXTS):
                continue
            t = show(rev, p)
            if t is not None:
                for k, v in regions(t, p).items():
                    acc[k] = (acc.get(k, "") + " " + v).strip()
    n = lambda c: len(GOTO.findall(c))
    bad = [(k, n(before.get(k, "")), n(v)) for k, v in after.items() if n(v) > n(before.get(k, ""))]
    return bad, sum(map(n, before.values())), sum(map(n, after.values()))


def main():
    rose, b, a = compare(sys.argv[1], sys.argv[2])
    for (kind, k), was, now in sorted(rose, key=lambda r: str(r[0])):
        where = "0x%08x" % k if kind == "function" else "%s (outside any function)" % k
        print("%s: %s, with %d goto%s (%d before)" % (where, "added" if kind == "function" and was == 0 and now else "gains gotos",
                                                     now, "" if now == 1 else "s", was))
    print("gotos in the changed files: %d before, %d after" % (b, a), file=sys.stderr)
    return 1 if rose else 0


if __name__ == "__main__":
    sys.exit(main())
