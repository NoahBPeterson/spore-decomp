"""Shared helpers for the batch-kit add-ons (tools/batch-kit-addons/README.md).

An add-on runs either installed in a run (RUN/addons/<tool>, put there by install_addons.py) or straight from
tools/batch-kit-addons with --repo. Installed, RUN is the parent of addons/ and the checkout is RUN.parents[3]
(RUN = <checkout>/work/scratch/runs/<name>).
"""
import json
import os
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent


class Refused(SystemExit):
    """A precondition failed: print the reason and exit 3 (2 and 1 are the tools' own verdicts)."""
    def __init__(self, message):
        print("REFUSED:", message, file=sys.stderr)
        super().__init__(3)


def require(condition, message):
    if not condition:
        raise Refused(message)


def installed_run():
    """RUN when this file sits in RUN/addons/, else None. A run is known by its toolkit copy, so the add-ons
    work before freeze.sh has made ledger/ledger.json (tools that need the ledger call find_run)."""
    run = HERE.parent
    return run if HERE.name == "addons" and (run / "toolkit" / "run_ledger.py").is_file() else None


def find_run(arg=None):
    run = Path(arg).resolve() if arg else installed_run()
    require(run is not None, "no run: install the add-ons into a run (install_addons.py) or pass --run")
    require((run / "ledger" / "ledger.json").is_file(), f"{run} has no ledger/ledger.json")
    return run


def find_repo(arg=None, run=None):
    if arg:
        repo = Path(arg).resolve()
    elif run is not None:
        repo = run.parents[3]
    elif installed_run() is not None:
        repo = installed_run().parents[3]
    else:
        repo = Path.cwd().resolve()
    require((repo / "tools" / "contrib" / "check.py").is_file(), f"{repo} is not a spore-decomp checkout")
    return repo


def toolkit_dir(run=None):
    """The batch kit's toolkit: the run's copy when installed, else tools/batch-kit/toolkit beside this folder."""
    run = run or installed_run()
    path = run / "toolkit" if run is not None else HERE.parent / "batch-kit" / "toolkit"
    require((path / "triage_signatures.py").is_file(), f"no batch-kit toolkit at {path}")
    return path


def use_checkout_python(repo):
    """Re-run this script under the checkout's .venv (pefile, capstone and the checkout's modules live there)."""
    venv = (repo / ".venv").resolve()
    if Path(sys.prefix).resolve() != venv:
        python = venv / "bin" / "python"
        require(python.is_file(), f"no {python}")
        os.execv(str(python), [str(python), sys.argv[0], *sys.argv[1:]])


def write_json(path, data):
    path = Path(path)
    path.parent.mkdir(parents=True, exist_ok=True)
    tmp = path.with_name("." + path.name + ".tmp")
    tmp.write_text(json.dumps(data, indent=1) + "\n")
    os.replace(tmp, path)


def address(text):
    value = int(str(text).lower().removeprefix("0x"), 16)
    require(0 < value < 1 << 32, f"bad address {text}")
    return value
