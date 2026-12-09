#!/usr/bin/env python3
"""Prepare, validate and optionally compile a method-scoped C++ experiment.

Never edits production source. A valid negative fingerprint is a completed experiment,
not a tool failure. Source validity and final production/module/ABI verification are
separate. See TOOLS-INVENTORY.md for the JSON specification and exit codes.
"""
import argparse
import hashlib
import json
import os
from pathlib import Path
import shlex
import sys
import time

from _matching import (ToolError, address, atomic_json, load_repo, main_guard,
                       output_directory, read_json, repository, timestamp)
from source_guard import (SourceEditError, edit_method, inspect_method, read_source,
                          verify_method_edit)
import safe_compiler
from target_preflight import inspect_target, load_resolver


class BuildContextError(ToolError):
    """The edit is valid but scratch compilation changes the unchanged target."""


class TargetBindingError(ToolError):
    """The source marker or independently selected object symbol is wrong."""


class InputsChangedError(ToolError):
    """A checkout input changed while a build ran, so its result was thrown away.

    After the candidate launch the ledger records the launch but does not count it against the row's
    budget (run_ledger.INPUTS_CHANGED; KIT-DECISIONS-20261130.md, item 1).
    """


# matching_safeguards.cache_engine.compile_obj returns this log when the cache inputs differ after the compile.
CACHE_INPUTS_CHANGED_LOG = "Compiler/cache inputs changed during compilation; result discarded"


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def specification(value, *, inspect_only=False):
    allowed = {"schema_version", "method", "expected_body_sha256", "expected_source_sha256", "replacement",
               "address", "flags", "symbol", "target_definition", "target_declaration"}
    if not isinstance(value, dict) or value.get("schema_version") != 1 or set(value) - allowed:
        raise ToolError("Expected schema_version 1 and documented experiment keys")
    if not isinstance(value.get("method"), dict):
        raise ToolError("A method selector is required")
    if inspect_only:
        return value
    for field in ("expected_body_sha256", "expected_source_sha256"):
        digest = value.get(field)
        if not isinstance(digest, str) or len(digest) != 64 or any(c not in "0123456789abcdef" for c in digest):
            raise ToolError(f"{field} must be the inspected SHA-256")
    replacement = value.get("replacement")
    if (not isinstance(replacement, dict) or set(replacement) - {"old", "new", "expected_count"}
            or not isinstance(replacement.get("old"), str) or not isinstance(replacement.get("new"), str)):
        raise ToolError("replacement needs literal old/new strings and optional expected_count")
    if "flags" in value and (not isinstance(value["flags"], list)
                             or any(not isinstance(x, str) for x in value["flags"])):
        raise ToolError("flags must be a list of compiler arguments")
    for field in ("symbol", "target_definition", "target_declaration"):
        if field in value and (not isinstance(value[field], str) or not value[field].strip()):
            raise ToolError(f"{field} must be a nonempty frozen string")
    return value


def validate_variant(source, config, variant=None):
    """Return the only allowed edit; call this before loading or invoking compilers."""
    if sha256(source.encode("utf-8")) != config["expected_source_sha256"]:
        raise SourceEditError("Baseline source differs from the inspected source hash")
    change = config["replacement"]
    arguments = (source, config["method"], change["old"], change["new"],
                 config["expected_body_sha256"], change.get("expected_count", 1))
    if variant is None:
        return edit_method(*arguments)
    evidence = verify_method_edit(source, variant, config["method"],
                                  config["expected_body_sha256"], old=change["old"],
                                  new=change["new"], expected_count=change.get("expected_count", 1))
    return variant, evidence


def write_source(path, text):
    # Path.write_text's universal newline behavior must not alter a CRLF fixture.
    with path.open("w", encoding="utf-8", newline="") as stream:
        stream.write(text)


def object_function(obj, source, ident, va, fp, config, modules):
    slices, fingerprint, coff_module = modules
    coff = coff_module.Coff(obj)
    # Do not select the supplied expectation and thereby hide a bad production
    # binding. Independently exercise the checkout's full selection path.
    symbol, reason = slices.find_symbol(coff, ident, va, str(source), orig_size=fp["size"])
    if symbol is None:
        raise TargetBindingError("No direct object selection; global-manifest fallback needs a reviewed production-equivalent driver")
    if not isinstance(symbol, str) or symbol != config["symbol"]:
        raise TargetBindingError(f"Object selected {symbol!r} ({reason}); expected frozen symbol {config['symbol']!r}")
    if symbol not in coff.by_name or not coff.by_name[symbol].defined:
        raise ToolError(f"Missing intended function: {symbol}")
    sections, symbols = fingerprint.parse_coff(obj)
    data, relocated = fingerprint.extract(sections, symbols, symbol)
    entry = coff.by_name[symbol]
    section = coff.section_of(entry)
    relocations = sorted(
        (offset - entry.value, coff.syms[index].name, kind,
         section.data[offset:offset + 4].hex())
        for offset, index, kind in section.relocs
        if 0 <= offset - entry.value < len(data))
    result = {"symbol": symbol, "size": len(data), "raw_sha256": sha256(data),
              "relocated_offsets": sorted(relocated), "relocations": relocations,
              "fingerprint": fingerprint.check(fp, data, relocated)}
    return result


def check_target(repo, variant, config, output):
    for field in ("symbol", "target_definition", "target_declaration"):
        if not isinstance(config.get(field), str) or not config[field].strip():
            raise ToolError(f"compile requires frozen {field}; prepare/verify remain source-only")
    if (not isinstance(config.get("flags"), list) or not config["flags"]
            or any(not isinstance(x, str) or not x for x in config["flags"])):
        raise ToolError("compile requires the reviewed complete flags array")
    resolver, identity = load_resolver(repo)
    report = inspect_target(variant, address(config["address"]), config["target_definition"],
                            config["target_declaration"], sha256(variant.encode("utf-8")), resolver)
    report.update(resolver=identity, expected_object_symbol=config["symbol"])
    atomic_json(output / "target-preflight.json", report)
    if not report["passed"]:
        raise TargetBindingError("Target preflight rejected candidate: " + "; ".join(report["errors"]))
    return report


def check_build_route(ident, va, flags, source, variant):
    """Ordinary COFF only; never silently replace a production linked/transcribed route."""
    import ltcg
    import asm_audit
    options = list(flags)
    for name in ("CL", "_CL_"):
        options.extend(shlex.split(os.environ.get(name, ""), posix=False))
    switches = [x.strip('"')[1:].lower() for x in options if x.strip('"').startswith(("/", "-"))]
    if (ltcg.stubs_file(ident, va)
            or any(x in ("gl", "gl+") or x.split(":", 1)[0] == "ltcg" for x in switches)):
        raise ToolError("Linked/LTCG targets require a reviewed receipt-capable production-equivalent driver")
    if any(asm_audit.transcribed(str(path)).get(f"{va:08x}") for path in (source, variant)):
        raise ToolError("Assembly transcription is not a scored decompiled candidate")
    return {"route": "ordinary_coff", "global_manifest_fallback": "unsupported_fail_closed"}


def compare_compiler_context(original, control, source):
    common = lambda value: {k: v for k, v in value.items() if k != "include_roots"}
    if common(original) != common(control):
        raise BuildContextError("Compiler/package/environment differs between production and scratch control")
    before, after = original.get("include_roots", []), control.get("include_roots", [])
    if before == after:
        return
    parent = str(source.parent.resolve())
    additions = [item for item in after if item.get("path") == parent]
    if (any(item.get("path") == parent for item in before) or len(additions) != 1
            or [item for item in after if item.get("path") != parent] != before):
        raise BuildContextError("Scratch control changed more than the reviewed original-parent include root")


def verify_receipt(receipt, obj, source, before, flags, identity, *, fresh):
    """Join actual input/output identity to the safe-compiler successful sidecar."""
    if not (receipt.get("compiler_invoked") is True or receipt.get("cache_hit") is True):
        raise ToolError("Successful build has no compiler/cache receipt")
    if fresh and (receipt.get("cache_hit") is True or receipt.get("compiler_invoked") is not True):
        raise ToolError("Fresh comparison unexpectedly reused a compiler cache result")
    sidecar = read_json(receipt["sidecar"])
    if (Path(receipt["object"]).resolve() != Path(obj).resolve()
            or Path(sidecar["source"]).resolve() != source.resolve()
            or sidecar["source_sha256"] != sha256(before)
            or sidecar["flags"] != flags or sidecar["key"] != receipt["key"]
            or sidecar["compiler"] != identity or receipt["compiler"] != identity
            or sidecar["object_sha256"] != sha256(Path(obj).read_bytes())):
        raise ToolError("Compiler sidecar does not describe the reviewed input/profile/object")
    headers = {}
    for item in sidecar["dependencies"]:
        path = Path(item["path"])
        if not path.is_absolute() or sha256(path.read_bytes()) != item["sha256"]:
            raise ToolError("Compiler dependency differs from its sidecar")
        headers[str(path.resolve())] = item["sha256"]
    return sidecar, headers


def compile_comparison(repo, source, variant, config, output, fresh, ledger=None):
    """Run the guarded comparison while holding the checkout's validation lock shared.

    Checkout writers take the lock exclusively, so no file these builds read changes between the
    first build and the candidate's last input check. Guarded comparisons still run in parallel.
    fresh100-c2scope-20261129 lost two launches to coordinator writes in a worker's source folder.
    """
    from validation_lock import validation_lock
    with validation_lock(repo, shared=True):
        return _compile_comparison(repo, source, variant, config, output, fresh, ledger)


def _compile_comparison(repo, source, variant, config, output, fresh, ledger=None):
    """Require location/include-context parity before compiling the changed variant.

    Baseline and variant scratch files have the original basename and equivalent
    empty-directory layouts. An explicit original-parent include root preserves
    local quoted headers where possible; the copied baseline must still compile to
    exactly the original target bytes and relocation identities. Unsupported source
    location effects fail closed rather than becoming experimental evidence.
    """
    load_repo(repo)
    import task
    import slice as slices
    import fingerprint
    import coff
    safe_compiler.require_checkout(slices, repo)
    va = address(config["address"])
    fp = task.fingerprint(va)
    production, ident = task.locate(va)
    if fp is None or production is None:
        raise ToolError("Target address must have a fingerprint and a production source binding")
    production = Path(production)
    if not production.is_absolute():
        production = repo / production
    if production.resolve() != source.resolve():
        raise ToolError("Compile baseline must be the target's actual production source; use prepare/verify for archived copies")
    original = read_source(source)
    # Recheck after repository/module loading rather than adopting a newly edited file
    # as the baseline in the interval between main's guard and this function.
    validate_variant(original, config, variant)
    preflight = check_target(repo, variant, config, output)
    flags = slices.resolve_include_flags(list(config["flags"]))
    scratch_flags = flags + ["/I" + slices.winpath(str(source.parent))]
    control_dir, variant_dir = output / "control", output / "variant"
    control_dir.mkdir()
    variant_dir.mkdir()
    control_path, variant_path = control_dir / source.name, variant_dir / source.name
    write_source(control_path, original)
    write_source(variant_path, variant)
    build_route = check_build_route(ident, va, flags, source, variant_path)
    modules = slices, fingerprint, coff
    builds = []
    frozen_headers = None
    repair_started = False

    def build(label, path, selected_flags):
        nonlocal frozen_headers, repair_started
        before = path.read_bytes()
        expected = original if label in ("original", "control") else variant
        if before != expected.encode("utf-8"):
            raise ToolError("Compiler input differs from the guarded source")
        launch_snapshot = ledger["snapshot"] if ledger else None
        if ledger and label == "variant" and ledger.get("refresh_launch_branch"):
            import eh_scan
            project = run_ledger.mutate(ledger["run"], repo, lambda state: state["contract"]["github"])
            directory = output / "ownership-at-launch"
            eh_scan.snapshot_ownership(project, ledger["refresh_launch_branch"], directory,
                                       previous=ledger["snapshot"])
            launch_snapshot = directory / "snapshot.json"
        # Environment options can change after preparation or a live ownership refresh.
        check_build_route(ident, va, selected_flags, source, variant_path)
        identity = safe_compiler.compiler_identity(slices, selected_flags)
        if label == "control":
            compare_compiler_context(builds[0]["compiler_identity"], identity, source)
        if label == "variant":
            if identity != builds[1]["compiler_identity"]:
                raise BuildContextError("Candidate compiler identity differs from scratch control before launch")
            if read_source(source) != original or any(sha256(Path(p).read_bytes()) != d for p, d in frozen_headers.items()):
                raise BuildContextError("Known source/header inputs changed before candidate launch")
        invocation = {"label": label, "source": str(path), "source_sha256": sha256(before),
                      "production_source": str(source), "flags": selected_flags,
                      "compiler_identity": identity, "frozen_headers": frozen_headers}
        if label == "variant":
            proof = output / "control-comparison.json"
            invocation["control_comparison"] = {"path": str(proof), "sha256": sha256(proof.read_bytes())}
        input_path = output / (label + "-input.json")
        atomic_json(input_path, invocation)
        started = timestamp()
        begin = time.perf_counter()
        receipt = {}
        if ledger and label == "control":
            run_ledger.mutate(ledger["run"], repo, lambda state: run_ledger.note(
                state, va, "control", input_path))
        if ledger and label == "variant":
            run_ledger.mutate(ledger["run"], repo, lambda state: run_ledger.start_repair(
                state, va, ledger["attempt_id"], path, selected_flags, launch_snapshot,
                source=source, evidence=input_path))
            repair_started = True
        obj, log = safe_compiler.compile_obj(slices, str(path), selected_flags, use_cache=not fresh, receipt=receipt)
        elapsed = time.perf_counter() - begin
        (output / (label + "-compiler.log")).write_text(log or "")
        record = {"label": label, "source": str(path), "source_sha256": sha256(before),
                  "flags": selected_flags, "compiler_identity": identity,
                  "cache_policy": "bypass" if fresh else "verified_reuse_allowed",
                  "cache_receipt": receipt,
                  "started_at": started, "finished_at": timestamp(),
                  "elapsed_seconds": elapsed, "object": obj, "compiled": obj is not None}
        builds.append(record)
        atomic_json(output / "builds.json", builds)
        if path.read_bytes() != before or safe_compiler.compiler_identity(slices, selected_flags) != identity:
            raise InputsChangedError("Source or compiler identity changed during compilation")
        if obj is None:
            if log == CACHE_INPUTS_CHANGED_LOG:
                raise InputsChangedError(CACHE_INPUTS_CHANGED_LOG)
            raise ToolError(f"{label} compilation failed; see {label}-compiler.log")
        sidecar, headers = verify_receipt(receipt, obj, path, before, selected_flags, identity, fresh=fresh)
        if frozen_headers is None:
            frozen_headers = headers
        elif headers != frozen_headers:
            raise BuildContextError("Header identities changed across the comparison")
        # Pin the sidecar in this evidence directory; retain the original receipt.
        atomic_json(output / (label + "-sidecar.json"), sidecar)
        record["input_identity_verified"] = True
        record["object_sha256"] = sha256(Path(obj).read_bytes())
        record["function"] = object_function(obj, path, ident, va, fp, config, modules)
        atomic_json(output / "builds.json", builds)
        return record["function"]

    if ledger:
        import run_ledger
        run_ledger.mutate(ledger["run"], repo, lambda state: run_ledger.begin_function(
            state, va, ledger["snapshot"], output / "target-preflight.json", source=source))
    original_context = build("original", source, flags)
    copied_context = build("control", control_path, scratch_flags)
    # Relocation symbols/addends matter even when all address bytes are masked.
    if original_context != copied_context:
        raise BuildContextError("Scratch baseline differs from original target bytes/relocations; candidate not compiled")
    atomic_json(output / "control-comparison.json", {"baseline_parity": True, "builds": builds})
    if read_source(source) != original:
        raise ToolError("Baseline source changed during control compilation")
    if sha256(Path(preflight["resolver"]["path"]).read_bytes()) != preflight["resolver"]["sha256"]:
        raise TargetBindingError("Source-name resolver changed since preflight")
    try:
        changed = build("variant", variant_path, scratch_flags)
        if read_source(source) != original:
            raise InputsChangedError("Baseline source changed during variant compilation")
        if any(sha256(Path(path).read_bytes()) != digest for path, digest in frozen_headers.items()):
            raise InputsChangedError("Header changed after compiler input verification")
    except (ToolError, OSError, ValueError, KeyError, TypeError) as exc:
        if ledger and repair_started:
            evaluation = {"status": "invalid", "error": str(exc)}
            if isinstance(exc, InputsChangedError):
                evaluation["discarded"] = run_ledger.INPUTS_CHANGED
            atomic_json(output / "repair-evaluation.json", evaluation)
            run_ledger.mutate(ledger["run"], repo, lambda state: run_ledger.evaluate(
                state, va, ledger["attempt_id"], "invalid", output / "repair-evaluation.json"))
        raise
    if ledger:
        status = "fingerprint_match_pending" if changed["fingerprint"] == "PASS" else "valid_failure"
        atomic_json(output / "repair-evaluation.json", {"status": status, "function": changed})
        run_ledger.mutate(ledger["run"], repo, lambda state: run_ledger.evaluate(
            state, va, ledger["attempt_id"], status, output / "repair-evaluation.json"))
    return {"address": f"{va:08x}", "baseline_parity": True, "builds": builds,
            "target_preflight": preflight, "input_identity_verified": True,
            "build_route": build_route,
            "variant_fingerprint": changed["fingerprint"],
            "fingerprint_passed": changed["fingerprint"] == "PASS",
            "scope": "One target's fingerprint and source/build-context validity; module and native ABI audits still required"}


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("action", choices=("inspect", "prepare", "verify", "compile"))
    parser.add_argument("--source", required=True, type=Path, help="Unchanged baseline source; never modified")
    parser.add_argument("--spec", required=True, type=Path)
    parser.add_argument("--variant", type=Path, help="Existing candidate to validate instead of generating the edit")
    parser.add_argument("--output", type=Path, help="New report directory; required except for inspect")
    parser.add_argument("--repo", type=Path, help="Prepared checkout; compile only")
    parser.add_argument("--fresh", action="store_true", help="Bypass compiler object reuse for every build")
    parser.add_argument("--ledger", type=Path, help="Fixed-roster ledger run directory; compile only")
    parser.add_argument("--attempt-id", help="New repair event ID for --ledger")
    parser.add_argument("--ownership-snapshot", type=Path, help="Fresh complete snapshot for --ledger")
    parser.add_argument("--refresh-launch-ownership", metavar="BRANCH", help="With --ledger, obtain a new complete live eh_scan snapshot after controls")
    args = parser.parse_args(argv)
    config = specification(read_json(args.spec), inspect_only=args.action == "inspect")
    source = args.source.expanduser().resolve()
    before = read_source(source)
    if args.action == "inspect":
        if args.variant or args.output or args.repo or args.fresh or args.ledger or args.attempt_id or args.ownership_snapshot or args.refresh_launch_ownership:
            raise ToolError("inspect accepts only source and spec")
        print(json.dumps(inspect_method(before, config["method"]), indent=2))
        return 0
    if args.output is None or (args.action == "verify" and args.variant is None):
        raise ToolError("A new --output is required; verify also needs --variant")
    if args.action != "compile" and (args.repo or args.fresh):
        raise ToolError("repo/fresh are compile-only options")
    if any((args.ledger, args.attempt_id, args.ownership_snapshot)) and (
            args.action != "compile" or not all((args.ledger, args.attempt_id, args.ownership_snapshot))):
        raise ToolError("ledger/attempt-id/ownership-snapshot are a compile-only group")
    if args.refresh_launch_ownership and not args.ledger:
        raise ToolError("refresh-launch-ownership requires the compile ledger option group")
    if args.action == "compile" and (args.repo is None or "address" not in config):
        raise ToolError("compile requires --repo and an address in the specification")
    output = output_directory(args.output)
    atomic_json(output / "spec.json", config)
    started, begin = timestamp(), time.perf_counter()
    report = {"schema_version": 1, "action": args.action, "source": str(source),
              "spec_sha256": sha256((output / "spec.json").read_bytes()),
              "tooling": {name: sha256(Path(__file__).with_name(name).read_bytes())
                          for name in ("experiment.py", "source_guard.py", "safe_compiler.py", "target_preflight.py")},
              "started_at": started, "validity": "unverified", "trial_outcome": "not_tested",
              "experiment_completed": False, "production_match": False,
              "module_gate_passed": False, "target_abi_audit_passed": False}
    code = 0
    try:
        candidate = read_source(args.variant) if args.variant else None
        changed, evidence = validate_variant(before, config, candidate)
        report.update(validity="valid", source_validation=evidence)
        (output / "source.diff").write_text(evidence["unified_diff"])
        if args.action == "compile":
            if read_source(source) != before:
                raise ToolError("Baseline source changed after source validation")
            ledger = {"run": args.ledger, "attempt_id": args.attempt_id, "snapshot": args.ownership_snapshot,
                      "refresh_launch_branch": args.refresh_launch_ownership} if args.ledger else None
            result = compile_comparison(repository(args.repo), source, changed, config, output, args.fresh, ledger=ledger)
            report.update(compilation=result, experiment_completed=True, trial_outcome=None)
        elif args.action == "prepare":
            write_source(output / source.name, changed)
            report["prepared_variant"] = str(output / source.name)
    except TargetBindingError as exc:
        report.update(validity="invalid_target", error=str(exc))
        code = 1
    except BuildContextError as exc:
        report.update(validity="invalid_build_context", error=str(exc))
        code = 1
    except SourceEditError as exc:
        report.update(validity="invalid_transform", error=str(exc))
        code = 1
    except (ToolError, OSError, ValueError, KeyError, TypeError, ImportError) as exc:
        report.update(error=str(exc), setup_failed=True)
        if isinstance(exc, InputsChangedError):
            report["inputs_changed_during_compile"] = True
        code = 2
    finally:
        report.update(finished_at=timestamp(), elapsed_seconds=time.perf_counter() - begin)
        atomic_json(output / "report.json", report)
        if args.ledger and not report["experiment_completed"]:
            try:
                import run_ledger
                def record_failure(state):
                    row = run_ledger.row_for(state, config["address"])
                    if not any(a["attempt_id"] == args.attempt_id for a in row["attempts"]):
                        run_ledger.note(state, config["address"], "control_failure" if (output / "builds.json").exists()
                                        else "setup_failure", output / "report.json")
                run_ledger.mutate(args.ledger, args.repo, record_failure)
            except (ToolError, OSError, ValueError, KeyError, TypeError) as exc:
                report["ledger_recording_error"] = str(exc)
                atomic_json(output / "report.json", report)
    printed = {"validity": report["validity"], "experiment_completed": report["experiment_completed"],
               "report": str(output / "report.json"), "error": report.get("error"),
               "variant_fingerprint": report.get("compilation", {}).get("variant_fingerprint")}
    if report.get("inputs_changed_during_compile"):
        printed["inputs_changed_during_compile"] = True
        printed["note"] = ("A checkout file changed during the build, so its result was thrown away. "
                           "This launch does not use the budget; launch the same body again.")
    print(json.dumps(printed, indent=2))
    return code


if __name__ == "__main__":
    raise SystemExit(main_guard(main))
