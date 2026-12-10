#!/usr/bin/env python3
"""Write tools/site/instructions.txt: how many instructions each retail function has ("<va> <count>" per line), the
measure the public site uses.  Maintainers only: needs the retail image (work/SporeApp.analysis.bin) and capstone.
Counts only; no code.

A function is decoded straight through from its start for the size its fingerprint gives.  A jump table (an address
where an instruction would start) ends the count: the compiler puts a function's tables after its code.

usage: make_instructions.py [--out tools/site/instructions.txt]
"""
import argparse, json, os, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools", "matching"))


def count(md, data, fixups, stats=None):
    n, pos, size = 0, 0, len(data)
    while pos < size and pos not in fixups:
        end = pos
        for addr, length, _m, _o in md.disasm_lite(data[pos:], pos):
            if addr in fixups:
                break
            n += 1
            end = addr + length
        if end == pos:
            end = pos + 1            # a byte that is no instruction
            if stats is not None:
                stats["bad"] += 1
        pos = end
    if stats is not None and pos < size:
        stats["tables"] += 1
        stats["table bytes"] += size - pos
        stats["largest"] = max(stats["largest"], size - pos)
    return max(1, n)


def main():
    import capstone
    import run_all as R
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default=os.path.join(ROOT, "tools", "site", "instructions.txt"))
    a = ap.parse_args()
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    orig, total, rows = R.Original(), 0, []
    stats = {"bad": 0, "tables": 0, "table bytes": 0, "largest": 0}
    for line in open(os.path.join(ROOT, "tools", "ci", "fingerprints.jsonl")):
        fp = json.loads(line)
        va = int(fp["va"], 16)
        data, _mask = orig.bytes_and_mask(va, fp["size"])
        n = count(md, bytes(data), set(fp.get("fixups") or ()), stats)
        total += n
        rows.append("%08x %d\n" % (va, n))
    open(a.out, "w").writelines(rows)
    print("%d functions, %d instructions -> %s  %s" % (len(rows), total, os.path.relpath(a.out, ROOT), stats))


if __name__ == "__main__":
    main()
