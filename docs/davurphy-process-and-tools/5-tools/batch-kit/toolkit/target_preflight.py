#!/usr/bin/env python3
"""Check a reviewed candidate's address marker before invoking a C++ compiler.

Checks the selected checkout's _def_name_after and marker_names source-name
paths, plus an exact reviewed declaration and candidate hash. Macro expansion,
manifest/slice precedence and compiled-symbol selection remain separate checks.
Does not edit source, run C++ compilers, or check ownership/ABI/semantics.
"""
import argparse
import ast
import hashlib
import io
from pathlib import Path
import re

from _matching import ToolError, address, atomic_json, main_guard, output_directory, repository
from source_guard import SourceEditError, _tokens, read_source


def load_resolver(repo):
    """Load the two source-name helpers without executing module-level code."""
    path = Path(repo) / "tools/difftest/slice.py"
    source = read_source(path)
    names = ("_def_name_after", "marker_names")
    definitions = [node for node in ast.parse(source).body
                   if isinstance(node, ast.FunctionDef) and node.name in names]
    if any(sum(node.name == name for node in definitions) != 1 for name in names):
        raise ToolError("Checkout must contain exactly one _def_name_after and marker_names")
    for node in definitions:
        args = node.args
        if (node.decorator_list or node.returns or args.defaults or args.kw_defaults
                or args.posonlyargs or args.kwonlyargs or args.vararg or args.kwarg
                or len(args.args) != 2 or any(arg.annotation for arg in args.args)):
            raise ToolError("Unsupported resolver signature/defaults; review the checkout API")
    code = compile(ast.Module(body=definitions, type_ignores=[]), str(path), "exec")
    namespace = {"re": re}
    exec(code, namespace)

    def marker_candidates(text, va):
        def source_open(path, *args, **kwargs):
            if path != "<reviewed-source>":
                raise ToolError("Source-name helper attempted unexpected file access")
            # marker_names opens files with universal-newline translation.
            return io.StringIO(text, newline=None)
        local = {"re": re, "open": source_open}
        exec(code, local)
        return local["marker_names"]("<reviewed-source>", va)

    resolver = namespace["_def_name_after"]
    resolver.marker_candidates = marker_candidates
    return resolver, {
        "path": str(path.resolve()),
        "sha256": hashlib.sha256(source.encode("utf-8")).hexdigest(),
        "functions": list(names),
    }


def inspect_target(source, va, definition, declaration, expected_sha256, resolver):
    result = {"address": f"0x{va:08x}", "passed": False, "errors": [],
              "source_sha256": hashlib.sha256(source.encode("utf-8")).hexdigest(),
              "expected_definition": definition, "observed_definition": None,
              "expected_declaration": declaration, "marker_line": None,
              "marker_name_candidates": [], "preprocessing": "not_expanded",
              "preprocessor_directives_before_marker": [],
              "scope": "Unexpanded source declaration and marker-name consistency only; "
                       "manifest/slice precedence, compiled symbol/input identity, edit regions, "
                       "ownership, semantics and ABI require separate checks"}
    try:
        if not re.fullmatch(r"[0-9a-f]{64}", expected_sha256 or ""):
            raise ToolError("A reviewed candidate SHA-256 is required")
        if result["source_sha256"] != expected_sha256:
            raise ToolError("Candidate differs from the reviewed source hash")
        if re.search(r"\r(?!\n)", source):
            raise ToolError("Bare carriage returns are unsupported; use LF or CRLF consistently")
        if not definition or not definition.strip() or not declaration or not declaration.strip():
            raise ToolError("Freeze the intended definition and full declaration before checking")
        wanted = [token.text for token in _tokens(declaration)]
        if "(" not in wanted or ")" not in wanted or any(t in wanted for t in (";", "{", "}")):
            raise ToolError("Expected declaration must be a function signature without body/initializer")
        lines = source.split("\n")
        rx = re.compile(r"//.*@\s*0x0*%x\b" % va, re.I)
        markers = [(i, line) for i, line in enumerate(lines) if rx.search(line)]
        if len(markers) != 1:
            raise ToolError(f"Expected exactly one address marker; found {len(markers)}")
        index, line = markers[0]
        result["marker_line"] = index + 1
        if not re.fullmatch(r"//\s*@\s*0x0*%x\b[^\r\n]*" % va, line.rstrip("\r"), re.I):
            raise ToolError("Use a column-zero // @ 0xADDRESS comment with no preceding code")
        prefix = "\n".join(lines[:index]) + ("\n" if index else "")
        if prefix.rstrip("\r\n").endswith("\\"):
            raise ToolError("Marker follows a continued physical line")
        directives = []
        _tokens(prefix, directives)  # Reject a marker inside a block comment or literal.
        result["preprocessor_directives_before_marker"] = [name for name, _start, _end in directives]
        depth = 0
        for name, _start, _end in directives:
            if name in ("if", "ifdef", "ifndef"):
                depth += 1
            elif name == "endif":
                depth -= 1
        if depth:
            raise ToolError("Marker is inside a conditional; explicit preprocessing review is required")
        result["observed_definition"] = resolver(lines, index)
        if not hasattr(resolver, "marker_candidates"):
            raise ToolError("Source-name check requires the checkout's marker_names helper")
        candidates = resolver.marker_candidates(source, va)
        if not isinstance(candidates, list) or any(not isinstance(name, str) for name in candidates):
            raise ToolError("Unsupported marker_names result")
        result["marker_name_candidates"] = candidates
        tail = "\n".join(lines[index + 1:])
        directives = []
        tokens = _tokens(tail, directives)
        if [t.text for t in tokens[:len(wanted)]] != wanted:
            raise ToolError("Marker does not immediately precede the reviewed target declaration")
        if len(tokens) <= len(wanted) or tokens[len(wanted)].text not in ("{", ":"):
            raise ToolError("Reviewed declaration does not begin a supported function definition")
        if any(start < tokens[len(wanted)].start for _name, start, _end in directives):
            raise ToolError("Preprocessing intervenes between marker and target definition")
        if re.sub(r"\s+", "", result["observed_definition"] or "") != re.sub(r"\s+", "", definition):
            raise ToolError("Checkout resolver does not select the intended definition")
        if {re.sub(r"\s+", "", name) for name in candidates} != {re.sub(r"\s+", "", definition)}:
            raise ToolError("Address comments introduce alternate or missing source-name candidates")
        result["passed"] = True
    except (ToolError, SourceEditError, SyntaxError, NameError, AttributeError) as exc:
        result["errors"].append(str(exc))
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo", required=True)
    parser.add_argument("--source", type=Path, required=True)
    parser.add_argument("--address", type=address, required=True)
    parser.add_argument("--expected-definition", required=True)
    parser.add_argument("--expected-declaration", required=True)
    parser.add_argument("--expected-source-sha256", required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    repo = repository(args.repo)
    source = args.source.expanduser().resolve()
    output = args.output.expanduser().resolve()
    if output == source or source in output.parents:
        raise ToolError("Output must be separate from the source file")
    if repo in output.parents and repo / "work" not in output.parents:
        raise ToolError("Reports inside the checkout must stay beneath ignored work/")
    resolver, identity = load_resolver(repo)
    report = inspect_target(read_source(source), args.address, args.expected_definition,
                            args.expected_declaration, args.expected_source_sha256, resolver)
    report.update(source=str(source), resolver=identity, record_type="target_preflight", schema_version=1)
    output = output_directory(output)
    atomic_json(output / "report.json", report)
    print(("PASS" if report["passed"] else "REJECT") + " " + report["address"]
          + " " + "; ".join(report["errors"]))
    return 0 if report["passed"] else 1


if __name__ == "__main__":
    raise SystemExit(main_guard(main))
