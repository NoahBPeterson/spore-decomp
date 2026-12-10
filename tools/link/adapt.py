"""adapt.py: stand-ins for wrong calling conventions, so the linked game runs while the source still has them.

A function that is not byte-exact may call another through a declaration retail's code contradicts (a member declared
as a free function: `this` is pushed where retail's callee reads ecx), or be defined that way itself. The caller's or
definition's decorated name says what it does, retail's callee what it should do; where the two differ by a known
rearrangement, link.py puts the few instructions that rearrange the arguments between them.
tools/link/conventions.py lists the calls; fixing them in the source makes their adapters disappear.
"""
import re, struct

import sig as SIG

JMP, CALL = b"\xe9", b"\xe8"


def declared(name):
    """(convention, bytes of stack and register arguments without a thiscall's `this`, or None) a name stands for"""
    if name.startswith("@"):
        m = re.fullmatch(r"@.*@(\d+)", name)
        return ("fastcall", int(m.group(1))) if m else (None, None)
    if not name.startswith("?"):
        m = re.fullmatch(r"_.*@(\d+)", name)
        return ("stdcall", int(m.group(1))) if m else ("cdecl", None)
    try:
        s = SIG.parse(name)
    except Exception:
        return None, None
    if s.ret == "struct" or any(k == "struct" or z is None for k, z in s.params) or s.variadic:
        return s.conv, None
    return s.conv, 4 * sum(z for _k, z in s.params)


def again(n):
    """push once more the n argument bytes that start at [esp + 4]"""
    return (b"\xff\xb4\x24" + struct.pack("<I", n)) * (n // 4)


def from_this(n):
    """the same for a member's arguments behind a pushed `this`"""
    return (b"\xff\xb4\x24" + struct.pack("<I", n + 4)) * (n // 4)


def ret(n):
    return b"\xc2" + struct.pack("<H", n) if n else b"\xc3"


def call(name, pops, ecx, edx):
    """code for a call through `name` to a retail function that pops `pops` bytes, reads ecx / edx:
    (before, jump opcode, after), or None when the two agree or nothing is known"""
    conv, n = declared(name)
    if pops is None or conv is None:
        return None
    if conv == "cdecl":
        if n == pops + 4 and (ecx or pops) or n is None and ecx and not name.startswith("?"):     # this, args...
            load = b"\x8b\x4c\x24\x04"                          # mov ecx, [esp + 4]
            return (load, JMP, b"") if not pops else (load + from_this(pops), CALL, ret(0))
        if pops and (n == pops and not ecx or n is None and not ecx and not name.startswith("?")):
            return again(pops), CALL, ret(0)
    elif conv == "stdcall":
        if ecx and n == pops + 4:
            return b"\x58\x59\x50", JMP, b""                    # pop eax; pop ecx; push eax
        if not pops and n and not ecx:
            return again(n), CALL, b"\x81\xc4" + struct.pack("<I", n) + ret(n)
    elif conv == "fastcall":
        if n is not None and not edx and n >= 8 and n == pops + 4:
            return b"\x58\x52\x50", JMP, b""                    # pop eax; push edx; push eax
    return None


def define(name, ours, pops, ecx, edx):
    """code for retail's convention to reach a definition named `name` that pops `ours` bytes"""
    conv, n = declared(name)
    if pops is None or ours is None or conv is None or n is None or edx:
        return None
    if conv == "cdecl" and ours == 0:
        if ecx and n == pops + 4:
            return again(pops) + b"\x51", CALL, b"\x81\xc4" + struct.pack("<I", pops + 4) + ret(pops)
        if pops and not ecx and n == pops:
            return again(pops), CALL, b"\x81\xc4" + struct.pack("<I", pops) + ret(pops)
    elif conv == "fastcall" and ecx and n >= 8 and n == pops + 4 and ours == n - 8:
        return b"\x58\x5a\x50", JMP, b""                        # pop eax; pop edx; push eax
    elif conv == "stdcall" and ecx and n == pops + 4 == ours:
        return b"\x58\x51\x50", JMP, b""                        # pop eax; push ecx; push eax
    return None
