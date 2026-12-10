#!/usr/bin/env python3
"""align.py: place names by the order of references. Where our function and retail's refer to the same known things in
the same order, an unplaced name of ours between two of them is what retail refers to between the same two. Votes are
collected over every function of a file; work/link/aligned.json gets the names whose votes agree (link.py reads it).

usage: align.py      (after emit.py)
"""
import collections, difflib, glob, json, os, pickle, struct, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
W = os.path.join(ROOT, "work", "link")
sys.path.insert(0, os.path.join(ROOT, "tools", "difftest"))
import capstone                     # noqa: E402
import resolve as R                 # noqa: E402


def main():
    img = R.Image()
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    fps = {int(d["va"], 16): d for d in map(json.loads, open(os.path.join(ROOT, "tools/ci/fingerprints.jsonl")))}
    ems = {}
    for f in sorted(glob.glob(os.path.join(W, "emit", "*.pickle"))):
        for e in pickle.load(open(f, "rb")):
            ems.setdefault(e["va"], e)
    text = img.section(".text")
    tlo, thi = text[0], text[0] + text[1]
    votes = collections.defaultdict(collections.Counter)

    def known(t):
        return t[0] == "V" and 0x401000 <= t[1] < 0x1800000

    for va, e in ems.items():
        if e["kind"] == "exact" or va not in fps:
            continue
        i0, ent = e["entry"]
        ours = []
        for off, typ, t in sorted(e["secs"][i0][4], key=lambda x: x[0]):
            if t[0] in "VN" or (t[0] == "S" and len(t) > 3):
                if known(t):
                    ours.append(("k", t[1]))
                else:
                    name = t[1] if t[0] == "N" else t[2] if t[0] == "V" else t[3]
                    if name.startswith(("__imp_", "__real", "??_C", "__tls", "___security", "__ftol", "__CI")):
                        continue
                    ours.append(("c" if typ == 0x14 else "d", name))
        if not any(x[0] != "k" for x in ours):
            continue
        size = fps[va]["size"]
        rel = set(img.reloc_positions(va, size)) if hasattr(img, "reloc_positions") else set()
        orig = []
        for ins in md.disasm(img.read(va, size), va):
            b = ins.bytes
            if b[0] in (0xE8, 0xE9) and ins.size == 5:
                d = ins.address + 5 + struct.unpack_from("<i", b, 1)[0]
                if not va <= d < va + size:
                    orig.append(("c", d))
            else:
                for k in range(1, ins.size - 3):
                    if ins.address + k in rel or (ins.address + k - va) in rel:
                        d = struct.unpack_from("<I", b, k)[0]
                        if not va <= d < va + size and d >= 0x401000:
                            orig.append(("d", d))
        a = [x[1] if x[0] == "k" else "?" + x[1] for x in ours]
        b = [x[1] for x in orig]
        mine = set(x[1] for x in ours if x[0] == "k")
        for op, i1, i2, j1, j2 in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
            if op != "replace":
                continue
            for kind in "cd":
                u = [x[1] for x in ours[i1:i2] if x[0] == kind]
                o = [x[1] for x in orig[j1:j2] if x[0] == kind and (x[1] not in mine)]
                if not u or not o:
                    continue
                if kind == "c":
                    o = [x for x in o if x in fps]
                w = 1.0 if len(u) == len(o) == 1 else 0.6 if len(u) == len(o) else 0.15
                for x, y in zip(u, o):
                    votes[os.path.basename(e["src"]) + " " + x][y] += w
    out, weak = {}, 0
    for k, c in votes.items():
        y, w = c.most_common(1)[0]
        if w >= 0.55 and w >= 0.65 * sum(c.values()):
            out[k] = "%08x" % y
        else:
            weak += 1
    json.dump(out, open(os.path.join(W, "aligned.json"), "w"), indent=0)
    print("names placed by call order: %d, undecided %d" % (len(out), weak))


if __name__ == "__main__":
    main()
