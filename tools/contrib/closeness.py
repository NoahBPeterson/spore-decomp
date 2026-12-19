"""closeness.py: how close a function that still differs is to retail, as a percentage. Needs the analysis image, so it
runs only on your machine (check.py, unmatched_check.py); CI has no retail instructions and never computes it.

Both builds are disassembled and each instruction is reduced to a key: the mnemonic and its operands with register
names, numbers (displacements, immediates, addresses) and branch targets blanked, and every conditional jump one key.
The score is the share of instructions the two have in common, counted as a bag (instruction order ignored), of the
longer of the two. Order is left out because a layout difference (block placement, scheduling) moves every line of an
in-order diff while the code is nearly right; extra instructions on our side count against the score, so a body twice
as long as retail's cannot reach 100%. A byte-exact function scores 100%, a stub near 0%.

The idea is c2scope's MSVC-2012-Decomp "closer counts" (its PR #113)."""
import re
from collections import Counter

_REG = re.compile(r"\b(?:e?[abcd]x|[abcd][lh]|e?[sd]i|e?[sb]p|[sd]il|[sb]pl|[c-gs]s|st(?:\(\d\))?|x?mm\d+)\b")
_NUM = re.compile(r"-?\b(?:0x[0-9a-f]+|\d+)\b")
_JCC = re.compile(r"^j(?!mp\b)[a-z]+$")


def keys(code):
    """normalised instruction keys of a function's bytes"""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    out = []
    for i in md.disasm(bytes(code), 0):
        m = "jcc" if _JCC.match(i.mnemonic) else i.mnemonic
        out.append("%s %s" % (m, _NUM.sub("N", _REG.sub("R", i.op_str))))
    return out


def score(ours, retail):
    """percentage (0-100, float) of instructions ours and retail share, of the longer of the two (bytes are compared
    with addresses in place, so only a byte-identical function scores 100)"""
    a, b = Counter(keys(ours)), Counter(keys(retail))
    n = max(sum(a.values()), sum(b.values()))
    if bytes(ours) == bytes(retail):
        return 100.0
    # 100% is kept for byte-exact: the same instructions in another order still differ
    return min(99.0, 100.0 * sum((a & b).values()) / n) if n else 0.0


_ORIG = {}


def retail_bytes(va, size, image=None):
    """retail's bytes of the function, from the analysis image (None without it)"""
    import os, sys
    root = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
    image = image or os.path.join(root, "work", "SporeApp.analysis.bin")
    if not os.path.exists(image):
        return None
    sys.path.insert(0, os.path.join(root, "tools", "matching"))
    if image not in _ORIG:
        import run_all
        run_all.IMAGE = image
        _ORIG[image] = run_all.Original()
    data, _mask = _ORIG[image].bytes_and_mask(va, size)
    return bytes(data[:size])
