#!/usr/bin/env python3
"""Give placeholder function names (FUN_00abcdef, sub_abcdef) the development build's name, where that is mechanical.

symbols/pdb_names.json places the development build's function names on retail addresses. Where a src/game file
declares a function at file scope under a placeholder name and the dev build names that address as a free function in
a namespace (`EA::Audio::GetSystemAT`), this tool declares it in its namespace under that name and calls it by the
qualified name:

    extern "C" SystemAT* FUN_00a206f0();           ->  namespace EA { namespace Audio { SystemAT* GetSystemAT(); } }
    FUN_00a206f0()->Lock();                        ->  EA::Audio::GetSystemAT()->Lock();

Types and calling convention stay as they were, so the bytes cannot change (addresses are masked); the gate and the
link-flag compile confirm it per file. tools/ci/targets.py and tools/contrib/unmatched_check.py bind the qualified
name to its address through pdb_names.json ("qualified" evidence), so calls stay checked.

Only taken when all of these hold, per address in a file:
  - the address's evidence is strong (--evidence; by default the same object file, an anchor or gap alignment, not a
    name inferred from callees), the dev-build name is unique in pdb_names.json, has a scope, and every scope part is a namespace the generated
    headers declare (not a class: a method needs its call sites rewritten, which this tool does not do);
  - no use sits in a function that still has a goto (CI fails any change to one);
  - every declaration of the placeholder in the file is a one-line declaration at file scope, the file does not define
    it (no `// @ 0x<address>` marker), and no use calls it as a member (`p->FUN_x(`);
  - the new name does not already appear in the file, and no scope part is a struct/class the file defines;
  - no manifest/equivalent row or symbols/*.txt gives the qualified name another address, and no generated header
    declares it, unless both declarations take no parameters (otherwise an overload tools/ci/targets.py cannot bind).
A file whose build fails or whose gate fails is put back whole and logged.

    tools/migrate/rename_placeholders.py src/game/SPAudio [more dirs or .cpp files] [--jobs 4] [--dry-run] [--log F]
        [--evidence object-scoped,anchor,gap-align,manual]
"""
import argparse, collections, concurrent.futures as cf, json, os, re, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
INC = os.path.join(ROOT, "src", "game", "include")
_MASK = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', re.S)
_PH = re.compile(r"\b(?:FUN|sub)_([0-9A-Fa-f]{6,8})\b")
_DECL = re.compile(r'^(?P<ind>[ \t]*)(?P<ext>extern[ \t]+"C"[ \t]+|extern[ \t]+|static[ \t]+)?(?P<ret>[^;{}()=]*?)'
                   r'\b(?P<name>(?:FUN|sub)_[0-9A-Fa-f]{6,8})[ \t]*\((?P<params>[^;{}]*)\)[ \t]*'
                   r'(?P<tail>(?:throw[ \t]*\([ \t]*\.\.\.[ \t]*\)[ \t]*)?);(?P<rest>.*)$')


def masked(t):
    return _MASK.sub(lambda m: re.sub(r"[^\n]", " ", m.group(0)), t)


STRONG = ("object-scoped", "anchor", "gap-align", "manual")


def load_names(evidence=STRONG):
    d = json.load(open(os.path.join(ROOT, "symbols", "pdb_names.json")))
    named = {k.lower().zfill(8): v for k, v in d.items() if isinstance(v, dict) and v.get("name")}
    count = collections.Counter(v["name"] for v in named.values())   # unique across all evidence, not just the kept
    by_addr = {a: v["name"] for a, v in named.items() if v.get("how") in evidence}
    spaces, classes = collections.Counter(), set()
    for dp, _d, fs in os.walk(INC):
        for f in fs:
            if f.endswith((".h", ".hpp", ".inl")):
                t = masked(open(os.path.join(dp, f), errors="replace").read())
                spaces.update(re.findall(r"\bnamespace\s+([A-Za-z_]\w*)\s*\{", t))
                classes.update(re.findall(r"\b(?:struct|class|union)\s+(?:__declspec\([^)]*\)\s*)?([A-Za-z_]\w*)\s*[:{]", t))
    good = {}
    for a, n in by_addr.items():
        parts = n.split("::")
        if (count[n] != 1 or len(parts) < 2 or "<" in n or "operator" in n or "~" in n
                or not all(re.fullmatch(r"[A-Za-z_]\w*", p) for p in parts)
                or not all(p in spaces and p not in classes for p in parts[:-1])):
            continue
        good[a] = parts
    return good


def arity(params):
    """number of parameters in a parameter list ('', 'void' -> 0; '...' counts as one)"""
    params = re.sub(r"\([^()]*\)|<[^<>]*>", "", params).strip()
    return 0 if params in ("", "void") else params.count(",") + 1


def header_arities():
    """qualified name -> {parameter counts} of the free functions the generated headers declare in namespaces"""
    out = collections.defaultdict(set)
    tok = re.compile(r"\bnamespace\s+(\w+)\s*\{|\b(?:struct|class|union|enum)\b[^;{()]*\{|\{|\}"
                     r"|\b([A-Za-z_]\w*)\s*\(((?:[^()]|\([^()]*\))*)\)")
    for dp, _d, fs in os.walk(INC):
        for f in fs:
            if not f.endswith((".h", ".hpp", ".inl")):
                continue
            stack = []
            for m in tok.finditer(masked(open(os.path.join(dp, f), errors="replace").read())):
                if m.group(1):
                    stack.append(m.group(1))
                elif m.group(0) == "}":
                    stack and stack.pop()
                elif m.group(0).endswith("{"):
                    stack.append(None)
                elif m.group(2) and stack and None not in stack:
                    out["::".join(stack + [m.group(2)])].add(arity(m.group(3)))
    return out


def bound_elsewhere():
    """qualified name -> {addresses} that manifest/equivalent rows and symbols/*.txt give a mangled name of"""
    out = collections.defaultdict(set)
    rx = re.compile(r"\?(\w+)@((?:\w+@)+)@\S*\s+([0-9a-fA-F]{8})\b")
    for top in ("src/game", "match/slices", "symbols"):
        for dp, _d, fs in os.walk(os.path.join(ROOT, top)):
            for f in fs:
                if f in ("manifest.txt", "equivalent.txt") or (top == "symbols" and f.endswith(".txt")):
                    for line in open(os.path.join(dp, f), errors="replace"):
                        for m in rx.finditer(line):
                            q = "::".join(reversed(m.group(2).rstrip("@").split("@"))) + "::" + m.group(1)
                            out[q].add(m.group(3).lower())
    return out


def depth_at_lines(m):
    """brace depth at the start of each line of masked text m"""
    out, d = [], 0
    for line in m.split("\n"):
        out.append(d)
        d += line.count("{") - line.count("}")
    return out


def rewrite(text, good, hdr=None, bound=None):
    """(new text, {address: qualified name}) for one file. hdr: header_arities(); bound: bound_elsewhere()"""
    hdr, bound = hdr or {}, bound or {}
    m = masked(text)
    lines, mlines = text.split("\n"), m.split("\n")
    depth = depth_at_lines(m)
    marks = {a.lower().zfill(8) for a in re.findall(r"//\s*@\s*0x([0-9A-Fa-f]{6,8})", text)}
    # top-level blocks (function bodies) that still have a goto: CI fails any change to such a function
    block, cur = [], -1
    for i in range(len(mlines)):
        if depth[i] == 0 and i + 1 < len(depth) and depth[i + 1] > 0 or depth[i] == 0 and "{" in mlines[i]:
            cur = i
        block.append(cur if depth[i] > 0 or "{" in mlines[i] else -1)
    goto_blocks = {block[i] for i, ml in enumerate(mlines) if block[i] >= 0 and re.search(r"\bgoto\b", ml)}
    decls, bad = collections.defaultdict(list), set()
    for i, ml in enumerate(mlines):
        for x in _PH.finditer(ml):
            a = x.group(1).lower().zfill(8)
            if a not in good or a in marks:
                continue
            if block[i] in goto_blocks:
                bad.add(a)                # used in a function that still has a goto: renaming it changes that function
                continue
            d = _DECL.match(lines[i]) if depth[i] == 0 else None
            if d and d.group("name").lower().endswith(x.group(1).lower()):
                decls[a].append(i)
            elif d:
                bad.add(a)
            else:
                pre = ml[:x.start()].rstrip()
                inner = _DECL.match(lines[i]) if depth[i] > 0 else None
                member_decl = inner and re.fullmatch(r"(?:virtual\s+|static\s+|inline\s+)*[A-Za-z_][\w:<>,\s]*[\s*&]+(?:__\w+\s+)?",
                                                    inner.group("ret") + " ") and not re.match(
                    r"\s*(?:return|else|do|case|throw|new|delete|goto)\b", inner.group("ret"))
                if pre.endswith(("->", ".")) or member_decl:
                    bad.add(a)            # a member call or a member declaration: a method, not a free function
    done = {}
    for a, idx in decls.items():
        if a in bad:
            continue
        parts = good[a]
        if re.search(r"\b%s\b" % re.escape(parts[-1]), m):
            continue                     # the name is taken in this file
        if any(re.search(r"\b(?:struct|class|union)\s+%s\b" % p, m) for p in parts[:-1]):
            continue
        q = "::".join(parts)
        if bound.get(q) and a not in bound[q]:
            continue                     # a matched row already gives this name another address
        if q in hdr and (hdr[q] != {0} or any(arity(_DECL.match(lines[i]).group("params")) for i in idx)):
            continue                     # a header declares it with parameters (or none, where this file has some): the
                                         # types may differ, and an overload is a name the checks cannot bind
        done[a] = "::".join(parts)
        for i in idx:
            d = _DECL.match(lines[i])
            body = "%s%s(%s)%s;" % (d.group("ret"), parts[-1], d.group("params"), d.group("tail").rstrip())
            for p in reversed(parts[:-1]):
                body = "namespace %s { %s }" % (p, body)
            lines[i] = d.group("ind") + body + d.group("rest")
    if not done:
        return text, {}
    decl_lines = {i for a in done for i in decls[a]}
    m2 = masked("\n".join(lines)).split("\n")
    for i, ml in enumerate(m2):
        if i in decl_lines:
            continue
        hits = [x for x in _PH.finditer(ml) if x.group(1).lower().zfill(8) in done]
        for x in reversed(hits):
            lines[i] = lines[i][:x.start()] + done[x.group(1).lower().zfill(8)] + lines[i][x.end():]
    return "\n".join(lines), done


def build_ok(src):
    """(ok, why): the file's gate (manifest + equivalent rows) and a compile with the link flags"""
    d = src[:-4]
    rows = [p for p in (os.path.join(d, "manifest.txt"), os.path.join(d, "equivalent.txt")) if os.path.exists(os.path.join(ROOT, p))]
    if rows:
        r = subprocess.run([sys.executable, "tools/ci/gate.py", *rows], cwd=ROOT, capture_output=True, text=True)
        if r.returncode:
            return False, (r.stdout + r.stderr).strip().splitlines()[-1][:200]
    sys.path[:0] = [os.path.join(ROOT, "tools", "site"), os.path.join(ROOT, "tools", "matching"), os.path.join(ROOT, "tools", "ci")]
    import link_report as L
    if not getattr(build_ok, "tmp", None):
        import tempfile
        build_ok.tmp = tempfile.mkdtemp(prefix="rename_placeholders_")
        L.R.OBJ_DIR = build_ok.tmp
    _per, flags, _n = L.rows()
    if L.one(src, flags.get(src, L.DEFAULT), {}, ())[1] is None:
        return False, "does not compile with the link flags"
    return True, ""


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("paths", nargs="+")
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--log")
    ap.add_argument("--evidence", default=",".join(STRONG),
                    help="pdb_names.json 'how' values to take (default: %(default)s; callee-inferred names are skipped)")
    a = ap.parse_args()
    good = load_names(tuple(a.evidence.split(",")))
    hdr, bound = header_arities(), bound_elsewhere()
    files = []
    for p in a.paths:
        p = os.path.relpath(os.path.join(ROOT, p) if not os.path.isabs(p) else p, ROOT)
        if p.endswith(".cpp"):
            files.append(p)
        else:
            for dp, _d, fs in os.walk(os.path.join(ROOT, p)):
                files += [os.path.relpath(os.path.join(dp, f), ROOT) for f in fs if f.endswith(".cpp")]
    files = sorted(f for f in files if f.startswith("src/game/") and not f.startswith("src/game/include/"))
    log = open(a.log, "a") if a.log else None
    total = collections.Counter()

    def one(f):
        path = os.path.join(ROOT, f)
        old = open(path, encoding="utf-8", errors="surrogateescape").read()
        new, done = rewrite(old, good, hdr, bound)
        if not done:
            return f, 0, ""
        uses = sum(len(_PH.findall(masked(old))) for _ in [0]) - len(_PH.findall(masked(new)))
        if a.dry_run:
            return f, uses, "dry-run: " + ", ".join(sorted(set(done.values())))
        open(path, "w", encoding="utf-8", errors="surrogateescape").write(new)
        ok, why = build_ok(f)
        if not ok:
            open(path, "w", encoding="utf-8", errors="surrogateescape").write(old)
            return f, 0, "put back: " + why
        return f, uses, "renamed %d name(s), %d use(s)" % (len(done), uses)

    with cf.ThreadPoolExecutor(a.jobs) as pool:
        for f, uses, msg in pool.map(one, files):
            if msg:
                print("%-70s %s" % (f, msg), flush=True)
                if log:
                    log.write(json.dumps({"file": f, "uses": uses, "msg": msg}) + "\n")
                    log.flush()
            total["uses"] += uses
            total["files"] += bool(uses)
    print("%d placeholder use(s) renamed in %d file(s)" % (total["uses"], total["files"]))


if __name__ == "__main__":
    main()
