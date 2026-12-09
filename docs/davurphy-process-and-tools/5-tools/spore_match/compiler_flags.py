"""Narrow include-path identity check; never rewrite compiler receipts or profiles."""
from pathlib import Path
import re


def flag_identity(repo, selected, actual, compiler):
    """Keep order and all non-include tokens exact; resolve only explicit /I paths.

    Wine's Z: mapping is accepted only for a recorded non-native compiler whose
    working directory is this checkout. Other Windows drives have no inferred map.
    A non-exact comparison also requires each include directory to exist.
    """
    if (not isinstance(selected, list) or not selected or not isinstance(actual, list) or not actual or
            not all(isinstance(f, str) and f for f in selected + actual)):
        return None
    if selected == actual:
        return {"mode": "exact", "selected": selected, "actual": actual}
    repo = Path(repo).resolve()
    if not isinstance(compiler, dict) or not compiler.get("working_directory"):
        return None
    if Path(compiler["working_directory"]).resolve() != repo:
        return None

    def canonical(flags):
        if not isinstance(flags, list) or not flags or not all(isinstance(f, str) and f for f in flags):
            return None
        tokens, index = [], 0
        while index < len(flags):
            token = flags[index]; index += 1
            if token in ("/I", "-I"):
                if index == len(flags): return None
                value = flags[index]; index += 1
            elif token.startswith(("/I", "-I")):
                value = token[2:]
            else:
                tokens.append(token); continue
            if len(value) >= 2 and value[0] == value[-1] == '"':
                value = value[1:-1]
            if not value or '"' in value: return None
            if re.match(r"^[A-Za-z]:", value):
                if compiler.get("native") is not False or not re.match(r"^[Zz]:[\\/]", value):
                    return None
                value = value[2:].replace("\\", "/")
                # Z: maps the Unix filesystem; relative drive paths never qualify.
                if not value.startswith("/"): return None
            elif "\\" in value:
                return None
            path = (repo / value).resolve()
            if not path.is_dir(): return None
            tokens.append({"include": str(path)})
        return tokens

    left, right = canonical(selected), canonical(actual)
    if left is None or right is None or left != right:
        return None
    return {"mode": "resolved_include_paths", "selected": selected, "actual": actual,
            "normalized": left, "working_directory": str(repo)}
