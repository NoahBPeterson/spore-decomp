#!/usr/bin/env python3
"""c2force_auto: one command from a function address to a verified c2force directive file, or a reason why not.

    <checkout>/.venv/bin/python /home/d/Documents/spore/tools/c2force_auto.py 0xVA [--checkout DIR] [--json]

Steps (audit c2force-audit-20261130/REPORT.md, section 4 step 1):
  1. Resolve the source, symbol and flags as tools/contrib/check.py does, then also build every other source with
     the address's `// @` marker and every source a manifest or equivalent.txt row names for it (with that row's
     symbol and flags), and use the one closest to retail (stock match, SAME SHAPE, equal instruction counts,
     similarity; ties keep check.py's choice). check.py takes src/game first, while the copy that matches is often a
     slice (0x007e5830) or a lifted file named only by its row (0x00fe49e0). --src/--sym/--flags override.
     A stock build that already matches stops here: BYTE_EXACT (record it with check.py). Copies with inline assembly
     rank last, and a transcription (naked, _emit, a long __asm block), or a matching copy that uses any inline
     assembly, is NOT_ELIGIBLE, as check.py and the CI gate read it (tools/matching/asm_audit.py).
  2. Eligibility: /Od, /vc71 or an LTCG build is NOT_ELIGIBLE (--force-eligible overrides). The shape reading,
     tools/equiv/closeness.py against retail with three fixes (shape_features), only warns, as does a different
     instruction count: forced registers can add a save or copy (0x00f092b0: 88 -> 89) and can change calls and
     stores (0x005c0c00). c2scope's derive runs its own eligibility check (calls and conditional branches) and
     exits 4, NOT_ELIGIBLE. Until 2026-12-01 any shape other than SAME SHAPE was refused here; that refused 25 of
     the 303 recorded rows (step 5 benchmark, run-20261201/RESULTS.md).
  3. Derive: one run of c2scope's derive with the audit's step 3 fixes (tools/c2force.py --derive reg,scratch,order
     --target upstream4 --rounds N --minimize --json): it runs its own rounds (stop at bdiff 0, when bdiff does not
     fall, or when the directive set repeats), writes only what upstream's replay reads (never `hold`), minimizes to
     a fixed point and says why it stopped in its exit status and JSON record: 0 match, 4 not eligible, 5 stuck or
     nothing derived, 6 a file upstream's replay would misread (here STUCK), 1/2/3 a tool error.
  4. Upstream: keep only lines this checkout's replay takes (`k<value>` constants need its DLL VERSION 2 or later),
     check that the forced build matches retail with upstream's own c2force.py, minimize again with that check (it
     sees relocations and call targets, which the derive's bdiff masks), replay strictly (every line applied, the
     DLL read every line, upstream's limits) and run upstream `verify` (what `c2force.py try` and CI run).
  5. Review checks on an EQUIV (they never change the bytes, they flag what the row may hide):
     uninitialised-use warnings C4700/C4701/C4703 in the function or code inlined into it; a `void` function
     whose retail itself writes eax last on every path to every ret while a line targets eax (a possible missing
     return value; eax_set_before_every_ret), unless retail's callers show it unused: every direct call overwrites
     eax before reading it, or returns it to a function whose own callers do (followed up to 3 levels through
     tools/ci/fingerprints.jsonl, tail jumps too, tracking which bytes of eax still hold the value), and no address
     reference could hide another caller (retail_eax_use; then a warning, result.json `r1_callers`); other
     functions of
     the TU changed by the forcing (a changed TU-local calling convention); tools/difftest/equiv.py, retail against
     our stock object (skipped for a changed calling convention; --no-equiv skips it); symval (audit A2), retail
     against our stock object named through the forced object, never using the patched compiler. symval is
     report-only: its verdict goes to result.json `symval` and a REJECT is a warning, not a review flag, because it
     also rejects about 1 good row in 20 (stepA2/README.md). It runs --symval, else the checkout's
     tools/equiv/symval.py, else the shared copy tools/symval/symval.py; --no-symval skips it.
The directive file is written verbatim and never re-serialised (upstream `record` drops `#k`); --record writes the
row with upstream `record`, puts the verbatim lines back and re-runs upstream `check` on it.

Exit status: 0 EQUIV, 5 EQUIV with review flags (read them before recording), 4 BYTE_EXACT, 1 NOT_ELIGIBLE,
2 STUCK (the residual is classified: result.json `residual_class`), 3 tool error. Everything goes to --out (default
<checkout>/work/c2force_auto/<va>-<time>/): orig.s, derive/ (derive.log, derive.json, derived.c2force, keep/round<N>/),
final.c2force, result.json. --json prints result.json.
"""
import argparse, contextlib, fcntl, glob, json, os, re, shutil, signal, subprocess, sys, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
# upstream c2scope (NoahBPeterson/c2scope >= 844324e, with reconciled audit fixes, REVIEW exit 7, and VAR 255)
DEFAULT_C2SCOPE = Path(os.environ.get("C2SCOPE", "/home/d/Documents/spore/c2scope-upstream"))
# what the wrapper derives: upstream also replays `slot`, but its overlap test has a hole (audit A3), so not derived
KINDS = ("reg", "scratch", "order")
EXIT = {"EQUIV": 0, "NOT_ELIGIBLE": 1, "STUCK": 2, "TOOL_ERROR": 3, "BYTE_EXACT": 4, "EQUIV_REVIEW": 5}
# upstream DLL VERSION 1 limits (MAXFD, line[512], fn[256], var[80]); VERSION 2 reads longer lines and FUNCs, not VARs;
# VERSION 3 (c2scope 844324e, spore-decomp ea16c4da9) raises all four to 512 / 32766 / 1023 / 255
LIMITS = {"lines": 64, "line_bytes": 511, "func": 255, "var": 79}
LIMITS_V3 = {"lines": 512, "line_bytes": 32766, "func": 1023, "var": 255}
ROUNDS_MAX = 4                                    # c2scope tools/c2force.py ROUNDS_MAX
# c2scope's derive exits (tools/c2force.py EXIT, audit C2 + 844324e REVIEW); 5 is STUCK or NOTHING_DERIVED
DERIVE_EXIT = {0: "MATCH", 1: "ERROR", 2: "COMPILE_FAILED", 3: "PAD", 4: "NOT_ELIGIBLE", 5: "STUCK", 6: "TARGET",
               7: "REVIEW"}
# symval (audit A2): upstream has none, so a copy of branch c2force-a2-20261201's lives here (SOURCE.txt says which)
SYMVAL_SHARED = HERE / "symval" / "symval.py"
SYMVAL_TIMEOUT = 300                              # seconds; the 303 recorded rows take under 1 s each


class Done(Exception):
    """The run's outcome: a verdict for result.json and the exit status."""
    def __init__(self, verdict, why, **extra):
        super().__init__(why)
        self.verdict, self.why, self.extra = verdict, why, extra


# ---------------------------------------------------------------- pure helpers (tests: tools/tests/test_c2force_auto.py)

def directive_lines(text):
    """The directive lines of a C2FORCE file, verbatim (stripped), comments and blanks left out. A `#` starts a
    comment only at the start of a line or after whitespace, as the DLL reads it, so `x#1` stays."""
    out = []
    for line in text.splitlines():
        s = re.split(r"(?:^|\s)#", line, 1)[0].strip()
        if s:
            out.append(s)
    return out


def replayable(line, k_names=False):
    """None when upstream's replay takes the line, else why not. k_names: the checkout's DLL answers to `k<value>`
    constant names (upstream c2force.py VERSION 2 and later, audit B4); before that only to imm<key>."""
    p = line.split()
    if p[0] not in KINDS:
        return "kind %s (the wrapper keeps %s)" % (p[0], ", ".join(KINDS))
    if len(p) < 4:
        return "too few fields"
    if p[0] == "reg" and not k_names and re.fullmatch(r"k-?\d+(#\d+)?", p[2]):
        return ("constant %s: this checkout's DLL (VERSION 1) names constants imm<key> only, so it is never reached"
                % p[2])
    return None


def k_names_ok(version):
    """Whether an upstream c2force.py VERSION string reads `k<value>` constants (VERSION 2 and later)."""
    try:
        return int(str(version).strip()) >= 2
    except ValueError:
        return False


def derive_outcome(rc, rec):
    """What the wrapper makes of one derive run (c2scope tools/c2force.py with --json): "match" (go on to upstream's
    checks), "review" (bdiff 0, but c2scope's return-value review flagged a possible dropped return value: exit 7),
    "NOT_ELIGIBLE", "STUCK" or "TOOL_ERROR". rc: its exit status; rec: its JSON record (None when it wrote none).
    A file that breaks --target upstream4 (exit 6) is STUCK, as the wrapper's own limit check always was; a pad
    (exit 3, a test-only kind the wrapper never asks for), a usage error or a failed compile is a tool error."""
    rec = rec or {}
    if rc == 0:
        return "match" if rec.get("verdict") == "MATCH" else "TOOL_ERROR"
    if rc == 7:
        return "review" if rec.get("verdict") == "REVIEW" else "TOOL_ERROR"
    if rc == 4:
        return "NOT_ELIGIBLE"
    if rc in (5, 6):
        return "STUCK"
    return "TOOL_ERROR"


def best_round(rec):
    """The derive's best round from its JSON record: {round, bdiff, rdiff, lines, ...} or None."""
    rs = [r for r in rec.get("rounds") or [] if r.get("bdiff") is not None and r.get("file")]
    want = rec.get("best_round")
    for r in rs:
        if r.get("round") == want:
            return r
    return min(rs, key=lambda r: (r["bdiff"], r.get("rdiff") or 0, r.get("round") or 0)) if rs else None


def derive_residual(rec):
    """(class, text) of what a derive left, from its JSON record: the derive's residual class (c2scope
    RESIDUAL_CLASSES: frame, frame-kind, icount, layout, order, register, fields, pad, or other), or the wrapper's
    own: target (the file breaks upstream's replay), nothing (nothing derived), bdiff0 (the stock build is already
    bdiff 0, so the bytes differ where bdiff does not look)."""
    v = rec.get("verdict")
    if v == "TARGET":
        return "target", ("the file breaks upstream's replay (--target upstream4): %s"
                          % "; ".join(rec.get("target_problems") or ["no problem listed"]))
    unforced = (rec.get("unforced") or {}).get("bdiff")
    if v in ("NOTHING_DERIVED", "MATCH") and not rec.get("lines"):
        if unforced == 0:
            return "bdiff0", ("the stock build is already bdiff 0 against retail: the bytes differ where bdiff does "
                              "not look (call targets, relocations, padding, constants); check.py's diff shows where")
        return "nothing", ("nothing to force as the derive reads it: the difference is outside register, scratch and "
                           "order choices (source structure, a pre-allocation optimisation, or an alignment it cannot "
                           "read)")
    r = rec.get("residual") or {}
    cls = r.get("class") or "other"
    detail = r.get("detail") or []
    return cls, "%s, still bdiff %s after forcing: %s" % (
        cls, rec.get("bdiff"), detail[0] if detail else "no breakdown (bdiff counts relocations, call targets or a "
        "range past the function's end)")


def limits_for_version(version):
    """Upstream DLL limits for a checkout's tools/c2force/c2force.py VERSION string."""
    try:
        return LIMITS_V3 if int(str(version).strip()) >= 3 else LIMITS
    except ValueError:
        return LIMITS


def limit_problems(lines, version=1):
    """Upstream DLL limits the file breaks (it drops or misreads such lines silently: audit B2, B4)."""
    lim = limits_for_version(version)
    bad = []
    if len(lines) > lim["lines"]:
        bad.append("%d lines, the DLL reads %d" % (len(lines), lim["lines"]))
    for l in lines:
        p = l.split()
        if len(l.encode()) > lim["line_bytes"]:
            bad.append("a line of %d bytes (limit %d): %s..." % (len(l.encode()), lim["line_bytes"], l[:60]))
        if len(p) > 1 and len(p[1]) > lim["func"]:
            bad.append("FUNC of %d characters (limit %d)" % (len(p[1]), lim["func"]))
        if p[0] in ("reg", "scratch") and len(p) > 2 and len(p[2].split("#")[0]) > lim["var"]:
            bad.append("VAR of %d characters (limit %d)" % (len(p[2]), lim["var"]))
    return bad


def derive_error(text, rec):
    """The message of a derive that ended in a tool error: its JSON `error`, else its traceback or `# ERROR` /
    `c2force:` lines, else the end of its output."""
    if (rec or {}).get("error"):
        return str(rec["error"])[:1500]
    if "Traceback (most recent call last)" in text:
        return text[text.index("Traceback"):][-1500:]
    lines = [l for l in text.splitlines() if l.startswith(("# ERROR", "c2force: ", "usage: ", "c2force.py: error"))]
    return "\n".join(lines)[:1500] if lines else text.strip()[-600:]


def listing_lines(listing_text, sym):
    """{(file, line)} of the source lines a /FAs listing shows inside function `sym`, inlined code included. Paths
    are lower-case with backslashes, as cl prints them in warnings."""
    norm = lambda p: p.strip().lower().replace("/", "\\")
    main = None
    m = re.search(r"^\s*TITLE\s+(.+)$", listing_text, re.M)
    if m:
        main = norm(m.group(1))
    out, inside, cur = set(), False, main
    for line in listing_text.splitlines():
        m = re.match(r"^; File (.+)$", line)          # cl writes it before PROC and wherever inlined code starts
        if m:
            cur = norm(m.group(1))
            continue
        m = re.match(r"^(\S+)\s+(PROC|ENDP)\b", line)
        if m:
            if m.group(1) == sym:
                inside = m.group(2) == "PROC"
            continue
        if not inside:
            continue
        m = re.match(r"^; (\d+)\s*:", line)            # `; 9167 :`, but `; 13620:` (no space from line 10000)
        if m and cur:
            out.add((cur, int(m.group(1))))
    return out


def uninit_warnings(cl_output):
    """[(file, line, code, text)] of C4700/C4701/C4703 in cl's output."""
    out = []
    for line in cl_output.splitlines():
        m = re.match(r"^(.*)\((\d+)\) : warning (C470[013]): (.*)$", line.strip())
        if m:
            out.append((m.group(1).strip().lower().replace("/", "\\"), int(m.group(2)), m.group(3), m.group(4)))
    return out


def eax_targets(lines):
    """Directive lines that give eax (or ax/al) to a value or temp."""
    return [l for l in lines if re.match(r"^(reg|scratch)\s+\S+\s+\S+\s+(eax|ax|al)\b", l)]


EAX_NAMES = ("eax", "ax", "al", "ah")


def eax_set_before_every_ret(code, va, relocs=None):
    """Audit R1: True when, on every path from the entry to every `ret` of this retail code, the last write to eax
    (or ax/al/ah) is an instruction of the function itself: not a call, and not the value eax had on entry. A void
    source then drops what retail leaves in eax, a possible missing return value.

    The code is read by recursive descent from `va`. A switch jump (`jmp dword ptr [r*4 + T]`, T inside the
    function) goes to every relocated table entry at T, T+4, ... that lands inside the function; tables are never
    decoded as code. A jump out of the function, or through a register or memory, is a tail call: it ends the path
    with no `ret`. int3, hlt and ud2 end a path; so does an address that does not decode.
    relocs: {offset: ("abs", target)}, as tools/equiv/func.py's retail_func gives them (None: no switch tables).

    Before 2026-12-01 the check looked only at the last 8 instructions before each `ret`, walking back by address
    and stopping at any call or jump. It missed 0x0096e000, which sets eax (`mov eax, ecx`, returning `this`) in its
    first instruction and keeps it through 19 stores to the `ret` (handoff item 8)."""
    import capstone
    from capstone import x86_const as X
    from c2scope_readiness import TABLE_JMP
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    end, relocs = va + len(code), relocs or {}
    inside = lambda t: va <= t < end
    decoded = {}

    def decode(a):
        if a not in decoded:
            decoded[a] = next(md.disasm(code[a - va:a - va + 16], a, 1), None)
        return decoded[a]

    def successors(i):
        g, nxt = set(i.groups), i.address + i.size
        op = i.operands[0] if i.operands else None
        if X.X86_GRP_RET in g or i.mnemonic in ("int3", "hlt", "ud2"):
            return []
        if X.X86_GRP_JUMP in g:
            direct = [op.imm] if op is not None and op.type == X.X86_OP_IMM else []
            if i.mnemonic != "jmp":
                return [t for t in [nxt] + direct if inside(t)]
            if direct:
                return [t for t in direct if inside(t)]
            m = TABLE_JMP.fullmatch(i.op_str)
            out, o = [], (int(m.group(1), 16) - va) if m and inside(int(m.group(1), 16)) else None
            while o is not None and o in relocs and inside(relocs[o][1]):
                out.append(relocs[o][1])
                o += 4
            return out
        return [nxt] if inside(nxt) else []

    state = {va: frozenset(["entry"])}             # who last wrote eax on the paths reaching each instruction
    work, rets = [va], set()
    while work:
        a = work.pop()
        i = decode(a)
        if i is None:
            continue
        if X.X86_GRP_RET in set(i.groups):
            rets.add(a)
        if X.X86_GRP_CALL in set(i.groups):
            out = frozenset(["call"])
        elif any(i.reg_name(r) in EAX_NAMES for r in i.regs_access()[1]):
            out = frozenset(["set"])
        else:
            out = state[a]
        for t in successors(i):
            new = state.get(t, frozenset()) | out
            if new != state.get(t):
                state[t] = new
                work.append(t)
    return bool(rets) and all(state[a] == {"set"} for a in rets)


EAX_BYTES = {"eax": 0b1111, "ax": 0b0011, "al": 0b0001, "ah": 0b0010}


def _after_call(decode, start, budget, live=0b1111):
    """What retail does with eax after a call that returns to `start`, over every path from there. `live` says which
    bytes of eax still hold the callee's value (bit 0 = al ... bit 3 = the top byte); a write to al, ah, ax or eax
    clears its bytes, and a read counts only when it touches a live byte (`mov al, 1; ret` then `test al, al` one
    level up reads the caller's own al, not the callee's). -> (outcome, passed) with outcome "reads" (some path
    reads a live byte), "overwrites" (every path clears every live byte, or makes another call, first), "passes" (a
    path reaches a `ret` with live bytes left, so they go back to this caller's own caller; `passed` is the union of
    those bytes) or "unknown" (an indirect jump, bytes that do not decode, or more than `budget` states)."""
    from capstone import x86_const as X
    rank = {"overwrites": 0, "passes": 1, "unknown": 2, "reads": 3}
    worst, passed, seen, stack = "overwrites", 0, set(), [(start, live)]
    while stack:
        a, m = stack.pop()
        if (a, m) in seen:
            continue
        seen.add((a, m))
        i = decode(a) if len(seen) <= budget else None
        if i is None:
            worst = max(worst, "unknown", key=rank.get)
            continue
        g = set(i.groups)
        try:
            rd, wr = (set(i.reg_name(r) for r in x) for x in i.regs_access())
        except Exception:
            worst = max(worst, "unknown", key=rank.get)
            continue
        ops = [o.strip() for o in i.op_str.split(",")]
        zero = i.mnemonic in ("xor", "sub", "sbb") and len(ops) == 2 and ops[0] == ops[1] and ops[0] in EAX_BYTES
        if not zero and any(EAX_BYTES[r] & m for r in rd & set(EAX_BYTES)):
            return "reads", 0
        if X.X86_GRP_CALL in g:
            continue
        for r in wr & set(EAX_BYTES):
            m &= ~EAX_BYTES[r]
        if not m:
            continue
        if X.X86_GRP_RET in g:
            worst, passed = max(worst, "passes", key=rank.get), passed | m
            continue
        if i.mnemonic in ("int3", "hlt", "ud2"):
            continue
        nxt = i.address + i.size
        if X.X86_GRP_JUMP in g:
            op = i.operands[0] if i.operands else None
            if op is None or op.type != X.X86_OP_IMM:
                worst = max(worst, "unknown", key=rank.get)
                continue
            stack.append((op.imm, m))
            if i.mnemonic != "jmp":
                stack.append((nxt, m))
            continue
        stack.append((nxt, m))
    return worst, passed


def retail_eax_use(sections, va, budget=64, containing=None, depth=3, live=0b1111, _ctx=None):
    """Audit R1, the callers' side: does retail's code use the eax that the function at `va` leaves?
    sections: [(base address, bytes, executable)]. Finds every direct `call rel32` (E8) and `jmp rel32` (E9) to `va`
    in the executable sections, and every 4-byte field anywhere equal to `va` (a vtable, a function pointer,
    `push offset`): an indirect caller may sit behind those. Each call site's continuation is read by _after_call.

    containing: address -> start of the retail function whose extent holds it, or None (retail_containing). With it,
    a call site that passes eax on (its function returns it) and a tail jump to `va` are followed: the function
    holding the site is checked the same way, up to `depth` levels up, and its verdict stands for the site. A
    function reached again while it is being checked (a cycle) counts as "unknown"; a site inside `va` itself
    counts as "self" (it returns eax to `va`'s own callers, which are checked here anyway). `live`: the bytes of
    eax that hold the value in question (all four at the start; a caller passes on only the bytes it left alone).

    -> {"verdict": "used" | "unused" | "unknown", "calls": {"reads"|"overwrites"|"passes"|"unknown": [site, ...]},
        "jumps": [site, ...], "refs": [address, ...],
        "follow": {site: {"caller": start or None, "bytes": live bytes passed on, "verdict": "used"|"unused"|
        "unknown"|"self"}}}, addresses as hex.
    "used": some caller reads it, here or after being passed on, so a void source drops a value retail reads.
    "unused": there are direct calls or tail jumps, each call overwrites eax before reading it or passes it to a
    function whose verdict is "unused" (or "self"), each tail jump's function is "unused" (or "self"), and there is
    no address reference. "unknown": anything else."""
    import struct
    if _ctx is None:
        import capstone
        import numpy as np
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        md.detail = True
        code = [(b, d) for b, d, x in sections if x]

        def decode(a):
            for b, d in code:
                if b <= a < b + len(d):
                    return next(md.disasm(d[a - b:a - b + 16], a, 1), None)
            return None
        branches = []
        for b, d in code:
            u = np.frombuffer(d, dtype=np.uint8)
            if len(u) < 5:
                continue
            p = np.nonzero((u[:-4] == 0xE8) | (u[:-4] == 0xE9))[0]
            rel = (u[p + 1].astype(np.int64) | (u[p + 2].astype(np.int64) << 8) | (u[p + 3].astype(np.int64) << 16)
                   | (u[p + 4].astype(np.int64) << 24))
            rel = np.where(rel >= 1 << 31, rel - (1 << 32), rel)
            branches.append((b, p, b + p + 5 + rel, u[p]))
        _ctx = {"decode": decode, "branches": branches, "np": np, "memo": {(va, live): "unknown"}}
    np = _ctx["np"]
    sites = {"E8": [], "E9": []}
    for b, p, tgt, op in _ctx["branches"]:
        for q in np.nonzero(tgt == va)[0]:
            sites["E8" if op[q] == 0xE8 else "E9"].append(b + int(p[q]))
    calls = {"reads": [], "overwrites": [], "passes": [], "unknown": []}
    passed = {}
    for s in sorted(sites["E8"]):
        out, passed["%08x" % s] = _after_call(_ctx["decode"], s + 5, budget, live)
        calls[out].append("%08x" % s)
    needle, refs = struct.pack("<I", va), []
    for b, d, _x in sections:
        k = d.find(needle)
        while k >= 0:
            refs.append("%08x" % (b + k))
            k = d.find(needle, k + 1)
    jumps = ["%08x" % s for s in sorted(sites["E9"])]
    follow = {}
    for s in calls["passes"] + jumps:
        f = containing(int(s, 16)) if containing else None
        m = passed.get(s, live)
        if f is None:
            v = "unknown"
        elif f == va:
            v = "self"
        elif (f, m) in _ctx["memo"]:
            v = _ctx["memo"][f, m]
        elif depth <= 0:
            v = "unknown"
        else:
            _ctx["memo"][f, m] = "unknown"            # while it is being checked: a cycle back to it says unknown
            v = _ctx["memo"][f, m] = retail_eax_use(sections, f, budget, containing, depth - 1, m, _ctx)["verdict"]
        follow[s] = {"caller": "%08x" % f if f is not None else None, "bytes": m, "verdict": v}
    done = lambda s: follow[s]["verdict"] in ("unused", "self")
    if calls["reads"] or any(x["verdict"] == "used" for x in follow.values()):
        verdict = "used"
    elif ((sites["E8"] or jumps) and not refs and not calls["unknown"]
          and all(done(s) for s in calls["passes"] + jumps)):
        verdict = "unused"
    else:
        verdict = "unknown"
    return {"verdict": verdict, "calls": calls, "jumps": jumps, "refs": refs, "follow": follow}


def retail_containing(checkout):
    """address -> start of the retail function whose extent holds it, from the checkout's tools/ci/fingerprints.jsonl
    (else the older .gz), or None when neither file exists. Used by retail_eax_use to follow callers upward."""
    import bisect, gzip
    ci = Path(checkout) / "tools" / "ci"
    plain, packed = ci / "fingerprints.jsonl", ci / "fingerprints.jsonl.gz"
    if plain.is_file():
        f = open(plain)
    elif packed.is_file():
        f = gzip.open(packed, "rt")
    else:
        return None
    pat = re.compile(r'"va":\s*"([0-9a-fA-F]+)",\s*"size":\s*(\d+)')
    ext = []
    with f:
        for line in f:
            m = pat.search(line)
            if m:
                ext.append((int(m.group(1), 16), int(m.group(2))))
            elif line.strip():
                d = json.loads(line)
                ext.append((int(d["va"], 16), int(d["size"])))
    ext.sort()
    starts = [v for v, _ in ext]

    def containing(a):
        k = bisect.bisect_right(starts, a) - 1
        return starts[k] if k >= 0 and a < starts[k] + ext[k][1] else None
    return containing


def retail_sections(pe):
    """[(base address, bytes, executable)] of a pefile image, without .reloc and .rsrc (their bytes are not code
    and hold no function addresses; a chance match there would only make R1 say "unknown")."""
    base = pe.OPTIONAL_HEADER.ImageBase
    return [(base + s.VirtualAddress, s.get_data(), bool(s.Characteristics & 0x20000000)) for s in pe.sections
            if s.Name.rstrip(b"\0") not in (b".reloc", b".rsrc")]


def eax_use_text(use):
    """One line for a review flag or warning: what retail's callers do with eax (retail_eax_use)."""
    c, fo = use["calls"], use.get("follow", {})
    n = sum(len(v) for v in c.values())
    parts = ["%d %s" % (len(c[k]), w) for k, w in (("reads", "read it"), ("passes", "return it to their own caller"),
                                                   ("unknown", "could not be followed"), ("overwrites", "overwrite it"))
             if c[k]]
    up = {}
    for x in fo.values():
        up[x["verdict"]] = up.get(x["verdict"], 0) + 1
    upward = "; followed up: %s" % ", ".join("%d %s" % (up[k], k) for k in ("used", "unknown", "unused", "self")
                                             if k in up) if up else ""
    first = (c["reads"][:3] or [s for s, x in fo.items() if x["verdict"] == "used"][:3]
             or [s for s, x in fo.items() if x["verdict"] == "unknown"][:3] or c["unknown"][:3])
    return "retail's callers: %d direct call(s)%s%s, %d tail jump(s), %d address reference(s)%s%s" % (
        n, ": " if parts else "", ", ".join(parts), len(use["jumps"]), len(use["refs"]), upward,
        " (e.g. %s)" % ", ".join("0x" + s for s in first) if first else "")


def symval_script(checkout, override=None):
    """The symval.py to run: `override` (--symval) when given, else the checkout's tools/equiv/symval.py, else the
    shared copy; None when that file is missing."""
    if override:
        return Path(override) if Path(override).is_file() else None
    for p in (Path(checkout) / "tools" / "equiv" / "symval.py", SYMVAL_SHARED):
        if p.is_file():
            return p
    return None


def symval_outcome(rc, stdout, stderr=""):
    """symval's verdict from its command line (JSON on stdout; exit 0 ACCEPT, 1 otherwise): {verdict, kind, reason,
    notes}, or verdict None and `error` when it printed no verdict."""
    try:
        r = json.loads(stdout)
    except ValueError:
        r = None
    if not isinstance(r, dict) or r.get("verdict") not in ("ACCEPT", "REJECT"):
        tail = (stderr or stdout or "").strip().splitlines()[-1:]
        return {"verdict": None, "error": "exit %s: %s" % (rc, tail[0][:300] if tail else "no output")}
    return {"verdict": r["verdict"], "kind": r.get("kind") or "", "reason": (r.get("reason") or "")[:600],
            "notes": list(r.get("notes") or [])}


# ---------------------------------------------------------------- the shape reading, fixed for c2force's use

def code_len(f, md):
    """Bytes of f's code: up to its first switch table, which cl puts after the code. A table is a run of relocated
    case addresses and no instruction starts with a relocated dword, so the first instruction start that is a
    relocation is a table's start."""
    starts = set(f.relocs)
    for i in md.disasm(f.code, f.va):
        if i.address - f.va in starts:
            return i.address - f.va
    return len(f.code)


def frame_pointer(md, code, va):
    """True when the function sets ebp up as its frame pointer (`mov ebp, esp` among its first instructions)."""
    for n, i in enumerate(md.disasm(code, va)):
        if n >= 6:
            break
        if i.mnemonic == "mov" and i.op_str == "ebp, esp":
            return True
    return False


def shape_features(C, f):
    """tools/equiv/closeness.py's features() (C is that module) with the three fixes the step 5 benchmark found
    (c2force-audit-20261130/step5/benchmark/run-20261201/RESULTS.md); on 25 recorded rows whose forced build equals
    retail, upstream's reading was not SAME SHAPE:
    - it decodes only up to the first switch table (a table's case addresses decoded as `add byte ptr [eax], al`
      stores: 0x008d3450);
    - a store through ebp is a field store unless ebp is the frame pointer (/O2 uses ebp as a general register, and
      a pointer kept in ebp on one side lost its stores: 0x00683670);
    - a store whose displacement is relocated is `global+r` on both sides (retail has the address, our object 0
      plus a relocation: 0x00fc0fe0)."""
    X, capstone = C.X, C.capstone
    n = code_len(f, C.MD)
    code = f.code[:n]
    framed = frame_pointer(C.MD, code, f.va)
    rb = C._reloc_bytes(f)
    toks, calls, stores = [], [], C.collections.Counter()
    cond = loops = rets = 0
    for i in C.MD.disasm(code, f.va):
        off = i.address - f.va
        relocated = any(o in rb for o in range(off, off + i.size))
        m, ops = i.mnemonic, i.op_str
        if m == "call" or m.startswith("j"):
            if i.operands and i.operands[0].type == X.X86_OP_IMM:
                t = i.operands[0].imm & 0xffffffff
                inside = f.va <= t < f.va + n
                ops = "L" if inside else "CALL"
                if m.startswith("j") and inside and t <= i.address:
                    loops += 1
                if m == "call":
                    calls.append("direct")
            elif m == "call":
                mm = re.search(r"\[[^\]]*?(0x[0-9a-f]+)\]", i.op_str)
                calls.append("v%x" % int(mm.group(1), 16) if mm and not relocated else "indirect")
            if m.startswith("j") and m != "jmp":
                cond += 1
        elif m.startswith("ret"):
            rets += 1
        if relocated:
            ops = C.HEX.sub("ADDR", ops)
        ops = C.XMM.sub("x", C.GPR.sub("r", ops))
        toks.append(m + " " + ops)
        if i.operands and i.operands[0].type == X.X86_OP_MEM and (i.operands[0].access & capstone.CS_AC_WRITE):
            mem = i.operands[0].mem
            base = i.reg_name(mem.base) if mem.base else ""
            if base == "esp" or (base == "ebp" and framed):
                pass
            elif not base and not mem.index:
                stores["global"] += 1
            elif i.disp_size and any(o in rb for o in range(off + i.disp_offset, off + i.disp_offset + i.disp_size)):
                stores["global+r"] += 1                    # retail: the address; our object: 0 plus a relocation
            else:
                stores["+%x" % (mem.disp & 0xffffffff)] += 1
    return toks, calls, stores, (cond, loops, rets)


# ---------------------------------------------------------------- the checkout's tools

class Upstream:
    """The checkout's own tools, imported as check.py and c2force.py import them."""
    def __init__(self, checkout):
        self.root = str(checkout)
        tools = os.path.join(self.root, "tools")
        sys.path[:0] = [os.path.join(tools, d) for d in ("contrib", "difftest", "matching", "ci", "equiv", "c2force")]
        import task, fingerprint, closeness, func, c2force, run_all, sig, asm_audit  # noqa: E401
        import slice as S
        from coff import Coff
        self.T, self.F, self.closeness, self.func, self.C, self.R, self.sig, self.S, self.Coff = (
            task, fingerprint, closeness, func, c2force, run_all, sig, S, Coff)
        self.asm_audit = asm_audit
        # closeness.compare() reads features() from its module: use the fixed reading (shape_features) in this
        # process; the checkout's file is unchanged
        closeness.features = lambda f, C=closeness: shape_features(C, f)
        self.image = os.path.join(self.root, "work", "SporeApp.analysis.bin")

    def all_marker_copies(self, va):
        pat = re.compile(r"(?mi)^//\s*@\s*0x0*%x\b(?![^\n]*\(source in )" % va)
        return [os.path.relpath(f, self.root) for f in self.T.sources()
                if pat.search(open(f, errors="replace").read())]

    def row_sources(self, va):
        """[(source, symbol, flags, rows file)] of manifest and equivalent.txt rows naming va: a recorded or lifted
        source may carry no `// @` marker (match/slices/s00fe49e0 is named only by its equivalent.txt row)."""
        import gate
        files = self.R.manifests() + sorted(glob.glob(os.path.join(self.root, "src", "game", "**", "manifest.txt"),
                                                      recursive=True)) + gate.all_equivalent()
        out = []
        for path in files:
            if os.path.exists(path):
                for src, sym, rva, flags in self.R.read_rows([path], "%08x" % va):
                    if rva == va:
                        out.append((os.path.normpath(os.path.join(self.root, "match", src)), sym, list(flags), path))
        return out

    def match_rel(self, path):
        return os.path.relpath(path, os.path.join(self.root, "match")).replace(os.sep, "/")


@contextlib.contextmanager
def setup_lock(U):
    """One force-compiler setup at a time: upstream's setup swaps a directory every checkout may share (audit B6)."""
    p = os.path.join(os.path.dirname(U.C.FORCE_BIN), ".c2force-setup.lock")
    os.makedirs(os.path.dirname(p), exist_ok=True)
    with open(p, "w") as f:
        fcntl.flock(f, fcntl.LOCK_EX)
        try:
            yield
        finally:
            fcntl.flock(f, fcntl.LOCK_UN)


# ---------------------------------------------------------------- the run

class Run:
    def __init__(self, a):
        self.a = a
        self.va = int(a.va, 16)
        self.co = Path(a.checkout).resolve()
        self.c2s = Path(a.c2scope).resolve()
        stamp = time.strftime("%Y%m%d-%H%M%S")
        self.out = (Path(a.out) if a.out else self.co / "work" / "c2force_auto" / ("%08x-%s" % (self.va, stamp))).resolve()
        self.out.mkdir(parents=True, exist_ok=True)
        self.res = {"va": "%08x" % self.va, "checkout": str(self.co), "c2scope": str(self.c2s), "out": str(self.out),
                    "started": stamp, "rounds": [], "warnings": [], "review": [], "notes": []}
        self.t0 = time.time()

    def say(self, msg):
        if not self.a.json:
            print(msg, flush=True)

    # 1. resolve and the stock build
    def ident_of(self, src):
        """check.py's id for a source: the slice id, or a module's stem (as tools/contrib/task.py locate names it)."""
        rel = os.path.relpath(src, self.co).split(os.sep)
        if rel[:2] == ["match", "slices"]:
            return rel[2]
        stem = os.path.splitext(rel[-1])[0]
        return stem if self.U.S.module_dir(stem) else "%s/%s" % (rel[-2], stem)

    def candidate(self, src, row=None):
        """One source's stock build against retail: a dict, with "error" set when it cannot be scored. row: the
        (symbol, flags, rows file) of a row naming this source, used unless --sym/--flags say otherwise."""
        U, fp = self.U, self.fp
        ident = self.ident_of(src)
        c = {"src": U.match_rel(src), "src_abs": src, "ident": ident,
             "asm": U.asm_audit.transcribed(src).get("%08x" % self.va)}     # as check.py and the CI gate read it
        if row and not self.a.flags:
            flags, how = row[1], "row in %s" % os.path.relpath(row[2], self.co)
        else:
            flags, how = U.S.choose_flags(ident, self.va, self.a.flags or None)
        c.update(flags=list(flags), flags_from=how)
        obj, log = U.S.compile_obj(src, c["flags"])
        if not obj:
            return dict(c, error="stock compile failed: %s" % (log or "").strip()[-800:])
        sym = self.a.sym or (row[0] if row else None)
        if not sym:
            sym, why = U.S.find_symbol(U.Coff(obj), ident, self.va, src, orig_size=fp["size"])
            if isinstance(sym, list):
                return dict(c, error="the marker matches several functions: %s (--sym picks one)" % ", ".join(sym))
            if sym is None:
                return dict(c, error="no compiled function found for the marker: %s" % why)
        secs, syms = U.F.parse_coff(obj)
        name = U.R.resolve(syms, sym)
        if name is None:
            return dict(c, sym=sym, error="symbol %s is not in the stock object" % sym)
        c.update(sym=sym, objname=name, obj=obj, stock=U.F.check(fp, *U.F.extract(secs, syms, name)))
        cl = U.closeness.compare(U.func.retail_func(self.va), U.func.obj_func(obj, name))
        c["closeness"] = {"label": cl["label"], "similarity": cl["similarity"], "n_retail": cl["n"][0],
                          "n_ours": cl["n"][1], "diffs": cl["diffs"], "text": U.closeness.describe(cl)}
        return c

    @staticmethod
    def rank(c):
        """Sort key, best first: no error, no inline assembly (check.py does not count it), the stock build matches,
        SAME SHAPE, equal instruction counts, similarity."""
        if c.get("error"):
            return (1,)
        k = c["closeness"]
        return (0, bool(c.get("asm")), c["stock"] != "PASS", k["label"] != "SAME SHAPE", k["n_retail"] != k["n_ours"],
                -k["similarity"])

    def resolve(self):
        U = self.U = Upstream(self.co)
        fp = self.fp = U.T.fingerprint(self.va)
        if not fp:
            raise Done("TOOL_ERROR", "0x%08x has no fingerprint (not a known function start)" % self.va)
        if not os.path.exists(U.image):
            raise Done("TOOL_ERROR", "work/SporeApp.analysis.bin is missing (tools/contrib/make_image.py)")
        copies = U.all_marker_copies(self.va)
        self.res["marker_copies"] = copies
        if self.a.src:
            srcs = [os.path.normpath(os.path.join(self.co, "match", self.a.src))]
        else:
            first = U.T.locate(self.va)[0]                 # check.py's choice first, then the other marked copies
            srcs = [first] if first else []
            srcs += [os.path.join(self.co, f) for f in copies
                     if not first or os.path.normpath(os.path.join(self.co, f)) != os.path.normpath(first)]
        rows = {}
        for src, sym, flags, path in U.row_sources(self.va):
            rows.setdefault(src, (sym, flags, path))
            if not self.a.src and src not in [os.path.normpath(x) for x in srcs]:
                srcs.append(src)
        self.res["rows"] = {U.match_rel(k): [v[0], " ".join(v[1]), os.path.relpath(v[2], self.co)]
                            for k, v in rows.items()}
        if not srcs:
            raise Done("TOOL_ERROR", "no source has a `// @ 0x%08x` marker and no row names it" % self.va)
        cands = [self.candidate(s, rows.get(os.path.normpath(s))) for s in srcs]
        self.res["candidates"] = [{k: v for k, v in c.items() if k not in ("obj", "src_abs")} for c in cands]
        best = min(cands, key=self.rank)                  # min is stable: ties keep check.py's choice
        if best.get("error"):
            raise Done("TOOL_ERROR", "; ".join("%s: %s" % (c["src"], c["error"]) for c in cands))
        for c in cands:
            if c.get("error"):
                tail = c["error"]
            else:
                k = c["closeness"]
                tail = "stock %s, %s, %d vs %d instructions, %.0f%% alike%s" % (
                    c["stock"], k["label"], k["n_retail"], k["n_ours"], 100 * k["similarity"],
                    ", assembly (%s)" % c["asm"] if c.get("asm") else "")
            if len(cands) > 1:
                self.say("  %s %s: %s" % ("using  " if c is best else "skipped", c["src"], tail))
        if len(cands) > 1 and best is not cands[0]:
            self.res["warnings"].append("check.py's lookup takes %s, but %s is closer to retail: using it (--src "
                                        "picks another)"
                                        % (cands[0]["src"], best["src"]))
        self.src_abs, self.src, self.ident, self.flags = best["src_abs"], best["src"], best["ident"], best["flags"]
        self.sym, self.objname, self.stock_obj, self.cand = best["sym"], best["objname"], best["obj"], best
        self.res.update(src=self.src, ident=self.ident, flags=self.flags, flags_from=best["flags_from"], sym=self.sym,
                        stock=best["stock"])
        self.say("0x%08x  %s  %s  [%s]\n  stock build: %s" % (self.va, self.sym, self.src, " ".join(self.flags),
                                                            best["stock"]))
        self.assembly(best)
        if best["stock"] == "PASS":
            raise Done("BYTE_EXACT", "the stock build already matches retail: record it with tools/contrib/check.py")

    def assembly(self, best):
        """A copy that uses inline assembly, as tools/matching/asm_audit.py reads it (check.py and the CI gate): a
        transcription (`_emit`, `__declspec(naked)`, an `__asm` block over 8 instructions) is not decompiled, so there
        is nothing for c2 to force and nothing to record; a stock build that matches is still not byte-exact to
        check.py (until 2026-12-01 the wrapper said BYTE_EXACT for 0x00d2f630 and 0x00d2f710, naked copies in slice
        s00d2ec50). Smaller inline assembly in a copy that does not match only warns."""
        asm = best.get("asm")
        if not asm:
            return
        self.res["assembly"] = asm
        others = "" if len(self.res.get("candidates") or []) < 2 else " (every other copy also uses assembly or fails)"
        if asm in ("_emit", "naked") or asm.startswith("__asm block"):
            raise Done("NOT_ELIGIBLE", "%s is an assembly transcription (%s), not decompiled: check.py does not count "
                       "it%s" % (best["src"], asm, others), next="write the function as C++")
        if best["stock"] == "PASS":
            raise Done("NOT_ELIGIBLE", "the stock build of %s matches retail, but the function uses %s, which check.py "
                       "does not count as decompiled%s" % (best["src"], asm, others),
                       next="write it as C++ without inline assembly (match/include/sse_helpers.h has vetted helpers)")
        self.res["warnings"].append("%s uses %s: check.py does not count a function with inline assembly as "
                                    "decompiled; a c2force row may still be refused" % (best["src"], asm))

    # 2. eligibility
    def eligibility(self):
        why = []
        if "/Od" in self.flags:
            why.append("/Od: c2 runs only RegSimpleAssignBody and never schedules, so no reg, scratch or order "
                       "choice exists to force (c2scope docs/c2/regalloc.md 5.3, sched.md)")
        if "/vc71" in self.flags:
            why.append("/vc71: c2force forces cl 15.00 only")
        try:
            import ltcg
            if ltcg.stubs_file(self.ident, self.va):
                why.append("an LTCG build (/GL + link /LTCG): c2force compiles plain objects")
        except ImportError:
            pass
        k = self.cand["closeness"]
        n_retail, n_ours = k["n_retail"], k["n_ours"]
        self.res["eligibility"] = {x: k[x] for x in ("label", "similarity", "n_retail", "n_ours", "diffs")}
        self.say("  closeness: %s" % k["text"].replace("\n", "\n  "))
        if k["label"] != "SAME SHAPE":
            # a reading, not a refusal (closeness.py: "a distance for orientation, never a verdict"): register
            # choices can change calls and stores too (0x005c0c00: cl merges two identical call tails only when
            # their registers agree), so c2scope's own eligibility check in the derive decides
            self.res["warnings"].append("closeness %s (%s): continuing; the derive's own check decides eligibility"
                                        % (k["label"], "; ".join(k["diffs"]) or "similarity %.2f" % k["similarity"]))
        elif n_retail != n_ours:
            self.res["warnings"].append("instruction counts differ (retail %d, ours %d): continuing, because forced "
                                        "registers can add or drop a save or copy; if the rounds stay stuck on the "
                                        "count, it is a source difference (c2scope tools/icount.py, realize.py)"
                                        % (n_retail, n_ours))
        if why and not self.a.force_eligible:
            raise Done("NOT_ELIGIBLE", "; ".join(why), next="change the source structure first: check.py's "
                       "instruction diff shows where it differs (--force-eligible runs the rounds anyway)")
        if why:
            self.res["warnings"].append("not eligible, run anyway (--force-eligible): " + "; ".join(why))

    # 3. c2scope's derive: its own rounds and minimizing, only what upstream's replay reads
    def derive_env(self):
        llvm = self.c2s / "work" / "llvm" / "usr" / "lib" / "llvm-18" / "bin"
        return dict(os.environ, C2_BUILD="15.00", C2TRACE_REMOTE="0", WINE_KEEP="0",
                    LLVM_PDBUTIL=str(llvm / "llvm-pdbutil"), PATH=str(llvm) + os.pathsep + os.environ.get("PATH", ""))

    def run_derive(self, cmd, timeout):
        """(output, exit status or None on a timeout). The derive runs each round as its own process, so on a
        timeout the whole process group goes, not only the first process."""
        p = subprocess.Popen(cmd, cwd=str(self.c2s), env=self.derive_env(), stdout=subprocess.PIPE,
                             stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL, text=True, errors="replace",
                             start_new_session=True)
        try:
            out, _ = p.communicate(timeout=timeout)
            return out, p.returncode
        except subprocess.TimeoutExpired:
            with contextlib.suppress(ProcessLookupError):
                os.killpg(p.pid, signal.SIGKILL)
            out, _ = p.communicate()
            return (out or "") + "\n# c2force_auto: the derive timed out after %d s and was stopped\n" % timeout, None

    def derive(self):
        sys.path.insert(0, str(HERE))
        import c2scope_readiness as CR
        lines = CR.orig_lines(Path(self.U.image), self.va, self.fp["size"])
        (self.out / "orig.s").write_text("\n".join(lines) + "\n")
        self.n_retail = len(lines)
        dflags = CR.resolve_flags(self.flags, self.co)
        py, tool = self.c2s / ".venv" / "bin" / "python", self.c2s / "tools" / "c2force.py"
        if not py.exists() or not tool.exists():
            raise Done("TOOL_ERROR", "c2scope's derive not found at %s (--c2scope)" % self.c2s)
        if "upstream4" not in tool.read_text(errors="replace"):
            raise Done("TOOL_ERROR", "%s has no --target upstream4: it predates the audit's derive fixes (c2scope "
                       "branch step3-combined-20261130 or later; --c2scope)" % tool)
        try:
            head = subprocess.run(["git", "-C", str(self.c2s), "rev-parse", "--short", "HEAD"], capture_output=True,
                                  text=True).stdout.strip()
        except OSError:
            head = "?"
        self.res["c2scope_commit"] = head
        d = self.out / "derive"
        d.mkdir(exist_ok=True)
        f, jf = d / "derived.c2force", d / "derive.json"
        budget = self.a.round_timeout * self.a.rounds
        cmd = [str(py), "tools/c2force.py", "--c2", "15.00", str(self.src_abs), "--func", self.sym,
               "--asm-vs", str(self.out / "orig.s"), "--asm-func", self.sym, "--derive", ",".join(self.kinds),
               "--target", "upstream4", "--rounds", str(self.a.rounds), "--minimize", "--budget", str(budget),
               "--write-directives", str(f), "--json", str(jf), "--keep", str(d / "keep")]
        if self.a.force_eligible:
            cmd.append("--force-eligible")
        cmd += ["--"] + dflags
        self.res["derive_command"] = cmd
        t = time.time()
        # --budget stops deriving; the last round's forcing and minimizing still run after it
        text, rc = self.run_derive(cmd, budget + self.a.round_timeout)
        (d / "derive.log").write_text(text)
        try:
            rec = json.loads(jf.read_text())
        except (OSError, ValueError):
            rec = None
        self.derive_rec = rec or {}
        r = self.derive_rec
        self.res["rounds"] = r.get("rounds") or []
        self.res["derive"] = {k: r.get(k) for k in (
            "verdict", "exit", "bdiff", "rdiff", "unforced", "lines", "n_stock", "n_forced", "eligibility", "residual",
            "kinds_ran", "kinds_not_run", "target_problems", "best_round", "stop", "compiles", "cached", "seconds",
            "skipped", "return_review")}
        self.res["derive"]["wall_seconds"] = round(time.time() - t, 1)
        for x in self.res["rounds"]:
            self.say("  round %s: %s, bdiff %s rdiff %s, %s line(s), %s compile(s), %s s" % (
                x.get("round"), x.get("verdict"), x.get("bdiff"), x.get("rdiff"), x.get("lines"), x.get("compiles"),
                x.get("seconds")))
        best = best_round(r)
        if rc is None:                                   # timed out: the rounds that finished wrote round.json
            done = sorted(glob.glob(str(d / "keep" / "round*" / "round.json")))
            raise Done("STUCK" if done else "TOOL_ERROR", "the derive timed out after %d s (%d round(s) finished)"
                       % (budget + self.a.round_timeout, len(done)), residual_class="timeout",
                       residual="derive timeout (--round-timeout %d s a round)" % self.a.round_timeout,
                       log=str(d / "derive.log"))
        outcome = derive_outcome(rc, rec)
        self.say("  derive: %s (exit %s)%s" % (r.get("verdict"), rc, ", stopped: %s" % r["stop"] if r.get("stop") else ""))
        if outcome == "TOOL_ERROR":
            msg = derive_error(text, rec)
            if "was register-allocated" in text or "no function matching" in text:
                msg += ("; the derive did not find %s in this source. Other sources with the marker: %s "
                        "(--src/--sym/--flags)" % (self.sym, ", ".join(self.res["marker_copies"]) or "none"))
            raise Done("TOOL_ERROR", "the derive ended %s (exit %s): %s" % (
                r.get("verdict") or DERIVE_EXIT.get(rc, "?"), rc, msg), log=str(d / "derive.log"))
        if outcome == "NOT_ELIGIBLE":
            e = r.get("eligibility") or {}
            raise Done("NOT_ELIGIBLE", "the derive's shape check: calls %s, conditional branches %s (ours / retail)"
                       % ("/".join(map(str, e.get("calls") or [])), "/".join(map(str, e.get("jcc") or []))),
                       next="change the source structure first: check.py's instruction diff shows where "
                       "(--force-eligible runs the derive anyway)")
        dl = directive_lines(f.read_text()) if f.exists() else []
        if outcome == "STUCK" or not dl:
            rr = r
            if r.get("verdict") == "NOTHING_DERIVED" and best:   # a later round found nothing: the best round's rest
                with contextlib.suppress(OSError, ValueError):
                    rr = json.loads((Path(best["file"]).parent / "round.json").read_text())
            cls, why = derive_residual(rr)
            if r.get("verdict") == "TARGET":
                head_ = "the derive's file breaks upstream's replay"
            elif best and dl:
                head_ = "best round %s: bdiff %s with %d line(s)" % (best.get("round"), best.get("bdiff"), len(dl))
            else:
                head_ = "the derive found no directive that changes the code"
            raise Done("STUCK", head_, residual=why, residual_class=cls, best_file=str(f) if dl else None)
        if outcome == "review":
            rr_lines = (r.get("return_review") or {}).get("review") or []
            for msg in rr_lines or ["c2scope return-value review flagged a possible dropped return value (exit 7)"]:
                self.res["review"].append("c2scope REVIEW: " + msg)
        self.best = {"round": r.get("best_round"), "bdiff": r.get("bdiff"), "lines": len(dl), "file": str(f),
                     "text": f.read_text()}
        return self.best

    # 4. upstream: replayable lines, the real check, minimize, strict replay, verify
    def forced(self, lines, keep):
        """(PASS?, log text, obj) of one upstream forced build with these lines, verbatim."""
        C = self.U.C
        keep.mkdir(parents=True, exist_ok=True)
        p = keep / "lines.c2force"
        p.write_text("".join(l + "\n" for l in lines))
        obj, out, text = C.compile_forced(self.src, self.flags, str(p), str(keep))
        self.compiles += 1
        if obj is None:
            return False, text or out, None
        st, _name = C.score(obj, self.sym, self.fp)
        return st == "PASS", text, obj

    def minimize(self, lines):
        trial = self.out / "minimize"
        changed = True
        while changed:
            changed = False
            i = 0
            while i < len(lines) and len(lines) > 1:
                t = lines[:i] + lines[i + 1:]
                if self.forced(t, trial)[0]:
                    self.res["notes"].append("not needed: " + lines[i])
                    lines, changed = t, True
                else:
                    i += 1
            for i, l in enumerate(lines):
                m = re.match(r"order (\S+) (\d+) (.*)", l)
                if not m:
                    continue
                nodes = [x.strip() for x in m.group(3).split("<")]
                j = 0
                while j < len(nodes) and len(nodes) > 2:
                    short = nodes[:j] + nodes[j + 1:]
                    nl = "order %s %s %s" % (m.group(1), m.group(2), " < ".join(short))
                    t = lines[:i] + [nl] + lines[i + 1:]
                    if self.forced(t, trial)[0]:
                        self.res["notes"].append("shortened: %s -> %s" % (lines[i], nl))
                        nodes, lines, changed = short, t, True
                    else:
                        j += 1
        return lines

    def upstream(self):
        C, best = self.U.C, self.best
        self.compiles = 0
        lines, dropped = [], []
        version = str(getattr(C, "VERSION", "1"))
        self.res["upstream_dll_version"] = version
        for l in directive_lines(best["text"]):
            why = replayable(l, k_names_ok(version))
            (dropped.append({"line": l, "why": why}) if why else lines.append(l))
        self.res["unreplayable"] = dropped
        if not lines:
            raise Done("STUCK", "the derive reached bdiff 0 only with lines this checkout cannot replay",
                       residual="needs lines this checkout's replay does not take (%s)"
                       % "; ".join(d["why"] for d in dropped), residual_class="upstream-replay")
        with setup_lock(self.U):
            C.setup(quiet=True)
        ok, text, _obj = self.forced(lines, self.out / "check")
        if not ok:
            raise Done("STUCK", "bdiff 0 against the original, but upstream's forced build does not match retail",
                       residual=("lines this checkout cannot replay were left out (%s)"
                                 % "; ".join(d["why"] for d in dropped)
                                 if dropped else "bdiff masks call targets, relocations and padding: the bytes still "
                                 "differ there (names, constants or alignment)"),
                       residual_class="upstream-replay" if dropped else "upstream-check")
        n0 = len(lines)
        lines = self.minimize(lines)
        self.res["minimized"] = [n0, len(lines)]
        bad = limit_problems(lines, version)
        if bad:
            raise Done("STUCK", "the file breaks upstream's DLL limits: " + "; ".join(bad),
                       residual="upstream limits (audit B2, B4)", residual_class="target")
        final = self.out / "final.c2force"
        final.write_text("# 0x%08x %s: c2force_auto (c2scope %s), verified with upstream tools/c2force/c2force.py; "
                         "lines verbatim\n" % (self.va, self.sym, self.res.get("c2scope_commit", "?"))
                         + "".join(l + "\n" for l in lines))
        self.final_lines, self.final = lines, final
        # strict replay: every line read by the DLL, every line applied, nothing refused, nothing unparsed
        keep = self.out / "final"
        ok, text, obj = self.forced(lines, keep)
        read, seen = C.directive_report(text)
        per = []
        for n, l in enumerate(lines):
            v = sorted(set(x.split()[0] for x in seen.get(n, [])))
            per.append({"line": l, "dll": v or ["no verdict logged"]})
        self.res["lines"] = per
        problems = []
        if len(read) != len(lines):
            problems.append("the DLL read %d directive(s), the file has %d" % (len(read), len(lines)))
        if re.search(r"^# c2force \d+ (bad|unsupported)\b", text, re.M):
            problems.append("the DLL logged a bad or unsupported line")
        for x in per:
            if "refused" in x["dll"]:
                problems.append("refused: " + x["line"])
            elif "applied" not in x["dll"]:
                # `same` (c2's own choice already: 0x009b3460 line 0) and an order chain the hook never had to
                # override are harmless once minimizing kept the line; anything else did nothing
                (self.res["warnings"].append("line never applied (%s): %s" % (", ".join(x["dll"]), x["line"]))
                 if "same" in x["dll"] or x["line"].startswith("order") else problems.append("never applied: " + x["line"]))
        if problems or not ok:
            raise Done("STUCK", "strict replay failed: " + "; ".join(problems or ["the forced build stopped matching"]),
                       residual="strict replay", residual_class="strict-replay")
        self.forced_obj = obj
        st, info = C.verify(self.src, self.sym, self.va, self.flags, str(final), self.fp, C.load_fps())
        self.compiles += 2
        self.res["verify"] = {"status": st, "info": info}
        if st.startswith("return-value REVIEW:"):
            self.res["review"].append("upstream verify: " + st)
            self.say("  upstream: return-value REVIEW with %d line(s) (%d forced builds)" % (len(lines), self.compiles))
        elif st != "EQUIV":
            raise Done("STUCK", "upstream verify: " + st, residual="upstream verify", residual_class="upstream-verify")
        else:
            self.say("  upstream: EQUIV with %d line(s) (%d forced builds)" % (len(lines), self.compiles))

    # 5. review checks
    def review(self):
        U, C = self.U, self.U.C
        rv = self.res["review"]
        # a) uninitialised-use warnings in the function or what is inlined into it (audit A1)
        d = self.out / "warnings"
        d.mkdir(exist_ok=True)
        lst, obj = d / "stock.asm", d / "stock.obj"
        args = ["/nologo", "/c", *U.R.resolve_flags(list(self.flags)), U.R.INCLUDE, "/W1", "/w14701", "/w14703",
                "/FAs", "/Fa" + U.R.winpath(str(lst)), "/Fo" + U.R.winpath(str(obj)),
                U.R.winpath(os.path.join(self.co, "match", self.src))]
        p = C.cl(args, C.STOCK_BIN)
        (d / "cl.out").write_text(p.stdout + p.stderr)
        if lst.exists():
            ours = listing_lines(lst.read_text(errors="replace"), self.objname)
            ws = uninit_warnings(p.stdout + p.stderr)
            hit = [w for w in ws if (w[0], w[1]) in ours]
            self.res["uninit_warnings"] = {"in_tu": len(ws), "in_function": [list(w) for w in hit],
                                           "listing_lines": len(ours)}
            if not ours:
                self.res["warnings"].append("uninitialised-use check: %s not found in the listing" % self.objname)
            for w in hit:
                rv.append("%s %s line %d: %s (a forced choice may decide what this read sees: initialise it)"
                          % (w[2], os.path.basename(w[0]), w[1], w[3]))
        else:
            self.res["warnings"].append("uninitialised-use check: no listing (cl exit %d)" % p.returncode)
        # b) void, retail ends with eax set, a line targets eax: a possible missing return value (audit R1). Retail's
        #    callers decide: no flag when every direct caller overwrites eax and nothing else can call it.
        try:
            ret = U.sig.parse(self.sym).ret
        except Exception:
            ret = None
        tg = eax_targets(self.final_lines)
        if ret == "void" and tg and self.retail_sets_eax():
            use = self.res["r1_callers"] = self.retail_eax_callers()
            if use["verdict"] == "unused":
                self.res["warnings"].append(
                    "R1 not raised: the source returns void and retail writes eax last before every ret (%s gives "
                    "eax), but no caller can read it; %s" % (tg[0], eax_use_text(use)))
            else:
                rv.append("the source returns void, retail ends with eax set before every ret, and %s gives eax: "
                          "a possible missing return value (%s%s); check retail's callers or equiv.py before "
                          "recording" % (tg[0], "a caller reads it; " if use["verdict"] == "used" else "",
                                         eax_use_text(use)))
        # c) other functions of the TU changed by the forcing (audit D2, R3)
        sobj, _out = C.compile_stock(self.src, self.flags)
        if sobj:
            others = self.changed_functions(sobj, self.forced_obj)
            # e) symval, retail against this stock object (audit A2): report-only
            if not self.a.no_symval:
                self.symval(sobj)
            shutil.rmtree(os.path.dirname(sobj), ignore_errors=True)
            self.res["other_functions_changed"] = others
            if others:
                rv.append("the forcing also changed %d other function(s) of the TU (%s): a TU-local calling "
                          "convention changed; retail's callers must pass the values the same way"
                          % (len(others), ", ".join(others[:4])))
        # d) equiv.py, retail against our stock object (audit R4)
        if not self.a.no_equiv and not self.res.get("other_functions_changed"):
            self.equiv()

    def symval(self, stock_obj):
        """symval (audit A2): retail against our stock object, our symbols named through the forced object. It never
        uses the patched compiler. Report-only: the verdict goes to result.json `symval`; a REJECT or no verdict is
        a warning, never a review flag."""
        script = symval_script(self.co, self.a.symval)
        if script is None:
            self.res["warnings"].append("symval not run: no %s" % (self.a.symval or "tools/equiv/symval.py in the "
                                                                   "checkout and no %s" % SYMVAL_SHARED))
            return
        d = self.out / "symval"
        d.mkdir(exist_ok=True)
        keep = d / "stock.obj"
        shutil.copyfile(stock_obj, keep)
        path = [str(self.co / "tools" / "equiv")] + ([os.environ["PYTHONPATH"]] if os.environ.get("PYTHONPATH") else [])
        env = dict(os.environ, WINE_KEEP="0", PYTHONPATH=os.pathsep.join(path))
        args = [sys.executable, str(script), "%08x" % self.va, str(keep), str(self.forced_obj), self.objname]
        (d / "command.txt").write_text(" ".join(args) + "\n")
        t = time.time()
        try:
            p = subprocess.run(args, cwd=str(self.co), env=env, capture_output=True, text=True, timeout=SYMVAL_TIMEOUT)
            rc, so, se = p.returncode, p.stdout, p.stderr
        except subprocess.TimeoutExpired:
            rc, so, se = None, "", "timed out after %d s" % SYMVAL_TIMEOUT
        (d / "symval.out").write_text(so + se)
        out = symval_outcome(rc, so, se)
        out.update(script=str(script), seconds=round(time.time() - t, 1))
        self.res["symval"] = out
        if out["verdict"] is None:
            self.res["warnings"].append("symval gave no verdict (%s; see %s)" % (out["error"], d / "symval.out"))
            return
        self.say("  symval (retail against our stock object, no patch): %s%s%s" % (
            out["verdict"], " (%s)" % out["kind"] if out["kind"] else "",
            "; " + "; ".join(out["notes"]) if out["notes"] else ""))
        if out["verdict"] == "REJECT":
            self.res["warnings"].append(
                "symval REJECT (%s): %s. Not shown equivalent with the stock compiler; report-only, since it also "
                "rejects about 1 good row in 20: read the reason before recording (%s)"
                % (out["kind"], out["reason"][:300], d / "symval.out"))

    def retail_sets_eax(self):
        f = self.U.func.retail_func(self.va)
        return eax_set_before_every_ret(f.code, f.va, f.relocs)

    def retail_eax_callers(self):
        """retail_eax_use over the retail image (tools/equiv/func.py's image(); .reloc and .rsrc left out), following
        callers that pass eax on up to 3 levels through the checkout's function extents."""
        return retail_eax_use(retail_sections(self.U.func.image()), self.va, containing=retail_containing(self.co))

    def changed_functions(self, a, b):
        U = self.U
        skip = ("__ehhandler", "__unwindfunclet", "__catch", "__tryend", "$")
        sa, ya = U.F.parse_coff(a)
        sb, yb = U.F.parse_coff(b)
        fa = set(U.Coff(a).functions())
        fb = set(U.Coff(b).functions())
        out = []
        for n in sorted(fa | fb):
            if n in (self.sym, self.objname) or n.startswith(skip):
                continue
            try:
                x = U.F.extract(sa, ya, n) if n in fa else None
                y = U.F.extract(sb, yb, n) if n in fb else None
            except Exception:
                continue
            if (x and (x[0], sorted(x[1]) if isinstance(x[1], (list, set, dict)) else x[1])) != \
               (y and (y[0], sorted(y[1]) if isinstance(y[1], (list, set, dict)) else y[1])):
                out.append(n)
        return out

    def equiv(self):
        d = self.out / "equiv"
        d.mkdir(exist_ok=True)
        runner = d / "run_equiv.py"
        runner.write_text(EQUIV_RUNNER)
        args = [sys.executable, str(runner), str(self.co), str(d), self.ident, "%08x" % self.va,
                "--flags", " ".join(self.flags), "--json", str(d / "equiv.json"), "--src", self.src_abs]
        try:
            p = subprocess.run(args, cwd=str(self.co), capture_output=True, text=True, timeout=600)
            text = p.stdout + p.stderr
        except subprocess.TimeoutExpired:
            text = "timed out"
        (d / "equiv.out").write_text(text)
        m = re.search(r"^\s+(PASS|WEAK|FAIL|UNSUPPORTED)\b\s*(.*)$", text, re.M)
        if not m:
            self.res["equiv"] = {"verdict": None, "detail": text.strip()[-300:]}
            self.res["warnings"].append("equiv.py gave no verdict (see %s)" % (d / "equiv.out"))
            return
        self.res["equiv"] = {"verdict": m.group(1), "detail": m.group(2).strip()}
        self.say("  equiv.py (retail against our stock object): %s %s" % (m.group(1), m.group(2).strip()))
        if m.group(1) == "FAIL":
            self.res["review"].append("equiv.py FAIL (retail against our stock object): %s; see %s"
                                      % (m.group(2).strip(), d / "equiv.out"))

    # --record
    def record(self):
        C = self.U.C
        lines = self.final_lines
        with contextlib.redirect_stdout(sys.stderr if self.a.json else sys.stdout):   # record prints
            C.record(self.src, self.sym, self.va, self.flags, str(self.final), self.fp)
        path = os.path.normpath(os.path.join(self.co, "match", self.src))
        d = os.path.dirname(path)
        if os.path.relpath(path, self.co).startswith(os.path.join("src", "game") + os.sep):
            d = os.path.splitext(path)[0]
        rows_file = os.path.join(d, "equivalent.txt")
        dp = C.directives_path(rows_file, self.va)
        head = open(dp).readline()
        open(dp, "w").write(head + "".join(l + "\n" for l in lines))    # upstream record drops `#k` (audit B1)
        st = C.check_row(rows_file, self.src, self.sym, self.va, self.flags, C.load_fps())
        self.res["recorded"] = {"rows_file": os.path.relpath(rows_file, self.co),
                                "directives": os.path.relpath(dp, self.co), "check": st}
        if st != "EQUIV":
            raise Done("TOOL_ERROR", "recorded, but upstream check now says: %s (files: %s)" % (st, dp))
        self.say("  recorded: %s (upstream check: EQUIV)" % os.path.relpath(dp, self.co))

    def main(self):
        self.kinds = [k.strip() for k in self.a.kinds.split(",") if k.strip()]
        bad = [k for k in self.kinds if k not in KINDS]
        if bad or not self.kinds:
            raise Done("TOOL_ERROR", "--kinds: %s (allowed: %s)" % (", ".join(bad) or "empty", ", ".join(KINDS)))
        self.resolve()
        self.eligibility()
        self.derive()
        self.upstream()
        self.review()
        verdict = "EQUIV_REVIEW" if self.res["review"] else "EQUIV"
        if self.a.record:
            if verdict == "EQUIV_REVIEW" and not self.a.accept_review:
                self.res["notes"].append("not recorded: review flags first (--accept-review records anyway)")
            else:
                self.record()
        raise Done(verdict, "forced build matches retail; %d line(s) in %s" % (len(self.final_lines), self.final),
                   final=str(self.final))



EQUIV_RUNNER = r'''# written by c2force_auto: tools/difftest/equiv.py with every output under this folder
import os, sys
ROOT, D = sys.argv[1], sys.argv[2]
os.environ["DIFFTEST_NO_LEDGER"] = "1"
os.environ["DIFFTEST_FAIL_DIR"] = os.path.join(D, "fail_inputs")
os.environ["DIFFTEST_REGRESS_DIR"] = os.path.join(D, "regress")
sys.path.insert(0, os.path.join(ROOT, "tools", "difftest"))
if not os.path.exists(os.path.join(ROOT, "work", "devbuild", "types.json")):
    import layout_inputs
    layout_inputs._types = {}
import slice as S
S.OBJDIR = os.path.join(D, "obj")
os.makedirs(S.OBJDIR, exist_ok=True)
sys.argv = [os.path.join(ROOT, "tools", "difftest", "equiv.py")] + sys.argv[3:]
import equiv
equiv.CACHE_DIR = os.path.join(D, "equiv_cache")
sys.exit(equiv.main())
'''


def find_checkout(start):
    p = Path(start).resolve()
    for d in [p, *p.parents]:
        if (d / "tools" / "c2force" / "c2force.py").is_file() and (d / "match").is_dir():
            return d
    return None


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0],
                                 formatter_class=argparse.RawDescriptionHelpFormatter, epilog=__doc__)
    ap.add_argument("va")
    ap.add_argument("--checkout", help="the spore-decomp checkout (default: the one containing the current directory)")
    ap.add_argument("--c2scope", default=str(DEFAULT_C2SCOPE), help="c2scope clone with the derive (default %(default)s)")
    ap.add_argument("--out", help="output folder (default <checkout>/work/c2force_auto/<va>-<time>)")
    ap.add_argument("--src", help="source relative to match/ (default: check.py's choice)")
    ap.add_argument("--sym", help="decorated symbol (default: check.py's choice)")
    ap.add_argument("--flags", help="flags, space-separated (default: check.py's choice)")
    ap.add_argument("--rounds", type=int, default=4, help="derive rounds, 1 to %d (default %%(default)s)" % ROUNDS_MAX)
    ap.add_argument("--kinds", default=",".join(KINDS), help="directive kinds to derive (subset of %(default)s)")
    ap.add_argument("--round-timeout", type=int, default=1800, help="seconds per derive round (default %(default)s): "
                    "the derive gets --budget rounds x this, and is stopped one round's time after that")
    ap.add_argument("--force-eligible", action="store_true", help="run the rounds although the function is not eligible")
    ap.add_argument("--no-equiv", action="store_true", help="skip the equiv.py check")
    ap.add_argument("--no-symval", action="store_true", help="skip the symval check (audit A2, report-only)")
    ap.add_argument("--symval", help="symval.py to run (default: the checkout's tools/equiv/symval.py, else %s)"
                    % SYMVAL_SHARED)
    ap.add_argument("--record", action="store_true", help="on EQUIV, record the row (upstream record + verbatim lines)")
    ap.add_argument("--accept-review", action="store_true", help="with --record: record although review flags were raised")
    ap.add_argument("--json", action="store_true", help="print result.json instead of the progress lines")
    a = ap.parse_args(argv)
    if not 1 <= a.rounds <= ROUNDS_MAX:
        ap.error("--rounds: 1 to %d (c2scope's cap)" % ROUNDS_MAX)
    co = Path(a.checkout) if a.checkout else find_checkout(os.getcwd())
    if co is None or not (Path(co) / "tools" / "c2force" / "c2force.py").is_file():
        print("c2force_auto: no spore-decomp checkout with tools/c2force here (--checkout DIR)", file=sys.stderr)
        return EXIT["TOOL_ERROR"]
    a.checkout = str(co)
    run = Run(a)
    try:
        run.main()
        raise Done("TOOL_ERROR", "no verdict")            # not reached
    except Done as d:
        run.res.update(verdict=d.verdict, why=d.why, **d.extra)
    except SystemExit as e:                                 # upstream tools exit with a message
        run.res.update(verdict="TOOL_ERROR", why="upstream tool exited: %s" % e)
    except Exception as e:                                  # keep the evidence; say what broke
        import traceback
        run.res.update(verdict="TOOL_ERROR", why="%s: %s" % (type(e).__name__, e), traceback=traceback.format_exc())
    dr = run.res.get("derive") or {}
    run.res["compiles"] = {"derive": dr.get("compiles"), "derive_cached": dr.get("cached"),
                           "upstream_forced": getattr(run, "compiles", None)}
    run.res["seconds"] = round(time.time() - run.t0, 1)
    (run.out / "result.json").write_text(json.dumps(run.res, indent=1, default=str) + "\n")
    if a.json:
        print(json.dumps(run.res, indent=1, default=str))
    else:
        for w in run.res["warnings"]:
            print("  warning: " + w)
        for r in run.res["review"]:
            print("  REVIEW: " + r)
        print("%s  0x%08x  %s" % (run.res["verdict"], run.va, run.res["why"]))
        if run.res.get("residual"):
            print("  residual (%s): %s" % (run.res.get("residual_class") or "-", run.res["residual"]))
        if run.res.get("next"):
            print("  next: " + run.res["next"])
        print("  out: %s (%.0f s)" % (run.out, run.res["seconds"]))
    return EXIT.get(run.res["verdict"], 3)


if __name__ == "__main__":
    sys.exit(main())
