"""Slice bookkeeping for the equivalence harness: rows, flags, compile, symbol lookup.

Read-only with respect to match/: objects are compiled into work/difftest/obj/.
"""
import glob, hashlib, os, re, subprocess, sys, threading

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, os.path.join(ROOT, "tools", "matching"))

from coff import Coff  # noqa: E402

DEFAULT_FLAGS = ["/O2", "/MD", "/Gy", "/EHsc", "/TP"]
OBJDIR = os.path.join(ROOT, "work", "difftest", "obj")
CL = os.path.join(ROOT, "tools", "matching", "cl.sh")
# On Windows the compilers run directly (cl_run), with the include/lib paths cl.sh and cl71.sh give them under wine
NATIVE = os.name == "nt"

FLAG_RE = re.compile(r"(?<![\w/])(/(?:O[12dxyst]-?|Ob\d|Oi-?|Oy-?|M[DT]d?|Gy-?|EH\w+|TP|TC|arch:\w+|fp:\w+|GS-?|GR-?|Gz|Gr|Gd|Zp\d+|GF|Gs\d*|J|vc71))(?![\w:])")


# an explicit note: 'flags' (or 'Flags:') immediately followed by the flag list
EXPLICIT_RE = re.compile(r"\bflags?\s*[:=]?\s*((?:/[\w:+\-]+(?![\w:+\-])[\s,]*)+)", re.I)


def winpath(p):
    """A path as the compiler sees it: wine's Z: drive on the Mac, the path itself on Windows."""
    return os.path.abspath(p) if NATIVE else "Z:" + p.replace("/", "\\")


INCLUDE = "/I" + winpath(os.path.join(ROOT, "match", "include"))


def cl_run(args):
    """Run the compiler (cl.sh's VS2008 SP1 cl 15.00, or cl71.sh's VC 7.1 for the /vc71 pseudo-flag) on args."""
    if not NATIVE:
        return subprocess.run([CL, *args], capture_output=True, text=True)
    tc = os.path.join(ROOT, "work", "toolchain")
    env = dict(os.environ)
    if "/vc71" in args:
        args = [a for a in args if a != "/vc71"]
        b = os.path.join(tc, "vc71tk")
        env["INCLUDE"] = ";".join([os.path.join(ROOT, "match", "include", "vc71"), os.path.join(b, "include"),
                                   os.path.join(tc, "vc9sp1", "WinSDK", "Include")])
        env["LIB"] = os.path.join(b, "lib")
        exe = os.path.join(b, "bin", "cl.exe")
    else:
        b = os.path.join(tc, "vc9sp1")
        env["INCLUDE"] = ";".join([os.path.join(b, "VC", "include"), os.path.join(b, "WinSDK", "Include")])
        env["LIB"] = ";".join([os.path.join(b, "VC", "lib"), os.path.join(b, "WinSDK", "Lib")])
        exe = os.path.join(b, "VC", "bin", "cl.exe")
    env["PATH"] = os.path.dirname(exe) + os.pathsep + env.get("PATH", "")
    return subprocess.run([exe, *args], capture_output=True, text=True, env=env)


_MODULE_DIRS = None


def module_dir(sid):
    """A migrated Spore module's bookkeeping directory (src/game/<dir>/<obj>/, beside src/game/<dir>/<obj>.cpp) for
    id '<obj>' (unique stems) or '<dir>/<obj>', else None. Its manifest/nonmatching/partial files have the slice formats."""
    global _MODULE_DIRS
    if _MODULE_DIRS is None:
        _MODULE_DIRS = {}
        for d in glob.glob(os.path.join(ROOT, "src", "game", "*", "*", "")):
            d = d.rstrip(os.sep)
            if not os.path.exists(d + ".cpp"):
                continue
            rel = os.path.relpath(d, os.path.join(ROOT, "src", "game")).replace(os.sep, "/")
            _MODULE_DIRS[rel] = d
            stem = os.path.basename(d)
            _MODULE_DIRS[stem] = None if stem in _MODULE_DIRS else d     # an ambiguous stem needs '<dir>/<obj>'
    return _MODULE_DIRS.get(sid)


def slice_dir(sid):
    d = os.path.join(ROOT, "match", "slices", sid)
    if not os.path.isdir(d):
        return module_dir(sid) or d
    return d


def read_rows(path):
    """Rows of a nonmatching/partial file: [(va, diff, reason)]."""
    rows = []
    if not os.path.exists(path):
        return rows
    for line in open(path, encoding="utf-8", errors="replace"):
        if not line.strip() or line.lstrip().startswith("#"):
            continue
        p = line.split(None, 2)
        try:
            va = int(p[0], 16)
        except ValueError:
            continue
        rows.append((va, p[1] if len(p) > 1 else "", p[2].strip() if len(p) > 2 else ""))
    return rows


def manifest_rows(sid):
    """[(src, symbol, va, flags-or-None)] from the slice manifest."""
    out = []
    path = os.path.join(slice_dir(sid), "manifest.txt")
    if not os.path.exists(path):
        # a migrated module (src/<area>/<stem>.cpp): its rows are in src/<area>/<stem>.manifest.txt, and the mangled
        # names there are the only binding for compiler-generated functions and same-size template instances
        hits = glob.glob(os.path.join(ROOT, "src", "**", sid + ".manifest.txt"), recursive=True)
        if len(hits) != 1:
            return out
        path = hits[0]
    for line in open(path):
        p = line.split("#", 1)[0].split()
        if len(p) >= 3:
            try:
                out.append((p[0], p[1], int(p[2], 16), p[3:] or None))
            except ValueError:
                pass
    return out


def flags_from_reason(reason):
    """Flags recorded in a nonmatching reason, merged onto the defaults when only extras are given.
    Returns None when the reason names no compiler flag."""
    if not reason:
        return None
    toks = []
    for m in FLAG_RE.finditer(reason):
        pre = reason[max(0, m.start() - 4):m.start()].lower()
        if pre.endswith("no ") or pre.endswith("not "):
            continue
        if m.group(1) not in toks:
            toks.append(m.group(1))
    if not toks:
        return None
    if not any(t.startswith(("/O1", "/O2", "/Od", "/Ox")) for t in toks):
        return _merge(toks, reason)
    if "/MD" in toks and "/Gy" in toks:
        flags = _dedupe(toks)
    else:
        flags = _merge(toks, reason)
    if re.search(r"\bno (/EHsc|EH)\b", reason) and "/EHsc" in flags:
        flags.remove("/EHsc")
    return flags


def _family(f):
    for p in ("/O1", "/O2", "/Od", "/Ox"):
        if f.startswith(p):
            return "/O"
    for p in ("/fp:", "/arch:", "/M", "/Ob", "/GS", "/Oy", "/EH"):
        if f.startswith(p):
            return p
    return f


def _dedupe(toks):
    seen, out = set(), []
    for t in toks:
        if _family(t) not in seen:
            seen.add(_family(t))
            out.append(t)
    return out


def _merge(toks, reason):
    toks = _dedupe(toks)
    flags = list(DEFAULT_FLAGS)
    for t in toks:
        if t.startswith(("/O1", "/O2", "/Od", "/Ox")):
            flags = [f for f in flags if not f.startswith(("/O1", "/O2", "/Od", "/Ox"))]
            flags.insert(0, t)
        elif t not in flags:
            flags.append(t)
    return flags


def flags_from_source(src):
    """Flags named in a 'Flags: ...' / 'flags /O2 ...' comment near the top of the source."""
    if not os.path.exists(src):
        return None
    head = open(src, encoding="utf-8", errors="replace").read().split("\n")[:80]
    for line in head:
        if "//" not in line:
            continue
        c = line.split("//", 1)[1]
        m = re.search(r"\bflags?\b|\b(?:compiled?|built|build) with\b", c, re.I)
        if m and FLAG_RE.search(c):
            f = flags_from_reason(c[m.start():])
            if f:
                return f
    return None


def choose_flags(sid, va, override=None):
    """_choose_flags, plus /Isrc/game/include for a migrated module (src/game/...) when no /I is given: its sources
    include the generated headers by that path, and manifest rows always name it."""
    flags, how = _choose_flags(sid, va, override)
    module = not os.path.isdir(os.path.join(ROOT, "match", "slices", sid)) and module_dir(sid)
    if module and how.startswith("reason"):
        # a note written before the function was migrated can name the other compiler (/vc71 for a slice of its own);
        # the whole module file is compiled, so a note never switches compilers away from what every row uses
        fams = {"/vc71" in (r[3] or []) for r in manifest_rows(sid) if r[3]}
        if len(fams) == 1 and ("/vc71" in flags) not in fams:
            fl = {tuple(r[3]) for r in manifest_rows(sid) if r[3]}
            allf = [tuple(r[3]) for r in manifest_rows(sid) if r[3]]
            flags, how = list(max(fl, key=lambda f: (allf.count(f), f))), "this file's manifest; the note names the other compiler (/vc71 or not): if the function needs that one, move it to a file compiled with it"
    if not any(f.startswith("/I") and f.rstrip("/\\").endswith("game/include") for f in flags):
        src = source_path(sid)
        if module or (src and os.path.exists(src) and re.search(r'(?m)^\s*#\s*include\s*"game/', open(src, errors="replace").read())):
            flags = list(flags) + ["/Isrc/game/include"]
    return flags, how


def _choose_flags(sid, va, override=None):
    """(flags, provenance), first found wins:
    1. --flags (override);
    2. an explicit 'flags /O2 ...' note in this VA's nonmatching reason ("reason");
    3. the flags column of the slice's manifest.txt: the row for this VA, else the rows' flags when
       they all agree ("manifest(va)" / "manifest(slice)"); with no flagged rows, a
       '# ... flags: /Od ...' note in the manifest ("manifest(note)");
    4. a '// Flags: ...' / '// compile with ...' comment near the top of the source ("source comment");
    5. the most common flags of disagreeing manifest rows ("manifest(majority)");
    6. a complete flag list (one naming /O1, /O2, /Od or /Ox) anywhere in the reason ("reason(loose)");
    7. the defaults.
    Lone loose tokens in a reason ("needs /fp:fast") are never merged onto the defaults: they are
    often stale or describe an experiment, and compiling with them gave wrong /fp modes."""
    if override:
        return override.split(), "override"
    for rva, _d, reason in read_rows(os.path.join(slice_dir(sid), "nonmatching.txt")):
        if rva == va:
            # a complete list (naming /O1, /O2, /Od or /Ox) wins over one of extras: a note often lists flags it
            # tried ("and the flags /Ow /Oa /Ob1 /Oy- /Os") before the real ones (issue #1198)
            found = []
            for m in EXPLICIT_RE.finditer(reason):
                f = flags_from_reason(m.group(1))
                if f:
                    found.append((not any(t.startswith(("/O1", "/O2", "/Od", "/Ox")) for t in m.group(1).split()), f))
            if found:
                return min(found, key=lambda x: x[0])[1], "reason"
            break
    rows = manifest_rows(sid)
    for _src, _sym, mva, fl in rows:
        if mva == va and fl:
            return fl, "manifest(va)"
    fls = {tuple(r[3]) for r in rows if r[3]}
    if len(fls) == 1:
        return list(fls.pop()), "manifest(slice)"
    if not fls:
        f = manifest_note_flags(sid)
        if f:
            return f, "manifest(note)"
    f2 = flags_from_source(source_path(sid))
    if f2:
        return f2, "source comment"
    if fls:
        allf = [tuple(r[3]) for r in rows if r[3]]
        return list(max(fls, key=lambda f: (allf.count(f), f))), "manifest(majority)"
    for rva, _d, reason in read_rows(os.path.join(slice_dir(sid), "nonmatching.txt")):
        if rva == va:
            toks = [m.group(1) for m in FLAG_RE.finditer(reason)]
            if any(t.startswith(("/O1", "/O2", "/Od", "/Ox")) for t in toks):
                f = flags_from_reason(reason)
                if f:
                    return f, "reason(loose)"
            break
    return list(DEFAULT_FLAGS), "default"


def manifest_note_flags(sid):
    """Flags in a '# ... flags: /Od /Ob1 ...' comment of the slice manifest."""
    path = os.path.join(slice_dir(sid), "manifest.txt")
    if not os.path.exists(path):
        return None
    for line in open(path, encoding="utf-8", errors="replace"):
        if "#" in line:
            for m in EXPLICIT_RE.finditer(line.split("#", 1)[1]):
                f = flags_from_reason(m.group(1))
                if f and any(t.startswith(("/O1", "/O2", "/Od", "/Ox")) for t in f):
                    return f
    return None


def source_path(sid):
    if not os.path.isdir(os.path.join(ROOT, "match", "slices", sid)) and module_dir(sid):
        return module_dir(sid) + ".cpp"
    return os.path.join(slice_dir(sid), sid + ".cpp")


def sibling_headers(src):
    """Headers the slice source includes from another slice's directory by relative path
    ('#include "../s00908c00/s00908c00.h"'): their declarations and annotations count too."""
    out = []
    try:
        text = open(src, encoding="utf-8", errors="replace").read()
    except OSError:
        return out
    for m in re.finditer(r'^\s*#\s*include\s+"(\.\.?/[^"]+)"', text, re.M):
        p = os.path.normpath(os.path.join(os.path.dirname(src), m.group(1)))
        if os.path.exists(p) and p not in out:
            out.append(p)
    return out


def resolve_include_flags(flags):
    """Relative /I paths in manifests are relative to work/match (see run_all.resolve_flags); cl would
    resolve them against cwd. Try work/match, then the repo root; absolute and Z: paths are kept."""
    out = []
    for f in flags:
        if f[:2] in ("/I", "-I") and len(f) > 2 and not f[2:].startswith(("Z:", "/", "\\")) and ":" not in f[2:4]:
            for base in (os.path.join(ROOT, "work", "match"), ROOT):
                cand = os.path.join(base, f[2:])
                if os.path.isdir(cand):
                    f = "/I" + winpath(cand)
                    break
        out.append(f)
    return out


_INC = re.compile(r'^\s*#\s*include\s*"([^"]+)"', re.M)


def _quoted_includes(src):
    """src plus every file it reaches through #include "..." (resolved next to the including file, then in
    match/include), so an edit to any header a TU uses (src/include, ../../rgl/..., ...) invalidates its object."""
    seen, todo = [], [os.path.abspath(src)]
    while todo:
        f = todo.pop()
        if f in seen:
            continue
        seen.append(f)
        try:
            text = open(f, "rb").read().decode("latin-1")
        except OSError:
            continue
        for name in _INC.findall(text):
            for d in (os.path.dirname(f), os.path.join(ROOT, "match", "include")):
                c = os.path.normpath(os.path.join(d, name))
                if os.path.isfile(c):
                    todo.append(c)
                    break
    return sorted(seen)


def compile_obj(src, flags):
    """Compile src with flags into work/difftest/obj (cached by source+headers+flags). -> (obj, log)."""
    flags = resolve_include_flags(flags)
    os.makedirs(OBJDIR, exist_ok=True)
    h = hashlib.md5()
    # paths enter the key relative to the repo, so git worktrees of the repo share compiled objects. No source
    # uses __FILE__, but cl mangles anonymous-namespace names with a hash of the source path (?A0x101b409b), so a
    # TU that reaches an anonymous namespace keys on its absolute path (run_all looks such symbols up by name).
    anon = False
    for f in _quoted_includes(src):
        h.update(os.path.relpath(f, ROOT).encode())
        text = open(f, "rb").read()
        h.update(text)
        anon = anon or re.search(rb"namespace\s*\{", text) is not None
    if anon:
        h.update(os.path.abspath(src).encode())
    for hdr in sorted(os.listdir(os.path.dirname(src))):
        if hdr.endswith((".h", ".hpp", ".inl")):
            h.update(open(os.path.join(os.path.dirname(src), hdr), "rb").read())
    h.update(" ".join(flags).replace(winpath(ROOT), "<ROOT>").encode())
    # the shared slice headers (match/include, on cl.sh's include path): an edit there must invalidate too
    for f in sorted(glob.glob(os.path.join(ROOT, "match", "include", "*.h"))):
        h.update(open(f, "rb").read())
    if os.path.abspath(src).startswith(os.path.join(ROOT, "src", "game") + os.sep):
        # generated class headers under src/game/include may also be reached through an /I path
        for d, _sub, files in sorted(os.walk(os.path.join(ROOT, "src", "game", "include"))):
            for f in sorted(files):
                if f.endswith((".h", ".hpp", ".inl")):
                    h.update(open(os.path.join(d, f), "rb").read())
    obj = os.path.join(OBJDIR, "%s_%s.obj" % (os.path.basename(src).rsplit(".", 1)[0], h.hexdigest()[:12]))
    if os.path.exists(obj):
        return obj, ""
    # Unique temp per thread: six sweep workers compile the same module at once, and a shared "<obj>.part.obj"
    # made one of them fail with FileNotFoundError on the rename (mesh_start, slot_api, mission_ctx rows).
    tmp = "%s.%d.%d.part.obj" % (obj, os.getpid(), threading.get_ident())
    r = cl_run(["/nologo", "/c", *flags, INCLUDE, "/Fo" + winpath(tmp), winpath(src)])
    if r.returncode or not os.path.exists(tmp):
        if os.path.exists(obj):
            return obj, r.stdout[-500:]          # another worker finished the identical object first
        return None, (r.stdout + r.stderr)[-3000:]
    try:
        os.replace(tmp, obj)
    except OSError:
        if os.path.exists(obj):
            return obj, r.stdout[-500:]
        raise
    return obj, r.stdout[-500:]


# ---------------------------------------------------------------- symbol lookup

def demangle_qual(name):
    """Qualified name of an MSVC-mangled symbol ('?f@B@A@@...' -> 'A::B::f'); extern "C" '_f' -> 'f'.
    Returns None for names it does not understand (templates are kept raw)."""
    if name.startswith("?"):
        body = name[1:]
        special = None
        if body.startswith("?0"):
            special, body = "ctor", body[2:]
        elif body.startswith("?1"):
            special, body = "dtor", body[2:]
        elif body.startswith("?"):
            special, body = "op" + body[1], body[2:]
        if body.startswith("?$"):
            return None
        end = body.find("@@")
        if end < 0:
            return None
        parts = body[:end].split("@")
        if any(not p or p[0].isdigit() or p.startswith("?") for p in parts):
            return None
        if special:
            cls = parts[0]
            q = parts[::-1]
            if special == "ctor":
                return "::".join(q + [cls])
            if special == "dtor":
                return "::".join(q + ["~" + cls])
            return "::".join(q + ["operator" + special[2:]])
        return "::".join(parts[::-1])
    if name.startswith("@") and "@" in name[1:]:
        return name[1:name.index("@", 1)]
    if name.startswith("_"):
        return name[1:].split("@")[0]
    return name


def _def_name_after(lines, i):
    """Name of the function the marker on line i labels: the first definition ('(' ... '{' before any ';'), or an
    explicit template instantiation ('template void V<int>::f(...);'), which IS a definition. A file-local
    'static inline' / 'static __forceinline' helper defined between the marker and the free function it labels is
    skipped when such a definition follows before the next '// ... @ 0x' marker (and before any class body)."""
    buf = ""
    first = None
    depth = 0
    tpl = False

    def name_of(head):
        # an explicit specialization names its template arguments: `template <> void RotateSH<Vector4>(` -> RotateSH
        head = head.rstrip()
        while head.endswith(">"):
            depth_, k = 0, len(head) - 1
            while k >= 0:
                depth_ += {">": 1, "<": -1}.get(head[k], 0)
                if depth_ == 0:
                    break
                k -= 1
            if k <= 0:
                break
            head = head[:k].rstrip()
        m = re.search(r"((?:[A-Za-z_]\w*\s*::\s*)*~?(?:operator\s*\S+|[A-Za-z_]\w*))\s*$", head)
        return re.sub(r"\s+", "", m.group(1)) if m else None

    for j in range(i + 1, min(i + 80, len(lines))):
        if first is not None and re.search(r"//.*@\s*0x[0-9a-fA-F]{5,8}\b", lines[j]):
            break
        raw = lines[j].split("//")[0]
        if depth:                       # inside the skipped helper's body
            depth += raw.count("{") - raw.count("}")
            continue
        l = raw.strip()
        if l.startswith("template"):
            # the instantiation/specialisation on this line is the definition the marker labels; without this the
            # scan ran on to the next ordinary definition (0x445ea0, the vector<E56> _Insert_n COMDAT, was bound to
            # ir_max_amount twelve lines below, so the row compared two unrelated functions)
            tpl = True
            l = re.sub(r"^template\s*(<[^<>]*>)?\s*", "", l).strip()
        if not l or l.startswith(("#", "/*", "*")):
            continue
        # `__declspec(noinline) char __fastcall check_register(...)`: the attribute's parenthesis is not the
        # parameter list (every validator of the interpreter was "our symbol not found: __declspec")
        l = re.sub(r"__declspec\s*\([^)]*\)", " ", l)
        buf += " " + l
        if "{" in buf or ";" in buf:
            semi, brace = buf.find(";"), buf.find("{")
            if brace >= 0 and (semi < 0 or brace < semi) and "(" in buf[:brace]:
                head = buf[:buf.index("(")]
                nm = name_of(head)
                if nm:
                    helper = re.search(r"\bstatic\b", head) and re.search(r"\b(?:inline|__inline|__forceinline)\b", head)
                    if not helper:
                        return nm if first is None or "::" not in nm else first
                    if first is None:
                        first = nm              # a file-local inline helper: look further
                    depth = buf.count("{") - buf.count("}")
                    buf, tpl = "", False
                    continue
            if tpl and semi >= 0 and "(" in buf and brace < 0:
                nm = name_of(buf[:buf.index("(")])
                if nm:
                    return nm
            if brace >= 0 and (semi < 0 or brace < semi) and "(" not in buf[:brace]:
                if first is not None:
                    return first   # past a helper into a class body: the helper was the target
                buf = ""   # class/namespace opening: keep looking
                continue
            buf, tpl = "", False
    return first


def marker_decorated(src, va):
    """A decorated symbol written right after the address in a line-start marker, `// @ 0x0107de50 ??1?$Map@K@@QAE@XZ`:
    names the exact function when its short name is shared (overloads, a template's instantiations; #540)."""
    pat = re.compile(r"^\s*//\s*@\s*0x0*%x\s+(\?\S+)" % va, re.I)
    for line in open(src, encoding="utf-8", errors="replace"):
        m = pat.match(line)
        if m:
            return m.group(1)
    return None


def marker_names(src, va):
    """Candidate qualified names for the function at va: the definition right after a
    '// ... @ 0x<va>' marker, and names written next to the address in comments."""
    lines = open(src, encoding="utf-8", errors="replace").read().split("\n")
    # A marker that starts its line binds to the definition after it. A marker after code on the same line binds to
    # the function DECLARED on that line, not to whatever is defined next (2026-10-24): `void* Layer(unsigned id);
    # // @ 0x0075e090` inside a class body bound 0075e090 and five siblings to the inline helper defined after the
    # class (LayerBegin), and `void Init();  // @ 0x005ec7c0` bound 005ec7c0 to the next function.
    marker = re.compile(r"//.*@\s*0x0*%x\b" % va, re.I)
    named = re.compile(r"//\s*(?:@\s*)?(?:0x)?0*%x\b[\s:,-]*((?:[A-Za-z_]\w*::)*~?[A-Za-z_]\w*)" % va, re.I)
    out = []
    for i, line in enumerate(lines):
        if marker.search(line) and "(source in " not in line:
            code = line.split("//")[0]
            if code.strip():
                d = re.search(r"((?:[A-Za-z_]\w*\s*::\s*)*~?(?:operator\s*\S+?|[A-Za-z_]\w*))\s*\(", code)
                nm = re.sub(r"\s+", "", d.group(1)) if d else None
            else:
                nm = _def_name_after(lines, i)
            if nm and nm not in out:
                out.append(nm)
        m = named.search(line)
        if m and m.group(1) not in out and m.group(1) not in ("complete", "flags", "the"):
            out.append(m.group(1))
    return out


def slice_symbol_name(sid, va):
    path = os.path.join(ROOT, "symbols", "slices", sid + ".txt")
    if os.path.exists(path):
        for line in open(path, encoding="utf-8", errors="replace"):
            p = line.split("#", 1)[0].strip().split(None, 1)
            if len(p) >= 2:
                try:
                    if int(p[0], 16) == va:
                        return p[1].strip()
                except ValueError:
                    pass
    return None


SID_RE = re.compile(r"^s[0-9a-f]{8}$")
_STUB_SUFFIX = re.compile(r"_s[0-9a-f]{4}_[0-9a-f]{4}")
_landed_syms = None   # every address -> name, built when a second address is asked for (batch tools)
_landed_one = {}      # the first address asked for, found without parsing every file (check.py: one per run)


def _landed_lines(text):
    for line in text.splitlines():
        p = line.split("#", 1)[0].strip().split(None, 1)
        if len(p) >= 2 and p[1].startswith("?"):
            try:
                yield int(p[0], 16), p[1].strip()
            except ValueError:
                pass


def landed_symbol_name(va):
    """The decorated name some symbols/slices/s*.txt records for va (only names that are decorated: '?...');
    the first file in sorted order wins.  Results are stored only once complete: threads may share this (#1974)."""
    global _landed_syms
    paths = lambda: sorted(glob.glob(os.path.join(ROOT, "symbols", "slices", "s*.txt")))
    if _landed_syms is None and (not _landed_one or va in _landed_one):
        if va not in _landed_one:
            found, key = None, "%x" % va
            for path in paths():
                text = open(path, encoding="utf-8", errors="replace").read()
                if key in text.lower():
                    found = next((n for v, n in _landed_lines(text) if v == va), None)
                    if found:
                        break
            _landed_one[va] = found
        return _landed_one[va]
    if _landed_syms is None:
        syms = {}
        for path in paths():
            for v, n in _landed_lines(open(path, encoding="utf-8", errors="replace").read()):
                syms.setdefault(v, n)
        _landed_syms = syms
    return _landed_syms.get(va)


_landed_addrs = None  # decorated name -> every address some symbols/slices/s*.txt binds it to


def landed_addresses(name):
    """Every address the symbols/slices/s*.txt files bind the decorated `name` to.  A name bound to two addresses is
    wrong for at least one of them (issue #340: s01025840.txt gave 0x01025840 the name of 0x010251e0's function)."""
    global _landed_addrs
    if _landed_addrs is None:
        addrs = {}
        for path in sorted(glob.glob(os.path.join(ROOT, "symbols", "slices", "s*.txt"))):
            for v, n in _landed_lines(open(path, encoding="utf-8", errors="replace").read()):
                addrs.setdefault(n, set()).add(v)
        _landed_addrs = addrs
    return _landed_addrs.get(name, set())


def base_ident(mangled):
    """Leading identifier of a symbol: '?f@C@@..'->'f', '??$f@..'->'f', '??0C@@'->'C', '_f'->'f'."""
    m = mangled
    if m.startswith("??$"):
        m = m[3:]
    elif m.startswith(("??0", "??1")):
        m = m[3:]
        if m.startswith("?$"):              # a class template's constructor / destructor: '??1?$C@K@@QAE@XZ' -> 'C'
            m = m[2:]
    elif m.startswith("?"):
        m = m[1:]
    elif m.startswith("@"):
        m = m[1:]
    elif m.startswith("_"):
        m = m[1:]
    return m.split("@", 1)[0]


def _clean_name(nm):
    nm = re.sub(r"<[^<>]*(<[^<>]*>[^<>]*)*>", "", nm)
    nm = nm.replace("`anonymous namespace'::", "").replace("anon::", "")
    return [p.lstrip("_") or p for p in nm.split("::") if p]


def _name_matches(mangled, nm):
    parts = _clean_name(nm)
    if not parts:
        return False
    last = parts[-1]
    b = base_ident(mangled).lstrip("_")
    if last.startswith("~"):
        if not mangled.startswith("??1") or b != last[1:]:
            return False
    elif len(parts) >= 2 and last == parts[-2]:      # constructor
        if not mangled.startswith("??0") or b != last:
            return False
    elif b != last or mangled.startswith(("??0", "??1")):
        return False
    if len(parts) >= 2 and not last.startswith("~") and last != parts[-2]:
        cls = parts[-2]
        if ("@" + cls + "@") not in mangled and ("?$" + cls + "@") not in mangled:
            return False
    return True


_BUILTIN_WORDS = {"const", "volatile", "unsigned", "signed", "int", "char", "short", "long", "float", "double", "bool",
                  "void", "struct", "class", "enum", "wchar_t", "__int64"}


def _by_definition_order(coff, funcs, cands, src, va):
    """Overloads with one name (#540: two hkBufferedStreamWriter constructors, two cSPSwatch::Init): cl emits a
    translation unit's functions in the order they are defined, so the k-th marked definition of the name is the k-th
    candidate in object order. Only used when every overload in the object has a marker, so the two counts agree."""
    lines = open(src, encoding="utf-8", errors="replace").read().split("\n")
    mark = re.compile(r"^\s*//\s*@\s*0x([0-9a-fA-F]{5,8})\b(?!.*\(source in )")
    defs = []
    for i, line in enumerate(lines):
        m = mark.match(line)
        if m:
            defs.append((int(m.group(1), 16), _def_name_after(lines, i)))
    mine = next((nm for v, nm in defs if v == va), None)
    if not mine:
        return None
    # first: the class and struct names in the marked definition's parameter list, against each candidate's mangled
    # name (`hkStreamWriter* s, int n` is `??0hkBufferedStreamWriter@@QAE@PAVhkStreamWriter@@H@Z`, not the hkBool one)
    i = next(k for k, line in enumerate(lines) if mark.match(line) and int(mark.match(line).group(1), 16) == va)
    text = " ".join(l.split("//")[0] for l in lines[i + 1:i + 30])
    head = text[:text.find("{")] if "{" in text else text
    params = head[head.find("(") + 1:head.rfind(")")] if "(" in head else ""
    words = {w for w in re.findall(r"[A-Za-z_]\w*", params)
             if len(w) > 2 and w not in _BUILTIN_WORDS and not w.endswith("_t")}
    types = {w for w in words if any("@" + w + "@" in c or "V" + w + "@" in c or "U" + w + "@" in c for c in cands)}
    if types:
        score = {c: sum(1 for w in types if re.search(r"[VUW@]" + re.escape(w) + "@", c)) for c in cands}
        best = max(score.values())
        top = [c for c in cands if score[c] == best]
        if len(top) == 1:
            return top[0]
    # then: cl emits a translation unit's functions in the order they are defined
    same = [v for v, nm in defs if nm == mine]
    if len(same) != len(cands) or len(set(same)) != len(same):
        return None
    def key(f):
        sec, a, _b = coff.func_extent(funcs[f])
        return (funcs[f].secno, a)
    return sorted(cands, key=key)[same.index(va)]


def find_symbol(coff, sid, va, src, orig_size=None):
    """-> (symbol name, how) | (list of candidates, 'ambiguous:...') | (None, reason).
    orig_size (bytes of the original function) rejects candidates of implausible size."""
    funcs = {n: f for n, f in coff.functions().items()
             if not n.startswith(("__ehhandler", "__unwindfunclet", "__catch", "__tryend", "$"))}
    for _src, sym, mva, _fl in manifest_rows(sid):
        if mva == va:
            if sym in funcs:
                return sym, "manifest"
            c = [n for n in funcs if sym in n]
            if len(c) == 1:
                return c[0], "manifest"
    md = marker_decorated(src, va)
    if md:
        if md in funcs:
            return md, "marker names the symbol"
        return None, "the marker names %s, which the object does not define" % md
    names = marker_names(src, va)
    sn, how = slice_symbol_name(sid, va), "symbols/slices/%s.txt" % sid
    if not sn and not SID_RE.match(sid):
        # a module TU has no symbols/slices file of its own: the slice the function was landed from records its
        # decorated name (rewrite.py, "migrated from s..."), which separates overloads (mig23: hkBoxMotion::applyForce
        # 0x01098430 / 0x010984c0 were "ambiguous" and gated against nothing)
        sn, how = landed_symbol_name(va), "symbols/slices (name landed from a slice)"
    if sn and names and not any(_name_matches(sn, nm) for nm in names) and len(landed_addresses(sn) - {va}) > 0:
        # the recorded name is also bound to another address and the source marker names a different function: the
        # record is wrong for one of them, so select by the marker instead (#340)
        sn = None
    if sn and names and re.search(r"@\?\d+\?\?", sn) and not any(_name_matches(sn, nm) for nm in names):
        # the record names a method of a class local to some function (`?Run@Init@?1??copyCtor@Huge@@...`), the marker a
        # different function: the record is wrong (#540, 0x00dfd080 gated a 25-byte helper against a 454-byte function)
        sn = None
    if sn and sn not in funcs:
        # the name is in rewrite.py's spelling (stub types renamed `hkVector4_s0109_8200`), the object may spell it the
        # other way: the slice source after its function was landed, or a module TU that uses the real type
        alt = [f for f in funcs if _STUB_SUFFIX.sub("", f) == _STUB_SUFFIX.sub("", sn)]
        sn = alt[0] if len(alt) == 1 else sn
    if sn and sn in funcs:
        # symbols/slices/<sid>.txt holds the exact decorated name (rewrite.py writes it from the compiled module TU): an
        # overload set (GetProperty(key) const / GetProperty(key, Variant const **) const / ...) must not fall back to the
        # loose name match below
        return sn, how
    if sn:
        names.insert(0, sn)

    def plausible(f):
        if not orig_size:
            return True
        _sec, a, b = coff.func_extent(funcs[f])
        return orig_size / 5 <= (b - a) <= orig_size * 5

    # Size only breaks ties between same-name candidates: a unique name match is accepted at any size
    # (a thin wrapper around a non-inlined shared helper is complete source, just much smaller).
    allc = []
    for nm in names:
        named = [f for f in funcs if _name_matches(f, nm)]
        if len(named) == 1:
            return named[0], "name %s" % nm
        cands = [f for f in named if plausible(f)]
        if len(cands) == 1:
            return cands[0], "name %s" % nm
        for c in cands:
            if c not in allc:
                allc.append(c)
    if allc:
        pick = _by_definition_order(coff, funcs, allc, src, va)
        if pick:
            return pick, "overload by definition order"
        return allc, "ambiguous: %s" % names
    return None, "no marker/name for 0x%08x matched an object symbol (names tried: %s)" % (va, names or "-")
