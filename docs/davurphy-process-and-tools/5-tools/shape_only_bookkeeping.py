"""Validate shape-only row removals in both the workspace and standalone kit."""

from pathlib import Path
import stat
import subprocess


SHAPE_ONLY_PATH = "match/shape_only.txt"


def git_bytes(repo, *args):
    result = subprocess.run(["git", *args], cwd=repo, capture_output=True)
    if result.returncode:
        raise ValueError(result.stderr.decode(errors="replace").strip())
    return result.stdout


def tracked_file(repo, revision):
    entry = git_bytes(repo, "ls-tree", revision, "--", SHAPE_ONLY_PATH)
    if not entry:
        return None, b""
    mode, kind, oid = entry.split(b"\t", 1)[0].split()
    if mode not in (b"100644", b"100755") or kind != b"blob":
        raise ValueError(f"{SHAPE_ONLY_PATH} must be a regular file")
    return mode, git_bytes(repo, "cat-file", "blob", oid.decode("ascii"))


def worktree_file(repo, base, base_mode):
    path = Path(repo) / SHAPE_ONLY_PATH
    try:
        mode = path.lstat().st_mode
    except FileNotFoundError:
        return None, b""
    if not stat.S_ISREG(mode):
        raise ValueError(f"{SHAPE_ONLY_PATH} must be a regular file")
    delta = git_bytes(repo, "diff", "--raw", "--no-color", "--no-ext-diff", "--no-renames",
                      base, "--", SHAPE_ONLY_PATH)
    git_mode = delta.split()[1] if delta else (base_mode or b"100644")
    return git_mode, path.read_bytes()


def row_address(line):
    fields = line.split(None, 1)
    try:
        return int(fields[0], 16) if fields else None
    except ValueError:
        return None


def remaining_rows(content, matches):
    return b"".join(line for line in content.splitlines(keepends=True) if row_address(line) not in matches)


def validate_shape_only(repo, base, matches, *, head=None):
    """Require exactly the baseline rows for this batch's matches to disappear."""
    base_mode, before = tracked_file(repo, base)
    current_mode, after = (tracked_file(repo, head) if head is not None
                           else worktree_file(repo, base, base_mode))
    if base_mode != current_mode:
        raise ValueError(f"{SHAPE_ONLY_PATH} may only lose rows, not be added, deleted, or change file mode")

    if after == remaining_rows(before, matches):
        return
    if head is None:
        # A checkout may use different line endings from the committed blob.
        checkout = git_bytes(repo, "cat-file", "--filters", f"{base}:{SHAPE_ONLY_PATH}")
        if after == remaining_rows(checkout, matches):
            return
    raise ValueError(f"{SHAPE_ONLY_PATH} must remove exactly the rows for this batch's new matches "
                     "and preserve every other line")
