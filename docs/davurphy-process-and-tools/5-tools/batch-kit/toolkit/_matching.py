"""Shared support for the local Spore matching tools (Python 3.10+, POSIX)."""
from contextlib import contextmanager
from datetime import datetime, timezone
import fcntl
import json
import os
from pathlib import Path
import re
import subprocess
import sys
import tempfile


class ToolError(Exception):
    pass


def address(value):
    """Addresses are hexadecimal strings; JSON integers are already numeric."""
    try:
        result = value if isinstance(value, int) and not isinstance(value, bool) else int(value, 16)
    except (TypeError, ValueError):
        raise ToolError(f"Invalid hexadecimal address: {value!r}") from None
    if not 0 <= result <= 0xffffffff:
        raise ToolError(f"Address outside the x86 range: {value!r}")
    return result


def number(value):
    if isinstance(value, int) and not isinstance(value, bool):
        return value
    try:
        return int(value, 0)
    except (TypeError, ValueError):
        raise ToolError(f"Invalid integer: {value!r}; use a JSON integer or 0x-prefixed string") from None


def git(repo, *args, binary=False):
    p = subprocess.run(["git", "-C", str(repo), *args], capture_output=True)
    if p.returncode:
        raise ToolError(p.stderr.decode(errors="replace").strip() or f"git {' '.join(args)} failed")
    return p.stdout if binary else p.stdout.decode(errors="surrogateescape").strip()


def repository(path):
    root = Path(git(Path(path).expanduser().resolve(), "rev-parse", "--show-toplevel")).resolve()
    for relative in ("tools/contrib/task.py", "tools/ci/gate.py", "tools/ci/fingerprint.py"):
        if not (root / relative).is_file():
            raise ToolError(f"Not a supported Spore checkout: missing {root / relative}")
    return root


def commit(repo, ref):
    if not ref or ref.startswith("-"):
        raise ToolError("A non-option Git revision is required")
    return git(repo, "rev-parse", "--verify", ref + "^{commit}")


def require_ancestor(repo, base):
    p = subprocess.run(["git", "-C", str(repo), "merge-base", "--is-ancestor", base, "HEAD"])
    if p.returncode:
        raise ToolError("The baseline is not an ancestor of HEAD; rebase or choose the correct baseline")


def load_repo(repo):
    for directory in reversed(("tools/contrib", "tools/difftest", "tools/matching", "tools/ci")):
        sys.path.insert(0, str(repo / directory))


def read_json(path):
    try:
        return json.loads(Path(path).read_text())
    except (OSError, ValueError) as exc:
        raise ToolError(f"Cannot read JSON {path}: {exc}") from None


def atomic_json(path, data):
    path = Path(path)
    fd, temporary = tempfile.mkstemp(prefix="." + path.name, dir=path.parent)
    try:
        with os.fdopen(fd, "w") as stream:
            json.dump(data, stream, indent=2, ensure_ascii=True, allow_nan=False)
            stream.write("\n")
            stream.flush()
            os.fsync(stream.fileno())
        os.replace(temporary, path)
    finally:
        if os.path.exists(temporary):
            os.unlink(temporary)


@contextmanager
def run_lock(run):
    run.parent.mkdir(parents=True, exist_ok=True)
    with (run.parent / ("." + run.name + ".lock")).open("a+") as stream:
        fcntl.flock(stream, fcntl.LOCK_EX)
        yield


def run_state(run, repo):
    state = read_json(run / "state.json")
    if not isinstance(state, dict) or state.get("schema_version") != 1 or Path(state.get("repo", "")).resolve() != repo:
        raise ToolError("Run schema/repository mismatch; use the run's original checkout")
    return state


def timestamp():
    return datetime.now(timezone.utc).isoformat()


def output_directory(path):
    path = Path(path).expanduser().resolve()
    if path.exists():
        raise ToolError(f"Output already exists: {path}; choose a new output directory")
    path.mkdir(parents=True)
    return path


def manifest_path(path):
    return (path in ("match/manifest.txt", "match/clones.txt")
            or bool(re.fullmatch(r"match/slices/[^/]+/manifest.txt", path))
            or (path.startswith("match/synth/") and path.endswith(".manifest"))
            or (path.startswith("src/game/") and path.endswith("/manifest.txt")))


def baseline_addresses(repo, base):
    paths = [os.fsdecode(p) for p in git(repo, "ls-tree", "-rz", "--name-only", base, binary=True).split(b"\0") if p]
    paths = [p for p in paths if manifest_path(p)]
    if not paths:
        raise ToolError("No baseline manifests found")
    if any("\n" in p or "\r" in p for p in paths):
        raise ToolError("Manifest names containing newlines are unsupported")
    requests = "".join(base + ":" + p + "\n" for p in paths).encode()
    p = subprocess.run(["git", "-C", str(repo), "cat-file", "--batch"], input=requests, capture_output=True)
    if p.returncode:
        raise ToolError(p.stderr.decode(errors="replace"))
    result, offset = set(), 0
    for path in paths:
        end = p.stdout.index(b"\n", offset)
        header = p.stdout[offset:end].split()
        if len(header) != 3 or header[1] != b"blob":
            raise ToolError(f"Missing baseline manifest: {path}")
        size = int(header[2])
        for line in p.stdout[end + 1:end + 1 + size].decode().splitlines():
            fields = line.split("#", 1)[0].split()
            if len(fields) >= 3:
                result.add(address(fields[2]))
        offset = end + size + 2
    return result


def main_guard(main):
    try:
        return main() or 0
    except (ToolError, OSError, ValueError, KeyError, TypeError, ImportError, OverflowError, re.error) as exc:
        print(f"error: {exc}", file=sys.stderr)
        return 2
