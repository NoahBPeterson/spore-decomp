#!/usr/bin/env python3
"""Replace local copies of real classes in src/game with their generated headers, keeping every function byte-exact.

A "copy" (the site's Burndown page, tools/site/burndown.py) is a top-level struct / class / union defined in a
src/game .cpp file whose name a generated header in src/game/include also defines. For each file this tool deletes
the copies, adds `#include "<header>"` after the file's last #include (with `using N::Name;` for a class in a
namespace, or a typedef for a nested one, so the file's unqualified uses still name it), and runs the gate on the file's manifest (and
equivalent rows): every row must still match. A copy whose removal breaks the build or changes any bytes is put back
and logged with the reason: a layout or namespace disagreement between the copy and the header, which is header work
(the copy may know a member the header lacks).

    tools/migrate/replace_copies.py src/game/SPTerrain [more dirs or .cpp files] [--jobs 4] [--dry-run] [--log FILE]
        [--names Vector3 Quaternion ...]

Only .cpp files with a manifest are touched (local .h files are included by several units; files without matched rows
have nothing the gate can check). The result is plain edits in the working tree: review, then commit.
"""
import argparse, json, os, re, subprocess, sys, time

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(ROOT, "tools", "site")]
import burndown as BD   # noqa: E402

INC = os.path.join(ROOT, "src", "game", "include")
_MASK = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', re.S)
_DEF = re.compile(r"^(?:struct|class|union)[ \t]+(?:__declspec\([^)]*\)[ \t]*)?([A-Za-z_]\w*)[ \t]*(?::[^{;]*)?\{", re.M)
_INCL = re.compile(r"^[ \t]*#[ \t]*include[^\n]*\n", re.M)
_MARK = re.compile(r"^[ \t]*//[ \t]*@[ \t]*0x[0-9a-fA-F]{6,8}\b", re.M)
VENV = sys.executable


def mask(text):
    """comments and string literals blanked, same length (newlines kept)"""
    return _MASK.sub(lambda m: re.sub(r"[^\n]", " ", m.group(0)), text)


_SCOPE = re.compile(r"\b(namespace|struct|class|union)[ \t]+(?:__declspec\([^)]*\)[ \t]*)?([A-Za-z_]\w*)[^;{}()]*\{|[{}]")


def scoped(text):
    """[(name, [(kind, scope), ..])]: every record a header defines with its enclosing namespaces and classes"""
    t, stack, out = mask(text), [], []
    for m in _SCOPE.finditer(t):
        if m.group(1):
            if m.group(1) != "namespace":
                out.append((m.group(2), list(stack)))
            stack.append((m.group(1), m.group(2)))
        elif m.group(0) == "{":
            stack.append(("block", None))
        elif stack:
            stack.pop()
    return out


def headers():
    """class name -> (its header relative to src/game/include, how the file names it after the include: a
    `using N::Name;` for a namespace member, a typedef for a nested class, or None at global scope)"""
    out = {}
    for dp, _dn, fn in sorted(os.walk(INC)):
        for f in sorted(fn):
            if not f.endswith(BD.EXTS):
                continue
            p = os.path.join(dp, f)
            rel = os.path.relpath(p, INC).replace(os.sep, "/")
            for name, stack in scoped(open(p, errors="replace").read()):
                if name in out or any(k == "block" for k, _n in stack):
                    continue
                path = "::".join(n for _k, n in stack)
                if not path:
                    out[name] = (rel, None)
                elif any(k != "namespace" for k, _n in stack):
                    out[name] = (rel, "typedef %s::%s %s;" % (path, name, name))
                else:
                    out[name] = (rel, "using %s::%s;" % (path, name))
    # src/game's local Vector3 / Quaternion / ... copies are the plain float vectors (x, y, z), RenderWare's fpu
    # templates, not the 16-byte SIMD rw::math::vpu classes the first header by name would give
    for n in ("Vector2", "Vector3", "Vector4", "Quaternion", "Matrix33", "Matrix44"):
        out[n] = ("rw/math/fpu/VectorTemplates.h", "typedef rw::math::fpu::%sTemplate<float, 0> %s;" % (n, n))
    return out


def copies(text, hdr):
    """[(name, start, end)] of top-level copies: the definition from its line start through `};` and the newline"""
    m_ = mask(text)
    out = []
    for m in _DEF.finditer(m_):
        name = m.group(1)
        if name not in hdr:
            continue
        before = m_[:m.start()]
        if before.count("{") != before.count("}"):        # nested in a namespace, class or function: leave it
            continue
        depth, i = 0, m.end() - 1
        while i < len(m_):
            if m_[i] == "{":
                depth += 1
            elif m_[i] == "}":
                depth -= 1
                if depth == 0:
                    break
            i += 1
        j = i + 1
        while j < len(m_) and m_[j] in " \t":
            j += 1
        if j >= len(m_) or m_[j] != ";":                   # `} gVar;` or a typedef: a declaration too, leave it
            continue
        end = m_.find("\n", j)
        out.append((name, m.start(), len(text) if end < 0 else end + 1))
    return out


def apply(text, picks, hdr):
    """the text with these copies removed and their headers included"""
    for _n, s, e in sorted(picks, key=lambda p: -p[1]):
        text = text[:s] + text[e:]
    need = []
    for n, _s, _e in picks:
        for line in ('#include "%s"' % hdr[n][0], hdr[n][1]):
            if line and line not in text and line not in need:
                need.append(line)
    if need:
        first = _MARK.search(text)
        pre = text[:first.start()] if first else text
        incs = list(_INCL.finditer(pre))
        at = incs[-1].end() if incs else 0
        text = text[:at] + "".join(l + "\n" for l in need) + text[at:]
    return text


def gate(path, jobs):
    d = os.path.splitext(path)[0]
    args = [os.path.join(d, "manifest.txt")]
    if os.path.exists(os.path.join(d, "equivalent.txt")):
        args.append(os.path.join(d, "equivalent.txt"))
    r = subprocess.run([VENV, os.path.join(ROOT, "tools", "ci", "gate.py")] + args + ["--jobs", str(jobs)],
                       cwd=ROOT, capture_output=True, text=True)
    tail = (r.stdout + r.stderr).strip().splitlines()
    why = next((l for l in tail if "error C" in l), None) or next((l for l in reversed(tail) if "functions match" in l), "")
    return r.returncode == 0, why.strip()[:200]


def one_file(path, hdr, jobs, dry, log):
    full = os.path.join(ROOT, path)
    orig = open(full, encoding="utf-8", errors="replace").read()
    cand = copies(orig, hdr)
    if not cand:
        return 0, 0
    if dry:
        log({"file": path, "candidates": [c[0] for c in cand]})
        return len(cand), 0
    ok, why = gate(path, jobs)
    if not ok:
        log({"file": path, "skipped": "the gate fails before any change: " + why})
        return len(cand), 0

    def trial(picks):
        open(full, "w", encoding="utf-8").write(apply(orig, picks, hdr))
        return gate(path, jobs)

    ok, why = trial(cand)
    kept = list(cand) if ok else []
    if not ok:                                   # one at a time, then all that passed alone together
        for c in cand:
            ok1, why1 = trial([c])
            if ok1:
                kept.append(c)
            else:
                log({"file": path, "kept_copy": c[0], "header": hdr[c[0]][0], "why": why1})
        if kept and not trial(kept)[0]:
            good = []
            for c in kept:
                if trial(good + [c])[0]:
                    good.append(c)
            kept = good
    open(full, "w", encoding="utf-8").write(apply(orig, kept, hdr) if kept else orig)
    if kept:
        log({"file": path, "replaced": [c[0] for c in kept]})
    return len(cand), len(kept)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("paths", nargs="+")
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--names", nargs="*", help="replace only copies of these classes")
    ap.add_argument("--log", default=os.path.join(ROOT, "work", "replace_copies.jsonl"))
    a = ap.parse_args()
    hdr = headers()
    if a.names:
        hdr = {n: v for n, v in hdr.items() if n in a.names}
    files = []
    for p in a.paths:
        p = os.path.relpath(os.path.abspath(p), ROOT)
        if p.endswith(".cpp") and os.path.isfile(os.path.join(ROOT, p)):
            files.append(p)
        else:
            for dp, _dn, fn in os.walk(os.path.join(ROOT, p)):
                files += [os.path.relpath(os.path.join(dp, f), ROOT) for f in fn if f.endswith(".cpp")]
    files = sorted(f for f in files if not f.startswith("src/game/include/") and
                   os.path.isfile(os.path.join(ROOT, os.path.splitext(f)[0], "manifest.txt")))
    lf = open(a.log, "a")

    def log(d):
        lf.write(json.dumps(d) + "\n"); lf.flush()
        print("  " + json.dumps(d)[:240], flush=True)

    t, tc, tk = time.time(), 0, 0
    for f in files:
        c, k = one_file(f, hdr, a.jobs, a.dry_run, log)
        tc += c; tk += k
        if c:
            print("%-70s %d / %d replaced" % (f, k, c), flush=True)
    print("%d files, %d copies, %d replaced, %.0f s" % (len(files), tc, tk, time.time() - t))


if __name__ == "__main__":
    main()
