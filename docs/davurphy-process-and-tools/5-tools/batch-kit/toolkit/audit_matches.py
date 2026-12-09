#!/usr/bin/env python3
"""Check fingerprints, every masked operand and explicit instruction/ABI assertions from JSON."""
import argparse
import json
from pathlib import Path
import re
import struct

from _matching import (ToolError, address, atomic_json, load_repo, main_guard, number,
                       output_directory, read_json, repository)
import safe_compiler


def require(condition, message):
    if not condition:
        raise ToolError(message)


def verify_operands(data, original, mask, actual, spec, va):
    """Pure operand verification; actual entries contain offset/symbol/kind/addend."""
    require(len(data) == len(original), "Object/retail lengths differ")
    expected = {number(x["offset"]): x for x in spec.get("relocations", [])}
    require(len(expected) == len(spec.get("relocations", [])), "Duplicate relocation offsets")
    covered, seen = set(), set()
    for item in actual:
        offset = item["offset"]
        require(offset in expected, f"Unspecified COFF relocation at +0x{offset:x}")
        entry = expected[offset]
        require(offset not in seen, f"Duplicate COFF relocation at +0x{offset:x}")
        require(0 <= offset <= len(data) - 4, "Relocation crosses function bounds")
        require(entry["symbol"] == item["symbol"], f"Wrong symbol at +0x{offset:x}: {item['symbol']}")
        require(entry["kind"] == item["kind"], f"Wrong relocation kind at +0x{offset:x}")
        require(number(entry.get("addend", 0)) == item["addend"], f"Wrong addend at +0x{offset:x}")
        require(item["kind"] in ("DIR32", "REL32"), f"Unsupported relocation kind {item['kind']}")
        observed = int.from_bytes(original[offset:offset + 4], "little", signed=item["kind"] == "REL32")
        if item["kind"] == "REL32":
            observed += va + offset + 4
        wanted = (address(entry["target"]) + item["addend"]) & 0xffffffff
        require((observed & 0xffffffff) == wanted, f"Wrong retail target at +0x{offset:x}")
        covered.update(range(offset, offset + 4))
        seen.add(offset)
    require(seen == set(expected), "Expected relocation is absent from the object")
    for entry in spec.get("literals", []):
        offset, width = number(entry["offset"]), number(entry.get("width", 4))
        require(width in (1, 2, 4, 8) and 0 <= offset <= len(data) - width, "Literal crosses function bounds")
        positions = set(range(offset, offset + width))
        require(not covered & positions, "Overlapping literal/relocation specifications")
        value = number(entry["value"])
        require(0 <= value < 1 << (8 * width), "Literal value does not fit its width")
        wanted = value.to_bytes(width, "little")
        require(data[offset:offset + width] == original[offset:offset + width] == wanted,
                f"Wrong literal at +0x{offset:x}")
        covered.update(positions)
    require(not mask - covered, "Unaudited masked bytes: " + ",".join(str(x) for x in sorted(mask - covered)))
    require(not mask or covered, "No operand audit supplied")
    if not mask:
        require(data == original, "Unmasked function differs from retail raw bytes")
    return {"relocations": len(actual), "literals": len(spec.get("literals", [])), "masked_bytes": len(mask)}


TABLE_JUMP = re.compile(r"^dword ptr \[e[a-z]{2}\*4 \+ (0x[0-9a-f]+)\]$")          # jmp dword ptr [r*4 + T]
TABLE_INDEX = re.compile(r"^e[a-z]{2}, byte ptr \[e[a-z]{2} \+ (0x[0-9a-f]+)\]$")   # movzx r, byte ptr [r + B]


def code_instructions(data, va, md, relocated=()):
    """The function's code, decoded linearly up to its first switch table: (instructions, end offset, True when it
    stopped at a table). cl puts a function's jump and index tables after its code. A table starts where the next
    instruction would start on a relocated byte (object bytes: an instruction never starts inside a relocated
    operand, so `relocated` holds the relocated byte offsets), or at an address inside the function that a
    `jmp dword ptr [r*4 + T]` or `movzx r, byte ptr [r + B]` decoded before it names (retail bytes, which carry no
    relocations). Without a table it decodes to the end or to the first byte that is not an instruction."""
    relocated, tables, out, pos = set(relocated), set(), [], 0
    while pos < len(data):
        if pos in relocated or pos in tables:
            return out, pos, True
        i = next(md.disasm(data[pos:pos + 16], va + pos), None)
        if i is None:
            break
        out.append(i)
        pos += i.size
        m = TABLE_JUMP.match(i.op_str) if i.mnemonic == "jmp" else \
            TABLE_INDEX.match(i.op_str) if i.mnemonic == "movzx" else None
        if m and pos <= int(m.group(1), 16) - va < len(data):
            tables.add(int(m.group(1), 16) - va)
    return out, pos, False


def instruction_checks(data, va, rules, md, relocated=()):
    """The assertions are about the function's code: decoding stops at its first switch table
    (code_instructions), so table bytes never decode as instructions or stray `ret`s."""
    require(not set(rules) - {"exact", "prefix", "suffix", "contains", "returns"}, "Unknown instruction assertion key")
    instructions, end, table = code_instructions(data, va, md, relocated)
    require(end == len(data) or table, "Instruction assertions did not decode the full extent "
            f"(no instruction at +0x{end:x} of 0x{len(data):x}, and no switch table starts there)")
    actual = [[i.mnemonic, i.op_str] for i in instructions]
    count = 0
    for key in ("exact", "prefix", "suffix"):
        if key in rules:
            expected = rules[key]
            require(bool(expected), f"Empty {key} instruction assertion")
            observed = actual if key == "exact" else actual[:len(expected)] if key == "prefix" else actual[-len(expected):]
            require(observed == expected, f"Instruction {key} assertion failed")
            count += 1
    for expected in rules.get("contains", []):
        require(expected in actual, f"Missing instruction assertion: {expected}")
        count += 1
    if "returns" in rules:
        observed = sorted({int(i.op_str, 0) if i.op_str else 0 for i in instructions if i.mnemonic == "ret"})
        require(observed == sorted({number(x) for x in rules["returns"]}), f"Return cleanup differs: {observed}")
        count += 1
    require(count > 0, "Instruction-check block has no supported assertions")
    return count


def audit_function(repo, spec, image, modules):
    require(not set(spec) - {"address", "symbol", "flags", "relocations", "literals", "instructions",
                             "checks", "tables", "image_values"}, "Unknown function specification key")
    task, slices, fingerprint, coff_module, md = modules
    va = address(spec["address"])
    fp = task.fingerprint(va)
    require(fp is not None, f"No fingerprint for 0x{va:08x}")
    source, ident = task.locate(va)
    require(source is not None, f"No production source for 0x{va:08x}")
    flags, _ = slices.choose_flags(ident, va)
    if "flags" in spec:
        require(flags == spec["flags"], "Selected compiler flags differ from the audit specification")
    safe_compiler.require_checkout(slices, repo)
    compilation = {}
    obj, log = safe_compiler.compile_obj(slices, source, flags, receipt=compilation)
    require(obj is not None, f"Compilation failed: {(log or '')[-3000:]}")
    coff = coff_module.Coff(obj)
    name = spec.get("symbol")
    if name is None:
        name, reason = slices.find_symbol(coff, ident, va, source, orig_size=fp["size"])
        require(isinstance(name, str), f"Cannot bind the intended symbol: {reason}")
    require(name in coff.by_name and coff.by_name[name].defined, f"Undefined object symbol: {name}")
    sections, symbols = fingerprint.parse_coff(obj)
    data, relocated = fingerprint.extract(sections, symbols, name)
    verdict = fingerprint.check(fp, data, relocated)
    require(verdict == "PASS", "Fingerprint failed: " + verdict)
    symbol = coff.by_name[name]
    section = coff.section_of(symbol)
    actual = []
    kinds = {coff_module.REL_DIR32: "DIR32", coff_module.REL_REL32: "REL32"}
    for offset, index, kind in section.relocs:
        relative = offset - symbol.value
        if 0 <= relative < len(data):
            actual.append({"offset": relative, "symbol": coff.syms[index].name,
                           "kind": kinds.get(kind, f"unsupported:{kind}"),
                           "addend": int.from_bytes(section.data[offset:offset + 4], "little", signed=True)})

    def retail(at, size):
        require(size > 0 and at >= image.OPTIONAL_HEADER.ImageBase, "Invalid retail extent")
        result = image.get_data(at - image.OPTIONAL_HEADER.ImageBase, size)
        require(len(result) == size, f"Incomplete retail read at 0x{at:08x}")
        return result

    original = retail(va, fp["size"])
    checked = verify_operands(data, original, fingerprint.unpack_mask(fp["mask"]), actual, spec, va)
    assertions = 0
    if "instructions" in spec:
        assertions += instruction_checks(data, va, spec["instructions"], md, relocated)
    for check in spec.get("checks", []):
        require("object_symbol" in check or "address" in check, "Check needs object_symbol or native address")
        if "object_symbol" in check:
            require(check["object_symbol"] in symbols, "Missing helper object symbol")
            helper, helper_relocated = fingerprint.extract(sections, symbols, check["object_symbol"])
            assertions += instruction_checks(helper, 0, check["instructions"], md, helper_relocated)
        if "address" in check:
            at = address(check["address"])
            other_fp = task.fingerprint(at)
            size = number(check["size"]) if "size" in check else other_fp["size"] if other_fp else 0
            assertions += instruction_checks(retail(at, size), at, check["instructions"], md)
    table_slots = 0
    for table in spec.get("tables", []):
        at = address(table["address"])
        for slot, target in table["slots"].items():
            slot = int(slot, 0)
            require(slot >= 0, "Vtable slot must be nonnegative")
            require(int.from_bytes(retail(at + slot * 4, 4), "little") == address(target), "Wrong vtable identity/slot")
            table_slots += 1
    for check in spec.get("image_values", []):
        at, kind, value = address(check["address"]), check["kind"], check["value"]
        if kind == "uint32":
            wanted = number(value).to_bytes(4, "little")
        elif kind == "float32":
            wanted = struct.pack("<f", value)
        elif kind in ("utf8", "utf16le"):
            encoding = "utf-8" if kind == "utf8" else "utf-16-le"
            wanted = (value + "\0").encode(encoding)
        else:
            raise ToolError(f"Unknown image-value kind: {kind}")
        require(retail(at, len(wanted)) == wanted, f"Image value differs at 0x{at:08x}")
    return {"address": f"{va:08x}", "symbol": name, "source": str(Path(source).relative_to(repo)),
            "flags": flags, "bytes": len(data), **checked, "instruction_assertions": assertions,
            "vtable_slots": table_slots, "image_values": len(spec.get("image_values", [])),
            "compilation": compilation, "passed": True}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo", required=True)
    parser.add_argument("--spec", required=True, type=Path, help="JSON audit specification; see tools/examples")
    parser.add_argument("--image", type=Path, help="Local analysis PE; defaults to checkout work/SporeApp.analysis.bin")
    parser.add_argument("--output", required=True, type=Path, help="New directory for metadata-only JSON results")
    parser.add_argument("--fail-fast", action="store_true")
    args = parser.parse_args()
    repo = repository(args.repo)
    config = read_json(args.spec)
    require(isinstance(config, dict) and config.get("schema_version") == 1 and isinstance(config.get("functions"), list) and config["functions"],
            "Expected schema_version 1 and a nonempty functions list")
    addresses = [address(x["address"]) for x in config["functions"]]
    require(len(addresses) == len(set(addresses)), "Duplicate function addresses in audit specification")
    load_repo(repo)
    import task, slice as slices, fingerprint, coff, capstone, pefile
    try:
        image = pefile.PE(str(args.image or repo / "work/SporeApp.analysis.bin"), fast_load=True)
    except pefile.PEFormatError as exc:
        raise ToolError(f"Invalid analysis PE: {exc}") from None
    require(image.FILE_HEADER.Machine == 0x14c, "Audit image must be an x86 PE")
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    output = output_directory(args.output)
    results = []
    try:
        for spec in config["functions"]:
            try:
                result = audit_function(repo, spec, image, (task, slices, fingerprint, coff, md))
            except (ToolError, OSError, ValueError, KeyError, TypeError) as exc:
                result = {"address": f"{address(spec['address']):08x}", "passed": False, "error": str(exc)}
            results.append(result)
            print(f"{'PASS' if result['passed'] else 'FAIL'} {result['address']}", flush=True)
            if args.fail_fast and not result["passed"]:
                break
    finally:
        image.close()
    passed = len(results) == len(config["functions"]) and all(x["passed"] for x in results)
    report = {"schema_version": 1, "repo": str(repo), "passed": passed, "results": results,
              "scope": "Fingerprints, complete masked-byte coverage, and supplied assertions; manual ABI review remains required"}
    atomic_json(output / "report.json", report)
    print(f"{sum(x['passed'] for x in results)}/{len(config['functions'])} audits passed; {output / 'report.json'}")
    return 0 if passed else 1


if __name__ == "__main__":
    raise SystemExit(main_guard(main))
