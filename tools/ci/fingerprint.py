#!/usr/bin/env python3
"""Function fingerprints: a byte-exact check against the retail SporeApp.exe without the retail binary.

A fingerprint is made once by a maintainer, from the retail image (make_fingerprints.py):
  size    the retail function's length (to the next function, trailing int3 padding dropped)
  mask    byte offsets the compiler emits as relocations: the retail .reloc fixups, every 4-byte immediate or
          displacement holding an address in the image or read through fs: (thread-local storage), and the 4-byte
          displacement of every call/jmp/jcc rel32 that leaves the function or targets its own start
  sha256  of the retail bytes with the masked offsets zeroed
  masked  the retail bytes at the masked offsets, in offset order, as hex: the addresses the function uses (call
          targets, globals, vtables), which targets.py compares with the addresses the source's names claim (#458)
  fixups  the offsets where retail's .reloc table fixes up an absolute address: the object must have a relocation
          there too, so a constant written in place of a name (`(void**)0x13ef1c0` for a vtable) fails
Fingerprints hold no names and no instructions: apart from those addresses, no code bytes.

The check (gate.py, CI) compiles the function, cuts it out of the object file together with the EH funclets and local
labels the compiler places after it, and requires: the same size, every relocation on a masked offset, the same hash.
A thread-local variable's offset (a SECREL relocation) is a constant in the linked image, so it is filled in from the
variable (its offset in the object's .tls section, or the N of an undefined tls_<N>) and compared as bytes.
Agreement with run_all.py on 79,169 manifest rows (2026-11-09, work/claude/fpcheck_all.py): never passes a row that
run_all.py fails; fails ~0.4% that run_all.py passes, about half of them because run_all.py accepts a constant
modelled as an address (0x0042fc40: push 0x2458018 written as &g_Table2458018).
"""
import hashlib, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools", "matching"))
from cmpobj import parse_coff, REL_SIZES     # noqa: E402

# symbols that belong to the function before them: EH funclets and local labels ($LN12@f, jump tables)
FUNCLET = ("__ehhandler$", "__unwindfunclet$", "__catch$", "__tryend$", "$")

# an exception cleanup fragment's symbol (one per object to destroy, then the handler stub), and the function it is of
EH_OF = re.compile(r"__(?:unwindfunclet|ehhandler)\$(.+?)(?:\$\d+)?$")
EH_STUB = 10        # mov eax, offset __ehfuncinfo$f ; jmp ___CxxFrameHandler3


def mhash(data, mask):
    b = bytearray(data)
    for i in mask:
        if i < len(b):
            b[i] = 0
    return hashlib.sha256(bytes(b)).hexdigest()


def pack_mask(mask):
    """sorted offsets -> [[start, length], ...]"""
    out = []
    for i in sorted(mask):
        if out and out[-1][0] + out[-1][1] == i:
            out[-1][1] += 1
        else:
            out.append([i, 1])
    return out


def unpack_mask(runs):
    return {s + k for s, n in runs for k in range(n)}


# ---- maintainer side (needs the retail image) ----

def _disasm():
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    return md


def image_range(orig):
    """[lo, hi) of the loaded image: the end of the last section (the analysis image's SizeOfImage is smaller)."""
    ends = [s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData) for s in orig.pe.sections]
    return orig.base, orig.base + max(ends)


def code_size(data):
    """length of a function's bytes without the int3 padding after it. One that ends in a short jump back by 0x34 is
    `eb cc`: that cc is the jump's, not padding (eight functions, e.g. 0x00bdc800)"""
    n = len(data.rstrip(b"\xcc"))
    return n + 1 if data[n - 1:n + 1] == b"\xeb\xcc" else n


def retail_sizes(orig, starts):
    """retail size of each function in starts (sorted VAs): up to the next start, cut at a ret directly followed by
    push ebp; mov ebp, esp (a function no list knows, 137 byte-exact rows), trailing int3 padding dropped"""
    md, s = _disasm(), {}
    for va, nxt in zip(starts, starts[1:]):
        if nxt - va <= 0x100000:
            d = bytes(orig.bytes_and_mask(va, nxt - va)[0])
            for ins in md.disasm(d, va):
                e = ins.address - va + ins.size
                if ins.mnemonic == "ret" and d[e:e + 3] == b"\x55\x8b\xec":
                    d = d[:e]
                    break
            s[va] = code_size(d)
    return s


def make(orig, va, size, md=None, rng=None):
    md = md or _disasm()
    lo, hi = rng or image_range(orig)
    data, mask = orig.bytes_and_mask(va, size)
    mask = set(mask)
    for ins in md.disasm(bytes(data), va):
        b = ins.bytes
        fs = 0x64 in ins.prefix
        for o, n in ((ins.disp_offset, ins.disp_size), (ins.imm_offset, ins.imm_size)):
            if o and n == 4:
                v = int.from_bytes(b[o:o + 4], "little")
                # an address in the image is a relocation even where retail .reloc does not list it (260 rows); fs:[n]
                # is __tls_array, an absolute symbol (6 rows)
                if lo <= v < hi or (fs and o == ins.disp_offset):
                    a = ins.address - va + o
                    mask |= {a, a + 1, a + 2, a + 3}
        if (b[0] in (0xE8, 0xE9) and ins.size == 5) or (b[0] == 0x0F and 0x80 <= b[1] <= 0x8F and ins.size == 6):
            # a call or jump that leaves the function, or goes to its own start (self-recursion: 495 rows)
            if not va < int(ins.op_str, 16) < va + size:
                o = ins.address - va + ins.size - 4
                mask |= {o, o + 1, o + 2, o + 3}
    return {"va": "%08x" % va, "size": size, "mask": pack_mask(mask), "sha256": mhash(data, mask),
            "masked": masked_hex(data, mask), "fixups": fixups(orig, va, size)}


def fixups(orig, va, size):
    """offsets of the 4-byte absolute addresses retail's .reloc table fixes up inside the function"""
    import bisect
    rva = va - orig.base
    i = bisect.bisect_left(orig.relocs, rva)
    out = []
    while i < len(orig.relocs) and orig.relocs[i] + 4 <= rva + size:
        out.append(orig.relocs[i] - rva)
        i += 1
    return out


def masked_hex(data, mask):
    """the bytes at the masked offsets, in offset order, as hex (targets.py reads them back with the mask)"""
    return bytes(data[i] for i in sorted(mask) if i < len(data)).hex()


# ---- check side (CI: object file only) ----

def extract(obj_secs, syms, name):
    """(bytes, relocated offsets) of function `name` and its trailing funclets/labels"""
    si, off = syms[name]
    sec = obj_secs[si]
    after = sorted(o for nm, (s_, o) in syms.items() if s_ == si and o > off and not nm.startswith(FUNCLET))
    end = after[0] if after else len(sec["data"])
    m = EH_OF.match(name)
    if m:
        # a cleanup fragment ends with its own function's handler stub: without /Gy the fragments of every function of
        # the file share one section, and the next function's follow it
        h = syms.get("__ehhandler$" + m.group(1))
        if h and h[0] == si and h[1] >= off:
            end = min(end, h[1] + EH_STUB)
    data = bytearray(sec["data"][off:end])
    del data[code_size(data):]
    n = len(data)
    rel = set()
    for v, s, t in sec["relocs"]:
        if not off <= v < off + n:
            continue
        tls = tls_offset(obj_secs, sec.get("symtab", {}).get(s)) if t == 0x0B else None
        if tls is not None:
            # a thread-local variable's offset (SECREL): the linker writes a constant there, which retail's .reloc
            # does not list, so it is checked as bytes, not masked: write the offset the linker would
            o = v - off
            data[o:o + 4] = (int.from_bytes(data[o:o + 4], "little") + tls).to_bytes(4, "little")
            continue
        rel |= {v + k - off for k in range(REL_SIZES.get(t, 4)) if v + k < off + n}
    return bytes(data), rel


def tls_offset(obj_secs, sym):
    """The offset in the image's .tls section of the thread-local variable a SECREL relocation names, or None.
    A variable defined in this object's .tls$ section sits at its offset there (the translation unit's TLS data comes
    first; a source models the variables before it with padding). An undeclared one is named by its offset,
    tls_<hex> (`extern __declspec(thread) int tls_4;`), as the lifter writes it."""
    if not sym:
        return None
    nm, secno, value = sym
    if secno > 0 and obj_secs[secno - 1]["name"].startswith(".tls"):
        return value
    m = re.fullmatch(r"\?tls_([0-9a-f]+)@@.*|_tls_([0-9a-f]+)", nm)
    if secno == 0 and m:
        return int(m.group(1) or m.group(2), 16)
    return None


def check(fp, data, rel):
    """'PASS' or why not"""
    if len(data) != fp["size"]:
        return "size %d, retail %d" % (len(data), fp["size"])
    mask = unpack_mask(fp["mask"])
    stray = sorted(rel - mask)
    if stray:
        return "relocation at offset %s where the retail bytes are fixed" % ",".join(map(str, stray[:4]))
    bare = [o for o in fp.get("fixups", ()) if o not in rel]
    if bare:
        return ("a number at offset %s where retail has an address (a relocation): name the function or global "
                "instead of writing its address" % ",".join(map(str, bare[:4])))
    return "PASS" if mhash(data, mask) == fp["sha256"] else "bytes differ"
