#!/usr/bin/env python3
"""conventions.py: calls our source makes with the wrong calling convention.

For every function that is not byte-exact, each call's declared convention and arguments (from the mangled name) is
compared with how retail's callee behaves: the bytes its `ret N` pops, and whether it reads ecx (a `this`). Writes
work/link/conventions.json: [caller address, source, callee address, declared name, what is wrong].

usage: conventions.py      (after emit.py)
"""
import collections, glob, json, os, pickle, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
W = os.path.join(ROOT, "work", "link")
sys.path.insert(0, os.path.join(ROOT, "tools", "difftest"))
import capstone                     # noqa: E402
from capstone import x86            # noqa: E402
import resolve as R                 # noqa: E402
import sig as SIG                   # noqa: E402

ECX = {x86.X86_REG_ECX, x86.X86_REG_CX, x86.X86_REG_CL, x86.X86_REG_CH}
EDX = {x86.X86_REG_EDX, x86.X86_REG_DX, x86.X86_REG_DL, x86.X86_REG_DH}


class Callee:
    """what retail's function at va pops, and whether it reads ecx / edx before writing them"""

    def __init__(self, img, fps):
        self.img, self.fps, self.memo = img, fps, {}
        self.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        self.md.detail = True

    def get(self, va, depth=0):
        if va in self.memo:
            return self.memo[va]
        self.memo[va] = (None, None, None)
        size = self.fps[va]["size"] if va in self.fps else 0
        pops, ecx, edx, wrote = set(), False, False, set()
        linear = True
        ins = list(self.md.disasm(self.img.read(va, size), va))
        if len(ins) == 1 and ins[0].mnemonic == "jmp" and ins[0].op_str.startswith("0x") and depth < 4:
            r = self.get(int(ins[0].op_str, 16), depth + 1)
            self.memo[va] = r
            return r
        for i in ins:
            if i.mnemonic == "ret":
                pops.add(int(i.op_str, 16) if i.op_str else 0)
            if i.mnemonic == "jmp" and i.op_str.startswith("0x"):
                t = int(i.op_str, 16)
                if not va <= t < va + size and t in self.fps and depth < 4:
                    p = self.get(t, depth + 1)[0]
                    if p is not None:
                        pops.add(p)
            if linear:
                try:
                    rd, wr = i.regs_access()
                except capstone.CsError:
                    continue
                if i.mnemonic == "push" and rd and ECX & set(rd):
                    wrote |= ECX                    # `push ecx` makes room for a local: no evidence
                if set(rd) & ECX and not wrote & ECX and not (i.mnemonic in ("xor", "sub") and len(set(rd)) == 1):
                    ecx = True
                if set(rd) & EDX and not wrote & EDX and i.mnemonic not in ("xor", "push", "sub"):
                    edx = True
                wrote |= set(wr)
                if i.mnemonic == "call":
                    wrote |= ECX | EDX
                if i.mnemonic.startswith("j") or i.mnemonic == "ret":
                    linear = i.mnemonic != "jmp" and i.mnemonic != "ret"
        self.memo[va] = (pops.pop() if len(pops) == 1 else None, ecx, edx)
        return self.memo[va]


def main():
    img = R.Image()
    fps = {int(d["va"], 16): d for d in map(json.loads, open(os.path.join(ROOT, "tools/ci/fingerprints.jsonl")))}
    cal = Callee(img, fps)
    out, seen = [], set()
    for f in sorted(glob.glob(os.path.join(W, "emit", "*.pickle"))):
        for e in pickle.load(open(f, "rb")):
            if e["kind"] != "other" or e["va"] in seen:
                continue
            seen.add(e["va"])
            data = e["secs"][e["entry"][0]][3]
            for off, typ, t in e["secs"][e["entry"][0]][4]:
                if typ != 0x14 or t[0] != "V" or t[1] not in fps or data[off - 1] != 0xE8:
                    continue
                name = t[2]
                pops, ecx, edx = cal.get(t[1])
                if pops is None:
                    continue
                why = None
                m = re.match(r"@.*@(\d+)$|_.*@(\d+)$", name)
                if m:
                    n = int(m.group(1) or m.group(2))
                    n = max(0, n - 8) if name.startswith("@") else n
                    conv = "fastcall" if name.startswith("@") else "stdcall"
                elif not name.startswith("?"):
                    n, conv = 0, "cdecl"
                else:
                    try:
                        s = SIG.parse(name)
                    except Exception:
                        continue
                    conv = getattr(s, "conv", None) or getattr(s, "cc", None)
                    if any(k == "struct" or z is None for k, z in s.params):
                        continue
                    n = 4 * sum(z for _k, z in s.params)
                    if getattr(s, "sret", False):
                        n += 4
                    if conv == "cdecl":
                        n = 0
                    elif conv == "fastcall":
                        n = None
                    elif conv is None:
                        continue
                if n is not None and n != pops:
                    why = "declared %s popping %d bytes; retail's pops %d%s" % (conv, n, pops, " and reads ecx (this)" if ecx else "")
                elif conv in ("cdecl", "stdcall") and ecx:
                    why = "declared %s; retail's reads ecx (this)" % conv
                if why:
                    out.append(["%08x" % e["va"], e["src"], "%08x" % t[1], name, why])
    json.dump(out, open(os.path.join(W, "conventions.json"), "w"), indent=0)
    print("%d calls, %d callers, %d files" % (len(out), len({x[0] for x in out}), len({x[1] for x in out})))
    print(collections.Counter(re.sub(r"\d+", "#", x[4]) for x in out).most_common(8))
    for x in out[:: max(1, len(out) // 20)]:
        print(x)


if __name__ == "__main__":
    main()
