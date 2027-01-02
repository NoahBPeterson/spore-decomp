#!/usr/bin/env python3
"""link.py: link SporeApp.exe from our compiled functions (tools/link/emit.py's output) with Microsoft's linker.

Every function gets one symbol, f_<retail address>, so a caller and a definition that spell the name differently meet.
A reference to retail's data becomes a reference into one block laid out like retail's .rdata and .data, whose starting
values are read from your own SporeApp.exe (work/SporeApp.analysis.bin) at link time; its pointers to functions become
pointers to ours, and the program's initializers run in retail's order. Functions without source become stubs that write their address to SporeApp.trap.txt and exit. Writes
work/link/SporeApp.exe, SporeApp.map and report.json (what is missing, most-called first).

usage: link.py [--no-link]
"""
import argparse, collections, glob, json, os, pickle, re, struct, subprocess, sys, zlib

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
W = os.path.join(ROOT, "work", "link")
OBJ = os.path.join(W, "obj")
TC = os.path.join(ROOT, "work", "toolchain", "vc9sp1")
sys.path[:0] = [os.path.join(ROOT, "tools", "difftest"), os.path.join(ROOT, "tools", "link")]
import adapt                              # noqa: E402
import conventions                        # noqa: E402
import capstone                           # noqa: E402
import pefile                             # noqa: E402

WINMAIN = 0x00F48A20
REL32, DIR32 = 0x14, 6
INIT_CPP = (0x013CC80C, 0x013EB098)     # retail's table of C++ static initializers (__xc_a, __xc_z)


def win(p):
    return "Z:" + p.replace("/", "\\")


def archive_symbols(path):
    """names in a .lib's first linker member"""
    d = open(path, "rb").read()
    if d[:8] != b"!<arch>\n":
        return set()
    size = int(d[8 + 48:8 + 58])
    m = d[68:68 + size]
    n = struct.unpack(">I", m[:4])[0]
    return {x.decode("latin1") for x in m[4 + 4 * n:].split(b"\0") if x}


class Obj:
    """A COFF object being written"""

    def __init__(self):
        self.secs, self.syms, self.idx, self.str = [], [], {}, bytearray(b"\0\0\0\0")

    def name(self, s):
        b = s.encode("latin1")
        if len(b) <= 8:
            return b.ljust(8, b"\0")
        o = len(self.str)
        self.str += b + b"\0"
        return struct.pack("<II", 0, o)

    def ext(self, s):
        if s not in self.idx:
            self.idx[s] = len(self.syms)
            self.syms.append([s, 0, 0, 2])
        return self.idx[s]

    def define(self, s, sec, val):
        i = self.ext(s)
        self.syms[i][1:3] = [val, sec]

    def section(self, name, flags, data, rel):
        self.secs.append((name, flags, data, rel))
        n = len(self.secs)
        self.syms.append(["$s%d" % n, 0, n, 3])
        return n, len(self.syms) - 1

    def write(self, path):
        off = 20 + 40 * len(self.secs)
        heads, body = bytearray(), bytearray()
        for name, flags, data, rel in self.secs:
            bss = flags & 0x80
            ptr = 0 if bss else off + len(body)
            if not bss:
                body += data
            rp = off + len(body) if rel else 0
            nr, big = len(rel), len(rel) >= 0xFFFF
            if big:
                flags |= 0x01000000
                body += struct.pack("<IIH", nr + 1, 0, 0)
            for o, i, t in rel:
                body += struct.pack("<IIH", o, i, t)
            heads += name.encode().ljust(8, b"\0") + struct.pack("<IIIIIIHHI", 0, 0, len(data), ptr, rp, 0,
                                                                 0xFFFF if big else nr, 0, flags)
        st = b"".join(self.name(s) + struct.pack("<IhHBB", v, sec, 0x20 if s[:2] == "f_" else 0, c, 0)
                      for s, v, sec, c in self.syms)
        struct.pack_into("<I", self.str, 0, len(self.str))
        with open(path, "wb") as f:
            f.write(struct.pack("<HHIIIHH", 0x14C, len(self.secs), 0, off + len(body), len(self.syms), 0, 0))
            f.write(heads + body + st + self.str)


# what C++ without inline assembly cannot say: trap.c has it
HELPERS = {"?FPUReadControlWord@@YAIXZ": "_link_fpu_read", "?FPUWriteControlWord@@YAXI@Z": "_link_fpu_write"}


def name_pops(n):
    """the bytes a function of this decorated name pops, when the name alone says so, or None"""
    if not n.startswith("?"):
        m = re.fullmatch(r"_[^@]*(?:@(\d+))?", n)
        return int(m.group(1) or 0) if m else None
    if re.search(r"@@YA", n) or re.search(r"@@[A-Z]+AE.*XZ$", n):    # __cdecl, or a member with no parameters
        return 0
    return None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--no-link", action="store_true")
    a = ap.parse_args()
    os.makedirs(OBJ, exist_ok=True)
    for f in glob.glob(os.path.join(OBJ, "*")):
        os.remove(f)
    pe = pefile.PE(os.path.join(ROOT, "work", "SporeApp.analysis.bin"), fast_load=True)
    pe.parse_data_directories([1])
    iat = {}
    for e in pe.DIRECTORY_ENTRY_IMPORT:
        for i in e.imports:
            iat[i.address] = (e.dll.decode(), i.name.decode() if i.name else "%s_%d" % (e.dll.decode().split(".")[0], i.ordinal),
                              i.ordinal)
    byname = {v[1]: v for v in iat.values()}
    base = pe.OPTIONAL_HEADER.ImageBase
    span = [(s.Name.rstrip(b"\0").decode(), base + s.VirtualAddress, base + s.VirtualAddress + s.Misc_VirtualSize)
            for s in pe.sections]
    text = next(s for s in span if s[0] == ".text")
    lo = next(s for s in span if s[0] == ".rdata")[1]
    hi = next(s for s in span if s[0] == ".rsrc")[1]
    crt = archive_symbols(os.path.join(TC, "VC", "lib", "msvcrt.lib")) | {"_tls_used"}
    sdk = set()
    for l in ("kernel32", "user32", "gdi32", "advapi32", "shell32", "ole32", "ws2_32", "winmm"):
        for p in glob.glob(os.path.join(TC, "WinSDK", "Lib", "*.[Ll]ib")):
            if os.path.basename(p).lower() == l + ".lib":
                sdk |= archive_symbols(p)
    libnames = {}
    for line in open(os.path.join(ROOT, "symbols", "lib_names.txt")):
        p = line.split()
        if len(p) >= 2 and p[1].startswith("lib_crt::"):
            n = p[1][9:]
            libnames[int(p[0], 16)] = next((x for x in (n, "_" + n, "__" + n) if x in crt), None)

    libva, twice = {}, set()    # a published library's own function names -> where retail has them
    for line in open(os.path.join(ROOT, "symbols", "lib_names.txt")):
        p = line.split()
        if len(p) >= 2 and "::" in p[1] and not p[1].startswith(("lib_crt", "lib_cblock")):
            n = "_" + p[1].split("::", 1)[1]
            twice |= {n} & set(libva)
            libva[n] = int(p[0], 16)
    for n in twice:             # static functions of two source files: the name alone does not say which
        del libva[n]
    ems = {}
    for f in sorted(glob.glob(os.path.join(W, "emit", "*.pickle"))):
        for e in pickle.load(open(f, "rb")):
            ems.setdefault(e["va"], e)
    print("functions with code: %d" % len(ems))
    absval = set()                              # numbers in .text that name no function, linked as absolute symbols
    used = collections.defaultdict(set)         # trap / import / unresolved symbol -> functions that use it
    imports, crtused, odd = set(), set(), collections.Counter()
    thunks = {}
    img = bytes(pe.get_memory_mapped_image())
    fpva = {int(json.loads(l)["va"], 16) for l in open(os.path.join(ROOT, "tools", "ci", "fingerprints.jsonl"))}
    pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_BASERELOC"]])
    pointed = {struct.unpack_from("<I", img, r.rva)[0] for b in getattr(pe, "DIRECTORY_ENTRY_BASERELOC", [])
               for r in b.entries if r.type == 3}    # every address a retail pointer holds

    def imp(n):
        imports.add(n)
        return "__imp_" + (n if n.startswith("?") else "_" + n)

    def import_of(name):
        """retail import a symbol like __imp__CreateFileA@28 names"""
        n = name[6:]
        if n.startswith("?") and n not in byname:       # declared without extern "C": ?SleepEx@@YGIIH@Z
            n = "_" + n[1:].split("@")[0]
        n = n if n.startswith("?") else n.lstrip("_@") if n[1:] not in byname else n[1:]
        for c in (n, n.split("@")[0], n.rsplit("_s0", 1)[0].split("@")[0], "_" + n):
            if c in byname:
                return c
        return None

    def jump_import(x):
        """the import a retail `jmp [import]` thunk at x reaches"""
        b = img[x - base:x - base + 6]
        v = struct.unpack_from("<I", b, 2)[0] if b[:2] == b"\xff\x25" else None
        return iat[v][1] if v in iat else None

    def jump_data(x):
        """the data slot a retail `jmp [slot]` thunk at x jumps through"""
        b = img[x - base:x - base + 6]
        v = struct.unpack_from("<I", b, 2)[0] if b[:2] == b"\xff\x25" else 0
        return v if lo <= v < hi else None

    def target(t, va, src="", typ=None):
        """(symbol, addend to add) for an emit.py target"""
        if t[0] in "NV" and not (t[0] == "V" and text[1] <= t[1] < hi):
            n = t[-2] if t[0] == "N" else t[2]
            if not (n in crt or n in sdk or n.startswith("__imp_")):
                a = learn(n, src)
                if a is not None:
                    t = ("V", a, n)
        if t[0] == "V":
            x, name = t[1], t[2]
            if x in iat:
                return imp(iat[x][1]), 0
            if name.startswith("__imp_"):       # `call [__imp__F]` needs the import's slot, not a thunk that jumps there
                n = jump_import(x) if text[1] <= x < text[2] else import_of(name)
                if n:
                    return imp(n), 0
                if name in sdk or name in crt:
                    return name, 0
            if text[1] <= x < text[2]:
                if x in ems:
                    return "f_%08x" % x, 0
                n = libnames.get(x) or (name if name in crt else None)
                if n:
                    crtused.add(n)
                    return n, 0
                n = jump_import(x)
                if n:
                    thunks[x] = imp(n)
                    return "f_%08x" % x, 0
                if jump_data(x):
                    thunks[x] = jump_data(x)
                    return "f_%08x" % x, 0
                if typ == DIR32 and x not in fpva and x not in pointed:
                    # an address no retail pointer holds is a number that happens to lie in .text (a type id the
                    # lifter wrote as `&FUN_01186577`): retail's bytes hold the number, and so do ours. A call to
                    # it still gets a stub, so a bad call target still shows
                    absval.add(x)
                    return "v_%08x" % x, 0
                used["f_%08x" % x].add(va)
                return "f_%08x" % x, 0
            if name in crt:
                crtused.add(name)
                return name, 0
            if lo <= x < hi:
                return "_img_data", x - lo
            t = ("N", name, "@@3" not in name)  # an address only the test harness has
        if t[0] == "N":
            n = t[1]
            if n in HELPERS:
                return HELPERS[n], 0
            if n in crt or n in sdk:
                crtused.add(n)
                return n, 0
            if n.startswith("__imp_") and import_of(n):
                return imp(import_of(n)), 0
            if n.startswith("__imp_") and n in sdk:
                return n, 0
            k = ("u_" if t[2] else "ud_") + n
            used[k].add(va)
            return k, 0
        raise KeyError(t)

    # what byte-exact functions prove each name points at: in the same source file, and (if they all agree) anywhere
    bysrc, byall = collections.defaultdict(collections.Counter), collections.defaultdict(collections.Counter)
    for e in ems.values():
        key = os.path.basename(e["src"])
        for i, (_n, _f, _a, _d, rel) in e["secs"].items():
            for _o, _t, t in rel:
                if t[0] == "V" and text[1] <= t[1] < hi and (e["kind"] == "exact" or t[2].startswith("??_7")):
                    w = 100 if e["kind"] == "exact" else 1
                    bysrc[(key, t[2])][t[1]] += w
                    byall[t[2]][t[1]] += w
        # a definition's own name counts as well
        bysrc[(key, e["name"])][e["va"]] += 1
        byall[e["name"]][e["va"]] += 1
    hexre = re.compile(r"(?<![0-9a-fA-F])(0[0-9a-fA-F]{7}|[4-9a-fA-F][0-9a-fA-F]{5}|1[0-9a-fA-F]{6})(?=@|$|_s[0-9a-f]{4}_)")
    sfx = re.compile(r"_s[0-9a-f]{4}_[0-9a-f]{4}(?=@|$)")
    learned = collections.Counter()

    def qual(n):
        """the scoped name without types: ?f@C@@QAEXXZ -> ?f@C@@"""
        n = sfx.sub("", n)
        return n.split("@@", 1)[0] if n.startswith("?") and "?$" not in n else n
    byqual = collections.defaultdict(set)
    for nm, c in byall.items():
        if not nm.startswith(("??0", "??2", "??3", "??_U", "??_V")):
            byqual[qual(nm)] |= set(c)

    note = re.compile(r"([A-Za-z_~]\w*)\s*(?:\([^;]*\)[^;()]*|(?:\[[^;\]]*\])+)?\s*;\s*//[^\n]*?\b0x0*([0-9a-fA-F]{6,8})\b")
    notes = {}

    def noted(src):
        """{identifier: address} from the `name...;  // 0x00abcdef` declarations of a source file and its neighbours"""
        if src not in notes:
            c = collections.defaultdict(collections.Counter)
            f = os.path.normpath(os.path.join(ROOT, src if src.startswith(("src", "match")) else "match/" + src))
            near = [f] + ([x for e_ in ("cpp", "h") for x in glob.glob(os.path.join(os.path.dirname(f), "*." + e_))]
                          if os.sep + "slices" + os.sep in f else [])
            for x in near:
                if os.path.exists(x):
                    for i, a in note.findall(open(x, errors="replace").read()):
                        c[i][int(a, 16)] += 1
            notes[src] = {i: next(iter(a)) for i, a in c.items() if len(a) == 1}
        return notes[src]

    def placeable(a):
        """an address a name may be given: a function start we know, or data. Not the middle of a function, a `ret`
        or padding (0x00b1fe90 and 0x01186577 were given call sites that way and became stubs)"""
        return a in ems or a in fpva or lo <= a < hi

    def learn(name, src):
        """a retail address for a name emit.py could not place, or None"""
        key = os.path.basename(src)
        if name in libva:
            learned["library name"] += 1
            return libva[name]
        c = bysrc.get((key, name))
        if c and placeable(c.most_common(1)[0][0]):
            learned["same file"] += 1
            return c.most_common(1)[0][0]
        if not name.startswith("??"):
            ident = name.lstrip("?_@").split("@")[0]
            m = hexre.search(ident)
            if m:
                a = int(m.group(1), 16)
                if a in ems or a in fpva or lo <= a < hi:
                    learned["address in the name"] += 1
                    return a
        ident = re.sub(r"@\d+$", "", name.lstrip("@_")) if not name.startswith("?") else name.lstrip("?").split("@")[0]
        a = noted(src).get(ident)
        if a and (a in ems or a in fpva or lo <= a < hi):
            learned["comment"] += 1
            return a
        c = byall.get(name)
        if c and (len(c) == 1 or c.most_common(1)[0][1] > 0.7 * sum(c.values())) and placeable(c.most_common(1)[0][0]):
            learned["other file"] += 1
            return c.most_common(1)[0][0]
        a = aligned.get(key + " " + name)
        if a and placeable(int(a, 16)):
            learned["call order"] += 1
            return int(a, 16)
        q = byqual.get(qual(name))
        if q and len(q) == 1 and placeable(next(iter(q))):
            learned["same class and name"] += 1
            return next(iter(q))
        return None

    p = os.path.join(W, "aligned.json")
    aligned = json.load(open(p)) if os.path.exists(p) else {}
    shared = set()
    adapters = {}               # (symbol, function it leads to) -> code (adapt.py)
    callee = conventions.Callee(conventions.R.Image(), {int(d["va"], 16): d for d in map(json.loads, open(
        os.path.join(ROOT, "tools/ci/fingerprints.jsonl")))})

    def our_pops(e):
        """the bytes our own code for a function pops, or None"""
        r, code = set(), e["secs"][e["entry"][0]][3][e["entry"][1]:]
        for _a, _n, m, o in callee.md.disasm_lite(bytes(code), 0):
            if m == "ret":
                r.add(int(o, 16) if o else 0)
        return r.pop() if len(r) == 1 else None

    out, n, count = Obj(), 0, 0

    def flush():
        nonlocal out, n, count
        if out.secs:
            out.write(os.path.join(OBJ, "code%04d.obj" % n))
            n += 1
        out, count = Obj(), 0

    for va in sorted(ems):
        e = ems[va]
        place = {}
        for i, (name, flags, align, data, rel) in e["secs"].items():
            fl = (flags & 0xE0000000) | (flags & 0xE0) | (min(align.bit_length(), 14) << 20)
            code = flags & 0x20
            sn = ".text" if code else ".data" if flags & 0x80000000 else ".rdata"
            if flags & 0x80000000 and not code:         # a variable: one copy for every function of its file
                key = "s_%s_%d" % (e["obj"], i)
                if key in shared:
                    place[i] = (0, out.ext(key))
                    continue
                shared.add(key)
            if flags & 0x80:                    # bss: keep it as zeroed data
                fl = (fl & ~0x80) | 0x40
            place[i] = out.section(sn, fl, bytearray(data), [])
            if flags & 0x80000000 and not code:
                out.define(key, place[i][0], 0)
        for i, (name, flags, align, data, rel) in e["secs"].items():
            sn, _si = place[i]
            if not sn:
                continue
            buf, rl = out.secs[sn - 1][2], out.secs[sn - 1][3]
            for off, typ, t in rel:
                cur = struct.unpack_from("<I", buf, off)[0] if off + 4 <= len(buf) else 0
                if t[0] == "S" and len(t) > 3:          # a vtable no name places: what this file's functions prove
                    a_ = learn(t[3], e["src"])
                    if a_ is not None and lo <= a_ < hi:
                        t = ("V", a_, t[3])
                if t[0] == "S":
                    struct.pack_into("<I", buf, off, (cur + t[2]) & 0xFFFFFFFF)
                    rl.append((off, place[t[1]][1], typ))
                elif t[0] == "A":
                    struct.pack_into("<I", buf, off, (cur + t[1]) & 0xFFFFFFFF)
                elif t[0] == "T":
                    struct.pack_into("<I", buf, off, (cur + t[2]) & 0xFFFFFFFF)
                    rl.append((off, out.ext("_tls_img"), typ))
                else:
                    s, add = target(t, va, e["src"], typ)
                    if typ == REL32 and not add and off and buf[off - 1] == 0xE8 and e["kind"] == "other" \
                            and re.fullmatch("f_[0-9a-f]{8}", s):
                        name_ = t[2] if t[0] == "V" else t[1]
                        fix = adapt.call(name_, *callee.get(int(s[2:], 16)))
                        if fix:
                            s, was = "a%x_%s" % (zlib.crc32(b"".join(fix)), s[2:]), s
                            adapters[(s, was)] = fix
                    if add:
                        struct.pack_into("<I", buf, off, (cur + add) & 0xFFFFFFFF)
                    rl.append((off, out.ext(s), typ))
        fix = adapt.define(e["name"], our_pops(e), *callee.get(va)) if e["kind"] == "other" else None
        if fix:
            adapters[("f_%08x" % va, "o_%08x" % va)] = fix
        out.define("%s_%08x" % ("o" if fix else "f", va), place[e["entry"][0]][0], e["entry"][1])
        if va == WINMAIN:
            out.define("_WinMain@16", place[e["entry"][0]][0], e["entry"][1])
        count += len(e["secs"])
        if count > 3000:
            flush()
    flush()

    # retail's data: its bytes, with every address in it (retail's own relocation list says where) pointed at ours
    blob, drel, dobj = bytearray(img[lo - base:hi - base]), [], Obj()
    d5 = pe.OPTIONAL_HEADER.DATA_DIRECTORY[5]
    p, end = d5.VirtualAddress, d5.VirtualAddress + d5.Size
    inits = []
    ds, dsym = dobj.section(".data", 0xC0000040 | 13 << 20, blob, drel)
    dobj.define("_img_data", ds, 0)
    while p < end:
        page, size = struct.unpack_from("<II", img, p)
        if not size:
            break
        for k in range((size - 8) // 2):
            w = struct.unpack_from("<H", img, p + 8 + 2 * k)[0]
            if w >> 12 != 3:
                continue
            at = base + page + (w & 0xFFF)
            if not lo <= at < hi:
                continue
            v = struct.unpack_from("<I", img, at - base)[0]
            if lo <= v < hi:
                struct.pack_into("<I", blob, at - lo, v - lo)
                drel.append((at - lo, dsym, DIR32))
            elif text[1] <= v < text[2]:
                if v not in ems and v not in fpva and not jump_import(v):
                    odd["retail exception table pointers (unused)"] += 1
                    struct.pack_into("<I", blob, at - lo, 0)
                    continue
                if INIT_CPP[0] <= at < INIT_CPP[1] and v in libnames:
                    continue                            # the C runtime's own startup code: msvcrt.lib brings its own
                s, _add = target(("V", v, ""), at)
                struct.pack_into("<I", blob, at - lo, 0)
                drel.append((at - lo, dobj.ext(s), DIR32))
                if INIT_CPP[0] <= at < INIT_CPP[1]:
                    inits.append(s)
            else:
                odd["data pointer outside the program"] += 1
        p += size
    t = bytearray(4 * len(inits))
    isec, _ = dobj.section(".rdata", 0x40000040 | 3 << 20, t, [(4 * k, dobj.ext(s), DIR32) for k, s in enumerate(inits)])
    dobj.define("_link_inits", isec, 0)
    isec, _ = dobj.section(".rdata", 0x40000040 | 3 << 20, bytearray(struct.pack("<I", len(inits))), [])
    dobj.define("_link_init_count", isec, 0)
    tls = next((x for x in pe.sections if x.Name.startswith(b".tls")), None)
    if tls:
        ts, _ = dobj.section(".tls$", 0xC0000040 | 4 << 20, bytearray(tls.get_data(length=tls.Misc_VirtualSize)), [])
        dobj.define("_tls_img", ts, 0)
    # resources (icons, dialogs, the manifest that names the C runtime): the same block, its offsets made ours
    r = next(x for x in pe.sections if x.Name.startswith(b".rsrc"))
    rb = bytearray(img[r.VirtualAddress:r.VirtualAddress + r.Misc_VirtualSize])
    rrel = []
    rs, rsym = dobj.section(".rsrc$01", 0x40000040 | 3 << 20, rb, rrel)

    def walk(o):
        a_, b_ = struct.unpack_from("<HH", rb, o + 12)
        for k in range(a_ + b_):
            to = struct.unpack_from("<I", rb, o + 16 + 8 * k + 4)[0]
            if to & 0x80000000:
                walk(to & 0x7FFFFFFF)
            else:
                rva = struct.unpack_from("<I", rb, to)[0]
                struct.pack_into("<I", rb, to, rva - r.VirtualAddress)
                rrel.append((to, rsym, 7))
    walk(0)
    dobj.write(os.path.join(OBJ, "data.obj"))
    print("data: %d bytes, %d pointers; %d initializers" % (len(blob), len(drel), len(inits)))

    # functions with no code: push the name, call link_skip or link_trap
    sizes = {int(d["va"], 16): d["size"] for d in map(json.loads, open(os.path.join(ROOT, "tools/ci/fingerprints.jsonl")))}
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)

    def retail_pops(va, depth=0):
        """the bytes retail's function pops when it returns, or None"""
        if va not in sizes or depth > 4:
            return None
        got, tail = set(), set()
        for i in md.disasm(bytes(img[va - base:va - base + sizes[va]]), va):
            if i.mnemonic == "ret":
                got.add(int(i.op_str, 16) if i.op_str else 0)
            elif i.mnemonic == "jmp" and i.op_str.startswith("0x") and not va <= int(i.op_str, 16) < va + sizes[va]:
                tail.add(int(i.op_str, 16))
        got |= {retail_pops(t, depth + 1) for t in tail} if not got else set()
        return got.pop() if len(got) == 1 else None

    o = Obj()
    code, names, crel = bytearray(), bytearray(), []
    stubs = []
    for k in sorted(k for k in used if not k.startswith("ud_")):
        stubs.append((k, len(code)))
        pops = retail_pops(int(k[2:], 16)) if re.fullmatch("f_[0-9a-f]{8}", k) else None
        if pops is None and k.startswith("u_"):
            pops = name_pops(k[2:])
        skip = pops is not None
        crel += [(len(code) + 1, "names", 6, len(names)), (len(code) + 6, "skip" if skip else "trap", REL32, 0)]
        code += b"\x68" + struct.pack("<I", len(names)) + b"\xe8\0\0\0\0"
        # a function we lack says so, returns 0 and pops what retail's does; an unknown name stops the program
        code += b"\x83\xc4\x04\x31\xc0\xc2" + struct.pack("<H", pops) if skip else b"\xcc"
        names += k.encode() + b"\0"
    for x, s in sorted(thunks.items()):         # jmp [import]
        stubs.append(("f_%08x" % x, len(code)))
        slot = isinstance(s, int)
        crel.append((len(code) + 2, "_img_data" if slot else s, DIR32, 0))
        code += b"\xff\x25" + struct.pack("<I", s - lo if slot else 0)
    for (k, to), (before, op, after) in sorted(adapters.items()):
        stubs.append((k, len(code)))
        crel.append((len(code) + len(before) + 1, to, REL32, 0))
        code += before + op + b"\0\0\0\0" + after
    print("calling-convention adapters: %d calls, %d definitions" % (sum(k[0] == "a" for k, _t in adapters),
                                                                      sum(k[0] == "f" for k, _t in adapters)))
    if stubs:
        ns, nsym = o.section(".rdata", 0x40000040, names, [])
        ts, _ = o.section(".text", 0x60000020, code, [])
        o.secs[ts - 1][3].extend((off, nsym if w == "names" else o.ext("_link_" + w if w in ("trap", "skip") else w), ty) for off, w, ty, _x in crel)
        for k, off in stubs:
            o.define(k, ts, off)
    for x in sorted(absval):
        o.define("v_%08x" % x, -1, x)          # IMAGE_SYM_ABSOLUTE: the value itself, no base relocation
    un = sorted(k for k in used if k.startswith("ud_"))
    if un:
        us, _ = o.section(".data", 0xC0000040, bytearray(0x1000 * len(un)), [])
        for j, k in enumerate(un):
            o.define(k, us, 0x1000 * j)
    o.write(os.path.join(OBJ, "stubs.obj"))

    # import libraries from the names retail imports
    bydll = collections.defaultdict(list)
    for x in imports:
        bydll[byname[x][0]].append(x)
    defs = []
    for dll, l in bydll.items():
        p = os.path.join(OBJ, dll.split(".")[0] + ".def")
        with open(p, "w") as f:
            f.write("LIBRARY \"%s\"\nEXPORTS\n" % dll)
            for x in sorted(l):
                o_ = byname[x][2]
                f.write("  %s%s\n" % (x, " @%d NONAME" % o_ if o_ and x.endswith("_%d" % o_) else ""))
        defs.append(p)
    rep = {"code": len(ems), "exact": sum(e["kind"] == "exact" for e in ems.values()),
           "missing_functions": sorted(((k, len(v)) for k, v in used.items() if k.startswith("f_")), key=lambda x: -x[1]),
           "unresolved_calls": sorted(((k, len(v), "%08x" % min(v)) for k, v in used.items() if k.startswith("u_")), key=lambda x: -x[1]),
           "unresolved_data": sorted(((k, len(v), "%08x" % min(v)) for k, v in used.items() if k.startswith("ud_")), key=lambda x: -x[1]),
           "crt": sorted(crtused), "imports": len(imports), "odd": odd, "learned": learned}
    json.dump(rep, open(os.path.join(W, "report.json"), "w"), indent=0)
    print("functions called with no code: %d; names with no address: %d calls, %d data; %d imports, %d from the C runtime; %s"
          % (len(rep["missing_functions"]), len(rep["unresolved_calls"]), len(rep["unresolved_data"]), len(imports),
             len(crtused), dict(odd)))
    print("placed by name: %s" % dict(learned))
    if a.no_link:
        return 0
    env = dict(os.environ, WINEPREFIX=os.environ.get("CL_WINEPREFIX", os.path.join(ROOT, "work/toolchain/wineprefix")),
               WINEDEBUG="-all", LIB=win(os.path.join(TC, "VC", "lib")) + ";" + win(os.path.join(TC, "WinSDK", "Lib")))
    b = os.path.join(TC, "VC", "bin")
    env["WINEPATH"] = win(b)

    def run(exe, *args):
        r = subprocess.run(["wine", os.path.join(b, exe), *args], capture_output=True, text=True, env=env, errors="replace")
        return r.returncode, r.stdout + r.stderr
    for p in defs:
        rc, log = run("lib.exe", "/nologo", "/machine:x86", "/def:" + win(p), "/out:" + win(p[:-4] + ".lib"))
        if rc:
            print(log[-600:])
    r = subprocess.run([os.path.join(ROOT, "tools/matching/cl.sh"), "/nologo", "/c", "/O2", "/MD", "/GS-",
                        "/Fo" + win(os.path.join(OBJ, "trap.obj")), win(os.path.join(ROOT, "tools/link/trap.c"))],
                       capture_output=True, text=True)
    if r.returncode:
        print(r.stdout + r.stderr)
    rsp = os.path.join(W, "link.rsp")
    with open(rsp, "w") as f:
        f.write("/nologo /out:%s /map:%s /subsystem:windows /machine:x86 /base:0x400000 /fixed /nxcompat:no /safeseh:no"
                " /dynamicbase:no /opt:noref /opt:noicf /incremental:no /manifest:no /largeaddressaware /include:__tls_used /include:_link_run_inits /include:_link_first\n" % (
                    win(os.path.join(W, "SporeApp.exe")), win(os.path.join(W, "SporeApp.map"))))
        for p in sorted(glob.glob(os.path.join(OBJ, "*.obj"))) + sorted(glob.glob(os.path.join(OBJ, "*.lib"))):
            f.write(win(p) + "\n")
        f.write("msvcrt.lib kernel32.lib user32.lib gdi32.lib advapi32.lib shell32.lib ole32.lib ws2_32.lib winmm.lib\n")
    rc, log = run("link.exe", "@" + win(rsp))
    open(os.path.join(W, "link.log"), "w").write(log)
    errs = [l for l in log.splitlines() if "error" in l.lower()]
    print("link.exe: exit %d, %d errors" % (rc, len(errs)))
    print(collections.Counter((l.split("error ", 1) + [""])[1][:7] for l in errs).most_common(8))
    print("\n".join(errs[:15] or log.splitlines()[-10:]))
    return rc


if __name__ == "__main__":
    sys.exit(main())
