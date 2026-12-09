#!/usr/bin/env python3
"""symval: does our stock build of a function compute what retail's code computes? (c2force audit A2)

A c2force row says "with these forced back-end choices, our source compiles to retail's bytes". Checking that claim
by rebuilding trusts the patched compiler. This checker does not use the patch: it compares the code stock cl builds
from our source (B) with retail's code (A) by simulating both on symbolic values, and accepts only when every
observable effect is the same term on both sides. It never runs either program and never refutes: a rejection means
"not shown equivalent", with the first reason found.

What it allows, beyond upstream's rename_core (same instructions under a register renaming):
  * values, not register names: a value may sit in another register, in a stack slot, or move between them
    (copies, spills, push/pop pairs);
  * stack offsets keyed by the entry esp, so an extra saved register that shifts every esp-relative displacement
    changes nothing; saved registers are only compared at `ret`;
  * address arithmetic folded (lea ~ add ~ inc, a displacement folded into an earlier `add esi, 32`, a zero
    constant against a register holding zero);
  * reordered memory accesses when both are loads, or the two addresses are provably disjoint (same base, ranges
    apart; two different global addresses; frame against anything else); everything else keeps its order;
  * control flow matched by paths, not by block layout: inverted branches, tail merging or duplication, loop pads.

Model (the assumptions an ACCEPT rests on):
  * Instructions are uninterpreted functions of their inputs, except the integer, address and copy semantics above.
    Two results are equal only when built from equal inputs by the same operation. x87 code is one state value
    threaded through every x87 instruction, so x87 instructions keep their order.
  * Relocated fields are matched through one consistent naming: our symbol N is retail's address X when the forced
    object (retail's own bytes) names X with N; the forced object is read for this naming only, never for code. That
    a name points where retail points is the name check's job (tools/ci/targets.py), not this one's.
  * Memory outside the frame is one store; a callee may read and write all of it. The frame (addresses from the
    entry esp) is private unless its address is passed to a callee or stored: then the frame from the lowest such
    address up to the return address is the callee's to read and write at every later call, and at every later
    store outside the frame, except a store through an address built only from arguments and entry registers (not
    esp or ebp) while no argument's own address has escaped: the caller made that address before this frame
    existed, so it cannot point at a local.
  * Calls: a callee reads its stack arguments (from retail's callee: its `ret N`, else the stack it reads through esp
    or an ebp frame, else what the caller pushed since the previous call or removes right after it), the registers
    retail's callee reads before writing (entry registers), every global and the escaped frame; it writes eax, ecx
    and edx (retail's kill set when it keeps some), the flags, xmm, x87 and every global. Registers an indirect call
    passes: ecx for a call through the vtable of the object in ecx (a C++ method); none when the caller removes
    exactly what it pushed right after the call (cdecl); else ecx and edx. The bytes a call pops when no fact says
    are solved from the stack depth at joins and returns (one unknown per callee); every pop that leaves open is
    taken to be the pushes since the previous call, all at once and with a note, and every depth equation must then
    hold (a guess never feeds the solver). When they do not, all open pops are instead the pushes no earlier call
    used up (`f(x)->g(y)` pushes y before calling f), with a note, and every equation must hold then too. When
    they still do not, a third rule: a call followed within a few straight-line instructions by `add esp, n`, n
    its pushes, pops nothing, and any other pops its pushes less those the next call's known pop takes from before
    it (`g(f(x), 1)` pushes the 1 before calling f), with a note; every equation must hold then too.
    `mov eax, n; call __chkstk` moves esp down by n.
  * `rep movs` and `rep stos` with a constant count up to STRING_UNROLL bytes are followed element by element; with
    another count they are one opaque event, rejected when either address is on the frame.
  * Retail callee facts read idioms as such: pushing ebx/esi/edi/ebp saves them; a push in the prologue reserves
    stack (it does not read the register), and so does a push whose slot a store fills before anything reads it
    (`push ecx; fstp dword ptr [esp]` passes a float); `mov eax, n; call __chkstk` at the start keeps ecx and edx; `mov r, r`,
    `xor r, r`, `or r, -1` and `and r, 0` read nothing; a tail jump with nothing of ours on the stack returns for us,
    and its callee reads what it reads less what this function wrote before the jump. `lea r, [r]` (a padding
    no-op) reads nothing. eax, ecx or edx passed on unchanged to a direct callee that reads it (`call` with ecx not
    yet written) is read by the callee too; this
    is followed through up to FORWARD_DEPTH nested callees, and a callee in a call cycle adds nothing for the
    callers in the cycle that are still being scanned. Indirect calls pass on nothing that is counted.
  * Bytes of the frame this function never wrote are the caller's garbage, the same for both programs, above every
    place a callee or a dropped push of ours could have written; below that they are each program's own.
  * On the branch where a tested value is zero, both programs may use that it is zero.
  * A pushed callee-saved register that this function has not written yet is a save, never an argument (compiled C
    never passes the caller's register values); exception-handling state (the SEH frame and its state variable) is
    stored but never read, so it is not compared.
  * At `ret` (and a tail call): the same esp and `ret N`, the same ebx/esi/edi/ebp, the same stack from the return
    address up (our arguments included, which is stricter than a caller can see), and the return value our
    declaration has (al for bool and char; ax for short; eax; edx:eax for 64-bit; the x87 state for floating point;
    nothing for void).
  * Switches: a jump table's entries are compared in index order; a byte table (movzx idx, byte [k + table]) is
    read until a byte that is not a jump-table index, and both byte tables must cover the same indexes.
  * Both programs start from the same registers. A function that takes a parameter in a register under a custom
    (TU-local) convention, or calls a callee whose retail convention differs from ours, is compared at that
    convention and rejected when the builds differ there.
"""
import json
import os
import re
import struct
import sys

import capstone
from capstone import x86_const as X

MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
MD.detail = True
M32 = 0xFFFFFFFF
GPRS = ("eax", "ecx", "edx", "ebx", "esi", "edi", "ebp")
FORWARD_DEPTH = 32         # nested direct callees followed for registers passed on (Facts._passed_on)
SAVED = ("ebx", "esi", "edi", "ebp")
_CONTROL_GROUPS = {X.X86_GRP_JUMP, X.X86_GRP_CALL, X.X86_GRP_RET, X.X86_GRP_INT, X.X86_GRP_IRET,
                   X.X86_GRP_PRIVILEGE, X.X86_GRP_BRANCH_RELATIVE}
VOLATILE = ("eax", "ecx", "edx")
FAM = {}
for _f, _l8, _h8, _w in (("eax", "al", "ah", "ax"), ("ecx", "cl", "ch", "cx"), ("edx", "dl", "dh", "dx"),
                         ("ebx", "bl", "bh", "bx")):
    FAM.update({_f: (_f, 0, 4), _l8: (_f, 0, 1), _h8: (_f, 1, 1), _w: (_f, 0, 2)})
for _f, _w in (("esi", "si"), ("edi", "di"), ("ebp", "bp"), ("esp", "sp")):
    FAM.update({_f: (_f, 0, 4), _w: (_f, 0, 2)})
XMMS = tuple("xmm%d" % k for k in range(8))


class Reject(Exception):
    """not shown equivalent. kind: differs (an observable value differs), shape (the two programs' paths do not line
    up), stack (stack depth), frame (frame addresses), unsupported (outside the model), budget."""

    def __init__(self, kind, detail):
        super().__init__(detail)
        self.kind = kind


# ---------------------------------------------------------------------------------------------------------- terms
# A term is an interned tuple (T): mk() returns the one object for each structure, so equality is identity and the
# hash is computed once. ("C", v) is a 32-bit constant; ("L", c, ((atom, k), ...)) a linear form c + sum k*atom
# mod 2^32; anything else is an atom. Terms share subterms, so they are DAGs: never repr() or walk one unbounded.

class T(tuple):
    __slots__ = ()

    def __hash__(self):
        return _TH[id(self)]

    def __eq__(self, o):
        return self is o

    def __ne__(self, o):
        return self is not o

    def __repr__(self):
        return show(self)


_INTERN, _TH, _TF = {}, {}, {}
POISON, FRAME = 1, 2


def _flags(x):
    if isinstance(x, T):
        return _TF[id(x)]
    if isinstance(x, tuple):
        f = 0
        for y in x:
            f |= _flags(y)
        return f
    return 0


def mk(*a):
    """the term with these items (str, int, bool, None, terms, or small tuples of them)"""
    t = _INTERN.get(a)
    if t is None:
        t = T(a)
        _TH[id(t)] = hash(a)
        f = 0
        for y in a:
            f |= _flags(y)
        if a and a[0] == "P":
            f |= POISON
        _TF[id(t)] = f
        _INTERN[a] = t
    return t


def show(t, depth=4):
    """a bounded rendering of a term"""
    if isinstance(t, tuple):
        if depth <= 0:
            return "..."
        items = [show(x, depth - 1) for x in t[:8]] + (["..."] if len(t) > 8 else [])
        return "(" + ", ".join(items) + ")"
    return repr(t)


def C(v):
    return mk("C", v & M32)


ZERO = C(0)
ESP0 = mk("in", "esp")
_TF[id(ESP0)] = FRAME
FS = mk("fsbase")
_BASE_TERMS = None


def reset_terms():
    """forget every term made since the module loaded (call between functions)"""
    global _BASE_TERMS
    if _BASE_TERMS is None:
        _BASE_TERMS = dict(_INTERN)
        return
    keep = _BASE_TERMS
    _INTERN.clear()
    _INTERN.update(keep)
    live = {id(t) for t in keep.values()}
    for d in (_TH, _TF):
        for k in [k for k in d if k not in live]:
            del d[k]


def tkey(t):
    return hash(t)


def s32(v):
    v &= M32
    return v - (1 << 32) if v & 0x80000000 else v


def lparts(t):
    if t[0] == "C":
        return t[1], {}
    if t[0] == "L":
        return t[1], dict(t[2])
    return 0, {t: 1}


def mklin(c, d):
    items = [(a, k & M32) for a, k in d.items() if k & M32]
    c &= M32
    if not items:
        return C(c)
    if c == 0 and len(items) == 1 and items[0][1] == 1:
        return items[0][0]
    items.sort(key=lambda x: tkey(x[0]))
    return mk("L", c, tuple(items))


def ladd(a, b, k=1):
    """a + k*b"""
    ca, da = lparts(a)
    cb, db = lparts(b)
    for x, v in db.items():
        da[x] = da.get(x, 0) + k * v
    return mklin(ca + k * cb, da)


def lmul(a, k):
    c, d = lparts(a)
    return mklin(c * k, {x: v * k for x, v in d.items()})


def canon_zero(v):
    """v == 0 and -v == 0 are the same test: pick one of the two linear forms"""
    if v[0] in ("L", "C") or v[0] not in ("op",):
        n = lmul(v, -1)
        return min(v, n, key=tkey)
    return v


_MASK = {1: 0xFF, 2: 0xFFFF, 4: M32}


def _fold(name, n, args):
    m = _MASK.get(n)
    if m is None:
        return None
    a = [x & m for x in args]
    if name == "and":
        return a[0] & a[1]
    if name == "or":
        return a[0] | a[1]
    if name == "xor":
        return a[0] ^ a[1]
    if name == "not":
        return ~a[0] & m
    if name == "shl":
        return (a[0] << (a[1] & 31)) & m
    if name == "shr":
        return a[0] >> (a[1] & 31)
    if name == "sar":
        sb = 1 << (8 * n - 1)
        v = a[0] - (sb << 1) if a[0] & sb else a[0]
        return (v >> (a[1] & 31)) & m
    if name == "imul":
        return (a[0] * a[1]) & m
    if name == "sub":
        return (a[0] - a[1]) & m
    if name == "add":
        return (a[0] + a[1]) & m
    return None


COMMUTATIVE = {"and", "or", "xor", "imul", "add", "mul"}


def op(name, n, *args):
    """an uninterpreted n-byte operation, folded when its inputs are constants"""
    if all(x[0] == "C" for x in args):
        v = _fold(name, n, [x[1] for x in args])
        if v is not None:
            return C(v)
    if name in ("and", "or") and len(args) == 2 and n in _MASK:
        a, b = args
        if a == b:
            return a
        for x, y in ((a, b), (b, a)):
            if x[0] == "C" and x[1] & _MASK[n] == (0 if name == "and" else _MASK[n]):
                return x
            if x[0] == "C" and x[1] & _MASK[n] == (_MASK[n] if name == "and" else 0) and y[0] != "C":
                return y
    if name in COMMUTATIVE:
        args = tuple(sorted(args, key=tkey))
    return mk("op", name, n, *args)


def ext(t, s, n):
    """bytes [s, s+n) of value t (little-endian)"""
    h = t[0]
    if h == "C":
        return C((t[1] >> (8 * s)) & ((1 << (8 * n)) - 1)) if s < 4 else ZERO
    if h == "ext":
        return ext(t[1], t[2] + s, n)
    if h == "ins":
        _, b, s2, n2, v = t
        if s >= s2 and s + n <= s2 + n2:
            return v if (s == s2 and n == n2) else ext(v, s - s2, n)
        if s + n <= s2 or s >= s2 + n2:
            return ext(b, s, n)
    if h == "zx":
        if s + n <= t[1]:
            return t[2] if (s == 0 and n == t[1]) else ext(t[2], s, n)
        if s >= t[1]:
            return ZERO
    if h == "cat":
        pos = 0
        for k, v in t[1:]:
            if s >= pos and s + n <= pos + k:
                return v if (s == pos and n == k) else ext(v, s - pos, n)
            pos += k
    return mk("ext", t, s, n)


def ins(base, s, n, v):
    """base with bytes [s, s+n) replaced by v"""
    if base[0] == "C" and v[0] == "C":
        m = ((1 << (8 * n)) - 1) << (8 * s)
        return C((base[1] & ~m) | ((v[1] << (8 * s)) & m))
    if base[0] == "ins" and base[2] == s and base[3] == n:
        base = base[1]
    return mk("ins", base, s, n, v)


def fit(v, n):
    """a constant cut to n bytes"""
    return C(v[1] & _MASK[n]) if v[0] == "C" and n in _MASK else v


def zx(n, v):
    if v[0] == "C":
        return C(v[1] & _MASK[n])
    return mk("zx", n, v)


def sx(n, v):
    if v[0] == "C":
        b = 1 << (8 * n - 1)
        x = v[1] & _MASK[n]
        return C(x - (b << 1) if x & b else x)
    return mk("sx", n, v)


def cat(parts):
    """bytes concatenated low to high: [(n, value), ...]"""
    if len(parts) == 1:
        return parts[0][1]
    return mk("cat", *parts)


def is_frame_addr(t):
    c, d = lparts(t)
    return d == {ESP0: 1}


ENTRY_POINTERS = ("eax", "ecx", "edx", "ebx", "esi", "edi")
STRING_UNROLL = 4096        # bytes: rep movs/stos with a constant count up to this is followed element by element


def from_entry(t):
    """an address built only from arguments and registers as they were on entry (not esp or ebp): the caller made
    them, so they cannot point at this function's locals"""
    _c, d = lparts(t)
    return bool(d) and all(x[0] == "arg" or (x[0] == "in" and x[1] in ENTRY_POINTERS) for x in d)


def has_poison(t):
    return bool(_flags(t) & POISON)


def has_frame(t):
    return bool(_flags(t) & FRAME)


# ----------------------------------------------------------------------------------------------- the two programs

class Program:
    """one side: code bytes placed at `base`, relocated fields as terms (off -> term), and facts the simulation
    asks for. toks values: ("C", X) an address in retail's space; ("int", off) a place in this function;
    a linear form over ("U", name) for one of our symbols the naming does not cover."""

    def __init__(self, side, code, base, toks, names=None, self_va=None):
        self.side, self.code, self.base, self.toks = side, code, base, toks
        self.self_va = self_va       # retail's address of this function (a recursive call names it)
        self.names = names or {}     # retail address -> our symbol name (for callee conventions of imports)
        self._dec = {}
        self.pops = {}               # call address -> bytes the callee pops (from the stack pass)
        self.argbytes = {}           # call address -> stack argument bytes to compare when the callee's are unknown
        self.cleanup = {}            # call address -> bytes the caller removes right after it (cdecl)
        self.notes = set()

    def insn(self, a):
        if a in self._dec:
            return self._dec[a]
        o = a - self.base
        i = None
        if 0 <= o < len(self.code):
            i = next(MD.disasm(self.code[o:o + 16], a), None)
            if i is not None and o + i.size > len(self.code):
                i = None
        self._dec[a] = i
        return i

    def inside(self, a):
        return 0 <= a - self.base < len(self.code)

    def table_read(self, a, n):
        """n bytes of this function's own code (a table after it) at address term a: the bytes themselves at a
        constant place, else a term named by the table's contents (from the place the index counts from to the
        end of the code, relocated words by their targets) and the index, which both programs share when their
        tables agree"""
        c, d = lparts(a)
        ints = [x for x in d if x[0] == "int"]
        if len(ints) != 1 or d[ints[0]] != 1:
            return mk("ro", a, n)
        start = ints[0][2]
        del d[ints[0]]
        if not 0 <= start < len(self.code):
            return mk("ro", a, n)
        content = []
        o = start
        while o < len(self.code):
            t = self.toks.get(o)
            if t is not None:
                content.append(("w", t))
                o += 4
            else:
                content.append(self.code[o])
                o += 1
        if not d:
            lo = start + s32(c)
            if not (0 <= lo and lo + n <= len(self.code)) or any(lo - 3 <= q < lo + n for q in self.toks):
                return mk("ro", a, n)
            return C(int.from_bytes(self.code[lo:lo + n], "little"))
        return mk("tab", tuple(content), mklin(c, d), n)

    def field(self, i, which):
        """the term of a relocated disp/imm field of instruction i, or None"""
        o, n = (i.disp_offset, i.disp_size) if which == "disp" else (i.imm_offset, i.imm_size)
        if not o or n != 4:
            return None
        t = self.toks.get(i.address - self.base + o)
        if t is None:
            return None
        if t[0] == "int":
            if t[1] == 0 and self.self_va is not None and i.mnemonic in ("call", "jmp", "push", "mov"):
                return C(self.self_va)
            return mk("int", self.side, t[1])
        return t


def frame_bytes(st, off, n, side, node, notes):
    """n bytes of the frame at entry-esp offset off. Bytes this function never wrote are the caller's arguments
    (offset 4 up; after code that could write them through an escaped address, that code's), the return address, or
    garbage: the same garbage for both programs above the floor (no callee and no dropped push of ours reached
    there), garbage of this side below it. Frame entries never overlap."""
    if off in st.frame and st.frame[off][0] == n:
        return st.frame[off][1]
    end = off + n
    parts = []

    def gap(a, b):
        if a < min(b, 0):                                   # below the entry esp: garbage
            b0 = min(b, 0)
            cut = a if st.floor is None else min(max(st.floor, a), b0)
            if cut > a:
                parts.append((cut - a, mk("uninit", side, node, a, cut - a)))
            if b0 > cut:
                parts.append((b0 - cut, mk("uninit", cut, b0 - cut)))
                if notes is not None:
                    notes.add("reads stack it never wrote (entry esp %+d)" % cut)
        if max(a, 0) < min(b, 4):                           # the return address
            x, y = max(a, 0), min(b, 4)
            ra = mk("retaddr")
            parts.append((y - x, ra if (x == 0 and y == 4) else ext(ra, x, y - x)))
        x = max(a, 4)
        if x < b:                                           # the arguments
            if st.hvargs is not None:
                parts.append((b - x, mk("hv", st.hvargs, "arg", x, b - x)))
            else:
                while x < b:
                    w = x & ~3
                    y = min(b, w + 4)
                    av = mk("arg", w)
                    parts.append((y - x, av if (x == w and y == w + 4) else ext(av, x - w, y - x)))
                    x = y
    pos = off
    for o, (k, v) in sorted((o, kv) for o, kv in st.frame.items() if o < end and o + kv[0] > off):
        if o > pos:
            gap(pos, o)
        a, b = max(o, pos), min(o + k, end)
        if b > a:
            parts.append((b - a, v if (a == o and b == o + k) else ext(v, a - o, b - a)))
        pos = max(pos, b)
    if pos < end:
        gap(pos, end)
    return cat(parts)


# ---------------------------------------------------------------------------------------------- callee facts

class Facts:
    """facts about retail's callees, read from the analysis image (tools/equiv/func.py). Pure functions of the
    retail address; memoized."""

    def __init__(self, image=None, readonly=None):
        self._img = image
        self._ro = readonly
        self._memo = {}

    def image(self):
        if self._img is None:
            import func as FN
            self._img = FN.image()
        return self._img

    def readonly(self, addr):
        """True when retail's address lies in a section without write permission"""
        if self._ro is not None:
            return self._ro(addr)
        pe = self.image()
        ib = pe.OPTIONAL_HEADER.ImageBase
        for s in pe.sections:
            lo = ib + s.VirtualAddress
            if lo <= addr < lo + max(s.Misc_VirtualSize, s.SizeOfRawData):
                return not (s.Characteristics & 0x80000000)
        return False

    def _retn_only(self, va, budget=3000):
        """bytes a function pops at `ret n`, from its reachable code alone (None when not one value)"""
        memo = self.__dict__.setdefault("_rmemo", {})
        if va in memo:
            return memo[va]
        pe = self.image()
        ib = pe.OPTIONAL_HEADER.ImageBase
        seen, todo, rets, ok = set(), [va], set(), True
        while todo and ok and len(seen) < budget:
            a = todo.pop()
            while a not in seen and len(seen) < budget:
                seen.add(a)
                try:
                    i = next(MD.disasm(pe.get_data(a - ib, 16), a), None)
                except Exception:     # noqa: BLE001
                    i = None
                if i is None:
                    ok = False
                    break
                m = i.mnemonic
                if m in ("ret", "retn"):
                    rets.add(int(i.op_str, 16) if i.op_str else 0)
                    break
                if m in ("int3", "ud2", "hlt"):
                    break
                t = _imm_target(i)
                if m == "jmp":
                    if t is None or not (va <= t < va + 0x100000):
                        ok = False              # a tail call or a jump table: not known here
                    else:
                        todo.append(t)
                    break
                if (m.startswith("j") or m.startswith("loop")) and t is not None:
                    todo.append(t)
                a = i.address + i.size
        r = rets.pop() if ok and not todo and len(rets) == 1 else None
        memo[va] = r
        return r

    def callee(self, va):
        if va in self._memo:
            return self._memo[va]
        self._memo[va] = {"error": "recursive tail calls"}     # while it is being scanned
        try:
            r = self._scan(va)
        except Exception as e:      # noqa: BLE001  (no image, address outside it)
            r = {"error": str(e)}
        self._memo[va] = r
        return r

    def _passed_on(self, t):
        """registers the direct callee at t reads on entry: a caller that has not written one passes its own value
        on, so it reads it too. Followed FORWARD_DEPTH callees deep; deeper, or for a callee whose scan failed or
        is still running (a call cycle), nothing is added."""
        depth = self.__dict__.setdefault("_fwd_depth", [0])
        if depth[0] >= FORWARD_DEPTH:
            self.__dict__["fwd_capped"] = self.__dict__.get("fwd_capped", 0) + 1
            return ()
        depth[0] += 1
        try:
            x = self.callee(t)
        finally:
            depth[0] -= 1
        return () if "error" in x else (x.get("entry") or ())

    def _scan(self, va, budget=3000):
        pe = self.image()
        ib = pe.OPTIONAL_HEADER.ImageBase
        md = MD
        seen = {}
        # depth: bytes below the entry esp (None: unknown). fp: ebp as a frame pointer, as depth when it was set from
        # esp; "no" when ebp holds no stack address; None when it does but where is unknown
        todo = [(va, 0, "no")]
        rets, opaque, argmax, esc, tailx, lost = set(), False, 0, False, False, False
        tails = []
        while todo and len(seen) < budget:
            a, depth, fp = todo.pop()
            while a not in seen and len(seen) < budget:
                try:
                    b = pe.get_data(a - ib, 16)
                except Exception:     # noqa: BLE001
                    opaque = True
                    break
                i = next(md.disasm(b, a), None)
                if i is None:
                    opaque = True
                    break
                seen[a] = i
                m = i.mnemonic
                for o in i.operands:
                    if o.type != X.X86_OP_MEM or not o.mem.base:
                        continue
                    base = i.reg_name(o.mem.base)
                    d = depth if base == "esp" else (fp if base == "ebp" else "no")
                    if d == "no":
                        continue
                    if d is None:
                        lost = True                  # a stack access at a place not known: arguments unknown
                        continue
                    off = s32(o.mem.disp) - d
                    if off >= 4:
                        if m == "lea" or o.mem.index:
                            esc = True
                        argmax = max(argmax, off + o.size - 4)
                if m in ("ret", "retn"):
                    rets.add(int(i.op_str, 16) if i.op_str else 0)
                    break
                if m in ("int3", "ud2", "hlt"):
                    break
                depth, fp = _frame_after(i, depth, fp, self._retn_only)
                t = _imm_target(i)
                if m == "jmp":
                    if t is None:
                        opaque = True
                    elif not (va - 0x100000 < t < va + 0x100000) or t < va:
                        tailx = True            # a tail call: its callee reads our arguments too
                        tails.append((t, depth, i.address))
                    else:
                        todo.append((t, depth, fp))
                    break
                if m.startswith("j") or m.startswith("loop"):
                    if t is not None:
                        todo.append((t, depth, fp))
                a = i.address + i.size
        if todo:
            opaque = True
        entry, defined = _entry_flow(seen, va, self._passed_on)
        if tailx and not opaque and all(d == 0 for _t, d, _j in tails):
            # tail calls with nothing of ours on the stack: the callee returns to our caller for us
            infos = [self.callee(t) for t, _d, _j in tails]
            if all("error" not in x and (x.get("retn") is not None or x.get("noreturn")) for x in infos):
                tailx = False
                for (_t, _d, j), x in zip(tails, infos):
                    if x.get("retn") is not None:
                        rets.add(x["retn"])
                    if x.get("args") is None:
                        esc = True
                    else:
                        argmax = max(argmax, x["args"])
                    # what the tail callee reads, less what this function wrote before the jump (`mov ecx, eax;
                    # jmp method` passes its own value, not its caller's)
                    entry = set(entry) | (set(x.get("entry") or ()) - defined.get(j, frozenset()))
        noret = not rets and not opaque and not tailx
        out = {"retn": next(iter(rets)) if len(rets) == 1 else None, "noreturn": noret,
               "args": None if (esc or tailx or opaque or lost) else argmax, "entry": entry}
        try:
            import facts as FC
            out["kill"] = set(FC.retail_kill(va))
        except Exception:      # noqa: BLE001
            out["kill"] = set(VOLATILE) | set(XMMS)
        return out


def _imm_target(i):
    if i.operands and i.operands[0].type == X.X86_OP_IMM:
        return i.operands[0].imm & M32
    return None


def _frame_after(i, depth, fp, retn_of):
    """(depth, fp) after instruction i (see Facts._scan); a direct call's callee pops what its `ret n` says"""
    m = i.mnemonic
    ops = i.operands
    if m == "call":
        t = _imm_target(i)
        r = retn_of(t) if t is not None else None
        depth = depth - r if (depth is not None and r is not None) else None
    elif m == "leave":
        depth, fp = (fp - 4 if isinstance(fp, int) else None), "no"
    else:
        depth2 = _depth_after(i, depth)
        if m == "mov" and len(ops) == 2 and ops[0].type == X.X86_OP_REG and i.reg_name(ops[0].reg) == "ebp" and \
                ops[1].type == X.X86_OP_REG and i.reg_name(ops[1].reg) == "esp":
            fp = depth
        elif m == "lea" and ops[0].type == X.X86_OP_REG and i.reg_name(ops[0].reg) == "ebp" and \
                ops[1].mem.base and i.reg_name(ops[1].mem.base) == "esp" and not ops[1].mem.index:
            fp = depth - s32(ops[1].mem.disp) if depth is not None else None
        else:
            try:
                _r, w = i.regs_access()
                if any(i.reg_name(x) == "ebp" for x in w):
                    fp = "no"
            except capstone.CsError:
                fp = None
        depth = depth2
    return depth, fp


def _depth_after(i, depth):
    """entry-relative stack depth (bytes below the entry esp) after i, None when unknown"""
    if depth is None:
        return None
    m = i.mnemonic
    if m == "push":
        return depth + 4
    if m == "pop":
        return depth - 4
    if m in ("sub", "add") and len(i.operands) == 2 and i.operands[0].type == X.X86_OP_REG and \
            i.reg_name(i.operands[0].reg) == "esp":
        if i.operands[1].type != X.X86_OP_IMM:
            return None
        k = s32(i.operands[1].imm)
        return depth + k if m == "sub" else depth - k
    if m == "call":
        return None
    try:
        _r, w = i.regs_access()
    except capstone.CsError:
        return None
    if any(i.reg_name(x) == "esp" for x in w):
        return None
    return depth


def _idiom_free(i):
    """registers an instruction reads without using their value: mov r,r; lea r,[r] (padding); xor/sub r,r;
    or r,-1; and r,0"""
    ops = i.operands
    if len(ops) != 2 or ops[0].type != X.X86_OP_REG:
        return set()
    r0 = i.reg_name(ops[0].reg)
    m = i.mnemonic
    if m == "lea" and ops[1].type == X.X86_OP_MEM and ops[1].mem.base == ops[0].reg and not ops[1].mem.index and \
            not ops[1].mem.segment and s32(ops[1].mem.disp) == 0 and ops[0].size == 4:
        return {r0}
    if ops[1].type == X.X86_OP_REG and ops[1].reg == ops[0].reg and m in ("mov", "xor", "sub", "sbb"):
        return {r0} if m != "sbb" else set()
    if ops[1].type == X.X86_OP_IMM and ops[0].size == 4:
        v = ops[1].imm & M32
        if (m == "or" and v == M32) or (m == "and" and v == 0):
            return {r0}
    return set()


def _fills_top(i):
    """True when i writes the whole dword at [esp] without reading it: the store right after `push ecx` that only
    reserves the slot for an argument (`push ecx; fstp dword ptr [esp]` passes a float)"""
    if i is None or not i.operands or i.operands[0].type != X.X86_OP_MEM or i.operands[0].size != 4:
        return False
    mem = i.operands[0].mem
    if not mem.base or i.reg_name(mem.base) != "esp" or mem.index or s32(mem.disp) != 0:
        return False
    return i.mnemonic in ("fstp", "fst", "fistp", "fist", "mov", "movss", "movd")


def _slot_filled(seen, a, limit=4):
    """True when, in the straight-line code from a (right after a `push reg`), an instruction fills the pushed slot
    (_fills_top) before anything reads it, moves esp, or leaves the straight line (`push ecx; mov ecx, [esp+x];
    fstp dword ptr [esp]`)"""
    for _ in range(limit):
        i = seen.get(a)
        if i is None:
            return False
        if _fills_top(i):
            return True
        m = i.mnemonic
        if m in ("push", "pop", "call", "ret", "retn", "leave", "pushal", "popal", "pushfd", "popfd") or \
                m.startswith(("j", "loop", "rep", "movs", "stos", "cmps", "scas", "lods")):
            return False
        for o in i.operands:
            if o.type == X.X86_OP_MEM and o.mem.base and i.reg_name(o.mem.base) == "esp" and \
                    (o.mem.index or s32(o.mem.disp) < 4):
                return False
        try:
            _r, w = i.regs_access()
        except capstone.CsError:
            return False
        if any(i.reg_name(x) == "esp" for x in w):
            return False
        a = i.address + i.size
    return False


def _entry_regs(seen, va):
    """registers read before written on some path from va (over the instructions seen)"""
    return _entry_flow(seen, va)[0]


def _entry_flow(seen, va, passed_on=None):
    """(registers read before written on some path from va, {address: registers written on every path to it}).
    passed_on(target): the registers a direct callee reads on entry; one this function has not written on every
    path to the call is passed on unchanged, so it is read here as well (None: calls read no registers)."""
    import facts as FC
    if va not in seen:
        return set(), {}
    allregs = set(GPRS)
    defined = {va: frozenset()}
    work = [va]
    reads = set()
    # the prologue: pushes of registers and stack reservation from the start. MSVC reserves 4 bytes with
    # `push ecx` (or eax, edx) there; that push does not read the register's value. A large frame starts
    # `mov eax, size; call __chkstk`, which keeps ecx and edx: that call is no clobber.
    prologue, probe = set(), set()
    i0 = seen.get(va)
    if i0 is not None and i0.mnemonic == "mov" and i0.operands[0].type == X.X86_OP_REG and \
            i0.reg_name(i0.operands[0].reg) == "eax" and i0.operands[1].type == X.X86_OP_IMM:
        i1 = seen.get(va + i0.size)
        if i1 is not None and i1.mnemonic == "call":
            probe.add(i1.address)
    a = va
    while a in seen:
        i = seen[a]
        ops = i.operands
        fs = any(o.type == X.X86_OP_MEM and o.mem.segment and i.reg_name(o.mem.segment) == "fs" for o in ops)
        if i.mnemonic == "push" and ops[0].type == X.X86_OP_REG:
            prologue.add(a)
        elif i.mnemonic == "push" and ops[0].type == X.X86_OP_IMM:
            pass
        elif i.mnemonic == "mov" and fs:
            pass                                    # the exception-frame link: mov eax, fs:[0] / mov fs:[0], esp
        elif a in probe or (a == va and probe):
            pass
        elif not (i.mnemonic in ("sub", "mov") and ops and ops[0].type == X.X86_OP_REG and
                  i.reg_name(ops[0].reg) in ("esp", "ebp") and
                  (ops[1].type == X.X86_OP_IMM or (ops[1].type == X.X86_OP_REG and i.reg_name(ops[1].reg) == "esp"))):
            break
        a = i.address + i.size
    while work:
        a = work.pop()
        i = seen.get(a)
        if i is None:
            continue
        d = defined[a]
        r, w = FC._regs(i)
        if i.mnemonic == "push" and i.operands[0].type == X.X86_OP_REG and (
                i.reg_name(i.operands[0].reg) in SAVED or a in prologue or _slot_filled(seen, a + i.size)):
            r = r - {i.reg_name(i.operands[0].reg)}       # saving a register the caller keeps, or reserving
            #                                               stack (in the prologue, or a slot the next
            #                                               instruction fills) reads nothing
        idf = _idiom_free(i)
        r = r - idf
        if i.mnemonic in ("mov", "lea"):
            w = w - idf                     # mov r, r and lea r, [r] leave r as it was
        reads |= (r & allregs) - d
        if i.mnemonic == "call" and a not in probe:
            t = _imm_target(i)
            if passed_on is not None and t is not None:
                # passed on to a callee that reads it: eax, ecx and edx only (compiled C passes no argument in a
                # register a callee must keep; a callee "reading" one is saving it, e.g. the CRT's SEH prolog)
                reads |= (set(passed_on(t)) & set(VOLATILE)) - d
            w = w | set(VOLATILE)
        nd = d | (w & allregs)
        m = i.mnemonic
        succ = []
        if m in ("ret", "retn", "int3", "ud2", "hlt"):
            succ = []
        elif m == "jmp":
            t = _imm_target(i)
            succ = [t] if t in seen else []
        elif m.startswith("j"):
            t = _imm_target(i)
            succ = [x for x in (t, i.address + i.size) if x in seen]
        else:
            succ = [i.address + i.size] if i.address + i.size in seen else []
        for s in succ:
            old = defined.get(s)
            new = nd if old is None else (old & nd)
            if old is None or new != old:
                defined[s] = frozenset(new)
                work.append(s)
    return reads, defined


def import_conv(name):
    """(bytes popped, entry registers) of an imported or named function from its decorated name, or (None, None)"""
    nm = name[6:] if name.startswith("__imp_") else name
    m = re.match(r"^_[A-Za-z0-9_]+@(\d+)$", nm)
    if m:
        return int(m.group(1)), set()
    m = re.match(r"^@[A-Za-z0-9_]+@(\d+)$", nm)
    if m:
        return max(0, int(m.group(1)) - 8), {"ecx", "edx"}
    if re.match(r"^_[A-Za-z0-9_]+$", nm):
        return 0, set()
    if nm.startswith("?"):
        cc = _mangled_cc(nm)
        if cc == "A":
            return 0, set()
        if cc == "G":
            return None, set()
        if cc == "E":
            return None, {"ecx"}
        if cc == "I":
            return None, {"ecx", "edx"}
    return None, None


def _mangled_cc(nm):
    """the calling-convention letter of a decorated C++ function name: A cdecl, E thiscall, G stdcall, I fastcall"""
    m = _FUNC_TYPE.search(nm)
    return m.group(1)[-1] if m else None


_FUNC_TYPE = re.compile(r"@@(Y[AEGI]|[CDKLST][AEGI]|[ABEFIJMNQRUV][AB][AEGI])")


def return_kind(symbol):
    """what a caller reads at `ret`, from our decorated name: 'void', 'int8' (al), 'int16' (ax), 'int', 'int64',
    'float', or 'unknown' (eax). The function type follows the first '@@' that a function-type code follows
    (global: Y and a calling convention; member: access, this-qualifier unless static, calling convention)."""
    if not symbol or not symbol.startswith("?"):
        return "unknown"
    if symbol.startswith("??0"):
        return "int"                     # a constructor returns this in eax
    m = _FUNC_TYPE.search(symbol)
    if not m:
        return "unknown"
    rt = symbol[m.end():]
    if rt.startswith(("?A", "?B")):
        rt = rt[2:]
    if rt.startswith("X"):
        return "void"
    if rt.startswith("@"):
        return "void" if symbol.startswith("??1") else "unknown"
    if rt.startswith(("_J", "_K")):
        return "int64"
    if rt.startswith("_N") or rt[:1] in ("C", "D", "E"):
        return "int8"
    if rt.startswith("_W") or rt[:1] in ("F", "G"):
        return "int16"
    if rt[:1] in ("M", "N", "O"):
        return "float"
    return "int"


# ------------------------------------------------------------------------------------------------ the stack pass

def stack_pass(prog, facts):
    """Fill prog.pops (bytes popped by each call whose callee does not say) and prog.argbytes. Depth is static in
    this code: every join and every `ret` gives an equation over the unknown pops; what they leave open gets the
    pushes since the previous call, and then every equation must hold. When they do not, the open pops get instead
    the pushes no earlier call used up (a call whose pops are known uses that many; an unknown one uses all): the
    arguments of `f(x)->g(y)` are pushed before the call that computes the object. Every equation must hold then
    too. When that fails as well, a third rule: a call the caller cleans up after (`add esp, n` within a few
    straight-line instructions, n its pushes) pops nothing, and any other pops its pushes less those the next call
    takes (a known pop larger than the pushes since the previous call takes the rest from before it:
    `g(f(x), 1)` pushes the 1 before the call to f). Returns None, or why the stack is not followed."""
    unknown_order = []
    depth = {}
    eqs = []
    since = {}
    site_key = {}           # call address -> its unknown: one per callee (a function pops the same at every call)
    taken = {}              # unknown call address -> bytes of its pushes the next call pops (third rule)
    caller_cleans = set()   # unknown call addresses followed by `add esp, <their pushes>` (third rule)
    # pushed: (bytes pushed since the previous call, bytes pushed that no call has used up yet,
    #          the previous call's address when its pops are unknown)
    work = [(prog.base, (0, ()), (0, 0, None), True, frozenset())]
    nsteps = 0
    while work:
        a, d, pushed, prologue, written = work.pop()
        nsteps += 1
        if nsteps > 20000:
            break
        if a in depth:
            if depth[a] != d:
                eqs.append((depth[a], d))
            continue
        i = prog.insn(a)
        if i is None:
            continue
        depth[a] = d
        m = i.mnemonic
        c, u = d[0], dict(d[1])
        nxt = i.address + i.size
        if prologue and not _prologue_insn(i):
            prologue = False
        save = m == "push" and i.operands[0].type == X.X86_OP_REG and \
            i.reg_name(i.operands[0].reg) in SAVED and i.reg_name(i.operands[0].reg) not in written
        try:
            _r, w_ = i.regs_access()
            written = written | {i.reg_name(x) for x in w_ if i.reg_name(x) in SAVED}
        except capstone.CsError:
            pass
        if m in ("ret", "retn"):
            eqs.append((d, (0, ())))
            continue
        if m in ("int3", "ud2", "hlt"):
            continue
        if m == "push" or (m == "sub" and _esp_imm(i) is not None):
            k = 4 if m == "push" else _esp_imm(i)
            c += k
            if not prologue and not save:
                pushed = (pushed[0] + k, pushed[1] + k, pushed[2])
        elif m == "pop" or (m == "add" and _esp_imm(i) is not None):
            k = 4 if m == "pop" else _esp_imm(i)
            c -= k
            pushed = (max(0, pushed[0] - k), max(0, pushed[1] - k), pushed[2])
        elif m == "call":
            p = _known_pop(prog, i, facts)
            if p is None:
                n = _chkstk_size(prog, i)
                if n is not None:
                    p = -n          # `mov eax, n; call __chkstk` moves esp down by n
            since[a] = pushed
            if p is None:
                key = repr(_callee_key(prog, i) or ("site", a))
                site_key[a] = key
                if key not in unknown_order:
                    unknown_order.append(key)
                    since.setdefault(("k", key), pushed)
                u[key] = u.get(key, 0) - 1
                if _late_cleanup(prog, nxt) == pushed[0]:
                    caller_cleans.add(a)
            else:
                c -= p
                if pushed[2] is not None and p > pushed[0]:
                    taken[pushed[2]] = max(taken.get(pushed[2], 0), p - pushed[0])
            pushed = (0, max(0, pushed[1] - p) if p is not None and p >= 0 else 0, a if p is None else None)
            nxt_i = prog.insn(nxt)
            if nxt_i is not None and nxt_i.mnemonic == "add" and _esp_imm(nxt_i) is not None:
                prog.argbytes[a] = _esp_imm(nxt_i)
                if _esp_imm(nxt_i) == since[a][0]:
                    # removes exactly what was pushed for this call: the caller cleans up (cdecl)
                    prog.cleanup[a] = _esp_imm(nxt_i)
            tgt = prog.field(i, "imm") if i.operands and i.operands[0].type == X.X86_OP_IMM else None
            if tgt is not None and tgt[0] == "C":
                info = facts.callee(tgt[1])
                if info.get("noreturn"):
                    continue
        elif m == "jmp":
            t = _imm_target(i)
            if t is not None and prog.inside(t) and prog.field(i, "imm") is None:
                work.append((t, (c, tuple(sorted(u.items()))), pushed, prologue, written))
            for t in _table_targets(prog, i):
                work.append((t, (c, tuple(sorted(u.items()))), pushed, False, written))
            continue
        else:
            try:
                _r, w = i.regs_access()
            except capstone.CsError:
                w = []
            if any(i.reg_name(x) == "esp" for x in w) and m not in ("lea",):
                return "esp written by %s %s at +%#x" % (m, i.op_str, a - prog.base)
            if m == "lea" and any(i.reg_name(x) == "esp" for x in w):
                o = i.operands[1].mem
                if o.base and i.reg_name(o.base) == "esp" and not o.index:
                    c -= s32(o.disp)
                else:
                    return "esp set by lea from another register at +%#x" % (a - prog.base)
            if (m.startswith("j") and m != "jmp") or m.startswith("loop") or m == "jecxz":
                t = _imm_target(i)
                if t is not None and prog.inside(t):
                    work.append((t, (c, tuple(sorted(u.items()))), pushed, False, written))
        work.append((nxt, (c, tuple(sorted(u.items()))), pushed, prologue, written))
    prog.stack_eqs = eqs
    # solve the equations exactly (elimination); every pop they leave open is the pushes since the previous call
    # (callee pops its arguments), all at once, and then every equation must hold: a guess never feeds the solver,
    # so a wrong guess shows as an unbalanced stack instead of a compensating wrong pop elsewhere. When that guess
    # leaves the stack unbalanced, the second rule (pushes no earlier call used up) is tried the same way.
    solved = {}
    while _solve_round(eqs, solved):
        pass

    def balanced(sol):
        return all(c1 + sum(v * sol[k] for k, v in u1) == c2 + sum(v * sol[k] for k, v in u2)
                   for (c1, u1), (c2, u2) in eqs)
    open_keys = [k for k in unknown_order if k not in solved]
    first = {k: min(a for a, kk in site_key.items() if kk == k) for k in open_keys}

    def third(k):
        a = first[k]
        if a in caller_cleans:
            return 0, "0: the caller removes its pushes"
        if taken.get(a):
            return max(0, since[a][0] - taken[a]), "its pushes less the %d bytes the next call pops of them" % taken[a]
        return since[a][0], "guessed from its pushes"
    for rule, note in ((0, "guessed from its pushes"), (1, "taken from the pushes no earlier call used"), (2, None)):
        sol = dict(solved)
        if rule == 2:
            sol.update({k: third(k)[0] for k in open_keys})
        else:
            sol.update({k: since.get(("k", k), (0, 0))[rule] for k in open_keys})
        if balanced(sol):
            break
    else:
        return "stack depth: the pops guessed from pushes leave the stack unbalanced"
    for k in open_keys:
        prog.notes.add("pop of the call at +%#x %s" % (first[k] - prog.base, note or third(k)[1]))
    for a, k in site_key.items():
        prog.pops[a] = sol[k]
    for k, v in since.items():
        if isinstance(k, tuple):
            continue
        prog.argbytes.setdefault(k, v[0])
        prog.argbytes[k] = max(prog.argbytes[k], v[0])
    return None


def _late_cleanup(prog, a):
    """n when `add esp, n` follows the call returning to a within a few straight-line instructions that leave esp
    alone, else None"""
    for _n in range(6):
        i = prog.insn(a)
        if i is None:
            return None
        m = i.mnemonic
        if _esp_imm(i) is not None:
            return _esp_imm(i) if m == "add" else None
        if m in ("call", "ret", "retn", "push", "pop", "jmp", "jecxz", "leave", "int3") or m.startswith(("j", "loop")):
            return None
        try:
            _r, w = i.regs_access()
        except capstone.CsError:
            return None
        if any(i.reg_name(x) == "esp" for x in w):
            return None
        a = i.address + i.size
    return None


def _prologue_insn(i):
    m = i.mnemonic
    ops = i.operands
    if m == "push":
        return ops[0].type == X.X86_OP_REG or (ops[0].type == X.X86_OP_IMM and s32(ops[0].imm) == -1) or \
            (ops[0].type == X.X86_OP_MEM and ops[0].mem.segment != 0)
    if m == "sub" and _esp_imm(i) is not None:
        return True
    if m == "mov" and len(ops) == 2:
        if ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_REG:
            return True
        if ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_MEM:
            return ops[1].mem.segment != 0 or (ops[1].mem.base and i.reg_name(ops[1].mem.base) == "esp")
        if ops[0].type == X.X86_OP_MEM and ops[0].mem.segment != 0:
            return True
    return False


def _esp_imm(i):
    if i.mnemonic in ("sub", "add") and len(i.operands) == 2 and i.operands[0].type == X.X86_OP_REG and \
            i.reg_name(i.operands[0].reg) == "esp" and i.operands[1].type == X.X86_OP_IMM:
        return s32(i.operands[1].imm)
    return None


def _solve_round(eqs, sol):
    """one round over the depth equations (c1 - u1.x = c2 - u2.x): rows reduced by elimination; a row left with
    one unknown fixes it, a row whose unknowns all have one sign and sum to zero fixes them all at zero (a pop is
    never negative). True when something new was solved."""
    from fractions import Fraction
    rows = []
    for (c1, u1), (c2, u2) in eqs:
        d = dict(u1)
        for k, v in u2:
            d[k] = d.get(k, 0) - v
        const = Fraction(c1 - c2)
        coef = {}
        for k, v in d.items():
            if k in sol:
                const += v * sol[k]
            elif v:
                coef[k] = Fraction(v)
        if coef:
            rows.append((coef, const))
    if not rows:
        return False
    keys = sorted({k for c, _ in rows for k in c})
    m = [[c.get(k, Fraction(0)) for k in keys] + [const] for c, const in rows]
    r = 0
    for col in range(len(keys)):
        piv = next((i for i in range(r, len(m)) if m[i][col] != 0), None)
        if piv is None:
            continue
        m[r], m[piv] = m[piv], m[r]
        p = m[r][col]
        m[r] = [x / p for x in m[r]]
        for i in range(len(m)):
            if i != r and m[i][col] != 0:
                f = m[i][col]
                m[i] = [a - f * b for a, b in zip(m[i], m[r])]
        r += 1
    new = {}
    for row in m + [[c.get(k, Fraction(0)) for k in keys] + [const] for c, const in rows]:
        nz = [(keys[i], row[i]) for i in range(len(keys)) if row[i] != 0]
        const = row[-1]
        if len(nz) == 1:
            k, v = nz[0]
            val = -const / v
            if val.denominator == 1 and val >= 0:
                new.setdefault(k, int(val))
        elif nz and const == 0 and (all(v > 0 for _k, v in nz) or all(v < 0 for _k, v in nz)):
            for k, _v in nz:
                new.setdefault(k, 0)
    new = {k: v for k, v in new.items() if k not in sol}
    sol.update(new)
    return bool(new)


def _table_targets(prog, i):
    """the places a jmp through a jump table of this function can go"""
    o = i.operands[0] if i.operands else None
    if o is None or o.type != X.X86_OP_MEM or not o.mem.index or o.mem.base:
        return []
    tf = prog.field(i, "disp")
    if tf is None or tf[0] != "int":
        return []
    out, off = [], tf[2]
    while True:
        t = prog.toks.get(off)
        if t is None or t[0] != "int":
            return out
        out.append(prog.base + t[1])
        off += 4


def _callee_key(prog, i):
    """the callee of a call when it is named (a direct call, or a call through a named pointer), else None"""
    o = i.operands[0]
    if o.type == X.X86_OP_IMM:
        t = prog.field(i, "imm")
        return ("callee", t if t is not None else C(o.imm & M32))
    if o.type == X.X86_OP_MEM and not o.mem.base and not o.mem.index:
        t = prog.field(i, "disp")
        if t is not None:
            return ("callee", "via", t)
    return None


def _chkstk_size(prog, i):
    """n for `mov eax, n; call __chkstk` (or __alloca_probe), which moves esp down by n, else None. The simulation
    takes the size from eax at the call, so a wrong reading here can only make esp disagree at `ret` (a rejection)."""
    o = i.operands[0]
    if o.type != X.X86_OP_IMM:
        return None
    t = prog.field(i, "imm")
    if t is None or t[0] != "C" or not prog.names.get(t[1], "").startswith(("__chkstk", "__alloca_probe")):
        return None
    j = prog.insn(i.address - 5)
    if j is None or j.size != 5 or j.mnemonic != "mov" or len(j.operands) != 2 or \
            j.operands[0].type != X.X86_OP_REG or j.reg_name(j.operands[0].reg) != "eax" or \
            j.operands[1].type != X.X86_OP_IMM:
        return None
    return j.operands[1].imm & M32


def _known_pop(prog, i, facts):
    """bytes a call's callee pops when a fact says so, else None"""
    o = i.operands[0]
    if o.type == X.X86_OP_IMM:
        t = prog.field(i, "imm")
        if t is None or t[0] != "C":
            return None
        info = facts.callee(t[1])
        nm = prog.names.get(t[1], "")
        if nm.startswith(("__chkstk", "__alloca_probe")):
            return None
        return info.get("retn")
    if o.type == X.X86_OP_MEM and not o.mem.base and not o.mem.index:
        t = prog.field(i, "disp")
        if t is not None and t[0] == "C":
            p, _r = import_conv(prog.names.get(t[1], ""))
            return p
    return None


# ---------------------------------------------------------------------------------------------- the simulation

class State:
    __slots__ = ("regs", "esp", "fl", "fpu", "xmm", "frame", "mem", "stores", "ev", "escaped", "ncalls", "floor", "hvargs")

    def copy(self):
        s = State()
        s.regs, s.esp, s.fl, s.fpu = dict(self.regs), self.esp, dict(self.fl), self.fpu
        s.xmm, s.frame, s.mem = dict(self.xmm), dict(self.frame), self.mem
        s.stores, s.ev, s.escaped, s.ncalls = list(self.stores), list(self.ev), set(self.escaped), self.ncalls
        s.floor, s.hvargs = self.floor, self.hvargs
        return s

    def locs(self):
        """location -> term, for relating the two programs at a join"""
        out = {r: self.regs[r] for r in GPRS}
        out["CF"], out["OSZAP"] = self.fl.get("CF"), self.fl.get("OSZAP")
        out["FPU"] = self.fpu
        for x in XMMS:
            for k in range(4):
                out[(x, k)] = self.xmm[x][k]
        for o, (n, v) in self.frame.items():
            out[("F", o, n)] = v
        return out


def entry_state():
    s = State()
    s.regs = {r: mk("in", r) for r in GPRS}
    s.esp = ESP0
    s.fl = {"CF": mk("in", "CF"), "OSZAP": mk("in", "OSZAP")}
    s.fpu = mk("in", "FPU")
    s.xmm = {x: tuple(mk("in", x, k) for k in range(4)) for x in XMMS}
    s.frame = {}
    s.mem = mk("M", "entry")
    s.stores, s.ev, s.escaped, s.ncalls = [], [], set(), 0
    s.floor = None          # never-written bytes below it may hold what a callee or a dropped push of ours left
    s.hvargs = None         # the last code that could write the arguments through an escaped address
    return s


CC = {  # mnemonic -> (canonical condition, polarity, flag groups read)
    "jo": ("o", True, ("OSZAP",)), "jno": ("o", False, ("OSZAP",)),
    "jb": ("b", True, ("CF",)), "jae": ("b", False, ("CF",)),
    "je": ("e", True, ("OSZAP",)), "jne": ("e", False, ("OSZAP",)),
    "jbe": ("be", True, ("CF", "OSZAP")), "ja": ("be", False, ("CF", "OSZAP")),
    "js": ("s", True, ("OSZAP",)), "jns": ("s", False, ("OSZAP",)),
    "jp": ("p", True, ("OSZAP",)), "jnp": ("p", False, ("OSZAP",)),
    "jl": ("l", True, ("OSZAP",)), "jge": ("l", False, ("OSZAP",)),
    "jle": ("le", True, ("OSZAP",)), "jg": ("le", False, ("OSZAP",)),
}


def cond(st, cc):
    """(condition term, polarity) for condition code cc (a jcc mnemonic without the j)"""
    name, pol, groups = CC["j" + cc]
    fl = [st.fl.get(g) for g in groups]
    if any(f is None for f in fl):
        raise Reject("unsupported", "condition %s reads undefined flags" % cc)
    F = st.fl[groups[-1]]
    if name == "e":
        z = _zf(F)
        if z is not None:
            return mk("eqz", z[0], canon_zero(z[1]) if z[0] == 4 else z[1]), pol
    if F[0] == "f" and F[1] in ("cmp", "sub") and name in ("l", "le", "b", "be") and \
            (name not in ("b", "be") or st.fl["CF"] == F):
        n, a, b = F[2], F[3], F[4]
        if name in ("le", "be"):           # a <= b  <=>  not (b < a)
            return mk("lt" if name == "le" else "ult", n, b, a), not pol
        return mk("lt" if name == "l" else "ult", n, a, b), pol
    if F[0] == "f" and F[1] in ("test", "and", "or") and F[3] == F[4] and name in ("l", "le", "s"):
        n, a = F[2], F[3]
        if name == "le":
            return mk("lt", n, ZERO, a), not pol
        return mk("lt", n, a, ZERO), pol
    return mk("cc", name, *fl), pol


def _zf(F):
    """(n, v) with ZF <=> v == 0, for flags made by a known operation"""
    if F[0] != "f":
        return None
    k, n = F[1], F[2]
    a = F[3] if len(F) > 3 else None
    b = F[4] if len(F) > 4 else None
    if k in ("cmp", "sub", "xor"):
        return (n, ladd(a, b, -1)) if n == 4 else (n, op("sub", n, a, b))
    if k in ("test", "and"):
        return (n, a) if a == b else (n, op("and", n, a, b))
    if k == "or":
        return (n, a) if a == b else (n, op("or", n, a, b))
    if k == "add":
        return (n, ladd(a, b)) if n == 4 else (n, op("add", n, a, b))
    if k in ("inc", "dec") and n == 4:
        return (n, ladd(a, C(1 if k == "inc" else -1)))
    if k == "neg":
        return (n, a)
    return None


SCALAR_SS = {"addss", "subss", "mulss", "divss", "minss", "maxss", "sqrtss", "rcpss", "rsqrtss", "cvtsi2ss",
             "cvtsd2ss"}
SCALAR_SD = {"addsd", "subsd", "mulsd", "divsd", "minsd", "maxsd", "sqrtsd", "cvtsi2sd", "cvtss2sd"}
FULL_XMM_MOVES = {"movaps", "movups", "movapd", "movupd", "movdqa", "movdqu"}
SSE_NOXMM = {"cvttss2si", "cvtss2si", "cvttsd2si", "cvtsd2si", "ldmxcsr", "stmxcsr"}


class Sim:
    """simulates one program along one path from a state"""

    def __init__(self, prog, facts, node, retkind):
        self.p, self.facts, self.node, self.retkind = prog, facts, node, retkind

    # -- operands
    def reg(self, st, nm):
        f, s, n = FAM[nm]
        if f == "esp":
            if n != 4:
                raise Reject("unsupported", "16-bit esp")
            return st.esp
        v = st.regs[f]
        return v if n == 4 else ext(v, s, n)

    def setreg(self, st, nm, v):
        f, s, n = FAM[nm]
        if f == "esp":
            if n != 4:
                raise Reject("unsupported", "16-bit esp")
            c, d = lparts(v)
            if d != {ESP0: 1}:
                raise Reject("stack", "esp set to %s" % (v,))
            old = s32(lparts(st.esp)[0])
            st.esp = v
            if s32(c) > old:
                self._drop_below(st)
            return
        st.regs[f] = v if n == 4 else ins(st.regs[f], s, n, fit(v, n))

    def _drop_below(self, st):
        """forget the frame below esp; an entry that straddles esp keeps its part above"""
        e = s32(lparts(st.esp)[0])
        _split_at(st, e)
        for o, (k, _v) in list(st.frame.items()):
            if o < e:
                _raise_floor(st, o + k)
                del st.frame[o]

    def addr(self, st, i, o):
        m = o.mem
        a = ZERO
        if m.base:
            a = ladd(a, self.reg(st, i.reg_name(m.base)))
        if m.index:
            a = ladd(a, self.reg(st, i.reg_name(m.index)), m.scale)
        f = self.p.field(i, "disp")
        if f is not None:
            a = ladd(a, f)
        else:
            a = ladd(a, C(m.disp))
        if m.segment:
            sg = i.reg_name(m.segment)
            if sg != "fs":
                raise Reject("unsupported", "segment %s" % sg)
            a = ladd(a, FS)
        return a

    def imm(self, i, o):
        f = self.p.field(i, "imm")
        if f is not None:
            return f
        return C(o.imm)

    def read(self, st, i, o):
        if o.type == X.X86_OP_REG:
            nm = i.reg_name(o.reg)
            if nm in FAM:
                return self.reg(st, nm)
            if nm in XMMS:
                return mk("xmmv", *st.xmm[nm])
            raise Reject("unsupported", "register %s" % nm)
        if o.type == X.X86_OP_IMM:
            return self.imm(i, o)
        if o.type == X.X86_OP_MEM:
            return self.load(st, self.addr(st, i, o), o.size)
        raise Reject("unsupported", "operand type")

    def write(self, st, i, o, v):
        if o.type == X.X86_OP_REG:
            nm = i.reg_name(o.reg)
            if nm in FAM:
                return self.setreg(st, nm, v)
            raise Reject("unsupported", "write to %s" % nm)
        if o.type == X.X86_OP_MEM:
            return self.store(st, self.addr(st, i, o), o.size, v)
        raise Reject("unsupported", "write to operand")

    # -- memory
    def frame_off(self, a):
        c, d = lparts(a)
        if ESP0 not in d:
            return None
        if d != {ESP0: 1}:
            raise Reject("unsupported", "indexed or scaled frame address %s" % (a,))
        return s32(c)

    def load(self, st, a, n):
        if has_poison(a):
            raise Reject("frame", "a value that is a frame address on one path only is used as an address")
        fo = self.frame_off(a)
        if fo is not None:
            return self.frame_read(st, fo, n)
        if a[0] == "C" and self.facts.readonly(a[1]):
            return mk("ro", a[1], n)
        if a[0] == "int" or (a[0] == "L" and any(x[0][0] == "int" for x in a[2])):
            return self.p.table_read(a, n)
        keep = []
        for k in range(len(st.stores) - 1, -1, -1):
            sa, sn, sv = st.stores[k]
            r = alias(a, n, sa, sn)
            if r == "same":
                return sv
            if r == "may":
                keep = [s for s in st.stores[:k + 1] if alias(a, n, s[0], s[1]) != "disjoint"]
                break
        return mk("ld", n, a, st.mem, canon_stores(keep))

    def frame_read(self, st, off, n):
        return frame_bytes(st, off, n, self.p.side, self.node, self.p.notes)

    def frame_write(self, st, off, n, v):
        new = {}
        for o, (k, x) in st.frame.items():
            if o + k <= off or o >= off + n:
                new[o] = (k, x)
                continue
            for b in range(o, o + k):
                if not off <= b < off + n:
                    new[b] = (1, ext(x, b - o, 1))
        new[off] = (n, v)
        st.frame = new

    def store(self, st, a, n, v):
        v = fit(v, n)
        if has_poison(a) or has_poison(v):
            raise Reject("frame", "a value that is a frame address on one path only is stored or used as an address")
        fo = self.frame_off(a)
        if fo is not None:
            return self.frame_write(st, fo, n, v)
        if a[0] == "int" or (a[0] == "L" and any(x[0][0] == "int" for x in a[2])):
            raise Reject("unsupported", "store into the function's own code")
        if is_frame_addr(v) and FS not in lparts(a)[1]:
            st.escaped.add(s32(lparts(v)[0]))
        st.stores.append((a, n, v))
        st.ev.append(("st", a, n, v))
        if st.escaped and not lparts(a)[1].keys() <= {FS} and \
                not (from_entry(a) and all(e < 0 for e in st.escaped)):
            # a store through an address the caller made cannot reach escaped locals; escaped arguments it can
            self._havoc_escaped(st, ("hst", self.node, len(st.ev)))

    def _havoc_escaped(self, st, key):
        """the escaped part of the frame after code that may have written through an escaped address: every byte,
        written by us or not, is the callee's. Locals: from the lowest escaped local to entry esp, named relative
        to that address. Arguments (when an argument's address escaped): all of them, named by their offset."""
        if any(0 <= e < 4 for e in st.escaped):
            raise Reject("unsupported", "the address of the return address escapes")
        if any(e >= 4 for e in st.escaped):
            st.hvargs = key
            for o in list(st.frame):
                if o >= 4:
                    k = st.frame[o][0]
                    st.frame[o] = (k, mk("hv", key, "arg", o, k))
        neg = [e for e in st.escaped if e < 0]
        if not neg:
            return
        lo = min(neg)
        pts = sorted(o for o in st.frame if lo <= o < 0)
        b = lo
        for o in pts + [0]:
            if o > b:
                st.frame[b] = (o - b, mk("hv", key, b - lo, o - b))
            if o < 0:
                k = st.frame[o][0]
                st.frame[o] = (k, mk("hv", key, o - lo, k))
                b = max(b, o + k)

    def escaped_region(self, st):
        """what a callee can read through escaped frame addresses: the locals from the lowest escaped one (by
        offset from it) and, when an argument's address escaped, the arguments we wrote (by their offset)"""
        out = []
        neg = [e for e in st.escaped if e < 0]
        if neg:
            lo = min(neg)
            out += sorted((o - lo, k, v) for o, (k, v) in st.frame.items() if lo <= o < 0)
        if any(e >= 4 for e in st.escaped):
            out += sorted(("arg", o, k, v) for o, (k, v) in st.frame.items() if o >= 4)
        return tuple(out)

    # -- flags
    def setfl(self, st, groups, F):
        for g in groups:
            st.fl[g] = F

    # -- one path
    def run(self, st, start, budget=6000):
        """simulate from address start until a branch, return, tail call or trap. -> (state, end)"""
        a = start
        visited = set()
        steps = 0
        while True:
            if a in visited:
                return st, ("cycle", a)
            visited.add(a)
            while True:
                steps += 1
                if steps > budget:
                    raise Reject("budget", "path longer than %d instructions" % budget)
                i = self.p.insn(a)
                if i is None:
                    if not self.p.inside(a):
                        return st, ("end", "falls off the end of the code")
                    raise Reject("unsupported", "cannot decode at +%#x" % (a - self.p.base))
                end = self.step(st, i)
                if end is None:
                    a = i.address + i.size
                    continue
                if end[0] == "goto":
                    a = end[1]
                    break
                return st, end

    def step(self, st, i):
        m = i.mnemonic
        ops = i.operands
        nxt = i.address + i.size
        if m in ("nop", "fwait", "wait", "lfence", "mfence", "sfence", "pause") or m.startswith("prefetch"):
            return None
        if m in ("int3", "ud2", "hlt"):
            return ("trap", m)
        # ---------------------------------------------------------------- control
        if m == "jmp":
            o = ops[0]
            if o.type == X.X86_OP_IMM:
                f = self.p.field(i, "imm")
                if f is None and self.p.inside(o.imm & M32):
                    return ("goto", o.imm & M32)
                tgt = f if f is not None else C(o.imm)
                return self.tail(st, i, tgt)
            if o.type == X.X86_OP_MEM and o.mem.index and o.mem.scale == 4 and self.p.field(i, "disp") is not None \
                    and self.p.field(i, "disp")[0] == "int":
                return self.switch(st, i, o)
            return self.tail(st, i, self.read(st, i, o))
        if m.startswith("j") or m in ("loop", "loope", "loopne"):
            t = _imm_target(i)
            if m in ("jecxz", "jcxz"):
                c, pol = mk("eqz", 4, canon_zero(st.regs["ecx"])), True
            elif m.startswith("loop"):
                raise Reject("unsupported", m)
            else:
                c, pol = cond(st, m[1:])
            if self.p.field(i, "imm") is not None or not self.p.inside(t):
                raise Reject("unsupported", "conditional tail call at +%#x" % (i.address - self.p.base))
            return ("jcc", c, pol, t, nxt)
        if m in ("ret", "retn"):
            return ("ret", int(ops[0].imm) if ops else 0)
        if m == "call":
            return self.call(st, i)
        # ---------------------------------------------------------------- stack
        if m == "push":
            v = self.read(st, i, ops[0])
            if ops[0].size == 2:
                raise Reject("unsupported", "16-bit push")
            e = ladd(st.esp, C(-4))
            self.store(st, e, 4, v)
            st.esp = e
            return None
        if m == "pop":
            v = self.load(st, st.esp, 4)
            st.esp = ladd(st.esp, C(4))
            self.write(st, i, ops[0], v)
            self._drop_below(st)
            return None
        if m == "leave":
            self.setreg(st, "esp", st.regs["ebp"])
            v = self.load(st, st.esp, 4)
            st.esp = ladd(st.esp, C(4))
            st.regs["ebp"] = v
            self._drop_below(st)
            return None
        # ---------------------------------------------------------------- moves
        if m == "mov":
            self.write(st, i, ops[0], self.read(st, i, ops[1]))
            return None
        if m in ("movzx", "movsx"):
            v = self.read(st, i, ops[1])
            n = ops[1].size
            self.write(st, i, ops[0], zx(n, v) if m == "movzx" else sx(n, v))
            return None
        if m == "lea":
            a = self.addr(st, i, ops[1])
            if ops[0].size != 4:
                raise Reject("unsupported", "16-bit lea")
            self.write(st, i, ops[0], a)
            return None
        if m == "xchg":
            a, b = self.read(st, i, ops[0]), self.read(st, i, ops[1])
            self.write(st, i, ops[0], b)
            self.write(st, i, ops[1], a)
            return None
        # ---------------------------------------------------------------- integer arithmetic
        if m in ("add", "sub", "cmp", "and", "or", "xor", "test", "adc", "sbb") and len(ops) == 2:
            return self.alu2(st, i, m, ops)
        if m in ("inc", "dec", "neg", "not"):
            v = self.read(st, i, ops[0])
            n = ops[0].size
            if m == "not":
                self.write(st, i, ops[0], op("not", n, v))
                return None
            if n == 4:
                r = ladd(v, C(1)) if m == "inc" else ladd(v, C(-1)) if m == "dec" else lmul(v, -1)
            else:
                r = op(m, n, v)
            self.write(st, i, ops[0], r)
            F = mk("f", m, n, v)
            self.setfl(st, ("OSZAP",) if m in ("inc", "dec") else ("CF", "OSZAP"), F)
            return None
        if m in ("shl", "sal", "shr", "sar", "rol", "ror", "rcl", "rcr") and len(ops) == 2:
            v = self.read(st, i, ops[0])
            n = ops[0].size
            c = self.read(st, i, ops[1])
            mm = "shl" if m == "sal" else m
            if c[0] == "C" and (c[1] & 31) == 0:
                return None
            ins_ = [v, c] + ([st.fl["CF"]] if m in ("rcl", "rcr") else [])
            if mm == "shl" and c[0] == "C" and n == 4:
                r = lmul(v, 1 << (c[1] & 31))
            else:
                r = op(mm, n, *ins_)
            self.write(st, i, ops[0], r)
            F = mk("f", mm, n, v, c) if c[0] == "C" else mk("f", mm, n, v, c, st.fl.get("CF"), st.fl.get("OSZAP"))
            self.setfl(st, ("CF", "OSZAP"), F)
            return None
        if m == "imul" and len(ops) in (2, 3):
            a = self.read(st, i, ops[1] if len(ops) == 3 else ops[0])
            b = self.read(st, i, ops[2] if len(ops) == 3 else ops[1])
            n = ops[0].size
            if n == 4 and (a[0] == "C" or b[0] == "C"):
                r = lmul(b, a[1]) if a[0] == "C" else lmul(a, b[1])
            else:
                r = op("imul", n, a, b)
            self.write(st, i, ops[0], r)
            self.setfl(st, ("CF", "OSZAP"), mk("f", "imul", n, a, b))
            return None
        if m in ("cdq", "cwde", "cbw", "cwd"):
            if m == "cdq":
                st.regs["edx"] = op("sgn", 4, st.regs["eax"])
            elif m == "cwde":
                st.regs["eax"] = sx(2, ext(st.regs["eax"], 0, 2))
            else:
                return self.generic(st, i)
            return None
        if m.startswith("set") and len(ops) == 1:
            c, pol = cond(st, _ALIAS.get(m[3:], m[3:]))
            self.write(st, i, ops[0], mk("set", c, pol))
            return None
        if m.startswith("cmov") and len(ops) == 2:
            cc = _ALIAS.get(m[4:], m[4:])
            c, pol = cond(st, cc)
            a = self.read(st, i, ops[0])
            b = self.read(st, i, ops[1])
            self.write(st, i, ops[0], mk("ite", c, pol, b, a))
            return None
        # ---------------------------------------------------------------- strings
        if m.startswith(("rep ", "repe ", "repne ")) or m in ("movsb", "movsw", "movsd", "stosb", "stosw", "stosd",
                                                            "lodsb", "lodsd", "scasb", "cmpsb") and \
                not any(o.type == X.X86_OP_REG and i.reg_name(o.reg) in XMMS for o in ops):
            return self.string(st, i, m)
        # ---------------------------------------------------------------- SSE
        if any(o.type == X.X86_OP_REG and i.reg_name(o.reg) in XMMS for o in ops) or m in SSE_NOXMM:
            return self.sse(st, i, m, ops)
        # ---------------------------------------------------------------- x87
        if m.startswith("f"):
            return self.x87(st, i, m, ops)
        return self.generic(st, i)

    def alu2(self, st, i, m, ops):
        a = self.read(st, i, ops[0])
        b = self.read(st, i, ops[1])
        n = ops[0].size
        if b[0] == "C":
            b = C(b[1] & _MASK[n])
        k = {"cmp": "sub", "test": "and"}.get(m, m)
        if m in ("adc", "sbb"):
            r = op(m, n, a, b, st.fl["CF"])
            F = mk("f", m, n, a, b, st.fl["CF"])
        else:
            same = ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_REG and ops[0].reg == ops[1].reg
            if k in ("xor", "sub") and same:
                r = ZERO
            elif n == 4 and k == "add":
                r = ladd(a, b)
            elif n == 4 and k == "sub":
                r = ladd(a, b, -1)
            else:
                r = op(k, n, a, b)
            F = mk("f", m, n, a, b)
            if k in ("and", "or", "xor"):
                # a logical operation's flags follow from its result alone (AF is undefined)
                F = mk("f", "and", n, r, r)
            elif m == "cmp":
                F = mk("f", "sub", n, a, b)
            elif k == "add":
                F = mk("f", k, n, *sorted((a, b), key=tkey))
            if k == "sub" and same:
                F = mk("f", "and", n, ZERO, ZERO)
        if m not in ("cmp", "test"):
            self.write(st, i, ops[0], r)
        self.setfl(st, ("CF", "OSZAP"), F)
        return None

    def generic(self, st, i):
        """any other integer instruction: every output an uninterpreted function of every input"""
        m = i.mnemonic
        if set(i.groups) & _CONTROL_GROUPS or m in ("iret", "iretd", "int", "int1", "into", "sysenter", "syscall",
                                                     "sysexit", "sysret", "lcall", "ljmp", "enter", "leave",
                                                     "pushf", "pushfd", "popf", "popfd", "pusha", "pushad", "popa",
                                                     "popad", "lock"):
            raise Reject("unsupported", "%s %s" % (m, i.op_str))
        try:
            rr, ww = i.regs_access()
        except capstone.CsError:
            raise Reject("unsupported", "%s %s" % (m, i.op_str))
        ins_, sig = [], [m]
        for o in i.operands:
            if o.type == X.X86_OP_REG:
                sig.append(("r", o.size))
                if o.access & 1:
                    ins_.append(self.read(st, i, o))
            elif o.type == X.X86_OP_IMM:
                sig.append(("i", o.size))
                ins_.append(self.imm(i, o))
            elif o.type == X.X86_OP_MEM:
                sig.append(("m", o.size))
                if o.access & 1:
                    ins_.append(self.read(st, i, o))
        explicit = {i.reg_name(o.reg) for o in i.operands if o.type == X.X86_OP_REG}
        explicit |= {i.reg_name(r) for o in i.operands if o.type == X.X86_OP_MEM
                     for r in (o.mem.base, o.mem.index, o.mem.segment) if r}
        imp_r = sorted({i.reg_name(r) for r in rr} - explicit - {"eflags", "eip"})
        imp_w = sorted({i.reg_name(r) for r in ww} - explicit - {"eflags", "eip"})
        for nm in imp_r:
            if nm not in FAM or nm in ("esp", "sp"):
                raise Reject("unsupported", "%s %s reads %s" % (m, i.op_str, nm))
            ins_.append(self.reg(st, nm))
        fr = [g for g in ("CF", "OSZAP") if i.eflags & (_bits_test(g) | _bits_write(g))]
        ins_ += [st.fl.get(g) for g in fr]
        base = mk("gen", tuple(sig), *ins_)
        k = 0
        for o in i.operands:
            if o.access & 2:
                self.write(st, i, o, mk("out", k, base))
                k += 1
        for nm in imp_w:
            if nm not in FAM or nm in ("esp", "sp"):
                raise Reject("unsupported", "%s %s writes %s" % (m, i.op_str, nm))
            self.setreg(st, nm, mk("out", nm, base))
        fw = [g for g in ("CF", "OSZAP") if i.eflags & _bits_write(g)]
        if fw:
            self.setfl(st, fw, mk("f", "gen", 0, base))
        return None

    def string(self, st, i, m):
        """rep movs/stos with a constant count into or out of the frame or memory"""
        parts = m.split()
        rep = parts[0] if len(parts) > 1 else None
        base = parts[-1]
        if base not in ("movsd", "stosd", "movsb", "stosb", "movsw", "stosw") or rep not in ("rep", None):
            return self.generic(st, i)
        n = {"d": 4, "b": 1, "w": 2}[base[-1]]
        cnt = st.regs["ecx"] if rep else C(1)
        if cnt[0] != "C" or cnt[1] * n > STRING_UNROLL:
            src = st.regs["esi"] if base.startswith("movs") else None
            dst = st.regs["edi"]
            for v in (src, dst):
                if v is not None and (has_frame(v) or has_poison(v)):
                    raise Reject("unsupported", "%s with a count that is not a small constant, on the frame" % m)
            val = st.regs["eax"] if base.startswith("stos") else None
            ev = ("rep", base, cnt, src, dst, val, st.mem, tuple(st.stores))
            st.ev.append(ev)
            key = mk("rep", self.node, len(st.ev))
            st.mem = mk("Mr", key, st.mem, tuple(st.stores))
            st.stores = []
            st.regs["edi"] = ladd(dst, lmul(cnt, n))
            if src is not None:
                st.regs["esi"] = ladd(src, lmul(cnt, n))
            st.regs["ecx"] = ZERO
            if st.escaped:
                self._havoc_escaped(st, key)
            return None
        for k in range(cnt[1]):
            dst = st.regs["edi"]
            if base.startswith("stos"):
                v = st.regs["eax"] if n == 4 else ext(st.regs["eax"], 0, n)
            else:
                v = self.load(st, st.regs["esi"], n)
                st.regs["esi"] = ladd(st.regs["esi"], C(n))
            self.store(st, dst, n, v)
            st.regs["edi"] = ladd(dst, C(n))
        if rep:
            st.regs["ecx"] = ZERO
        return None

    def sse(self, st, i, m, ops):
        def lanes(o):
            if o.type == X.X86_OP_REG:
                return st.xmm[i.reg_name(o.reg)]
            a = self.addr(st, i, o)
            n = o.size
            if n == 4:
                return (self.load(st, a, 4), ZERO, ZERO, ZERO)
            if n == 8:
                return (self.load(st, a, 4), self.load(st, ladd(a, C(4)), 4), ZERO, ZERO)
            if n == 16:
                return tuple(self.load(st, ladd(a, C(4 * k)), 4) for k in range(4))
            raise Reject("unsupported", "%s operand size %d" % (m, n))

        def put(o, L, count):
            if o.type == X.X86_OP_REG:
                nm = i.reg_name(o.reg)
                if nm in XMMS:
                    st.xmm[nm] = tuple(L)
                else:
                    self.write(st, i, o, L[0])
                return
            a = self.addr(st, i, o)
            for k in range(count):
                self.store(st, ladd(a, C(4 * k)), 4, L[k])

        dst, src = (ops + [None, None])[:2]
        isx = lambda o: o is not None and o.type == X.X86_OP_REG and i.reg_name(o.reg) in XMMS
        if m in ("xorps", "xorpd", "pxor") and isx(src) and dst.reg == src.reg:
            put(dst, (ZERO,) * 4, 4)
            return None
        if m in ("movss", "movd"):
            if isx(dst):
                L = lanes(src) if src.type != X.X86_OP_REG or isx(src) else (self.read(st, i, src), ZERO, ZERO, ZERO)
                if src.type == X.X86_OP_MEM or not isx(src) or m == "movd":
                    put(dst, (L[0], ZERO, ZERO, ZERO), 4)
                else:
                    put(dst, (L[0],) + st.xmm[i.reg_name(dst.reg)][1:], 4)
            else:
                put(dst, lanes(src), 1)
            return None
        if m in ("movsd", "movq") and (isx(dst) or isx(src)):
            if isx(dst):
                L = lanes(src)
                if src.type == X.X86_OP_MEM or m == "movq":
                    put(dst, (L[0], L[1], ZERO, ZERO), 4)
                else:
                    put(dst, (L[0], L[1]) + st.xmm[i.reg_name(dst.reg)][2:], 4)
            else:
                put(dst, lanes(src), 2)
            return None
        if m in FULL_XMM_MOVES:
            put(dst, lanes(src), 4)
            return None
        if m in ("comiss", "ucomiss", "comisd", "ucomisd"):
            a, b = lanes(dst), lanes(src)
            k = 1 if m.endswith("ss") else 2
            self.setfl(st, ("CF", "OSZAP"), mk("f", m, 0, *a[:k], *b[:k]))
            return None
        if m in SCALAR_SS or m in SCALAR_SD:
            k = 1 if m in SCALAR_SS and m != "cvtss2sd" else 2
            kin = 2 if m in ("cvtsd2ss",) or (m in SCALAR_SD and m not in ("cvtss2sd", "cvtsi2sd")) else 1
            if m in ("cvtsi2ss", "cvtsi2sd"):
                srcv = (self.read(st, i, src),)
            else:
                srcv = lanes(src)[:kin]
            old = st.xmm[i.reg_name(dst.reg)]
            unary = m.startswith(("sqrt", "rcp", "rsqrt", "cvt"))
            r = mk("sse", m, *(() if unary else old[:kin]), *srcv)
            out = tuple(mk("lane", j, r) for j in range(k)) if k > 1 else (r,)
            put(dst, out + old[k:], 4)
            return None
        if m in ("cvttss2si", "cvtss2si", "cvttsd2si", "cvtsd2si"):
            k = 1 if "ss" in m else 2
            self.write(st, i, dst, mk("sse", m, *lanes(src)[:k]))
            return None
        # anything else: every lane of every output from every input lane
        ins_ = []
        for o in ops:
            if o.access & 1 or o is src or (o is dst and isx(o)):
                ins_ += list(lanes(o)) if (isx(o) or o.type == X.X86_OP_MEM) else [self.read(st, i, o)]
        r = mk("sse", m, tuple((o.type, o.size) for o in ops), *ins_)
        if isx(dst):
            put(dst, tuple(mk("lane", j, r) for j in range(4)), 4)
        elif dst.type == X.X86_OP_REG:
            self.write(st, i, dst, r)
        else:
            raise Reject("unsupported", "%s to memory" % m)
        if i.eflags:
            self.setfl(st, ("CF", "OSZAP"), mk("f", m, 0, r))
        return None

    def x87(self, st, i, m, ops):
        """the x87 state is one value: every x87 instruction maps (state, memory operand) to a new state, and a
        store or status read takes its value from the state"""
        sig = (m,) + tuple((o.type, o.size, i.reg_name(o.reg) if o.type == X.X86_OP_REG else None) for o in ops)
        memv = ()
        for o in ops:
            if o.type == X.X86_OP_MEM and o.access & 1 and not m.startswith(("fst", "fist", "fnst", "fbstp", "fisttp")):
                memv += (self.read(st, i, o),)
        if m in ("fnstsw", "fstsw"):
            v = mk("fsw", st.fpu)
            if ops and ops[0].type == X.X86_OP_REG:
                self.setreg(st, "ax", v)
            else:
                self.write(st, i, ops[0], v)
            return None
        if m in ("fnstcw", "fstcw"):
            self.write(st, i, ops[0], mk("fcw", st.fpu))
            return None
        if m in ("fcomi", "fcomip", "fucomi", "fucomip"):
            self.setfl(st, ("CF", "OSZAP"), mk("f", m, 0, st.fpu, *sig))
        for o in ops:
            if o.type == X.X86_OP_MEM and o.access & 2 or (o.type == X.X86_OP_MEM and
                                                         m.startswith(("fst", "fist", "fbstp", "fisttp"))):
                self.write(st, i, o, mk("fpv", sig, st.fpu))
        try:
            rr, _ww = i.regs_access()
            gp = [self.reg(st, i.reg_name(r)) for r in rr if i.reg_name(r) in FAM and i.reg_name(r) not in ("esp",)
                  and not any(op_.type == X.X86_OP_MEM for op_ in ops)]
        except capstone.CsError:
            gp = []
        st.fpu = mk("fpu", sig, st.fpu, *memv, *gp)
        return None

    # -- calls
    def call_facts(self, i, tgt, st=None):
        """(pops, register arguments, stack argument bytes, kill set, noreturn, special)"""
        p = self.p
        o = i.operands[0]
        if tgt[0] == "C":
            info = self.facts.callee(tgt[1])
            nm = p.names.get(tgt[1], "")
            if nm.startswith(("__chkstk", "__alloca_probe")):
                return 0, {"eax"}, 0, {"eax"}, False, "chkstk"
            pop = info.get("retn")
            if pop is None:
                pop = p.pops.get(i.address, 0)
            args = pop if pop else (info.get("args") if info.get("args") is not None else p.argbytes.get(i.address, 0))
            if info.get("args") is not None and pop:
                args = max(pop, info["args"])
            entry = info.get("entry")
            if entry is None or "error" in info:
                entry = {"eax", "ecx", "edx"}
            kill = set(info.get("kill") or (set(VOLATILE) | set(XMMS)))
            return pop, set(entry) & set(GPRS), args, kill, bool(info.get("noreturn")), None
        if tgt[0] == "ro" and tgt[1:] and isinstance(tgt[1], int):
            nm = p.names.get(tgt[1], "")
            pop, entry = import_conv(nm)
            if pop is None:
                pop = p.pops.get(i.address, 0)
            if entry is None:
                entry = {"ecx", "edx"}
            args = pop if pop else p.argbytes.get(i.address, 0)
            return pop, entry, args, set(VOLATILE) | set(XMMS), False, None
        pop = p.pops.get(i.address, 0)
        args = pop if pop else p.argbytes.get(i.address, 0)
        if self._virtual(st, tgt):
            regs = {"ecx"}
        elif not pop and p.cleanup.get(i.address):
            regs = set()        # the caller removes the arguments: cdecl, which passes nothing in registers
        else:
            regs = {"ecx", "edx"}
        return pop, regs, args, set(VOLATILE) | set(XMMS), False, None

    @staticmethod
    def _virtual(st, tgt):
        """a call through the vtable of the object in ecx: a C++ method (thiscall), so edx is no argument"""
        if st is None or tgt[0] != "ld" or tgt[1] != 4:
            return False
        _c, d = lparts(tgt[2])
        if len(d) != 1:
            return False
        (vt, k), = d.items()
        return k == 1 and vt[0] == "ld" and vt[1] == 4 and vt[2] == st.regs["ecx"]

    def call(self, st, i):
        o = i.operands[0]
        if o.type == X.X86_OP_IMM:
            f = self.p.field(i, "imm")
            if f is None:
                t = o.imm & M32
                if t == self.p.base and self.p.self_va is not None:
                    f = C(self.p.self_va)
                elif self.p.inside(t):
                    raise Reject("unsupported", "a call inside the function at +%#x" % (i.address - self.p.base))
                else:
                    f = C(t)
            tgt = f
        else:
            tgt = self.read(st, i, o)
        pop, regs, args, kill, noret, special = self.call_facts(i, tgt, st)
        if special == "chkstk":
            a = st.regs["eax"]
            if a[0] != "C":
                raise Reject("unsupported", "_chkstk with a size that is not constant")
            st.esp = ladd(st.esp, C(-a[1]))
            return None
        if has_poison(tgt):
            raise Reject("frame", "a call through a value that is a frame address on one path only")
        stack = tuple(self.load(st, ladd(st.esp, C(4 * k)), 4) for k in range((args + 3) // 4))
        regv = tuple((r, st.regs[r]) for r in sorted(regs))
        for v in stack + tuple(v for _r, v in regv):
            if has_poison(v):
                raise Reject("frame", "a value that is a frame address on one path only is passed to a call")
            if is_frame_addr(v):
                st.escaped.add(s32(lparts(v)[0]))
        key = ("ck", self.node, st.ncalls)
        st.ncalls += 1
        st.ev.append(("call", tgt, pop, stack, regv, st.fpu, self.escaped_region(st)))
        st.stores = []
        st.mem = mk("Mc", key)
        for r in sorted(kill):
            if r in GPRS:
                st.regs[r] = mk("ret", key, r)
            elif r in XMMS:
                st.xmm[r] = tuple(mk("retx", key, r, k) for k in range(4))
        st.fl = {"CF": mk("fcall", key), "OSZAP": mk("fcall", key)}
        st.fpu = mk("fpucall", key, st.fpu)
        e_call = s32(lparts(st.esp)[0])
        _raise_floor(st, e_call + args)
        st.esp = ladd(st.esp, C(pop))
        # the callee may have written its own arguments; what lies below esp is gone
        _split_at(st, e_call)
        _split_at(st, e_call + args)
        for o_ in list(st.frame):
            if e_call <= o_ < e_call + args:
                k = st.frame[o_][0]
                st.frame[o_] = (k, mk("argafter", key, o_ - e_call, k))
        self._drop_below(st)
        if st.escaped:
            self._havoc_escaped(st, key)
        if noret:
            return ("end", "noreturn call")
        return None

    def tail(self, st, i, tgt):
        """a jump out of the function: a call that returns to our caller"""
        if tgt[0] == "int":
            raise Reject("unsupported", "indirect jump to a place in the function")
        pop, regs, args, _kill, _noret, _sp = self.call_facts(i, tgt, st)
        return ("tail", tgt, pop, regs, args)

    def switch(self, st, i, o):
        """jmp [idx*4 + table]: the successors are the table's entries, in index order. With a byte table first
        (movzx idx, byte [k + bytes]), the successors are table[bytes[k]] for every k the byte table covers."""
        if o.mem.base:
            raise Reject("unsupported", "jump table with a base register")
        idx = self.reg(st, i.reg_name(o.mem.index))
        tf = self.p.field(i, "disp")
        if tf is None or tf[0] != "int":
            raise Reject("unsupported", "jump table outside the function")
        tab = tf[2]
        entries = []
        off = tab
        while True:
            t = self.p.toks.get(off)
            if t is None or t[0] != "int":
                break
            entries.append(self.p.base + t[1])
            off += 4
        if not entries:
            raise Reject("unsupported", "empty jump table")
        if idx[0] == "zx" and idx[1] == 1 and idx[2][0] == "tab" and idx[2][3] == 1:
            _t, content, key, _n = idx[2]
            c, d = lparts(key)
            c = s32(c)
            out = []
            for j in range(max(0, c), len(content)):
                e = content[j]
                if not isinstance(e, int) or e >= len(entries):
                    break
                out.append((j - c, entries[e]))
            return ("switch", mklin(0, d), tuple(out), self.p.base + tab, True)
        return ("switch", idx, tuple(entries), self.p.base + tab, False)


_ALIAS = {"z": "e", "nz": "ne", "c": "b", "nc": "ae", "nae": "b", "nb": "ae", "nbe": "a", "na": "be", "pe": "p",
          "po": "np", "nge": "l", "nl": "ge", "nle": "g", "ng": "le"}


def _bits_test(g):
    names = ["CF"] if g == "CF" else ["OF", "SF", "ZF", "AF", "PF"]
    return sum(getattr(X, "X86_EFLAGS_TEST_%s" % n, 0) for n in names)


def _bits_write(g):
    names = ["CF"] if g == "CF" else ["OF", "SF", "ZF", "AF", "PF"]
    return sum(getattr(X, "X86_EFLAGS_%s_%s" % (p, n), 0) for n in names for p in ("MODIFY", "SET", "RESET",
                                                                                     "UNDEFINED"))


def alias(a1, n1, a2, n2):
    """'same', 'disjoint' or 'may' for two global accesses"""
    if a1 == a2 and n1 == n2:
        return "same"
    c1, d1 = lparts(a1)
    c2, d2 = lparts(a2)
    if (FS in d1) != (FS in d2):
        return "disjoint"
    if d1 == d2:
        delta = s32(c2 - c1)
        if delta >= n1 or -delta >= n2:
            return "disjoint"
        return "may"
    return "may"


# ---------------------------------------------------------------------------------------------- matching paths

def canon_stores(stores):
    """stores in one order that every program order agreeing on the stores that may alias gives: the stores
    that may alias keep their order, the rest go by a fixed key"""
    n = len(stores)
    if n < 2:
        return tuple(stores)
    preds = [{i for i in range(j) if alias(stores[i][0], stores[i][1], stores[j][0], stores[j][1]) != "disjoint"}
             for j in range(n)]
    out, done = [], set()
    while len(out) < n:
        k = min((k for k in range(n) if k not in done and preds[k] <= done), key=lambda k: tkey(stores[k]))
        done.add(k)
        out.append(stores[k])
    return tuple(out)


def commutes(e1, e2):
    if e1[0] == "st" and e2[0] == "st":
        return alias(e1[1], e1[2], e2[1], e2[2]) == "disjoint"
    return False


def match_events(EA, EB):
    """B's events are A's, in an order that only swaps commuting neighbours. -> None or a reason"""
    used = [False] * len(EB)
    for ea in EA:
        found = None
        for j, eb in enumerate(EB):
            if used[j]:
                continue
            if eb == ea:
                found = j
                break
            if not commutes(eb, ea):
                break
        if found is None:
            nb = next((e for j, e in enumerate(EB) if not used[j]), None)
            return "retail %s has no counterpart in ours (next of ours: %s)%s" % (
                _short(ea), _short(nb), _event_diff(ea, nb))
        used[found] = True
    if not all(used):
        return "ours %s has no counterpart in retail" % _short(EB[used.index(False)])
    return None


_EVPARTS = {"call": ("callee", "pop", "stack arguments", "register arguments", "x87 state", "escaped frame"),
            "st": ("address", "size", "value")}


def _event_diff(ea, eb):
    """which part of two events of one kind differs: ' [differs: ...]'"""
    if eb is None or ea[0] != eb[0] or ea[0] not in _EVPARTS or len(ea) != len(eb):
        return ""
    parts = []
    for nm, x, y in zip(_EVPARTS[ea[0]], ea[1:], eb[1:]):
        if x == y:
            continue
        if nm in ("stack arguments", "register arguments", "escaped frame") and len(x) == len(y):
            ks = [k for k in range(len(x)) if x[k] != y[k]]
            parts.append("%s %s" % (nm, ",".join(map(str, ks))))
        else:
            parts.append(nm)
    return " [differs: %s]" % "; ".join(parts) if parts else ""


def _short(e, n=300):
    s = repr(e)
    return s if len(s) <= n else s[:n] + "..."


class Node:
    __slots__ = ("nid", "key", "edges", "pairs", "nonexact", "state", "runs")

    def __init__(self, nid, key):
        self.nid, self.key = nid, key
        self.edges = {}
        self.pairs = None
        self.nonexact = set()
        self.state = None
        self.runs = 0


class Checker:
    def __init__(self, A, B, facts, retkind="unknown", max_runs=4000):
        self.A, self.B, self.facts, self.retkind = A, B, facts, retkind
        self.nodes = {}
        self.max_runs = max_runs
        self.notes = set()

    def node(self, key):
        n = self.nodes.get(key)
        if n is None:
            n = self.nodes[key] = Node(len(self.nodes), key)
        return n

    def run(self):
        for p in (self.A, self.B):
            why = stack_pass(p, self.facts)
            if why:
                raise Reject("stack", "%s: %s" % ({"A": "retail", "B": "ours"}[p.side], why))
        root = self.node((self.A.base, self.B.base))
        root.edges["entry"] = (entry_state(), entry_state())
        work = [root]
        total = 0
        while work:
            n = work.pop(0)
            total += 1
            if total > self.max_runs:
                raise Reject("budget", "more than %d path segments" % self.max_runs)
            for succ in self.process(n):
                if succ not in work:
                    work.append(succ)
        self.notes |= self.A.notes | {"ours: " + x for x in self.B.notes}
        return len(self.nodes)

    # -- the relation at a join
    def merge(self, n):
        edges = list(n.edges.values())
        sides = []
        for s in (0, 1):
            segs = _segments([e[s].frame for e in edges])
            ls = []
            for e in edges:
                l_ = {k: v for k, v in e[s].locs().items() if not (isinstance(k, tuple) and k[0] == "F")}
                for o, k in segs:
                    l_[("F", o, k)] = frame_bytes(e[s], o, k, "AB"[s], n.nid, None)
                ls.append(l_)
            esps = {e[s].esp for e in edges}
            if len(esps) != 1:
                raise Reject("stack", "%s: different stack depths where paths join at +%#x" % (
                    "retail" if s == 0 else "ours", n.key[s] - (self.A.base if s == 0 else self.B.base)))
            allk = set()
            for l_ in ls:
                allk |= set(l_)
            sides.append((ls, allk))
        nonexact = set(n.nonexact)
        exact = [{}, {}]
        for s in (0, 1):
            ls, allk = sides[s]
            for k in sorted(allk, key=tkey):
                vals = [l_.get(k) for l_ in ls]
                if (s, k) not in nonexact and all(v is not None for v in vals) and all(v == vals[0] for v in vals):
                    exact[s][k] = vals[0]
                else:
                    nonexact.add((s, k))
        # pairs among the non-exact locations: equal on every edge
        na = [k for (s, k) in nonexact if s == 0 and k in sides[0][1]]
        nb = [k for (s, k) in nonexact if s == 1 and k in sides[1][1]]
        pairs = set()
        if na and nb:
            idx = {}
            for kb in nb:
                sig = tuple(l_.get(kb) for l_ in sides[1][0])
                if None in sig:
                    continue
                idx.setdefault(sig, []).append(kb)
            for ka in na:
                sig = tuple(l_.get(ka) for l_ in sides[0][0])
                if None in sig:
                    continue
                for kb in idx.get(sig, ()):
                    if _compatible(ka, kb):
                        pairs.add((ka, kb))
        if n.pairs is not None:
            # pairs among locations already non-exact only shrink; a location that was exact until now may pair anew
            # (it moves from exact to related once, so this terminates)
            old = n.nonexact
            pairs = {(ka, kb) for ka, kb in pairs if (ka, kb) in n.pairs or (0, ka) not in old or (1, kb) not in old}
        n.pairs, n.nonexact = pairs, nonexact
        # components -> variables
        parent = {}

        def find(x):
            while parent.get(x, x) != x:
                x = parent[x]
            return x
        for ka, kb in sorted(pairs, key=tkey):
            ra, rb = find(("A", ka)), find(("B", kb))
            if ra != rb:
                parent[max(ra, rb, key=tkey)] = min(ra, rb, key=tkey)
        comps = {}
        for ka, kb in pairs:
            comps.setdefault(find(("A", ka)), set()).update({("A", ka), ("B", kb)})
        var = {}
        for ci, root in enumerate(sorted(comps, key=tkey)):
            for m in comps[root]:
                var[m] = mk("v", n.nid, ci)
        out = []
        for s, tag in ((0, "A"), (1, "B")):
            ls, allk = sides[s]
            proto = edges[0][s]
            st = proto.copy()
            st.ev = []
            st.escaped = set().union(*(e[s].escaped for e in edges))
            st.ncalls = 0
            floors = [e[s].floor for e in edges if e[s].floor is not None]
            st.floor = max(floors) if floors else None
            vals = {}
            for k in sorted(allk, key=tkey):
                if k in exact[s]:
                    vals[k] = exact[s][k]
                    continue
                if any(v is not None and has_frame(v) for v in (l_.get(k) for l_ in ls)):
                    vals[k] = mk("P", tag, n.nid, k)
                    continue
                vals[k] = var.get((tag, k), mk("o", tag, n.nid, k))
            st.regs = {r: vals[r] for r in GPRS}
            st.fl = {"CF": vals.get("CF"), "OSZAP": vals.get("OSZAP")}
            st.fpu = vals["FPU"]
            st.xmm = {x: tuple(vals[(x, k)] for k in range(4)) for x in XMMS}
            st.frame = {}
            for k in sorted(allk, key=tkey):
                if isinstance(k, tuple) and k[0] == "F" and k[1] not in st.frame:
                    st.frame[k[1]] = (k[2], vals[k])
            out.append(st)
        # the arguments' havoc: kept when every edge agrees; a join value otherwise, the same for both programs only
        # when each edge brings the same havoc to both
        hv = [(e[0].hvargs, e[1].hvargs) for e in edges]
        for s, tag in ((0, "A"), (1, "B")):
            vals = {h[s] for h in hv}
            if len(vals) == 1:
                out[s].hvargs = vals.pop()
            elif all(a == b for a, b in hv):
                out[s].hvargs = mk("hvj", n.nid)
            else:
                out[s].hvargs = mk("hvj", tag, n.nid)
        mems = {(e[0].mem, tuple(e[0].stores)) for e in edges}
        mem, stores = mems.pop() if len(mems) == 1 else (mk("M", n.nid), ())
        out[0].mem = out[1].mem = mem
        out[0].stores, out[1].stores = list(stores), list(stores)
        return out

    def process(self, n):
        n.runs += 1
        stA, stB = self.merge(n)
        n.state = (stA, stB)
        simA = Sim(self.A, self.facts, n.nid, self.retkind)
        simB = Sim(self.B, self.facts, n.nid, self.retkind)
        where = "at retail +%#x / ours +%#x" % (n.key[0] - self.A.base, n.key[1] - self.B.base)
        try:
            eA_st, endA = simA.run(stA, n.key[0])
        except Reject as e:
            raise Reject(e.kind, "retail %s: %s" % (where, e))
        try:
            eB_st, endB = simB.run(stB, n.key[1])
        except Reject as e:
            raise Reject(e.kind, "ours %s: %s" % (where, e))
        why = match_events(eA_st.ev, eB_st.ev)
        if why:
            raise Reject("differs", "%s: %s" % (where, why))
        if eA_st.ev:
            ca, cb = canon_stores(eA_st.stores), canon_stores(eB_st.stores)
            if eA_st.mem == eB_st.mem and ca == cb:
                eA_st.stores, eB_st.stores = list(ca), list(ca)
            else:
                eA_st.mem = eB_st.mem = mk("Mx", n.nid)
                eA_st.stores, eB_st.stores = [], []
        eA_st.ev, eB_st.ev = [], []
        succ = self.ends(n, where, eA_st, endA, eB_st, endB)
        out = []
        for slot, sk in enumerate(succ):
            ka, kb = sk[0], sk[1]
            m = self.node((ka, kb))
            new = sk[2] if len(sk) > 2 else (eA_st, eB_st)
            old = m.edges.get((n.nid, slot))
            if old is None or not _same_states(old, new):
                m.edges[(n.nid, slot)] = new
                out.append(m)
        return out

    def ends(self, n, where, sa, ea, sb, eb):
        if ea[0] != eb[0]:
            raise Reject("shape", "%s: retail ends a path with %s, ours with %s" % (where, _endname(ea),
                                                                                    _endname(eb)))
        k = ea[0]
        if k == "jcc":
            _, ca, pa, ta, fa = ea
            _, cb, pb, tb, fb = eb
            if ca != cb:
                raise Reject("differs", "%s: branch conditions differ: retail %s, ours %s" % (where, _short(ca, 200),
                                                                                            _short(cb, 200)))
            out = [(ta, tb), (fa, fb)] if pa == pb else [(ta, fb), (fa, tb)]
            if ca[0] == "eqz" and ca[1] == 4:
                # on the side where the tested value is zero, both programs may use that
                k = 0 if pa else 1
                ka, kb = out[k]
                out[k] = (ka, kb, (_assume_zero(sa, ca[2]), _assume_zero(sb, ca[2])))
            return out
        if k == "cycle":
            return [(ea[1], eb[1])]
        if k == "ret":
            self.check_return(where, sa, ea[1], sb, eb[1])
            return []
        if k == "tail":
            self.check_return(where, sa, 0, sb, 0, tail=True)
            _, ta, popa, ra, aa = ea
            _, tb, popb, rb, ab = eb
            if ta != tb:
                raise Reject("differs", "%s: tail calls go to different targets: %s / %s" % (where, _short(ta),
                                                                                           _short(tb)))
            regs = sorted(set(ra) | set(rb))
            for r in regs:
                if sa.regs[r] != sb.regs[r]:
                    raise Reject("differs", "%s: tail call: %s differs" % (where, r))
            simA = Sim(self.A, self.facts, n.nid, self.retkind)
            simB = Sim(self.B, self.facts, n.nid, self.retkind)
            nb_ = max(aa, ab)
            offs = sorted({o for o in sa.frame if o >= 4} | {o for o in sb.frame if o >= 4} |
                          set(range(4, 4 + nb_, 4)))
            for o in offs:
                if simA.frame_read(sa, o, 4) != simB.frame_read(sb, o, 4):
                    raise Reject("differs", "%s: tail call: our argument slot +%#x differs" % (where, o))
            return []
        if k == "trap" or k == "end":
            if ea != eb:
                raise Reject("shape", "%s: %s / %s" % (where, ea, eb))
            return []
        if k == "switch":
            _, ia, enta, taba, bya = ea
            _, ib, entb, tabb, byb = eb
            if ia != ib:
                raise Reject("differs", "%s: switch indexes differ" % where)
            if bya and byb:
                # a byte table's end is not marked: it is read until a byte that is not a table index, so both
                # tables must cover the same indexes (a table that ends early on one side is a difference)
                da, db = dict(enta), dict(entb)
                if set(da) != set(db):
                    raise Reject("differs", "%s: byte tables cover indexes %d..%d and %d..%d" % (
                        where, min(da), max(da), min(db), max(db)) if da and db else
                        "%s: a byte table is empty" % where)
                common = sorted(da)
                self.notes.add("switch: byte table, compared over indexes %d..%d" % (common[0], common[-1]))
                return [(da[k], db[k]) for k in common]
            if bya or byb:
                raise Reject("shape", "%s: a byte table on one side only" % where)
            if len(enta) != len(entb):
                raise Reject("shape", "%s: jump tables have %d and %d entries" % (where, len(enta), len(entb)))
            self.notes.add("switch: %d-entry jump table (range from the table length)" % len(enta))
            return list(zip(enta, entb))
        raise Reject("unsupported", "%s: end %s" % (where, k))

    def check_return(self, where, sa, ra, sb, rb, tail=False):
        what = "tail call" if tail else "return"
        if ra != rb:
            raise Reject("differs", "%s: ret %d / ret %d" % (where, ra, rb))
        for s, nm in ((sa, "retail"), (sb, "ours")):
            if s.esp != ESP0:
                raise Reject("stack", "%s: %s returns with esp %s" % (where, nm, _short(s.esp)))
        for r in SAVED:
            if sa.regs[r] != sb.regs[r]:
                raise Reject("differs", "%s: %s: callee-saved %s differs" % (where, what, r))
        # the return address and everything above it (our arguments and the caller's frame) as both leave them
        ents = [{o: kv for o, kv in s.frame.items() if o + kv[0] > 0} for s in (sa, sb)]
        for o, k in _segments(ents + [{0: (4, None)}]):
            if o < 0:
                k, o = k + o, 0
                if k <= 0:
                    continue
            va_ = frame_bytes(sa, o, k, "A", None, None)
            vb_ = frame_bytes(sb, o, k, "B", None, None)
            if va_ != vb_:
                raise Reject("differs", "%s: %s: the stack at entry esp %+d (%d bytes) differs: retail %s, ours %s" % (
                    where, what, o, k, _short(va_, 120), _short(vb_, 120)))
        if tail:
            return
        rk = self.retkind
        if rk in ("int8", "int16"):
            k = 1 if rk == "int8" else 2
            if ext(sa.regs["eax"], 0, k) != ext(sb.regs["eax"], 0, k):
                raise Reject("differs", "%s: return value %s differs: retail %s, ours %s" % (
                    where, "al" if k == 1 else "ax", _short(ext(sa.regs["eax"], 0, k), 160),
                    _short(ext(sb.regs["eax"], 0, k), 160)))
        if rk in ("int", "int64", "unknown") and sa.regs["eax"] != sb.regs["eax"]:
            raise Reject("differs", "%s: return value eax differs: retail %s, ours %s" % (
                where, _short(sa.regs["eax"], 160), _short(sb.regs["eax"], 160)))
        if rk == "int64" and sa.regs["edx"] != sb.regs["edx"]:
            raise Reject("differs", "%s: return value edx differs" % where)
        if rk == "float" and sa.fpu != sb.fpu:
            raise Reject("differs", "%s: x87 state at return differs" % where)
        if rk == "void" and sa.regs["eax"] != sb.regs["eax"]:
            self.notes.add("void function: eax at return differs from retail's (R1: a possible missing return value)")


def _assume_zero(st, v):
    """a copy of st on a path where the 4-byte value v is zero: v = c + k*x with k = +-1 gives x = -c*k, put in
    for x in registers and frame entries (at the top of their linear forms; deeper uses keep x, which is sound)"""
    c, d = lparts(v)
    if len(d) != 1:
        return st
    (x, k), = d.items()
    if k not in (1, M32):
        return st
    val = (-c * (1 if k == 1 else -1)) & M32

    def sub(t):
        if t == x:
            return C(val)
        if t[0] == "L":
            tc, td = lparts(t)
            if x in td:
                kx = td.pop(x)
                return mklin(tc + kx * val, td)
        return t
    out = st.copy()
    out.regs = {r: sub(t) for r, t in st.regs.items()}
    out.frame = {o: (n, sub(t)) for o, (n, t) in st.frame.items()}
    return out


def _compatible(ka, kb):
    def width(k):
        if k in GPRS:
            return 4
        if isinstance(k, tuple) and k[0] == "F":
            return k[2]
        if isinstance(k, tuple) and k[0] in XMMS:
            return 4
        return k
    return width(ka) == width(kb)


def _split_at(st, p):
    """split the frame entry that straddles offset p (if any) into its parts below and above p"""
    for o, (k, v) in list(st.frame.items()):
        if o < p < o + k:
            del st.frame[o]
            st.frame[o] = (p - o, ext(v, 0, p - o))
            st.frame[p] = (o + k - p, ext(v, p - o, o + k - p))
            return


def _raise_floor(st, b):
    st.floor = b if st.floor is None else max(st.floor, b)


def _segments(frames):
    """a common partition of the frame bytes any of the frames holds: [(offset, size)]"""
    delta = {}
    for f in frames:
        for o, (k, _v) in f.items():
            delta[o] = delta.get(o, 0) + 1
            delta[o + k] = delta.get(o + k, 0) - 1
    pts = sorted(delta)
    out, cover = [], 0
    for a, b in zip(pts, pts[1:]):
        cover += delta[a]
        if cover > 0:
            out.append((a, b - a))
    return out


def _disjoint_entries(frame):
    out = {}
    for o in sorted(frame):
        n, v = frame[o]
        if any(o < p + q and p < o + n for p, (q, _w) in out.items()):
            continue
        out[o] = (n, v)
    return out


def _same_states(a, b):
    return all(_state_key(x) == _state_key(y) for x, y in zip(a, b))


def _state_key(s):
    return (tuple(sorted(s.locs().items(), key=lambda kv: tkey(kv[0]))), s.esp, s.mem, frozenset(s.escaped),
            s.floor, s.hvargs, tuple(s.stores))


def _endname(e):
    return {"jcc": "a conditional branch", "ret": "a return", "tail": "a tail call", "cycle": "a loop back",
            "trap": "a trap", "end": "the end of the code", "switch": "a switch"}.get(e[0], e[0])


def check(A, B, facts, retkind="unknown"):
    """-> {'verdict': 'ACCEPT' | 'REJECT', 'kind', 'reason', 'nodes', 'notes'}"""
    ck = Checker(A, B, facts, retkind)
    try:
        nodes = ck.run()
    except Reject as e:
        return {"verdict": "REJECT", "kind": e.kind, "reason": str(e), "nodes": len(ck.nodes),
                "notes": sorted(ck.notes | A.notes | {"ours: " + x for x in B.notes})}
    except RecursionError:
        return {"verdict": "REJECT", "kind": "budget", "reason": "term too deep", "nodes": len(ck.nodes),
                "notes": []}
    return {"verdict": "ACCEPT", "kind": "", "reason": "", "nodes": nodes, "notes": sorted(ck.notes)}


# ------------------------------------------------------------------------------------------------------- loaders

def obj_side(obj, sym, side="B"):
    """(code, toks) of function sym in a COFF object: toks off -> ('sym', name, addend) | ('int', off)"""
    sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "matching"))
    sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "ci"))
    import fingerprint as F
    secs, syms = F.parse_coff(obj)
    data, _rel = F.extract(secs, syms, sym)
    si, off = syms[sym]
    sec = secs[si]
    toks = {}
    for v, symi, typ in sec["relocs"]:
        if not off <= v < off + len(data) or typ not in (0x06, 0x07, 0x14):
            continue
        nm, secno, value = sec["symtab"].get(symi, ("?%d" % symi, 0, 0))
        addend = struct.unpack_from("<I", data, v - off)[0]
        if secno == si + 1:
            t = (value + addend - off) & M32
            if t < len(data):
                toks[v - off] = ("int", t)
                continue
        if nm.startswith("."):
            nm = "%s#%d+%x" % (nm, secno, value)
        toks[v - off] = ("sym", nm, s32(addend))
    return data, toks


def retail_side(va):
    import func as FN
    f = FN.retail_func(va)
    toks = {}
    for o, t in f.relocs.items():
        x = t[1]
        toks[o] = ("int", x - va) if va <= x < va + len(f.code) else C(x)
    return f.code, toks


def naming(retail_toks, forced_toks):
    """our symbol -> retail address of its start, from the forced build (retail's bytes): name -> base, and the
    names that disagree with themselves"""
    base, bad = {}, set()
    for o, t in forced_toks.items():
        if t[0] != "sym":
            continue
        r = retail_toks.get(o)
        if r is None or r[0] != "C":
            continue
        b = (r[1] - t[2]) & M32
        if t[1] in base and base[t[1]] != b:
            bad.add(t[1])
        base.setdefault(t[1], b)
    return base, bad


def our_terms(toks, base, bad):
    out = {}
    for o, t in toks.items():
        if t[0] == "sym":
            if t[1] in base and t[1] not in bad:
                out[o] = C(base[t[1]] + t[2])
            else:
                out[o] = mklin(t[2], {mk("U", t[1]): 1})
        else:
            out[o] = t
    return out


def check_row(va, stock_obj, forced_obj, symbol, facts=None):
    """retail at va against our stock object's symbol, named through the forced object"""
    facts = facts or Facts()
    reset_terms()
    rc, rt = retail_side(va)
    sc, st = obj_side(stock_obj, symbol)
    _fc, ft = obj_side(forced_obj, symbol)
    base, bad = naming(rt, ft)
    names = {}
    for nm, b in base.items():
        if nm not in bad:
            names.setdefault(b, nm)
    A = Program("A", rc, va, rt, names, va)
    B = Program("B", sc, 0, our_terms(st, base, bad), names, va)
    r = check(A, B, facts, return_kind(symbol))
    r["retail_size"], r["our_size"] = len(rc), len(sc)
    unnamed = sorted({t[1] for t in st.values() if t[0] == "sym" and (t[1] not in base or t[1] in bad)})
    if unnamed:
        r["unnamed"] = unnamed[:10]
    return r


def main(argv=None):
    import argparse
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("va", help="retail address (hex)")
    ap.add_argument("stock_obj")
    ap.add_argument("forced_obj")
    ap.add_argument("symbol")
    a = ap.parse_args(argv)
    r = check_row(int(a.va, 16), a.stock_obj, a.forced_obj, a.symbol)
    print(json.dumps(r, indent=1))
    return 0 if r["verdict"] == "ACCEPT" else 1


if __name__ == "__main__":
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    sys.exit(main())
