#!/usr/bin/env python3
"""suspects.py: functions that are not byte-exact and whose code visibly does something else than retail's.

Compares, per function, our linked code with retail's: the bytes `ret` pops, the functions called, the vtable slots
called, and how each global is used (its address, or the value stored there). Writes work/link/suspects.json:
{address: {"src", "name", "why": [...]}}.

usage: suspects.py      (after emit.py and align.py)
"""
import collections, glob, json, os, pickle, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
W = os.path.join(ROOT, "work", "link")
sys.path.insert(0, os.path.join(ROOT, "tools", "difftest"))
import capstone                     # noqa: E402
from capstone import x86            # noqa: E402
import resolve as R                 # noqa: E402

MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
MD.detail = True


def facts(code, base, targets):
    """targets: {offset of a 4-byte field: address or None (placed nowhere)} -> what the code does"""
    rets, calls, slots, imm, mem, unknown, last = set(), collections.Counter(), collections.Counter(), set(), set(), 0, None
    for i in MD.disasm(code, base):
        o = i.address - base
        t = [targets[k] for k in range(o + 1, o + i.size - 3) if k in targets]
        if any(x is None for x in t):
            unknown += 1
        if i.mnemonic == "ret":
            rets.add(int(i.op_str, 16) if i.op_str else 0)
        elif i.mnemonic in ("call", "jmp") and i.operands and i.operands[0].type == x86.X86_OP_IMM:
            if t:
                if t[0] is not None:
                    calls[t[0]] += 1
            elif not base <= i.operands[0].imm < base + len(code):
                calls[i.operands[0].imm & 0xffffffff] += 1
        elif i.mnemonic == "call" and not t:
            op = i.operands[0]
            if op.type == x86.X86_OP_MEM:
                slots[op.mem.disp] += 1
            elif last:
                slots[last.get(op.reg, "?")] += 1
        elif t:
            for op in i.operands:
                if op.type == x86.X86_OP_MEM and (op.mem.disp & 0xffffffff) in t or \
                        op.type == x86.X86_OP_MEM and len(t) == 1 and i.disp_offset and (o + i.disp_offset) in targets:
                    (imm if i.mnemonic == "lea" else mem).update(x for x in t[:1] if x)
                    break
            else:
                imm.update(x for x in t if x)
            for k in range(o + 1, o + i.size - 3):      # `mov [X], offset Y` has both
                if k in targets and targets[k] and i.imm_offset and k == o + i.imm_offset:
                    imm.add(targets[k])
        if last is None:
            last = {}
        if i.mnemonic == "mov" and len(i.operands) == 2 and i.operands[0].type == x86.X86_OP_REG:
            last[i.operands[0].reg] = i.operands[1].mem.disp if i.operands[1].type == x86.X86_OP_MEM and i.operands[1].mem.base else "?"
    return {"ret": rets, "calls": calls, "slots": slots, "imm": imm, "mem": mem, "unknown": unknown}


def main():
    img = R.Image()
    fps = {int(d["va"], 16): d for d in map(json.loads, open(os.path.join(ROOT, "tools/ci/fingerprints.jsonl")))}
    align = {}
    try:
        align = json.load(open(os.path.join(W, "aligned.json")))
    except OSError:
        pass
    ems = {}
    for f in sorted(glob.glob(os.path.join(W, "emit", "*.pickle"))):
        for e in pickle.load(open(f, "rb")):
            if e["kind"] == "other":
                ems.setdefault(e["va"], e)
    out, stats = {}, collections.Counter()
    thunk = {}

    def final(t):
        """through retail's jmp thunks"""
        if t not in thunk:
            c = img.read(t, 5) if t in fps and fps[t]["size"] <= 8 else b""
            thunk[t] = (t + 5 + int.from_bytes(c[1:5], "little")) & 0xffffffff if c[:1] == b"\xe9" else t
        return thunk[t]

    for va, e in sorted(ems.items()):
        size = fps[va]["size"]
        rt = {p - va: int.from_bytes(img.read(p, 4), "little") for p in img.reloc_positions(va, size)}
        r = facts(img.read(va, size), va, rt)
        name, flags, al, data, rel = e["secs"][e["entry"][0]]
        st = e["entry"][1]
        tg = {}
        for off, typ, t in rel:
            add = int.from_bytes(data[off:off + 4], "little") if typ == 6 else 0
            tg[off - st] = (t[1] + add) & 0xffffffff if t[0] == "V" else None if t[0] in "NS" else 0
        o = facts(data[st:], 0x10000000, tg)
        why = []
        if r["ret"] and o["ret"] and r["ret"] != o["ret"]:
            why.append("ret: retail pops %s, ours %s" % (sorted(r["ret"]), sorted(o["ret"])))
            stats["ret"] += 1
        swap = [x for x in o["mem"] - r["mem"] if x in r["imm"] and x not in o["imm"]]
        swap2 = [x for x in o["imm"] - r["imm"] if x in r["mem"] and x not in o["mem"]]
        if swap:
            why.append("reads the value at %s where retail uses the address" % " ".join("%08x" % x for x in swap))
            stats["value for address"] += 1
        if swap2:
            why.append("uses the address %s where retail reads the value there" % " ".join("%08x" % x for x in swap2))
            stats["address for value"] += 1
        rc = {final(x) for x in r["calls"]} - {va}
        oc = {final(x) for x in o["calls"]} - {va}
        miss, extra = rc - oc, oc - rc
        if miss:
            why.append("never calls %s" % " ".join("%08x" % x for x in sorted(miss)))
            stats["missing call"] += 1
        if extra:
            why.append("calls %s, retail does not" % " ".join("%08x" % x for x in sorted(extra)))
            stats["extra call"] += 1
        sm = {k for k in r["slots"] if k != "?"} - set(o["slots"])
        sx = {k for k in o["slots"] if k != "?"} - set(r["slots"])
        if sm or sx:
            why.append("virtual calls: retail's slots %s, ours %s" % (sorted(map(hex, sm)), sorted(map(hex, sx))))
            stats["slots"] += 1
        g = (r["imm"] | r["mem"]) - o["imm"] - o["mem"]
        g2 = (o["imm"] | o["mem"]) - r["imm"] - r["mem"]
        g = {x for x in g if x not in fps or True}
        if g:
            stats["missing global"] += 1
            why.append("never uses %s" % " ".join("%08x" % x for x in sorted(g)[:8]))
        if g2:
            stats["extra global"] += 1
            why.append("uses %s, retail does not" % " ".join("%08x" % x for x in sorted(g2)[:8]))
        if why:
            out["%08x" % va] = {"src": e["src"], "name": e["name"], "why": why, "unknown": o["unknown"], "size": size}
    json.dump(out, open(os.path.join(W, "suspects.json"), "w"), indent=0)
    print("%d functions, %d suspects" % (len(ems), len(out)), dict(stats))
    print(collections.Counter(len(x["why"]) for x in out.values()))


if __name__ == "__main__":
    main()
