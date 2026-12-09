import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import time
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
import eh_scan
import normdis
import safe_compiler
import target_preflight
import triage_signatures
from _matching import atomic_json
from source_guard import _tokens
from validation_lock import validation_lock


args = sys.argv[1:]
triage_mode = False
if "--triage" in args:
    triage_mode = True
    args = [a for a in args if a != "--triage"]
run, out, snapshot_file, requested = map(Path, args)
out.mkdir(parents=True, exist_ok=True)
repo = Path.cwd()
snapshot = json.loads(snapshot_file.read_text())
snapshot["claims"] = {int(a): rows for a, rows in snapshot["claims"].items()}
base = (run / "base-sha.txt").read_text().strip()
assert snapshot["remote_head"] == base

co = triage_signatures.Checkout(repo)
import check
import gate
import run_all
registered = {row[2] for row in run_all.read_rows(gate.all_manifests(), "")}
excluded = registered | set(co.T.equivalent()) | set(co.T.library_functions()) | set(co.T.blocked())
resolver, _ = target_preflight.load_resolver(repo)
receipts = {}
build_cache = {}
sha_cache = {}
counts = {"reused_local": 0, "reused_prior": 0, "compiled": 0, "excluded": 0}
_marker_index = None
_notes_index = None


def locate_fast(va):
    """Exact task.locate() semantics backed by a single marker scan (falls back to task.locate for markerless rows)."""
    global _marker_index
    if _marker_index is None:
        rx = re.compile(r"(?mi)^//\s*@\s*0x([0-9a-f]+)\b(?![^\n]*\(source in )")
        idx = {}
        for src in co.T.sources():
            for m in rx.finditer(Path(src).read_text(errors="replace")):
                idx.setdefault(int(m.group(1), 16), src)
        _marker_index = idx
    src = _marker_index.get(va)
    if not src:
        return co.T.locate(va)
    rel = os.path.relpath(src, repo)
    if rel.startswith("src" + os.sep):
        stem = os.path.splitext(os.path.basename(src))[0]
        d = os.path.basename(os.path.dirname(src))
        return src, (stem if co.S.module_dir(stem) else f"{d}/{stem}")
    return src, rel.split(os.sep)[2]


def note_files_fast(va):
    """Exact check.note_files(va) backed by a single scan of nonmatching.txt and partial.txt."""
    global _notes_index
    if _notes_index is None:
        idx = {}
        for top in ("src/game", "match/slices"):
            for name in ("nonmatching.txt", "partial.txt"):
                for p in sorted((repo / top).rglob(name)):
                    rel = p.relative_to(repo).as_posix()
                    for rva, _, _ in co.S.read_rows(str(p)):
                        idx.setdefault(rva, []).append(rel)
        _notes_index = idx
    return list(_notes_index.get(va, ()))


def unchanged_compile(source, flags):
    key = (source, tuple(flags))
    if key not in build_cache:
        receipt = {}
        build_cache[key] = safe_compiler.compile_obj(co.S, source, flags, receipt=receipt)
        receipts[key] = receipt
    return build_cache[key]


co.S.compile_obj = unchanged_compile
for raw_address in requested.read_text().split():
    address = raw_address.lower().removeprefix("0x").zfill(8)
    path = out / (address + ".json")
    va = int(address, 16)
    if not triage_mode:
        task_path = run / "tasks" / (address + ".txt")
        deadline = time.monotonic() + 90
        while not task_path.exists() and time.monotonic() < deadline:
            time.sleep(1)
        if not task_path.is_file():
            atomic_json(path, {"address": address, "excluded": "task.py evidence unavailable"})
            continue
        task = task_path.read_text()
        if path.exists():
            try:
                if not json.loads(path.read_text()).get("triage_only"):
                    continue
            except Exception:
                pass
        if (va in excluded or "status     complete, not byte-exact yet" not in task
                or any(line.startswith(("blocked ", "claimed ")) for line in task.splitlines())):
            atomic_json(path, {"address": address, "excluded": "upstream status, source status, or task claim"})
            continue
    elif va in excluded:
        atomic_json(path, {"address": address, "excluded": "upstream status or exclusion",
                           "prepared_base": base, "triage_only": True})
        counts["excluded"] += 1
        continue
    source, module_id = locate_fast(va)
    if not source or co.ltcg.stubs_file(module_id, va):
        rec = {"address": address, "excluded": "absent source or linked route"}
        if triage_mode:
            rec.update({"prepared_base": base, "triage_only": True})
            counts["excluded"] += 1
        atomic_json(path, rec)
        continue
    source = Path(source)
    module = Path(co.S.slice_dir(module_id))
    rel_source = source.relative_to(repo).as_posix()
    rel_module = module.relative_to(repo).as_posix()
    notes = note_files_fast(va) if triage_mode else [Path(p).relative_to(repo).as_posix() for p in check.note_files(va)]
    manifest = module / "manifest.txt"
    if not manifest.exists():
        alternatives = list((repo / "src").rglob(module_id + ".manifest.txt"))
        if len(alternatives) == 1:
            manifest = alternatives[0]
    observed_bookkeeping = [manifest.relative_to(repo).as_posix(), *notes]
    if any(not name.startswith(("src/game/", "match/slices/")) for name in observed_bookkeeping):
        rec = {"address": address, "excluded": "current upstream path filter blocks its required bookkeeping",
               "bookkeeping": observed_bookkeeping}
        if triage_mode:
            rec.update({"prepared_base": base, "triage_only": True})
            counts["excluded"] += 1
        atomic_json(path, rec)
        continue
    resources = [rel_source, *observed_bookkeeping,
                 *(rel_module + "/" + n for n in ("manifest.txt","nonmatching.txt","partial.txt","equivalent.txt"))]
    ownership = eh_scan.ownership_hits(va, resources, snapshot)
    if not (ownership["unclaimed"] and ownership["source_available"]):
        rec = {"address": address, "excluded": "live PR overlap", "ownership": ownership}
        if triage_mode:
            rec.update({"prepared_base": base, "triage_only": True})
            counts["excluded"] += 1
        atomic_json(path, rec)
        continue

    raw = source.read_bytes()
    text = raw.decode("utf-8")
    digest = hashlib.sha256(raw).hexdigest()
    sha_cache[str(source)] = digest
    if triage_mode:
        expected_flags, _ = co.S.choose_flags(module_id, va, None)
        if path.is_file():
            try:
                existing = json.loads(path.read_text())
            except Exception:
                existing = None
            if normdis.triage_record_valid(existing, repo, expected_source=rel_source, expected_sha=digest,
                                           expected_flags=expected_flags, sha_cache=sha_cache):
                if (existing.get("prepared_base") != base
                        or existing.get("ownership_snapshot") != str(snapshot_file)):
                    existing.update({"prepared_base": base, "ownership": ownership,
                                     "ownership_snapshot": str(snapshot_file),
                                     "bookkeeping": sorted(set(observed_bookkeeping)), "triage_only": True})
                    atomic_json(path, existing)
                counts["reused_local"] += 1
                continue
            if (isinstance(existing, dict) and existing.get("prepared_base") == base
                    and existing.get("source") == rel_source and existing.get("source_sha256") == digest
                    and list(existing.get("flags") or []) == list(expected_flags)
                    and existing.get("status") in ("COMPILE_FAILED", "NO_SYMBOL", "AMBIGUOUS", "MATCH")):
                counts["reused_local"] += 1
                continue
        cached, origin = normdis.load_cached_triage(
            run, address, repo=repo, expected_source=rel_source, expected_sha=digest,
            expected_flags=expected_flags, sha_cache=sha_cache, include_own_pool=False,
        )
        if cached is not None:
            record = dict(cached)
            record.update({"prepared_base": base, "ownership": ownership,
                           "ownership_snapshot": str(snapshot_file),
                           "bookkeeping": sorted(set(observed_bookkeeping)),
                           "triage_only": True, "triage_cache_from": origin})
            atomic_json(path, record)
            counts["reused_prior"] += 1
            continue

    source_lines = text.splitlines()
    matches = [i for i, line in enumerate(source_lines)
               if re.fullmatch(r"//\s*@\s*0x0*" + f"{va:x}" + r"\b[^\r\n]*", line, re.I)]
    if len(matches) != 1:
        rec = {"address": address, "excluded": "ambiguous target marker"}
        if triage_mode:
            rec.update({"prepared_base": base, "triage_only": True})
            counts["excluded"] += 1
        atomic_json(path, rec)
        continue
    marker = matches[0]
    definition = resolver(source_lines, marker)
    tail = "\n".join(source_lines[marker+1:])
    tokens = _tokens(tail)
    boundary = next((t.start for t in tokens if t.text in ("{", ";")), None)
    declaration = tail[:boundary].strip() if boundary is not None else ""
    preflight = target_preflight.inspect_target(text, va, definition, declaration, digest, resolver)
    if not preflight["passed"]:
        rec = {"address": address, "excluded": "unchanged declaration preflight failed", "preflight": preflight}
        if triage_mode:
            rec.update({"prepared_base": base, "triage_only": True})
            counts["excluded"] += 1
        atomic_json(path, rec)
        continue

    context = {}
    record = co.collect(va, context=context)
    flags = record.get("flags") or []
    receipt = receipts.get((str(source), tuple(flags)), {})
    record.update({"prepared_base": base, "source_sha256": digest, "preflight": preflight, "module": rel_module,
                   "requested_mutable_headers": [], "bookkeeping": sorted(set(observed_bookkeeping)),
                   "ownership": ownership, "ownership_snapshot": str(snapshot_file), "compiler_receipt": receipt})
    if triage_mode:
        record["triage_only"] = True
    if context:
        fp = context["fp"]
        retail = co.retail(va, fp["size"])
        mask = set(co.F.unpack_mask(fp["mask"]))
        compared = [i for i in range(min(len(retail), len(context["data"]))) if i not in mask]
        own = context["data"]
        record["aligned_unmasked_bytes"] = {"compared": len(compared), "matching": sum(retail[i] == own[i] for i in compared)}
        from capstone import Cs, CS_ARCH_X86, CS_MODE_32
        cs = Cs(CS_ARCH_X86, CS_MODE_32)
        record["retail_disassembly"] = [f"{i.address:08x}  {i.mnemonic} {i.op_str}" for i in cs.disasm(retail, va)]
        record["build_disassembly"] = [f"+{i.address:04x}  {i.mnemonic} {i.op_str}" for i in cs.disasm(bytes(own), 0)]
        record["relocated_symbols"] = {str(k): v for k, v in context["relocs"].items()}
        if receipt.get("sidecar"):
            record["compiler_sidecar"] = json.loads(Path(receipt["sidecar"]).read_text())
    if (not triage_mode and record["status"] == "NOMATCH"
            and os.environ.get("SPORE_BATCH_PRODUCTION_BASELINES") == "1"):
        check_args = [sys.executable, "tools/contrib/check.py", "0x" + address, "--dry-run", "--no-quick"]
        with (out / (address + ".check.txt")).open("w") as log, validation_lock(repo):
            record["check_returncode"] = subprocess.run(check_args, stdout=log, stderr=subprocess.STDOUT, check=False).returncode
    atomic_json(path, record)
    if triage_mode:
        counts["compiled"] += 1
    print(address, record["status"], record.get("ours_size"), record.get("size"),
          record.get("minus"), record.get("plus"), record.get("verdict"), flush=True)

if triage_mode:
    total = sum(counts.values())
    print(f"TRIAGE_BASELINES_DONE total={total} reused_local={counts['reused_local']} "
          f"reused_prior={counts['reused_prior']} compiled={counts['compiled']} "
          f"excluded={counts['excluded']} unique_compiles={len(build_cache)}", flush=True)
