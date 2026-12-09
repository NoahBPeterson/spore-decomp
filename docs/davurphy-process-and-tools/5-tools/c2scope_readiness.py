#!/usr/bin/env python3
"""Read-only c2scope evidence for one function's readiness packet.

Rules: MATCHING-PROCESS.md, "c2scope register evidence". Setup and limits: TOOLS-INVENTORY.md, "c2scope readiness
evidence". Run from the prepared checkout with its Python:

  "$task_matching_python" "$task_matching_tools/c2scope_readiness.py" --va 011e4d70 \
      --source match/slices/s011e4a20/s011e4a20.cpp \
      --symbol '?rw_ArenaSectionAtoms_Fixup@@YAIPAXPAUArena@@@Z' \
      --out "$task_matching_run/c2scope/011e4d70" -- /O2 /MD /Gy /TP /arch:SSE /fp:fast

FLAGS after `--` are the packet's complete selected flags, in manifest form. As in run_all.py, a relative /I is resolved
against work/match and then the checkout, and /I match/include is added. The source must be unchanged against the
checkout's HEAD. The original's extent comes from tools/ci/fingerprints.jsonl (or the older .jsonl.gz).

The unchanged source is compiled with c2scope's traced copy of the same compiler, which is verified file by file against
the checkout's tools/ci/toolchain.sha256. The tool writes these files into the new --out directory: orig.s, regs.txt,
regs.json, rasim-check.txt, regmap.txt, rasim-want.txt, il-spillcosts.txt, rasim-blocks.txt, scratch.txt,
scratch.json, rasim-scratch.txt, icount.txt, judge.txt, summary.json and readiness.md. Each one is a model reading or
an unscored compile, not a repair, a measurement or acceptance evidence. Nothing is written to the checkout outside
--out.

The per-block reading (C2SCOPE-ORCHESTRATOR.md, workflow step 3): il-spillcosts.txt is the function's IL at the entry
of @Spillcosts@12, the pass rasim models; rasim-blocks.txt is rasim's block table (loop weight w, P = variables the
block references, each variable's priority term) for the regmap rows marked WANTS or mixed. Scratch temporaries are
not Color candidates and make `rasim blocks` fail, so they are left out and named (rasim-scratch.txt covers them).
IL line numbers count from the definition line, the line below the source's `// @ 0xVA` marker: file line =
definition line + IL line.
"""
import argparse
import datetime
import gzip
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import sys

TOOL_VERSION = 2                       # 2: per-block reading (il-spillcosts.txt, rasim-blocks.txt)
PINNED_C2SCOPE = "ed2677ee7ccc59f1eb3ef4aa1667139e31d2cccc"
SPILLCOSTS = "@Spillcosts@12"          # the pass rasim models
WANTS_ROW = re.compile(r"^(\S+)\s+(\S+)\s+\S+\s+.*?(WANTS \S+|mixed \(.*\))$", re.M)   # a regmap row in dispute
NOT_COSTED = re.compile(r"^  (\S+): not costed in any Spillcosts pass", re.M)        # rasim blocks: scratch temp
PIECES = re.compile(r"^(?:rasim: )?(\S+) has \d+ pieces here; use (.+?)\s*$", re.M)  # rasim blocks: split range
DEFAULT_C2SCOPE = Path("/home/d/Documents/spore/c2scope")
BUILDS = {"15.00": "15.00.30729.1"}     # 13.10 (/vc71) is not set up yet: TOOLS-INVENTORY.md
# toolchain.sha256 prefix in the checkout -> the same file in c2scope's copy (VS2005-style layout)
TOOLCHAIN_MAP = (("vc9sp1/VC/bin/", "VC/Bin/"), ("vc9sp1/VC/include/", "VC/INCLUDE/"),
                 ("vc9sp1/WinSDK/Include/", "SDK/Include/"))
CAVEAT = ("c2scope output is a model reading of an unscored compile. A suggested edit is a prospective repair, "
          "not evidence that it works: compile it through experiment.py after the claim, and accept only on "
          "check.py MATCH plus the usual audits.")


class Refused(Exception):
    pass


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def select_build(flags):
    """(c2scope build alias, flags without the /vc71 pseudo-flag)."""
    if "/vc71" in flags:
        raise Refused("/vc71 (cl 13.10) is not set up in c2scope: it needs `c2build.py setup --c2 13.10` and "
                      "the 13.10 c2.pdb index (TOOLS-INVENTORY.md, c2scope readiness evidence)")
    return "15.00", list(flags)


def resolve_flags(flags, checkout):
    """run_all.resolve_flags with absolute Unix paths (c2scope's msvc.py turns them into Z:\\ paths), plus run_all's
    /I match/include."""
    out = []
    for f in flags:
        if f[:2] in ("/I", "-I") and len(f) > 2 and not f[2:].startswith(("Z:", "/", "\\")) and ":" not in f[2:4]:
            for base in (checkout / "work" / "match", checkout):
                cand = base / f[2:]
                if cand.is_dir():
                    f = "/I" + str(cand.resolve())
                    break
            else:
                raise Refused("include directory %s not found under work/match or the checkout" % f[2:])
        out.append(f)
    return out + ["/I" + str((checkout / "match" / "include").resolve())]


def retail_size(checkout, va):
    """The extent gate.py checks: tools/ci/fingerprints.jsonl (plain since upstream #578), else the older .gz."""
    ci = checkout / "tools" / "ci"
    plain, packed = ci / "fingerprints.jsonl", ci / "fingerprints.jsonl.gz"
    if plain.is_file():
        f, name = open(plain), plain.name
    elif packed.is_file():
        f, name = gzip.open(packed, "rt"), packed.name
    else:
        raise Refused("no tools/ci/fingerprints.jsonl in the checkout")
    with f:
        for line in f:
            d = json.loads(line)
            if int(d["va"], 16) == va:
                return d["size"]
    raise Refused("0x%08x has no row in tools/ci/%s" % (va, name))


TABLE_JMP = re.compile(r"dword ptr \[e[a-z]{2}\*4 \+ (0x[0-9a-f]+)\]")     # jmp: the case addresses
TABLE_IDX = re.compile(r"\w+, byte ptr \[e[a-z]{2} \+ (0x[0-9a-f]+)\]")    # movzx: the byte index table


def switch_table(mnemonic, op_str, va, size):
    """The address of the switch table inside the function that this instruction reads, or None."""
    m = (TABLE_JMP.fullmatch(op_str) if mnemonic == "jmp" else
         TABLE_IDX.fullmatch(op_str) if mnemonic == "movzx" else None)
    t = int(m.group(1), 16) if m else None
    return t if t is not None and va <= t < va + size else None


def decode_orig(data, va, size):
    """`VA mnemonic operands` lines of the function's code. cl puts every switch table after the code, inside the
    function's extent. c2scope reads the original by recursive descent and never decodes a table (c2slots.read_orig;
    lift2il.find_switches cuts its list at the first one), so the listing stops at the first table that an earlier
    instruction reads. A linear decode through a table reads its case addresses as instructions and ends a few
    bytes off the extent: before step 5 (2026-12-01) this refused every function with a switch (0x0063b330,
    0x008d3450, 0x00925220, 0x0098a910, 0x00e6a090)."""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    lines, end, cut = [], va, None
    for i in md.disasm(data, va):
        if cut is not None and i.address >= cut:
            break
        lines.append(("%08x %s %s" % (i.address, i.mnemonic, i.op_str)).rstrip())
        end = i.address + i.size
        t = switch_table(i.mnemonic, i.op_str, va, size)
        if t is not None:
            cut = t if cut is None else min(cut, t)
    if cut is None and end != va + size:
        raise Refused("disassembly of 0x%08x stops at 0x%08x, not at its extent end 0x%08x" % (va, end, va + size))
    if cut is not None and end != cut:
        raise Refused("disassembly of 0x%08x stops at 0x%08x, not at its first switch table 0x%08x" % (va, end, cut))
    return lines


def orig_lines(image, va, size):
    """The original's instructions as c2scope reads them: `VA mnemonic operands`, capstone style, up to the first
    switch table (decode_orig)."""
    import pefile
    pe = pefile.PE(str(image), fast_load=True)
    return decode_orig(pe.get_data(va - pe.OPTIONAL_HEADER.ImageBase, size), va, size)


def verify_toolchain(checkout, c2scope_tc):
    """Every compiler, header and SDK header file c2scope compiles with equals the checkout's listed file."""
    checked, bad = 0, []
    for line in open(checkout / "tools" / "ci" / "toolchain.sha256"):
        digest, rel = line.split(None, 1)
        rel = rel.strip()
        for ours, theirs in TOOLCHAIN_MAP:
            if rel.startswith(ours):
                p = c2scope_tc / (theirs + rel[len(ours):])
                if not p.is_file():          # c2scope's VC/INCLUDE is a copy: same names, case kept
                    bad.append(rel + " (missing)")
                elif sha256(p) != digest:
                    bad.append(rel)
                checked += 1
    if bad:
        raise Refused("c2scope's toolchain differs from tools/ci/toolchain.sha256 in %d of %d files, e.g. %s"
                      % (len(bad), checked, ", ".join(bad[:3])))
    return checked


def git(checkout, *args):
    return subprocess.run(["git", "-C", str(checkout), *args], capture_output=True, text=True, check=True).stdout


def preflight(a, checkout):
    c2s = a.c2scope
    head = git(c2s, "rev-parse", "HEAD").strip()
    if head != PINNED_C2SCOPE and not a.allow_c2scope_commit:
        raise Refused("c2scope is at %s, not the reviewed %s (--allow-c2scope-commit records the other one)"
                      % (head, PINNED_C2SCOPE))
    if git(c2s, "status", "--porcelain", "--untracked-files=no").strip():
        raise Refused("c2scope has local changes to tracked files")
    if (c2s / "src" / "include").exists():
        raise Refused("c2scope/src/include exists; it would come first in INCLUDE")
    if Path("~/.config/c2trace-remote").expanduser().exists() or os.environ.get("C2TRACE_REMOTE") not in (None, "0"):
        raise Refused("a c2trace compile server is configured; readiness compiles stay on this machine")
    build, flags = select_build(a.flags)
    ver = BUILDS[build]
    need = [c2s / ".venv" / "bin" / "python", c2s / "tools" / "rasim" / "target" / "release" / "rasim",
            c2s / "work" / "index" / ver / "c2.dll.csv", c2s / "work" / "toolchain" / ("c2-" + ver + "-trace"),
            c2s / "work" / "llvm" / "usr" / "lib" / "llvm-18" / "bin" / "llvm-undname"]
    missing = [str(p) for p in need if not p.exists()]
    if missing:
        raise Refused("c2scope is not fully set up: missing " + ", ".join(missing))
    src = (checkout / a.source).resolve()
    if not src.is_file() or checkout.resolve() not in src.parents:
        raise Refused("source %s is not a file in the checkout" % a.source)
    tracked = subprocess.run(["git", "-C", str(checkout), "ls-files", "--error-unmatch", "--", a.source],
                             capture_output=True, text=True).returncode == 0
    if not tracked or git(checkout, "status", "--porcelain", "--", a.source).strip():
        raise Refused("%s is untracked or differs from HEAD; readiness evidence uses unchanged source" % a.source)
    files = verify_toolchain(checkout, c2s / "work" / "toolchain" / ("c2-" + ver))
    return dict(c2scope_head=head, build=build, version=ver, flags=flags, src=src, toolchain_files=files)


def run(cmd, env, cwd, out, timeout):
    """One c2scope tool with c2scope as cwd (uv run's working directory); its output goes to `out`."""
    try:
        p = subprocess.run(cmd, env=env, cwd=str(cwd), capture_output=True, text=True,
                           errors="replace", timeout=timeout, stdin=subprocess.DEVNULL)
        text, code = p.stdout + p.stderr, p.returncode
    except subprocess.TimeoutExpired as e:
        part = lambda b: b.decode(errors="replace") if isinstance(b, bytes) else (b or "")
        text, code = part(e.stdout) + part(e.stderr) + "\n[timed out after %d s]\n" % timeout, "timeout"
    out.write_text(text)
    return code


def block_vars(regmap_text):
    """The regs names of the regmap rows marked WANTS or mixed: the variables `rasim blocks` is asked about."""
    return [m[1] for m in WANTS_ROW.findall(regmap_text)]


def blocks_reading(names, call):
    """`rasim blocks` for `names`, asking again after either of two refusals: a scratch temporary is not a Color
    candidate, so it is left out (rasim-scratch.txt covers it); a variable whose range is split is replaced by each
    of its pieces (`t#f64688`). Any other failure is returned as it is. call(names) -> (exit code, text).
    Returns (exit code, text, left-out names, the names finally asked about)."""
    names, dropped, split = list(names), [], []
    code, text = call(names)
    for _ in range(len(names) + 8):
        if code == 0:
            break
        costed_out = [n for n in NOT_COSTED.findall(text) if n in names]
        pieces = PIECES.search(text)
        if costed_out:
            dropped += costed_out
            names = [n for n in names if n not in costed_out]
        elif pieces and pieces.group(1) in names:
            i, parts = names.index(pieces.group(1)), pieces.group(2).split(" or ")
            names[i:i + 1] = parts
            split.append("%s -> %s" % (pieces.group(1), " ".join(parts)))
        else:
            break
        if not names:
            code = "skipped (only scratch temporaries)"
            break
        code, text = call(names)
    if dropped:
        text += "\n(scratch temporaries left out: %s; rasim-scratch.txt covers them)\n" % " ".join(dropped)
    if split:
        text += "\n(split variables asked about by piece: %s)\n" % "; ".join(split)
    return code, text, dropped, names


def definition_lines(src_text, va):
    """1-based line of the declaration below each `// @ 0xVA` marker; IL line numbers count from it."""
    marker = re.compile(r"^\s*//\s*@\s*0x0*%x\b" % va, re.I)
    lines, found = src_text.splitlines(), []
    for i, line in enumerate(lines):
        if marker.match(line):
            j = i + 1
            while j < len(lines) and not lines[j].strip():
                j += 1
            if j < len(lines):
                found.append(j + 1)
    return found


def first(pattern, text, flags=0):
    m = re.search(pattern, text, flags)
    return m.group(0).strip() if m else None


def digest_outputs(out):
    """The lines a packet quotes."""
    rd = lambda n: (out / n).read_text() if (out / n).exists() else ""
    regmap, want, icount = rd("regmap.txt"), rd("rasim-want.txt"), rd("icount.txt")
    return {
        "rasim_check": first(r"^.*\bmismatches;.*$", rd("rasim-check.txt"), re.M),
        "regmap_agreement": first(r"^# \d+ variables checked.*$", regmap, re.M),
        "regmap_wants": WANTS_ROW.findall(regmap),
        "rasim_want_edits": [l.strip() for l in want.splitlines()
                             if re.match(r"^\s{2}\S+:\S", l) and not l.strip().startswith(("skipped", "("))],
        "icount": first(r"^## .*$", icount, re.M),
        "icount_verdicts": first(r"^verdict classes.*$", icount, re.M),
        "judge": first(r"^(EQUIVALENT|MISMATCH|UNKNOWN|UNSUPPORTED)\b.*$", rd("judge.txt"), re.M),
    }


def readiness_md(s):
    d = s["digest"]
    rows = ["# c2scope readiness evidence: 0x%s %s" % (s["va"], s["symbol"]), "",
            "**%s**" % CAVEAT, "",
            "- Source: `%s` (sha256 `%s`), checkout HEAD `%s`" % (s["source"], s["source_sha256"], s["checkout_head"]),
            "- Compiler: c2scope `--c2 %s` at `%s`; %d toolchain files equal `tools/ci/toolchain.sha256`"
            % (s["build"], s["c2scope_head"], s["toolchain_files"]),
            "- Flags: `%s`" % " ".join(s["flags"]),
            "- Original: %d bytes, %d instructions (`orig.s`)" % (s["size"], s["orig_instructions"]),
            "- Exit codes: " + ", ".join("%s %s" % (k, v) for k, v in s["exit_codes"].items()), "",
            "| reading | result |", "|---|---|",
            "| rasim check (model vs trace) | %s |" % (d["rasim_check"] or "—"),
            "| regmap (ours vs the original) | %s |" % (d["regmap_agreement"] or "—")]
    rows += ["| regmap: %s (%s) | %s |" % (w[0], w[1], w[2]) for w in d["regmap_wants"]]
    rows += ["| rasim want edit | `%s` |" % e for e in d["rasim_want_edits"][:12]]
    b = s["blocks"]
    defs = b["definition_lines"]
    rows += ["| rasim blocks (`rasim-blocks.txt`) | %s%s |"
             % (" ".join(b["vars"]) or "no WANTS or mixed rows",
                "; scratch temporaries left out: " + " ".join(b["left_out"]) if b["left_out"] else ""),
             "| IL at %s (`il-spillcosts.txt`) | file line = %s + IL line |"
             % (b["pass"], defs[0] if len(defs) == 1 else
                "definition line (marker lines found: %s)" % (", ".join(map(str, defs)) or "none"))]
    rows += ["| icount | %s |" % (d["icount"] or "—"), "| icount verdicts | %s |" % (d["icount_verdicts"] or "—"),
             "| judge | %s |" % (d["judge"] or "—"), ""]
    return "\n".join(rows) + "\n"


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("--va", required=True)
    ap.add_argument("--source", required=True, help="checkout-relative source path from the packet")
    ap.add_argument("--symbol", required=True, help="the packet's decorated compiled symbol")
    ap.add_argument("--out", required=True, type=Path, help="a new directory under the checkout's ignored work/")
    ap.add_argument("--c2scope", type=Path, default=Path(os.environ.get("C2SCOPE", DEFAULT_C2SCOPE)))
    ap.add_argument("--allow-c2scope-commit", action="store_true")
    ap.add_argument("--timeout", type=int, default=900, help="seconds per tool (default 900)")
    ap.add_argument("flags", nargs=argparse.REMAINDER)
    a = ap.parse_args(argv)
    a.flags = a.flags[1:] if a.flags[:1] == ["--"] else a.flags
    checkout = Path.cwd()
    try:
        if not a.flags:
            raise Refused("pass the packet's complete flags after --")
        if a.out.exists():
            raise Refused("%s exists; use a new output directory" % a.out)
        if (checkout / "work").resolve() not in a.out.resolve().parents:
            raise Refused("--out must be under the checkout's ignored work/ (orig.s holds the original's code)")
        a.c2scope = a.c2scope.resolve()
        va = int(a.va, 16)
        p = preflight(a, checkout)
        size = retail_size(checkout, va)
        image = checkout / "work" / "SporeApp.analysis.bin"
        lines = orig_lines(image, va, size)
        flags = resolve_flags(p["flags"], checkout)
    except Refused as e:
        print("refused: %s" % e, file=sys.stderr)
        return 2
    out = a.out
    out.mkdir(parents=True)
    (out / "orig.s").write_text("\n".join(lines) + "\n")
    c2s = a.c2scope
    llvm = c2s / "work" / "llvm" / "usr" / "lib" / "llvm-18" / "bin"
    env = dict(os.environ, C2_BUILD=p["build"], C2TRACE_REMOTE="0", WINE_KEEP="0", CCACHE="0",
               LLVM_PDBUTIL=str(llvm / "llvm-pdbutil"), PATH=str(llvm) + os.pathsep + os.environ.get("PATH", ""))
    py, rasim = str(c2s / ".venv" / "bin" / "python"), str(c2s / "tools" / "rasim" / "target" / "release" / "rasim")
    tool = lambda n: str(c2s / "tools" / n)
    src, sym, orig = str(p["src"]), a.symbol, str((out / "orig.s").resolve())
    o = lambda n: str((out / n).resolve())
    steps = [
        ("regs", [py, tool("c2trace.py"), "regs", src, "--func", sym, "--export", o("regs.json"), "--", *flags]),
        ("rasim-check", [rasim, "check", o("regs.json")]),
        ("regmap", [py, tool("c2trace.py"), "regmap", src, "--func", sym, "--asm-vs", orig, "--asm-func", sym,
                    "--", *flags]),
        ("rasim-want", [rasim, "want", o("regs.json"), o("regmap.txt")]),
        ("il-spillcosts", [py, tool("c2trace.py"), "il", src, "--func", sym, "--at", SPILLCOSTS, "--", *flags]),
        ("scratch", [py, tool("c2trace.py"), "scratch", src, "--func", sym, "--export", o("scratch.json"),
                     "--", *flags]),
        ("rasim-scratch", [rasim, "scratch", o("scratch.json"), "--want", o("regmap.txt")]),
        ("icount", [py, tool("icount.py"), src, "--func", sym, "--asm-vs", orig, "--", *flags]),
        ("judge", [py, tool("judge.py"), src, "--func", sym, "--asm-vs", orig, "--", *flags]),
    ]
    codes = {}
    for name, cmd in steps:
        if name.startswith("rasim-") and not Path(cmd[2]).exists():
            codes[name] = "skipped (no %s)" % Path(cmd[2]).name
            continue
        codes[name] = run(cmd, env, c2s, out / (name + ".txt"), a.timeout)
    blocks_out = out / "rasim-blocks.txt"
    names = block_vars((out / "regmap.txt").read_text()) if (out / "regmap.txt").exists() else []
    left_out = []
    if not (out / "regs.json").exists():
        codes["rasim-blocks"] = "skipped (no regs.json)"
    elif not names:
        codes["rasim-blocks"] = "skipped (no WANTS or mixed regmap rows)"
    else:
        call = lambda vs: (run([rasim, "blocks", o("regs.json"), *vs], env, c2s, blocks_out, a.timeout),
                           blocks_out.read_text())
        codes["rasim-blocks"], text, left_out, names = blocks_reading(names, call)
        blocks_out.write_text(text)
    blocks = {"pass": SPILLCOSTS, "vars": names, "left_out": left_out,
              "definition_lines": definition_lines(p["src"].read_text(errors="replace"), va)}
    summary = dict(tool="c2scope_readiness.py", tool_version=TOOL_VERSION,
                   created=datetime.datetime.now(datetime.timezone.utc).isoformat(timespec="seconds"),
                   va="%08x" % va, symbol=sym, source=a.source, source_sha256=sha256(p["src"]),
                   checkout=str(checkout), checkout_head=git(checkout, "rev-parse", "HEAD").strip(),
                   c2scope=str(c2s), c2scope_head=p["c2scope_head"], build=p["build"], c2_version=p["version"],
                   toolchain_files=p["toolchain_files"], image_sha256=sha256(image), size=size,
                   orig_instructions=len(lines), flags=a.flags, resolved_flags=flags,
                   env={k: env[k] for k in ("C2_BUILD", "C2TRACE_REMOTE", "WINE_KEEP", "CCACHE")},
                   exit_codes=codes, caveat=CAVEAT, digest=digest_outputs(out), blocks=blocks)
    summary["outputs"] = {f.name: sha256(f) for f in sorted(out.iterdir()) if f.is_file()}
    (out / "summary.json").write_text(json.dumps(summary, indent=1) + "\n")
    (out / "readiness.md").write_text(readiness_md(summary))
    left = subprocess.run(["pgrep", "-f", "regedit.exe /dev/null"], capture_output=True, text=True).stdout.strip()
    if left:
        print("warning: a wine regedit keeper is running (pids %s); stop it with WINEPREFIX=%s wineserver -k"
              % (left.replace("\n", " "), c2s / "work" / "toolchain" / "wineprefix"), file=sys.stderr)
    print(out / "readiness.md")
    return 0


if __name__ == "__main__":
    sys.exit(main())
