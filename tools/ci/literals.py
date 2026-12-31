#!/usr/bin/env python3
"""The strings, numbers and tables a byte-exact function uses, compared with retail's (#2009).

A fingerprint masks addresses, so a function whose source has the wrong string, float or table still has the right bytes.
tools/ci/literals.jsonl holds hashes of the data at each address retail's functions use; this compares what our object
defines there.  No text and no values are stored, and each hash includes its address, so equal ones do not show equal data.

One line per address:  {"a": va, "n": hash, "w": hash, "p": {"4": hash, "8": hash, ...}}
  n, w   the data up to its first zero byte / zero 16-bit character, that included: a narrow or wide string
  p      its first 4, 8, 16, ... bytes and the exact lengths our source uses.  Left out where retail has readable text of
         four or more characters: a short prefix would give the text away.  Ends where the data holds an address.

known_literals.txt lists the wrong ones that were on main when the check landed; it only shrinks (a line whose
function is fixed does no harm, and a maintainer drops it).

Not compared: data that holds addresses (vtables, pointer tables, RTTI), data without a value (.bss), writable globals,
__FILE__ paths, and addresses or lengths the file has no hash for.

usage: literals.py --make OUT [--lengths FILE]     (maintainers: needs the retail image)
       --lengths: {"lengths": {address: [bytes our source uses there]}, "numbers": [addresses of its floats]}
"""
import argparse, hashlib, json, os, re, struct, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools", "matching"))
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import targets as T            # noqa: E402

FILE = os.path.join(ROOT, "tools", "ci", "literals.jsonl")
KNOWN = os.path.join(ROOT, "tools", "ci", "known_literals.txt")
LONGEST = 4096                 # no string or prefix longer than this is hashed
STRING = re.compile(r"\$SG\d+|\?\?_C@_[01]")
OUR_PATH = re.compile(rb"(src[/\\]game|match[/\\])[^\0]*\.(c|cc|cpp|h|inl)\0?$", re.I)


def digest(va, data):
    return hashlib.sha256(struct.pack("<I", va) + bytes(data)).hexdigest()[:12]


def narrow(data):
    """the string at the start of `data` with its zero, or None if it does not end"""
    i = data.find(b"\0")
    return data[:i + 1] if i >= 0 else None


def wide(data):
    for i in range(0, len(data) - 1, 2):
        if data[i] == data[i + 1] == 0:
            return data[:i + 2]
    return None


def readable(data):
    """whether the data starts with four or more printable characters, narrow or wide"""
    def text(b):
        return len(b) == 4 and all(32 <= c < 127 or c in (9, 10, 13) for c in b)
    return text(data[:4]) or (text(data[0:8:2]) and not any(data[1:8:2]))


def load(path=FILE):
    if not os.path.exists(path):
        return {}
    return {int(d["a"], 16): d for d in map(json.loads, open(path))}


# ---- our side ----

def _end(coff, sym):
    """where the data of `sym` ends: at the next symbol of its section, or with the section"""
    if not hasattr(coff, "_starts"):
        coff._starts = {}
        for x in coff.syms.values():
            coff._starts.setdefault(x.secno, set()).add(x.value)
    return min((v for v in coff._starts[sym.secno] if v > sym.value), default=len(coff.sections[sym.secno - 1].data))


def uses(fp, coff, fname):
    """[(retail address, symbol, our data, its kind)] of the constants function `fname` reads that the object defines.
    kind: 'n' / 'w' a narrow / wide string, 'p' anything else"""
    mb = T.masked_bytes(fp)
    fsym = coff.by_name.get(fname)
    if mb is None or fsym is None or not fsym.defined:
        return []
    sec = coff.sections[fsym.secno - 1]
    lo, out = fsym.value, {}
    for off, si, typ in sec.relocs:
        o = off - lo
        if not 0 <= o < fp["size"] or typ != T.REL_DIR32 or not all(o + k in mb for k in range(4)):
            continue
        s = coff.syms[si]
        if s.secno <= 0 or s.secno == fsym.secno:
            continue
        home = coff.sections[s.secno - 1]
        text = STRING.match(s.name)
        if not (home.name.startswith(".rdata") or (text and home.name.startswith(".data"))):
            continue
        field = int.from_bytes(bytes(mb[o + k] for k in range(4)), "little")
        addend = struct.unpack_from("<I", sec.data, off)[0]
        end = _end(coff, s)
        data = bytes(home.data[s.value:end])
        if not data or any(s.value <= r[0] < end for r in home.relocs):
            continue
        kind = "p"
        if text:
            kind = "w" if s.name.startswith("??_C@_1") or (s.name[0] == "$" and len(data) >= 4 and data[1] == 0
                                                           and data[0] != 0) else "n"
            data = (wide if kind == "w" else narrow)(data) or data
            if OUR_PATH.search(data if kind == "n" else data[::2]):
                continue                    # __FILE__: a path on the machine that built it
        out[((field - addend) & 0xFFFFFFFF, s.name)] = (data, kind)
    return [(va, name, d, k) for (va, name), (d, k) in sorted(out.items())]


def compare(entry, va, data, kind):
    """'same', 'differs', 'part' (as far as the file goes) or None: nothing to compare with"""
    if entry is None:
        return None
    if kind != "p":
        if kind == "w" and len(data) == 4 and entry.get("n") == digest(va, data[:2]):
            return "same"                   # one character: a padded narrow string looks the same as a wide one
        return "same" if entry.get(kind) == digest(va, data) else "differs"
    p = {int(n): h for n, h in entry.get("p", {}).items()}
    if not p:
        # retail has text here: a named `const char[]` is compared as the string it is
        s = narrow(data) if readable(data) and data[1:2] != b"\0" else wide(data) if readable(data) else None
        if s is None or any(data[len(s):]):
            return None
        return "same" if digest(va, s) in (entry.get("n"), entry.get("w")) else "differs"

    def agrees(d):
        return all(p[n] == digest(va, d[:n]) for n in p if n <= len(d))
    if not any(n <= len(data) for n in p):
        return None
    if agrees(data):
        return "same" if len(data) in p else "part"
    # up to 15 zeros after a constant can be the compiler's padding before the next one; retail has its own next one
    tail = len(data) - len(data.rstrip(b"\0"))
    trimmed = data[:max(4, (len(data) - min(tail, 15) + 3) & ~3)]
    return "part" if len(trimmed) < len(data) and any(trimmed) and any(n <= len(trimmed) for n in p) and agrees(trimmed) \
        else "differs"


def show(data, kind):
    """our data, for a message"""
    if kind == "w" or (kind == "p" and readable(data) and data[1:2] == b"\0"):
        return 'L"%s"' % (wide(data) or data).decode("utf-16-le", "replace").rstrip("\0")[:80]
    if kind == "n" or readable(data) and len(data) > 4:
        return '"%s"' % (narrow(data) or data).decode("latin-1").rstrip("\0")[:80]
    if len(data) == 4:
        return "%.9g (float) / %#x" % (struct.unpack("<f", data)[0], int.from_bytes(data, "little"))
    if len(data) == 8:
        return "%.17g (double) / %#x" % (struct.unpack("<d", data)[0], int.from_bytes(data, "little"))
    return "%d bytes: %s%s" % (len(data), data[:16].hex(" "), "..." if len(data) > 16 else "")


def retail(va, ours, image):
    """what the analysis image has at `va`, shown the way `ours` (from wrong()) is"""
    import pefile
    pe = pefile.PE(image, fast_load=True)
    data = pe.get_data(va - pe.OPTIONAL_HEADER.ImageBase, LONGEST)
    if ours.startswith('L"'):
        return "%s  at 0x%08x" % (show(wide(data) or data[:64], "w"), va)
    if ours.startswith('"'):
        return "%s  at 0x%08x" % (show(narrow(data) or data[:64], "n"), va)
    n = 4 if "(float)" in ours else 8 if "(double)" in ours else int(ours.split()[0])
    return "%s  at 0x%08x" % (show(data[:n], "p"), va)


def known(path=KNOWN):
    """{(function, address)} of the wrong constants that were on main when this check landed (known_literals.txt)"""
    if not os.path.exists(path):
        return set()
    return {tuple(int(x, 16) for x in l.split()[:2]) for l in open(path) if l.strip() and not l.startswith("#")}


def wrong(fp, coff, fname, entries):
    """[(retail address, 'our value')] of the constants of `fname` that are not what retail has there"""
    return [(va, show(d, k)) for va, _name, d, k in uses(fp, coff, fname) if compare(entries.get(va), va, d, k) == "differs"]


# ---- maintainer side ----

def make(path, lengths, numbers=()):
    import bisect
    import run_all as R
    orig = R.Original()
    secs = []
    for s in orig.pe.sections:
        if not s.Characteristics & 0x20000000:       # not code
            secs.append((orig.base + s.VirtualAddress, orig.pe.get_data(s.VirtualAddress, max(s.SizeOfRawData, s.Misc_VirtualSize))))
    want = {va: set(ns) for va, ns in lengths.items()}
    for line in open(os.path.join(ROOT, "tools", "ci", "fingerprints.jsonl")):
        fp = json.loads(line)
        mb = T.masked_bytes(fp)
        for o in fp.get("fixups", ()) if mb else ():
            want.setdefault(int.from_bytes(bytes(mb[o + k] for k in range(4)), "little"), set())
    n = 0
    with open(path, "w") as f:
        for va in sorted(want):
            hit = next(((b, d) for b, d in secs if b <= va < b + len(d)), None)
            if not hit:
                continue
            data = hit[1][va - hit[0]:va - hit[0] + LONGEST]
            i = bisect.bisect_left(orig.relocs, va - orig.base)
            stop = orig.relocs[i] - (va - orig.base) if i < len(orig.relocs) else LONGEST
            e = {"a": "%08x" % va}
            for k, s in (("n", narrow(data)), ("w", wide(data))):
                if s and len(s) <= stop:
                    e[k] = digest(va, s)
            sizes = {1 << b for b in range(2, 13)} | want[va] if not readable(data) else \
                want[va] & {4, 8} if va in numbers else set()       # a number whose bytes read as text by chance
            if sizes:
                p = {str(z): digest(va, data[:z]) for z in sorted(sizes) if 0 < z <= min(stop, len(data))}
                if p:
                    e["p"] = p
            if len(e) > 1:
                f.write(json.dumps(e, separators=(",", ":")) + "\n")
                n += 1
    print("%d addresses -> %s" % (n, path))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--make", metavar="OUT", required=True)
    ap.add_argument("--lengths", help="JSON, see above")
    a = ap.parse_args()
    d = json.load(open(a.lengths)) if a.lengths else {}
    make(a.make, {int(k, 16): v for k, v in d.get("lengths", {}).items()}, {int(k, 16) for k in d.get("numbers", ())})


if __name__ == "__main__":
    main()
