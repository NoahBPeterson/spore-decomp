"""Serialize checkout writers and legacy validation; guarded worker builds share the lock and stay parallel.

Exclusive holders: legacy validation (check.py, the gate) and every tool that writes checkout files while workers
may compile (integration, bundle pre-tests, bundle apply and revert). Shared holders: experiment.py's guarded
comparison, from its first build to the candidate's last input check. A write therefore waits for every compile in
progress, and a compile waits for the write (KIT-DECISIONS-20261130.md, item 1).

For a hand edit in a checkout while workers may compile, copy a prepared file in under the lock:
  python3 <toolkit>/validation_lock.py --repo <checkout> -- cp <prepared file> <checkout file>
"""
import argparse
from contextlib import contextmanager
import fcntl
from pathlib import Path
import subprocess
import sys


@contextmanager
def validation_lock(repo, *, shared=False):
    """Shared by the standalone gate and installed kit, including separate processes.

    Lock only a compiler invocation or a write, never an entire runner that calls another locked
    helper: an exclusive holder that starts a guarded comparison would wait for itself.
    The checkout's ignored work directory owns this advisory lock.
    """
    path = Path(repo).resolve() / "work/scratch/locks/legacy-validation.lock"
    path.parent.mkdir(parents=True, exist_ok=True)
    with path.open("a") as stream:
        fcntl.flock(stream, fcntl.LOCK_SH if shared else fcntl.LOCK_EX)
        try:
            yield
        finally:
            fcntl.flock(stream, fcntl.LOCK_UN)


def main(argv=None):
    parser = argparse.ArgumentParser(description="Run one command while holding a checkout's lock exclusively.")
    parser.add_argument("--repo", required=True)
    parser.add_argument("command", nargs=argparse.REMAINDER)
    args = parser.parse_args(argv)
    command = args.command[1:] if args.command[:1] == ["--"] else args.command
    if not command:
        parser.error("give the command after --")
    with validation_lock(args.repo):
        return subprocess.run(command).returncode


if __name__ == "__main__":
    sys.exit(main())
