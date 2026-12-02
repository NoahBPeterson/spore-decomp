"""The return-value review of a c2force-equivalent row (c2scope 844324e's tools/c2force.py: ret_writers,
return_review and their helpers, copied below unchanged; MIT License, Copyright (c) 2026 the vs2005-cpp
contributors).

Byte equality can hide a missing return value. If our source returns void (or a narrower type) and the forced code,
like retail, leaves a value the function itself wrote in eax / edx at a ret, and only forcing put it there, then the
caller may read a value our source never returns. That is REVIEW: not an equivalent. When the stock compile leaves
the same value there too, it is a NOTE only.

Two inputs differ from c2scope's, which reads them with its traced compiler:
- our return kind comes from the row's mangled name (return_kind), not from c2's IL at Lower; for a name that does
  not encode one (extern "C", `@f@8`), from the definition after the row's `// @` marker (source_return_kind). When
  neither can be read, and the function leaves a value in eax or edx, the row fails: unchecked is not equivalent;
- retail's code is the forced code itself: a row is checked only once its forced bytes equal retail's, so the two
  have the same rets and writers.
"""
import re

import capstone


def rows_from_code(code, rel):
    """[(offset, mnemonic, operands)] of a function's object bytes: decoding stops at the first instruction that
    starts on a relocated byte (a jump table's entries), and a relocated `jmp rel32` (a tail call, whose rel32 is 0
    in the object) is a jump out, `<target>`."""
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    out = []
    for ins in md.disasm(bytes(code), 0):
        if ins.address in rel:
            break
        ops = ins.op_str
        if ins.mnemonic == "jmp" and ins.bytes[:1] == b"\xe9" and ins.address + 1 in rel:
            ops = "<target>"
        out.append((ins.address, ins.mnemonic, ops))
    return out


# MSVC return type codes (the letter after the calling convention): int-like in eax, 64-bit in edx:eax, floats on
# the x87 stack, a class by value (its address in eax) as "other"
_RET = {"X": "void", "C": "int", "D": "int", "E": "int", "F": "int", "G": "int", "H": "int", "I": "int",
        "J": "int", "K": "int", "M": "x87", "N": "x87", "O": "x87", "P": "int", "Q": "int", "R": "int", "S": "int",
        "A": "int", "W": "int", "T": "other", "U": "other", "V": "other"}
_RET_ = {"J": "int64", "K": "int64", "N": "int", "W": "int"}   # _J __int64, _K unsigned __int64, _N bool, _W wchar_t


class _Bad(Exception):
    pass


def _num(s, i):
    """an encoded number (`0`..`9`, or hex letters A..P ending in @) -> the index after it"""
    if s[i:i + 1] == "?":
        i += 1
    if s[i:i + 1].isdigit():
        return i + 1
    j = s.index("@", i)
    if not re.fullmatch(r"[A-P]+", s[i:j]):
        raise _Bad(s[i:])
    return j + 1


def _qname(s, i):
    """a qualified name (fragments, templates, back references) through its closing @ -> the index after it"""
    while True:
        if i >= len(s):
            raise _Bad("end")
        if s[i] == "@":
            return i + 1
        if s[i].isdigit():
            i += 1
        elif s.startswith("?$", i):
            i = _template(s, i + 2)
        elif s[i] == "?":
            raise _Bad(s[i:])
        else:
            i = s.index("@", i) + 1


def _template(s, i):
    if s[i] == "?":                                         # an operator's code (?8 operator==, ?_U new[])
        i += 3 if s[i + 1] == "_" else 2
    else:
        i = s.index("@", i) + 1                             # the template's name
    while s[i] != "@":
        i = _type(s, i)
    return i + 1


def _type(s, i):
    """one type -> the index after it"""
    c = s[i]
    if c.isdigit():
        return i + 1
    if c in "CDEFGHIJKMNOXZ":
        return i + 1
    if c == "_":
        return i + 2
    if c in "PQRSAB":                                       # pointer / reference: cv, then the pointee
        i += 1
        if s[i] == "E":                                     # __ptr64
            i += 1
        return _type(s, i + 1)
    if c in "TUV":
        return _qname(s, i + 1)
    if c == "W":
        return _qname(s, i + 2)
    if c == "$":
        if s[i + 1] == "$" and s[i + 2] in "CAB":           # $$C: a cv-qualified type argument
            return _type(s, i + 4)
        if s[i + 1] == "0":
            return _num(s, i + 2)
        if s[i + 1] in "1EH":
            return _qname(s, i + 3) if s[i + 2] == "?" else _num(s, i + 2)
        raise _Bad(s[i:])
    if c == "?":                                            # a storage class, then the type
        return _type(s, i + 2)
    raise _Bad(s[i:])


def return_kind(sym):
    """(kind, how) of the function's return from its MSVC mangled name, or (None, why)."""
    if not sym.startswith("?"):
        return None, "%s is not a C++ mangled name: no return type in it" % sym
    if sym.startswith(("??0", "??_G", "??_E")):
        return "int", "a constructor or deleting destructor returns this in eax"
    if sym.startswith("??1"):
        return "void", "a destructor"
    try:
        i = _qname(sym, 1 if sym.startswith(("??$", "?$")) or not sym.startswith("??") else (4 if sym[2] == "_" else 3))
    except (_Bad, ValueError, IndexError):
        return None, "the name in %s was not read" % sym
    k, rest = sym[i:i + 1], sym[i + 1:]
    if k == "Y":                                           # a free function: calling convention, return
        pass
    elif k and k in "ABEFIJMNQRUV":                        # a non-static member: this's cv, convention, return
        rest = rest[1:]
    elif k and k in "CDKLST":                              # a static member: convention, return
        pass
    else:
        return None, "function kind %r not read" % k
    rest = rest[1:]                                        # the calling convention
    if rest.startswith("?"):                               # ?A / ?B: a return type with its storage class
        rest = rest[2:]
    if rest.startswith("_") and rest[1:2] in _RET_:
        return _RET_[rest[1]], "mangled return _%s" % rest[1]
    if rest[:1] in _RET:
        return _RET[rest[0]], "mangled return %s" % rest[0]
    return None, "mangled return %s not read" % rest[:2]


_INT_NAMES = {"int", "unsigned", "signed", "long", "short", "char", "bool", "wchar_t", "BOOL", "DWORD", "UINT", "HRESULT",
              "u8", "u16", "u32", "s8", "s16", "s32", "uint", "uint8", "uint16", "uint32", "int8", "int16", "int32",
              "uint8_t", "uint16_t", "uint32_t", "int8_t", "int16_t", "int32_t", "size_t", "uintptr_t", "intptr_t",
              "char16_t", "uint32", "LRESULT", "LONG", "ULONG", "WORD", "BYTE"}
_SKIP = {"extern", "static", "inline", "__inline", "__forceinline", "virtual", "const", "volatile", "__cdecl",
         "__stdcall", "__fastcall", "__thiscall", "struct", "class", "union", "enum", "unsigned", "signed"}


def source_return_kind(text, va, sym=None):
    """(kind, how) from the definition after the row's `// @ 0x<va>` marker in its source, or, without one, from the
    definition of the C name `sym` (`_f`, `@f@8`, `_f@8`; a lifted source has no marker), or (None, why): for a name
    that does not encode its return type (extern "C", `@f@8`)."""
    m = re.search(r"//\s*@\s*0x0*%x\b[^\n]*\n" % va, text, re.I)
    if m:
        head = text[m.end():m.end() + 600]
    else:
        name = re.sub(r"@\d+$", "", (sym or "").lstrip("_@"))
        d = None
        if name and re.fullmatch(r"\w+", name):
            for d in re.finditer(r"^[^\n;{}()]*\b%s\s*\([^;{]*\)\s*\{" % re.escape(name), text, re.M):
                break
        if d is None:
            return None, "no // @ 0x%08x marker and no definition of %s in the source" % (va, sym)
        head = text[d.start():d.end()]
    head = re.sub(r"//[^\n]*|/\*.*?\*/", " ", head, flags=re.S)
    head = re.sub(r'extern\s+"C"', " ", head)
    head = re.sub(r"__declspec\s*\([^)]*\)", " ", head)
    k = head.find("(")
    if k < 0:
        return None, "no definition after the marker"
    decl = head[:k].split()
    if len(decl) < 2:
        return None, "no return type before the name in `%s`" % head[:k].strip()
    ret = " ".join(decl[:-1])
    if "*" in ret or "&" in ret or "*" in decl[-1] or "&" in decl[-1]:
        return "int", "source returns a pointer or reference (%s)" % ret
    words = [w for w in re.findall(r"[A-Za-z_]\w*", ret) if w not in _SKIP] or (["int"] if "unsigned" in ret or "signed" in ret else [])
    if words == ["void"]:
        return "void", "source returns void"
    if words and words[-1] in ("float", "double"):
        return "x87", "source returns %s" % ret
    if "__int64" in words or words[-2:] == ["long", "long"] or words[-1:] in (["int64_t"], ["uint64_t"], ["u64"], ["s64"]):
        return "int64", "source returns %s" % ret
    if words and all(w in _INT_NAMES for w in words):
        return "int", "source returns %s" % ret
    return None, "source return type `%s` not read" % ret


def directive_text(line):
    """A directive file's line without its comment, as the DLL reads it; blanks collapsed."""
    s_ = line.rstrip("\r\n")
    w = s_.split(None, 1)
    if not w or w[0].startswith("#"):
        return ""
    m = re.search(r"[ \t]#", s_)
    return " ".join((s_[:m.start()] if m else s_).split())


def review(sym, forced_code, forced_rel, stock_code, stock_rel, lines, source=None, va=None):
    """[(severity, register, text)] for one row (REVIEW: not an equivalent; NOTE), and how our return kind was read.
    source / va: the row's source text and address, read for a name without a return type in it."""
    kind, how = return_kind(sym)
    if kind is None and source is not None and va is not None:
        kind, how2 = source_return_kind(source, va, sym)
        how = how2 if kind is not None else "%s; %s" % (how, how2)
    forced = rows_from_code(forced_code, forced_rel)
    regs = RET_REGS["x86"]
    if not any(is_set(w) for r, fam in regs.items() for _a, w in ret_writers(forced, fam, r == "edx")):
        return [], "no ret leaves eax / edx written by the function"
    if kind is None:
        return [("REVIEW", "eax", "our return type could not be read (%s), so whether forcing left a value our "
                 "source does not return is unchecked: give the function a C++ name or a plain definition" % how)], how
    unforced = rows_from_code(stock_code, stock_rel) if stock_code is not None else None
    return return_review("x86", kind, how, forced, forced, unforced, lines), how


# ---- copied from c2scope 844324e tools/c2force.py ----

RET_REGS = {"x86": {"eax": ("eax", "ax", "al", "ah"), "edx": ("edx", "dx", "dl", "dh")},
            "x64": {"rax": ("rax", "eax", "ax", "al", "ah"), "xmm0": ("xmm0", "ymm0")}}
# the outputs each return kind of our source uses (our_return): x86 int / pointer in eax, a 64-bit value (and an
# 8-byte struct) in edx:eax; x64 int / pointer / struct (its address or a small one in rax) in rax, float in xmm0
RET_USES = {"x86": {"void": (), "int": ("eax",), "int64": ("eax", "edx"), "x87": (), "other": ("eax", "edx")},
            "x64": {"void": (), "int": ("rax",), "int64": ("rax",), "xmm": ("xmm0",), "other": ("rax", "xmm0")}}
_READ_FIRST = {"cmp", "test", "bt", "push", "ucomiss", "ucomisd", "comiss", "comisd", "ptest", "out", "call", "jmp",
               "nop", "npad", "prefetcht0", "prefetcht1", "prefetcht2", "prefetchnta", "fst", "fstp", "fist", "fistp",
               "fisttp", "fnstcw", "fstcw", "fldcw", "fbstp", "movntps", "movnti", "clflush", "ret", "retn", "int3"}
_IMPLICIT = {   # (eax family, edx family) writes an instruction makes without naming them
    "mul": (1, 1), "div": (1, 1), "idiv": (1, 1), "cdq": (0, 1), "cwd": (0, 1), "cqo": (0, 1), "cbw": (1, 0),
    "cwde": (1, 0), "cdqe": (1, 0), "lahf": (1, 0), "xlatb": (1, 0), "rdtsc": (1, 1), "cpuid": (1, 1),
    "lodsb": (1, 0), "lodsw": (1, 0), "lodsd": (1, 0), "lodsq": (1, 0), "cmpxchg": (1, 0), "cmpxchg8b": (1, 1),
}
_JCC = re.compile(r"j[a-z]+|loop\w*|jecxz|jrcxz")


def _ops(ops):
    out, d, cur = [], 0, ""
    for ch in ops:
        d += ch == "["
        d -= ch == "]"
        if ch == "," and d == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def _target(ops):
    """A direct branch's target in any listing form we read (`0x1c`, `+0x1c`, `SHORT 0x1c`), else None."""
    m = re.fullmatch(r"(?:short\s+)?\+?(0x[0-9a-f]+|[0-9a-f]+h?)", ops.strip().lower())
    if not m:
        return None
    t = m.group(1)
    return int(t[:-1], 16) if t.endswith("h") else int(t, 16)


def insn_writes(mn, ops, fam, edx_fam=False):
    """True when the instruction writes a register of `fam` (one name family: eax ax al ah), named or implicit.
    edx_fam: fam is the edx / rdx family (for the implicit writes of mul, div, cdq ...)."""
    mn = mn.lower()
    ops_ = _ops(ops.lower())
    imp = _IMPLICIT.get(mn)
    if imp and imp[1 if edx_fam else 0]:
        return True
    if mn == "imul" and len(ops_) == 1:
        return True
    if mn in ("xchg", "xadd"):
        return any(o in fam for o in ops_)
    if mn in _READ_FIRST or _JCC.fullmatch(mn) or not ops_:
        return False
    return ops_[0] in fam


def ret_writers(rows, fam, edx_fam=False):
    """[(ret address, {writer})] for each `ret` of a function given as rows [(address, mnemonic, operands)] (one
    function, in address order): on the paths from the entry to that ret, which instruction last wrote a register of
    `fam` (`set@ADDR`), or `call` (a call clobbers eax, edx, rax, xmm0), or `entry` (no write: the caller's value). A
    jump out of the function (a tail call) ends its path with no ret; an indirect jump (a switch) goes to every block
    start that no fall-through reaches (an over-approximation: more writers merge, so fewer rets look set). Only a ret
    whose every writer is `set@...` holds a value the function itself computed."""
    at = {a: k for k, (a, _m, _o) in enumerate(rows)}
    starts = [rows[k + 1][0] for k in range(len(rows) - 1)
              if rows[k][1].lower().startswith(("ret", "jmp")) or rows[k][1].lower() in ("int3", "hlt", "ud2")]
    starts += [t for _a, m, o in rows if (m.lower() == "jmp" or _JCC.fullmatch(m.lower())) for t in [_target(o)]
               if t is not None and t in at]

    def succ(k):
        a, mn, ops = rows[k]
        mn = mn.lower()
        nxt = [rows[k + 1][0]] if k + 1 < len(rows) else []
        if mn.startswith("ret") or mn in ("int3", "hlt", "ud2"):
            return []
        if mn == "jmp":
            t = _target(ops)
            if t is not None:
                return [t] if t in at else []
            if "<target>" in ops or re.fullmatch(r"\w+", ops.strip()) and not re.fullmatch(r"[re]?[a-d]x|[re]?[sd]i|r\d+", ops.strip()):
                return []                                   # a tail call to a named function
            return sorted(set(starts))                      # a switch through a table
        if _JCC.fullmatch(mn):
            t = _target(ops)
            return nxt + ([t] if t is not None and t in at else [])
        return nxt

    if not rows:
        return []
    state = {0: frozenset(["entry"])}
    work, rets = [0], []
    while work:
        k = work.pop()
        a, mn, ops = rows[k]
        if mn.lower().startswith("ret"):
            rets.append(k)
        if mn.lower() == "call":
            out = frozenset(["call"])
        elif insn_writes(mn, ops, fam, edx_fam):
            out = frozenset(["set@%x" % a])
        else:
            out = state[k]
        for t in succ(k):
            j = at[t]
            new = state.get(j, frozenset()) | out
            if new != state.get(j):
                state[j] = new
                work.append(j)
    return [(rows[k][0], state[k]) for k in sorted(set(rets))]


def writer_text(rows, ws):
    """The instructions (mnemonic and operands) at the `set@ADDR` writers of a ret_writers set."""
    names = getattr(rows, "text", None) or {}
    at = {"set@%x" % a: names.get(a) or "%s %s" % (m, " ".join(o.lower().split())) for a, m, o in rows or []}
    return sorted(at.get(w, w) for w in ws)


def is_set(ws):
    return bool(ws) and all(w.startswith("set@") for w in ws)


def line_targets(lines, regs):
    """The directive lines (reg / scratch; x64 reg) that give one of `regs` (a family: eax ax al ah) to a value."""
    out = []
    for x in lines:
        f = directive_text(x).split()
        if len(f) >= 4 and f[0] in ("reg", "scratch") and f[3].lower() in regs:
            out.append(directive_text(x))
    return out


def return_review(arch, kind, how, forced, orig, unforced, lines):
    """The return-value review (see above): [(severity, register, line)] with severity REVIEW (not an equivalent) or
    NOTE. forced / orig / unforced: rows (rows_x86 / rows_x64; orig None without --asm-vs); lines: the directive
    lines of the forced compile."""
    out = []
    if kind is None or kind == "mixed" or forced is None:
        return out
    uses = RET_USES[arch].get(kind, ())
    regs = RET_REGS[arch]
    lo = "eax" if arch == "x86" else "rax"
    for r, fam in regs.items():
        if r in uses:
            continue
        edx = r in ("edx", "rdx")
        wf = ret_writers(forced, fam, edx)
        wo = ret_writers(orig, fam, edx) if orig is not None else None
        wu = ret_writers(unforced, fam, edx) if unforced is not None else []
        if r == "edx":
            # edx alone is a scratch; beside a 32-bit return in eax it may be the high half of a 64-bit value our
            # return drops. A void function's edx adds nothing to its eax review
            if kind != "int":
                continue
            ea = ret_writers(forced, regs["eax"])
            wf = [(a, w if any(b == a and is_set(v) for b, v in ea) else frozenset(["entry"])) for a, w in wf]
        hits = []
        for k, (a, w) in enumerate(wf):
            if not is_set(w):
                continue
            if wo is not None:
                o = wo[k] if len(wo) == len(wf) else next(((b, v) for b, v in wo if is_set(v)), None)
                if o is None or not is_set(o[1]):
                    continue
            u = wu[k] if len(wu) == len(wf) else None
            # forcing put the value there when the unforced compile leaves no value of its own there, or another one:
            # other instructions write the register last (`i eax->ecx s ecx->eax` swaps roles in place, so the
            # writers' addresses stay and their text changes)
            made = ("the unforced compile has no ret to compare" if u is None else
                    "the unforced compile leaves no value of its own in %s there" % r if not is_set(u[1]) else
                    "the unforced compile leaves another value there (%s; forced: %s)" % (
                        "; ".join(writer_text(unforced, u[1])), "; ".join(writer_text(forced, w)))
                    if writer_text(forced, w) != writer_text(unforced, u[1]) else None)
            hits.append((a, w, made))
        if not hits:
            continue
        tg = line_targets(lines, fam)
        # a kept line that gives this register decides only where the writers differ: the same instructions writing it
        # last before the ret (M&B 0x51ee80: `mov eax, [esp+0x10]`, the loop bound reloaded, in both compiles; its
        # `scratch ... eax` lines are two picks earlier) hold the same value, unless a slot / colour line moved what
        # a frame operand names
        moved = any(directive_text(x).split()[:1] in (["slot"], ["sswap"], ["corder"], ["cwidth"], ["csplit"],
                                                       ["cjoin"]) for x in lines)
        forced_made = any(h[2] for h in hits) or bool(tg and moved)
        rets = ", ".join("ret at +0x%x (last written at %s)" % (a, ",".join(sorted(x[4:] for x in w))) for a, w, _ in hits[:4])
        ours = {"void": "returns void", "int": "returns a 32-bit value (eax)", "int64": "returns a 64-bit value",
                "x87": "returns a float on the x87 stack", "xmm": "returns a float in xmm0",
                "other": "returns another kind"}.get(kind, kind)
        what = ("retail returns a value in %s; our source %s" % (r if r != "edx" or kind == "void" else "edx:eax", ours))
        if forced_made:
            made = next((h[2] for h in hits if h[2]), None)
            why = "; ".join(x for x in ("; ".join("`%s`" % t for t in tg[:3]) + " gives %s" % r if tg else None,
                                        made + ": a forced choice put it there" if made else None) if x)
            out.append(("REVIEW", r, "%s (%s; %s%s). Byte equality can hide a missing return value: check retail's "
                        "callers (do they read %s after the call?) and add the return to the source, or show the "
                        "value is a dead temporary." % (
                            what, rets, why, "" if orig is not None else "; no --asm-vs: whether retail leaves it "
                            "there too is not checked", r)))
        elif r not in ("edx",):                     # edx beside a 32-bit return: a stock temporary is no news
            out.append(("NOTE", r, "%s at %s, as the unforced compile does too, by the same instructions (a "
                        "temporary's last write, not a forced choice%s; how: %s)" % (
                            "the forced code and the original leave a value written in %s" % r if orig is not None
                            else "the forced code leaves a value written in %s" % r, rets,
                            "; %s give %s elsewhere" % (", ".join("`%s`" % t for t in tg[:3]), r) if tg else "", how)))
    return out
