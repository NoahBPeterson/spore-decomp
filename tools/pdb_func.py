#!/usr/bin/env python3
"""Print the 2008 dev build's version of a function: signature, parameter and local names, and annotated code.

usage: pdb_func.py 0x0061abf0          the dev function paired with this retail address (symbols/pdb_names.json)
       pdb_func.py --name RepinArea    dev functions whose name contains the text
       pdb_func.py --va 0x00d3bad0     a dev-build address
       options: --no-asm (names and types only), --max N (print up to N functions in full, default 3)

Reads work/devbuild/SporeBin/SporeApp.{pdb,exe}, modules.json and symbols.json (docs/xmatch.md). Nothing is executed.
The first run writes an index to work/devbuild/func_index.pickle; later runs take about half a second.

The dev build is VC7.1 and months older than retail. Use its names and types; confirm offsets, constants and logic
against the retail bytes. Dev addresses are never retail addresses. For class layouts use tools/pdb_type.py. The output
is disassembly of a game file: keep it out of the repository.
"""
import argparse, bisect, json, os, pickle, re, struct, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
D = os.path.join(ROOT, "work", "devbuild")
PDB, EXE = os.path.join(D, "SporeBin", "SporeApp.pdb"), os.path.join(D, "SporeBin", "SporeApp.exe")
MODULES, SYMBOLS, INDEX = (os.path.join(D, n) for n in ("modules.json", "symbols.json", "func_index.pickle"))
# CodeView register numbers (cvconst.h, CV_REG_*)
REGS = dict(enumerate("al cl dl bl ah ch dh bh ax cx dx bx sp bp si di eax ecx edx ebx esp ebp esi edi".split(), 1))
REGS.update({128 + i: "st%d" % i for i in range(8)})
REGS.update({154 + i: "xmm%d" % i for i in range(8)})
# instructions compiled game code never contains; encrypted bytes and switch tables decode to them
NOT_COMPILED = set("in out hlt insb insd outsb outsd les lds aam aad bound arpl iretd cli sti into".split())


PRIM = {0: "...", 3: "void", 8: "HRESULT", 0x10: "signed char", 0x11: "short", 0x12: "long", 0x13: "__int64",
        0x20: "unsigned char", 0x21: "unsigned short", 0x22: "unsigned long", 0x23: "unsigned __int64", 0x30: "bool",
        0x40: "float", 0x41: "double", 0x68: "int8", 0x69: "uint8", 0x70: "char", 0x71: "wchar_t", 0x72: "short",
        0x73: "unsigned short", 0x74: "int", 0x75: "unsigned int", 0x76: "__int64", 0x77: "unsigned __int64"}


def cstr(b, o):
    return b[o:b.index(b"\0", o)].decode("latin-1")


class Types:
    """C++ spellings for type indices, from the PDB's type stream (TPI)."""
    def __init__(self, tpi):
        self.b = tpi
        hdr, self.lo, self.hi, n = struct.unpack_from("<IIII", tpi, 4)
        self.off, o = [], hdr
        while o + 4 <= hdr + n:
            self.off.append(o)
            o += struct.unpack_from("<H", tpi, o)[0] + 2

    def rec(self, ti):
        o = self.off[ti - self.lo]
        ln, kind = struct.unpack_from("<HH", self.b, o)
        return kind, self.b[o + 4:o + 2 + ln]

    @staticmethod
    def num(r, o):
        v = struct.unpack_from("<H", r, o)[0]
        if v < 0x8000:
            return v, o + 2
        f = {0x8000: "<b", 0x8001: "<h", 0x8002: "<H", 0x8003: "<i", 0x8004: "<I", 0x8009: "<q", 0x800A: "<Q"}[v]
        return struct.unpack_from(f, r, o + 2)[0], o + 2 + struct.calcsize(f)

    def args(self, ti):
        k, r = self.rec(ti)
        n = struct.unpack_from("<I", r, 0)[0]
        return [self.name(t) for t in struct.unpack_from("<%dI" % n, r, 4)]

    def name(self, ti, depth=0):
        try:
            if ti < 0x1000:
                return PRIM.get(ti & 0xFF, "prim_%x" % ti) + ("*" if ti & 0x700 else "")
            if depth > 12 or ti >= self.hi:
                return "?"
            k, r = self.rec(ti)
            if k == 0x1001:
                t, m = struct.unpack_from("<IH", r, 0)
                return ("const " if m & 1 else "") + ("volatile " if m & 2 else "") + self.name(t, depth + 1)
            if k == 0x1002:
                t, a = struct.unpack_from("<II", r, 0)
                return self.name(t, depth + 1) + ("&" if (a >> 5) & 7 == 1 else "*")
            if k == 0x1503:
                return "%s[%d bytes]" % (self.name(struct.unpack_from("<I", r, 0)[0], depth + 1), self.num(r, 8)[0])
            if k in (0x1504, 0x1505):
                return cstr(r, self.num(r, 16)[1])
            if k == 0x1506:
                return cstr(r, self.num(r, 8)[1])
            if k == 0x1507:
                return "enum " + cstr(r, 12)
            if k == 0x1008:
                t, cc, _f, _n, a = struct.unpack_from("<IBBHI", r, 0)
                return "%s (%s)" % (self.name(t, depth + 1), ", ".join(self.args(a)))
            if k == 0x1009:
                t, cls, this, cc, _f, _n, a = struct.unpack_from("<IIIBBHI", r, 0)
                return "%s%s (%s)" % ("" if this else "static ", self.name(t, depth + 1), ", ".join(self.args(a)))
            return "type_%x" % ti
        except (struct.error, ValueError, IndexError, KeyError):
            return "?"


def symbols(b, o, end):
    """(kind, record bytes) for each CodeView symbol in b[o:end]"""
    while o + 4 <= end:
        ln, k = struct.unpack_from("<HH", b, o)
        if ln < 2:
            return
        yield o, k, b[o + 4:o + 2 + ln]
        o += ln + 2


def variables(b, o, T):
    """[(depth, place, type, name)] for the parameters and locals of the function record at b[o], and {ebp offset: name}"""
    end = struct.unpack_from("<I", b, o + 8)[0]
    out, frame, depth = [], {}, 0
    for _, k, r in symbols(b, o + struct.unpack_from("<H", b, o)[0] + 2, min(end, len(b))):
        if k == 0x1103:                                      # S_BLOCK32
            depth += 1
        elif k == 0x0006:                                    # S_END
            depth = max(0, depth - 1)
        elif k == 0x110B:                                    # S_BPREL32
            off, t = struct.unpack_from("<iI", r, 0)
            frame[off] = cstr(r, 8)
            out.append((depth, "[ebp%+#x]" % off, T.name(t), cstr(r, 8)))
        elif k == 0x1111:                                    # S_REGREL32
            off, t, reg = struct.unpack_from("<iIH", r, 0)
            out.append((depth, "[%s%+#x]" % (REGS.get(reg, "reg%d" % reg), off), T.name(t), cstr(r, 10)))
        elif k == 0x1106:                                    # S_REGISTER: this compiler writes CV_REG_* + 1 here
            t, reg = struct.unpack_from("<IH", r, 0)         # (`this` is always 19 and lives in ecx, CV_REG_ECX = 18)
            out.append((depth, REGS.get(reg - 1, "reg%d" % reg), T.name(t), cstr(r, 6)))
        elif k in (0x110C, 0x110D):                          # S_LDATA32, S_GDATA32
            out.append((depth, "static", T.name(struct.unpack_from("<I", r, 0)[0]), cstr(r, 10)))
    return out, frame


def build_index():
    import pefile
    from msf import MSF
    sym = json.load(open(SYMBOLS))
    if not sym["functions"]:
        sys.exit("%s lists no functions: run tools/pdb_modules.py first, then tools/pdb_symbols.py again" % SYMBOLS)
    m, pe = MSF(PDB), pefile.PE(EXE, fast_load=True)
    base, sv = pe.OPTIONAL_HEADER.ImageBase, [s.VirtualAddress for s in pe.sections]
    funcs = {}                                               # dev va -> name, size, type, module stream, record offset, object
    for mod in json.load(open(MODULES)):
        s = mod["sym_stream"]
        if s == 0xFFFF or s >= len(m.sizes):
            continue
        b = m.stream(s)[:mod["sym_bytes"]]
        for o, k, r in symbols(b, 4, len(b)):
            if k in (0x110F, 0x1110):                        # S_LPROC32, S_GPROC32
                size, (ti, off, seg) = struct.unpack_from("<I", r, 12)[0], struct.unpack_from("<IIH", r, 24)
                if 1 <= seg <= len(sv):
                    funcs.setdefault(base + sv[seg - 1] + off, (cstr(r, 35), size, ti, s, o, mod["obj"] or mod["module"]))
    data = {p["va"]: p["name"] for p in sym["publics"]}
    data.update({g["va"]: g["name"] for g in sym["globals"]})
    idx = {"funcs": funcs, "data": data, "thunks": {int(k, 16): v for k, v in sym["thunks"].items()}}
    tmp = "%s.%d" % (INDEX, os.getpid())
    with open(tmp, "wb") as f:
        pickle.dump(idx, f, 4)
    os.replace(tmp, INDEX)
    return idx


def load_index():
    missing = [p for p in (PDB, EXE, MODULES, SYMBOLS) if not os.path.exists(p)]
    if missing:
        sys.exit("missing: %s\nThis tool needs your own copy of the February 2008 dev build in work/devbuild/SporeBin/. Then run,"
                 " in this order:\n  tools/pdb_modules.py work/devbuild/SporeBin/SporeApp.pdb work/devbuild/modules.json\n"
                 "  tools/pdb_symbols.py work/devbuild/SporeBin/SporeApp.pdb work/devbuild/SporeBin/SporeApp.exe"
                 " work/devbuild/symbols.json" % ", ".join(os.path.relpath(p, ROOT) for p in missing))
    newest = max(os.path.getmtime(p) for p in (PDB, EXE, MODULES, SYMBOLS, os.path.abspath(__file__)))
    if os.path.exists(INDEX) and os.path.getmtime(INDEX) > newest:
        with open(INDEX, "rb") as f:
            return pickle.load(f)
    return build_index()


def undecodable(insns, size):
    """insns: [(mnemonic, size)] decoded from a body of `size` bytes"""
    return any(m in NOT_COMPILED for m, _ in insns) or sum(n for _, n in insns) < size - 1


def show_code(I, a, frame):
    import capstone, pefile
    from capstone.x86 import X86_OP_IMM, X86_OP_MEM, X86_REG_EBP
    size, pe = I["funcs"][a][1], pefile.PE(EXE, fast_load=True)
    base, starts = pe.OPTIONAL_HEADER.ImageBase, sorted(I["funcs"])

    def text(v):
        try:
            s = pe.get_data(v - base, 80).split(b"\0")[0]
        except pefile.PEFormatError:
            return None
        return '"%s"' % s.decode("ascii") if len(s) > 3 and all(31 < c < 127 for c in s) else None

    def label(v):
        v = I["thunks"].get(v, v)
        if v in I["funcs"]:
            return I["funcs"][v][0]
        n = I["data"].get(v)
        if n:
            return (text(v) or n) if n.startswith("??_C@") else n
        i = bisect.bisect_right(starts, v) - 1
        if i >= 0 and v < starts[i] + I["funcs"][starts[i]][1]:
            return "%s+0x%x" % (I["funcs"][starts[i]][0], v - starts[i])
        return text(v)

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    insns = list(md.disasm(pe.get_data(a - base, size), a))
    if undecodable([(i.mnemonic, i.size) for i in insns], size):
        print("  warning: some bytes do not decode as compiled code. SecuROM encrypted parts of this exe; a switch table after"
              " the\n  last ret or jmp also looks like this. The listing stops at the first invalid instruction.")
    print("  code:")
    for i in insns:
        note = []
        for op in i.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_EBP and op.mem.disp in frame:
                note.append(frame[op.mem.disp])
            v = (op.imm if op.type == X86_OP_IMM else op.mem.disp if op.type == X86_OP_MEM else 0) & 0xFFFFFFFF
            if v >= base and not a <= v < a + size and label(v):
                note.append(label(v))
        print(("    %08x  %-7s %-42s%s" % (i.address, i.mnemonic, i.op_str, "; " + ", ".join(note) if note else "")).rstrip())


def show(I, a, asm):
    from msf import MSF
    name, size, ti, stream, o, obj = I["funcs"][a]
    m = MSF(PDB)
    T = Types(m.stream(2))
    print("dev 0x%08x  %d bytes  %s\n  object: %s\n  type:   %s" % (a, size, name, re.split(r"(?i)win32\\", obj)[-1], T.name(ti)))
    out, frame = variables(m.stream(stream), o, T)
    print("  parameters and locals:" if out else "  parameters and locals: none recorded")
    for depth, place, t, n in out:
        print("    %s%-13s %s %s" % ("  " * depth, place, t, n))
    if asm:
        show_code(I, a, frame)


def lookup(key, names, candidates):
    """(entry, where it came from) for a retail address, or (None, None)"""
    if key in names:
        return names[key], "symbols/pdb_names.json"
    if key in candidates:
        return candidates[key], "symbols/pdb_candidates.json: UNCERTAIN, compare calls and strings before trusting it"
    return None, None


def address(s):
    try:
        return int(s, 16)
    except ValueError:
        raise argparse.ArgumentTypeError("%r is not a hexadecimal address" % s)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    which = ap.add_mutually_exclusive_group(required=True)
    which.add_argument("retail", nargs="?", type=address, help="retail address")
    which.add_argument("--name", help="part of a dev function name")
    which.add_argument("--va", type=address, help="dev-build address")
    ap.add_argument("--no-asm", action="store_true")
    ap.add_argument("--max", type=int, default=3)
    a = ap.parse_args()
    I = load_index()
    if a.name:
        hits = sorted((v[0], k, v[1]) for k, v in I["funcs"].items() if a.name.lower() in v[0].lower())
        for n, k, s in hits[:40]:
            print("dev 0x%08x  %5d  %s" % (k, s, n))
        print("(%d matches%s)" % (len(hits), ", first 40 shown" if len(hits) > 40 else ""))
        for _, k, _ in hits if len(hits) <= a.max else []:
            show(I, k, not a.no_asm)
        return 0 if hits else 1
    if a.va is not None:
        dev = a.va
    else:
        key = "%08x" % a.retail
        names, candidates = (json.load(open(os.path.join(ROOT, "symbols", n))) for n in ("pdb_names.json", "pdb_candidates.json"))
        hit, source = lookup(key, names, candidates)
        if not hit:
            print("no dev function is paired with retail 0x%s. Try --name; the nearest paired functions are:" % key)
            for k in sorted(sorted(names, key=lambda k: abs(int(k, 16) - a.retail))[:6]):
                print("  retail 0x%s = dev 0x%s  %s" % (k, names[k]["dev"], names[k]["name"]))
            return 1
        print("retail 0x%s = %s  (%s; %s)" % (key, hit["name"], hit["how"], source))
        dev = int(hit["dev"], 16)
    dev = I["thunks"].get(dev, dev)
    if dev not in I["funcs"]:
        print("dev 0x%08x is not the start of a function with debug data" % dev)
        return 1
    show(I, dev, not a.no_asm)
    return 0


if __name__ == "__main__":
    sys.exit(main())
