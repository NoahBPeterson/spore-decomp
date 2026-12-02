#!/usr/bin/env python3
"""check.py --fast: score the function on a cheap unit before compiling the whole file (ported from Mount & Blade's
tools/matching/chk_fast.py, 058a0c6d and 67f3a306; the units are c2scope's, tools/matching/cheapunit.py).

A cheap unit keeps the function exactly as the whole file has it. pch: the file's text before the function, up to a
file-scope point, is compiled once into a precompiled header (/Yc, cached in work/check_fast/pch with the headers'
state) and each compile parses only the rest (/Yu). A head that does not compile alone falls back to /Yc over the
whole file, then to earlier points (cheapunit.build_pch); a failed /Yc is cached too, so it is not retried every run.
`#line` directives keep the file's line numbers, so an assert's __LINE__ is the same. trim: the file-scope function definitions the function does not reach by name are left
out. Units are tried cheapest first: pch+trim, pch, trim.

Nothing is trusted unchecked:
  * the first use of a unit (keyed by the source, the address, the unit kind, the text before the function after
    trimming, the flags and the headers' sizes and times) compiles the whole file AND the cheap unit and compares the
    function's bytes and relocations; a unit that differs is refused, and the refusal is cached
    (work/check_fast/val/) until that text changes;
  * check.py never reports MATCH from a cheap unit: a cheap PASS goes on to the whole-file compile, which alone decides
    and records.
"""
import hashlib, json, os, re, subprocess, sys, time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path[:0] = [os.path.join(ROOT, "tools", "matching"), os.path.join(ROOT, "tools", "difftest"),
                os.path.join(ROOT, "tools", "ci")]
import cheapunit as CU      # noqa: E402
import slice as S           # noqa: E402
import fingerprint as F     # noqa: E402

CACHE = os.path.join(ROOT, "work", "check_fast")


def _h(*parts):
    m = hashlib.md5()
    for p in parts:
        m.update(p.encode("utf-8", "replace") if isinstance(p, str) else p)
        m.update(b"\0")
    return m.hexdigest()[:16]


def include_sig(src):
    """sizes and times of every header the file can reach: its quoted includes, the slice headers and, for src/game,
    the generated class headers (the same set slice.compile_obj keys its objects on)"""
    files = list(S._quoted_includes(src))
    for d in [os.path.join(ROOT, "match", "include"), os.path.dirname(src)] + \
             ([os.path.join(ROOT, "src", "game", "include")] if "src/game" in src.replace(os.sep, "/") else []):
        for dp, _dn, fn in os.walk(d):
            files += [os.path.join(dp, f) for f in fn if f.endswith((".h", ".hpp", ".inl"))]
    out = []
    me = os.path.abspath(src)
    for f in sorted(set(os.path.abspath(f) for f in files) - {me}):    # the file itself: its text is in the key
        try:
            st = os.stat(f)
            out.append("%s %d %d" % (f, st.st_size, st.st_mtime_ns))
        except OSError:
            pass
    return _h("\n".join(out))


def find_span(text, va):
    """(lo, hi): the file-scope definition after the `// @ 0x<va>` marker, lo moved back to a file-scope point"""
    m = re.search(r"//[ \t]*@[ \t]*0x0*%x\b" % va, text, re.I)
    if not m:
        return None
    for _name, _q, hs, _b, e in sorted(CU._fs_functions(text), key=lambda f: f[2]):
        if e > m.start():
            if hs > m.end() + 4000:
                return None
            lo = max([p for p in CU.file_scope_points(text) if p <= min(hs, m.start())] or [0])
            return lo, e
    return None


def _write(path, data):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    tmp = "%s.%d.tmp" % (path, os.getpid())
    open(tmp, "w").write(data)
    os.replace(tmp, path)


def _yc(flags, srcdir, sig):
    """build_pch's builder: /Yc of `source` into a .pch cached in work/check_fast/pch, keyed by the source, the flags
    and the headers' state (a header edit builds a new one). A failed /Yc is cached too (a .fail file beside it), so a
    head that does not compile alone is not retried on every run."""
    def build(u, source):
        key = _h(source, " ".join(flags), srcdir, sig)
        d = os.path.join(CACHE, "pch")
        pch, fail = os.path.join(d, key + ".pch"), os.path.join(d, key + ".fail")
        if os.path.exists(pch):
            u.pch = pch
            return
        if os.path.exists(fail):
            raise RuntimeError(open(fail).read())
        os.makedirs(d, exist_ok=True)
        tag = "%s_%d" % (key, os.getpid())
        srcf, obj, tmp = (os.path.join(d, tag + x) for x in (".cpp", ".obj", ".pch"))
        open(srcf, "w").write(source)
        r = S.cl_run(["/nologo", "/c", *flags, S.INCLUDE, "/I" + S.winpath(srcdir), "/Yc", "/Fp" + S.winpath(tmp),
                      *CU.ZM, "/Fo" + S.winpath(obj), S.winpath(srcf)])
        for f in (srcf, obj):
            if os.path.exists(f):
                os.remove(f)
        if r.returncode or not os.path.exists(tmp):
            if os.path.exists(tmp):
                os.remove(tmp)
            why = " ".join((r.stdout + r.stderr).split())[-400:]
            _write(fail, why)
            raise RuntimeError(why)
        os.replace(tmp, pch)
        u.pch = pch
    return build


def _compile(u, text, flags, srcdir):
    """(obj, seconds) of the cheap unit, or (None, why); u's precompiled header is already built"""
    d = os.path.join(CACHE, "units")
    os.makedirs(d, exist_ok=True)
    tag = "%s_%d" % (u.kind.replace("+", "_"), os.getpid())
    p, obj = os.path.join(d, tag + ".cpp"), os.path.join(d, tag + ".obj")
    t = u.make(text)
    if t is None:
        return None, "the unit does not reproduce the file"
    open(p, "w").write(t)
    args = ["/nologo", "/c", *flags, S.INCLUDE, "/I" + S.winpath(srcdir)]
    if u.pch_at is not None:
        args += ["/Yu", "/Fp" + S.winpath(u.pch), *CU.ZM]
    t0 = time.time()
    r = S.cl_run(args + ["/Fo" + S.winpath(obj), S.winpath(p)])
    secs = time.time() - t0
    os.remove(p)
    if r.returncode or not os.path.exists(obj):
        return None, " ".join((r.stdout + r.stderr).split())[-300:]
    return obj, secs


def _blob(obj, sym):
    secs, syms = F.parse_coff(obj)
    if sym not in syms:
        return None
    data, rel = F.extract(secs, syms, sym)
    return bytes(data), sorted(rel)


def _sym(obj, ident, va, src, fp):
    from coff import Coff
    sym, _why = S.find_symbol(Coff(obj), ident, va, src, orig_size=fp["size"])
    return sym if isinstance(sym, str) else None


def score(src, ident, va, flags, fp, log=print):
    """The fast unit's verdict: ('PASS' | why it differs, the cheap object, seconds), or None when no cheap unit is
    usable (then the whole file is compiled as usual)."""
    flags = S.resolve_include_flags(list(flags))
    text = open(src, encoding="utf-8", errors="replace").read()
    sp = find_span(text, va)
    if sp is None:
        log("fast: no file-scope definition after the marker: the whole file")
        return None
    cands = CU.unit_for(text, sp)            # #line keeps the file's line numbers (an assert's __LINE__)
    if not cands:
        log("fast: nothing to precompile or trim: the whole file")
        return None
    srcdir, sig = os.path.dirname(os.path.abspath(src)), include_sig(src)
    yc = _yc(flags, srcdir, sig)
    for u in cands:
        key = _h(os.path.relpath(src, ROOT), "%x" % va, u.kind, u.head(), " ".join(flags), sig)
        vp = os.path.join(CACHE, "val", key + ".json")
        try:
            v = json.load(open(vp))
        except (OSError, ValueError):
            v = None
        if v is not None and not v["ok"]:
            continue
        if u.pch_at is not None:
            try:
                CU.build_pch(u, yc)
            except RuntimeError as e:
                _write(vp, json.dumps({"ok": False, "why": str(e)[:600]}))
                continue
        obj, secs = _compile(u, text, flags, srcdir)
        if obj is None:
            if v is None:
                _write(vp, json.dumps({"ok": False, "why": secs}))
                continue
            return "the fast unit does not compile: " + secs, None, 0
        if v is None:              # first use: the whole file must give the same bytes and relocations
            t0 = time.time()
            full, flog = S.compile_obj(src, flags)
            fsecs = time.time() - t0
            if not full:
                return None
            sym = _sym(full, ident, va, src, fp)
            a, b = (_blob(full, sym), _blob(obj, sym)) if sym else (None, None)
            ok = a is not None and a == b
            _write(vp, json.dumps({"ok": ok, "why": "" if ok else "the function differs from the whole file's",
                                   "secs": round(secs, 2)}))
            log("fast: %s unit %s against the whole file (checked once for this text)" % (
                u.describe(), "reproduces the function" if ok else "REFUSED: differs"))
            if not ok:
                continue
        sym = _sym(obj, ident, va, src, fp)
        if sym is None:
            return "the function is not found in the fast unit's object", None, secs
        d, rel = F.extract(*F.parse_coff(obj), sym)
        return F.check(fp, d, rel), (obj, sym), secs
    log("fast: no cheap unit reproduces the function: the whole file")
    return None
