#!/usr/bin/env python3
"""Refresh readiness + packet JSONs for one or more VAs after applying a coordinator bundle.

Add-on copy (tools/batch-kit-addons) of the run-local tool big5-c2scope-20261128 used (from the retry-noc2scope run).
Changes: it runs installed as RUN/addons/refresh_packets.py, and it keeps the packet, readiness record and check
output it replaces in RUN/addons/refresh-history/<UTC stamp>/ instead of overwriting them.

usage (cwd anywhere): RUN/addons/refresh_packets.py [--flags '/O2 ...'] VA...
"""
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys
import time
from pathlib import Path

RUN = Path(__file__).resolve().parent.parent      # installed as RUN/addons/refresh_packets.py
REPO = RUN.parents[3]
if Path(sys.prefix).resolve() != (REPO / ".venv").resolve():
    os.execv(str(REPO / ".venv" / "bin" / "python"), [str(REPO / ".venv" / "bin" / "python"), *sys.argv])
HISTORY = RUN / "addons" / "refresh-history" / time.strftime("%Y%m%dT%H%M%SZ", time.gmtime())


def keep(path):
    """Copy a file this refresh replaces into HISTORY/<its path under RUN>."""
    if path.is_file():
        dest = HISTORY / path.relative_to(RUN)
        dest.parent.mkdir(parents=True, exist_ok=True)
        if not dest.exists():
            shutil.copy2(path, dest)
sys.path.insert(0, str(RUN / "toolkit"))
from _matching import atomic_json
import safe_compiler
import target_preflight
import triage_signatures
from source_guard import inspect_method, read_source, _tokens
from validation_lock import validation_lock


def guard_declaration(source_text, va):
    lines = source_text.split("\n")
    rx = re.compile(r"//\s*@\s*0x0*%x\b" % va, re.I)
    index = next(i for i, line in enumerate(lines) if rx.search(line))
    tail = "\n".join(lines[index + 1:])
    boundary = next(t for t in _tokens(tail) if t.text in ("{", ":", ";"))
    cleaned = re.sub(r"//[^\n]*", "", tail[:boundary.start])
    return " ".join(part.strip() for part in cleaned.splitlines() if part.strip())


def main():
    args = sys.argv[1:]
    flags_override = None
    vas = []
    i = 0
    while i < len(args):
        if args[i] == "--flags":
            flags_override = args[i + 1].split()
            i += 2
        else:
            vas.append(args[i].lower().removeprefix("0x").zfill(8))
            i += 1
    assert vas, "usage: refresh_packets.py [--flags '...'] VA..."

    co = triage_signatures.Checkout(REPO)
    resolver, _ = target_preflight.load_resolver(REPO)
    receipts = {}
    build_cache = {}

    def unchanged_compile(source, flags):
        key = (source, tuple(flags))
        if key not in build_cache:
            receipt = {}
            build_cache[key] = safe_compiler.compile_obj(co.S, source, flags, receipt=receipt)
            receipts[key] = receipt
        return build_cache[key]

    co.S.compile_obj = unchanged_compile

    for va_hex in vas:
        va = int(va_hex, 16)
        pkt_path = RUN / "packets" / f"{va_hex}.json"
        rec_path = RUN / "readiness" / f"{va_hex}.json"
        chk_path = RUN / "readiness" / f"{va_hex}.check.txt"
        pkt = json.loads(pkt_path.read_text())
        old_rec = json.loads(rec_path.read_text())
        for kept in (pkt_path, rec_path, chk_path):
            keep(kept)

        source = REPO / pkt["source"]
        raw = source.read_bytes()
        text = raw.decode("utf-8")
        digest = hashlib.sha256(raw).hexdigest()
        source_lines = text.splitlines()
        matches = [k for k, line in enumerate(source_lines)
                   if re.fullmatch(r"//\s*@\s*0x0*" + f"{va:x}" + r"\b[^\r\n]*", line, re.I)]
        assert len(matches) == 1, (va_hex, matches)
        marker = matches[0]
        definition = resolver(source_lines, marker)
        decl = guard_declaration(text, va)
        preflight = target_preflight.inspect_target(text, va, definition, decl, digest, resolver)
        assert preflight["passed"], (va_hex, preflight)
        guard = inspect_method(text, {"signature": decl})
        assert guard["source_sha256"] == digest

        if flags_override is not None:
            orig_choose = co.S.choose_flags
            co.S.choose_flags = lambda mod, a, hint=None, _f=flags_override: (_f, "coordinator_bundle")
        try:
            context = {}
            record = co.collect(va, context=context)
        finally:
            if flags_override is not None:
                co.S.choose_flags = orig_choose

        flags = record.get("flags") or []
        receipt = receipts.get((str(source), tuple(flags)), {})
        record.update({
            "prepared_base": old_rec["prepared_base"],
            "source_sha256": digest,
            "preflight": preflight,
            "module": old_rec["module"],
            "requested_mutable_headers": old_rec.get("requested_mutable_headers", []),
            "bookkeeping": old_rec["bookkeeping"],
            "ownership": old_rec["ownership"],
            "ownership_snapshot": old_rec["ownership_snapshot"],
            "compiler_receipt": receipt,
        })
        if context:
            fp = context["fp"]
            retail = co.retail(va, fp["size"])
            mask = set(co.F.unpack_mask(fp["mask"]))
            compared = [k for k in range(min(len(retail), len(context["data"]))) if k not in mask]
            own = context["data"]
            record["aligned_unmasked_bytes"] = {
                "compared": len(compared),
                "matching": sum(retail[k] == own[k] for k in compared),
            }
            from capstone import Cs, CS_ARCH_X86, CS_MODE_32
            cs = Cs(CS_ARCH_X86, CS_MODE_32)
            record["retail_disassembly"] = [f"{ins.address:08x}  {ins.mnemonic} {ins.op_str}" for ins in cs.disasm(retail, va)]
            record["build_disassembly"] = [f"+{ins.address:04x}  {ins.mnemonic} {ins.op_str}" for ins in cs.disasm(bytes(own), 0)]
            record["relocated_symbols"] = {str(k): v for k, v in context["relocs"].items()}
            if receipt.get("sidecar"):
                record["compiler_sidecar"] = json.loads(Path(receipt["sidecar"]).read_text())

        flag_args = ["--flags", " ".join(flags)] if flags_override is not None else []
        check_args = [sys.executable, "tools/contrib/check.py", "0x" + va_hex, *flag_args, "--dry-run", "--no-quick"]
        with chk_path.open("w") as log, validation_lock(REPO):
            record["check_returncode"] = subprocess.run(check_args, cwd=REPO, stdout=log, stderr=subprocess.STDOUT, check=False).returncode

        assert record["status"] in ("NOMATCH", "MATCH"), (va_hex, record["status"])
        atomic_json(rec_path, record)

        pkt.update({
            "source_sha256": digest,
            "flags": flags,
            "flags_from": record.get("flags_from", pkt["flags_from"]),
            "symbol": record["symbol"],
            "target_definition": preflight["expected_definition"],
            "target_declaration": decl,
            "source_guard": {k: guard[k] for k in ("signature", "scopes", "body_sha256", "source_sha256", "lines")},
            "unchanged_extent": record["ours_size"],
            "unchanged_aligned_unmasked_bytes": record["aligned_unmasked_bytes"],
        })
        atomic_json(pkt_path, pkt)
        print(f"REFRESHED 0x{va_hex}: sha={digest[:8]} sym={record['symbol']} size={record['ours_size']}/{record['size']} unm={record['aligned_unmasked_bytes']}")


if __name__ == "__main__":
    main()
