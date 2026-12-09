# Explicit VC9 compiler-package comparisons

`safe_compiler_selection.py` is a fresh-only companion to `safe_compiler.py`.
It supports the allowlisted x86 VC9 SP1 and RTM packages through one executor.
It changes no default compiler route, wrapper, cached object or existing safeguard.
Package hashes are reviewed local tool configuration in `safe_compiler_packages.json`;
callers cannot supply an alternative registry or an arbitrary executable.

```python
from pathlib import Path
from _matching import load_repo
import safe_compiler
import safe_compiler_selection

repo = Path('/absolute/path/to/checkout')
load_repo(repo)
import slice as slices
safe_compiler.require_checkout(slices, repo)

receipt = {}
obj, log = safe_compiler_selection.compile_obj(
    slices, source, flags,
    profile='vc9sp1',  # or 'vc9rtm'
    binary_root=Path('/absolute/path/to/allowlisted/package/bin'),
    wine_prefix=Path('/absolute/path/to/prepared/wine-prefix'),
    receipt=receipt,
)
assert obj is not None, log
assert receipt['fresh_only'] and receipt['compiler_invoked']
assert receipt['verified'] and not receipt['cache_hit']
```

Both explicit selections use `repo/work/toolchain/vc9sp1/VC/include`,
`repo/work/toolchain/vc9sp1/WinSDK/Include` and the corresponding SP1 library roots.
This measures a compiler-package difference with fixed headers. It does not reconstruct
a complete original RTM build environment. Preserve the exact source path, flags,
driver include flag and prefix when comparing the two packages.

Every call creates a unique directory under the driver's existing object directory.
There is no cache lookup, cache key shared with another API, output fallback, or
caller-selected compiler wrapper. The object, build log and successful JSON sidecar
are retained there. The returned receipt records the actual launch command and
environment, compiler/package hashes, complete flags and lexical include paths,
source/input/object hashes, reported dependency hashes and prospective build timing.
Failure or changed inputs discard the object and never publish a validated sidecar.

The module hashes the source directory, declared include trees and discovered quoted
inputs before and after compilation. A reported dependency outside those prehashed
inputs is rejected. Symlink spellings are retained for the command and identity;
resolved targets are also checked. Outputs beneath source or include trees are rejected.
Package core and local dependency hashes must match the registry; missing, replaced,
or added DLL/configuration files fail verification. Both profiles require their complete
allowlisted package layout, including the English compiler diagnostic resource.

Ambient `CL`, `_CL_`, `CL71_TC`, Wine routing/override variables and `CL_WINEPREFIX`
must be absent or empty. Pass the prefix explicitly. Response files, compiler back-end
overrides, PCH/forced includes, extra source arguments, output overrides, managed
assembly inputs, LTCG and external debug-output modes are rejected. This intentionally
narrow API supports ordinary object comparisons, not arbitrary compiler workflows.
Only a small documented environment allowlist is copied to the launch; ambient tokens
and other secrets are excluded from receipts.

The Wine launcher and relevant VC90 CRT candidates in the prepared prefix are hashed
and rechecked. These are recorded runtime context, rather than Microsoft compiler-package
pins. This tool does not attest the entire OS, Wine installation, prefix registry, system
DLL loader or every possible runtime dependency. Concurrent hostile modification followed
by restoration is outside its pre/post snapshot guarantee. It is an evidence safeguard
for controlled local comparisons, not an execution sandbox.

Before using RTM results, verify explicit SP1 output against the established pinned-wrapper
SP1 route on the exact same sources and relevant matched controls. Then compare RTM with
explicit SP1 through this same executor. Fingerprint, source-edit validity, native target/ABI
audits and any production compiler-selection changes remain separate checks. A scratch
RTM match establishes a reproducing package and source; it does not establish unique retail
provenance or a production `MATCH`.

Tests use fake packages and a mocked subprocess executor; they need no Wine or game files:

```bash
PYTHONDONTWRITEBYTECODE=1 python3 -m unittest discover \
  -s /absolute/path/to/tools/tests -p test_safe_compiler_selection.py -v
```
