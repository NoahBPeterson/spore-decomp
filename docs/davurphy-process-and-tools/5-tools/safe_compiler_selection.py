"""Explicit, allowlisted VC9 package comparisons; fresh objects only, POSIX/Wine.

This companion never changes safe_compiler, its cache, a checkout driver or a wrapper.
Both explicit packages use this executor and the checkout's lexical SP1 header roots.
The package registry is maintained with this tool, not supplied by API callers.
"""
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import tempfile
import time

from matching_safeguards import cache_engine as _engine
from matching_safeguards import cache_identity as _identity


PACKAGES_FILE = Path(__file__).with_name("safe_compiler_packages.json")
SCHEMA = "explicit-vc9-fresh-v1"
_PROFILES = frozenset(("vc9sp1", "vc9rtm"))
_SUFFIXES = frozenset((".dll", ".manifest", ".config"))
_CORE = frozenset(("cl.exe", "c1.dll", "c1xx.dll", "c2.dll", "msobj80.dll",
                   "mspdb80.dll", "mspdbcore.dll", "mspdbsrv.exe", "1033/clui.dll",
                   "cl.exe.config"))
_AMBIENT_OVERRIDES = ("CL", "_CL_", "CL71_TC", "WINEDLLOVERRIDES", "WINEPATH",
                      "WINEPREFIX", "WINEARCH", "CL_WINEPREFIX")
_ENV_NAMES = ("HOME", "USER", "LOGNAME", "PATH", "LANG", "LC_ALL", "LC_CTYPE",
              "DISPLAY", "WAYLAND_DISPLAY", "XDG_RUNTIME_DIR", "DBUS_SESSION_BUS_ADDRESS")


class SelectionError(ValueError):
    """A package, flag, input or output cannot be verified."""


def _absolute(path):
    """Keep lexical spellings, which __FILE__ and include lookup can observe."""
    return Path(os.path.abspath(os.path.expanduser(str(path))))


def _file(path):
    path = _absolute(path)
    return {"path": str(path), "resolved_path": str(path.resolve(strict=True)),
            "sha256": _identity.sha256_file(path)}


def _load_packages():
    registry = json.loads(PACKAGES_FILE.read_text())
    if registry.get("schema_version") != 1 or set(registry.get("profiles", {})) != _PROFILES:
        raise SelectionError("Unsupported compiler package registry")
    for spec in registry["profiles"].values():
        files = spec["files"]
        if not _CORE.issubset(files):
            raise SelectionError("Package registry omits required compiler dependencies")
        for name, digest in files.items():
            parts = Path(name).parts
            if (Path(name).is_absolute() or ".." in parts or len(parts) > 2
                    or (len(parts) == 2 and parts[0] != "1033")
                    or not re.fullmatch(r"[0-9a-f]{64}", digest)):
                raise SelectionError("Invalid compiler package registry entry")
    return registry["profiles"]


def _package(profile, binary_root):
    if profile not in _PROFILES:
        raise SelectionError("Select exactly vc9sp1 or vc9rtm")
    spec = _load_packages()[profile]
    root = _absolute(binary_root)
    if not root.is_dir():
        raise SelectionError("Compiler binary root is unavailable")
    # Reject new local DLL/config shadows as well as missing/replaced pinned files.
    actual = {p.name for p in root.iterdir() if p.is_file() and p.suffix.lower() in _SUFFIXES}
    locale = root / "1033"
    if locale.is_dir():
        actual.update("1033/" + p.name for p in locale.iterdir()
                      if p.is_file() and p.suffix.lower() in _SUFFIXES)
    expected = {name for name in spec["files"] if Path(name).suffix.lower() in _SUFFIXES}
    if actual != expected:
        raise SelectionError("Compiler DLL/config membership differs from allowlisted package")
    files = []
    for name, digest in sorted(spec["files"].items()):
        item = _file(root / name)
        if item["sha256"] != digest:
            raise SelectionError("Compiler package hash mismatch: " + name)
        files.append({"name": name, **item})
    return {"profile": profile, "version": spec["version"], "binary_root": str(root),
            "resolved_binary_root": str(root.resolve(strict=True)),
            "compiler": str(root / "cl.exe"), "files": files}


def _flags(driver, flags, environment):
    if driver.NATIVE:
        raise SelectionError("Explicit selection supports POSIX/Wine only")
    for name in _AMBIENT_OVERRIDES:
        if environment.get(name):
            raise SelectionError("Ambient compiler override is unsupported: " + name)
    if not isinstance(flags, (list, tuple)) or any(not isinstance(f, str) for f in flags):
        raise SelectionError("Flags must be a sequence of individual strings")
    if not isinstance(driver.INCLUDE, str) or not driver.INCLUDE.startswith(("/I", "-I")):
        raise SelectionError("Driver include input must be one explicit include-directory flag")
    flags = list(driver.resolve_include_flags(list(flags)))
    index = 0
    while index < len(flags):
        flag = flags[index]
        if not flag or any(c in flag for c in ("\0", "\r", "\n", '"', "'")):
            raise SelectionError("Malformed individual compiler flag")
        if flag in ("/I", "-I"):
            index += 1
            if index >= len(flags):
                raise SelectionError("Missing directory after /I")
            # Parsed/verified independently by explicit_include_roots below.
        elif not flag.startswith(("/", "-")):
            raise SelectionError("Extra source/response argument is unsupported")
        else:
            option = flag[1:]
            if option.lower() == "vc71":
                raise SelectionError("VC71 conflicts with explicit VC9 selection")
            if re.match(r"(?:B[12]|FI|Y|Fp(?!:))", option, re.I):
                raise SelectionError("Compiler override, forced include or PCH is unsupported")
            if re.match(r"(?:F[oadeimr]|FR|Z[iI]|GL|LD|link|E(?:P)?$|P$)", option, re.I):
                raise SelectionError("Output/debug/link override is unsupported: " + flag)
            if option.startswith("@") or option.lower().startswith("clang:"):
                raise SelectionError("Indirect compiler options are unsupported")
            if re.match(r"T[cp].+", option, re.I) or option.lower().startswith("showincludes-"):
                raise SelectionError("Extra source or dependency-report override is unsupported")
            if re.match(r"(?:AI|FU|clr|analyze|doc)", option, re.I):
                raise SelectionError("Assembly/plugin/documentation inputs are unsupported")
            if re.search(r"\s", flag) and not flag.startswith(("/I", "-I")):
                raise SelectionError("Pass individual compiler flags without embedded whitespace")
        index += 1
    # Reuse the existing pure path parser; it rejects unresolvable Wine drive paths.
    _identity.explicit_include_roots(flags)
    return flags


def _include_roots(flags):
    # Existing validation resolves symlinks. Recover the original argument spellings
    # separately so the receipt retains the actual lexical compiler search paths.
    _identity.explicit_include_roots(flags)
    result, index = [], 0
    while index < len(flags):
        flag = flags[index]
        if flag in ("/I", "-I"):
            index += 1
            value = flags[index]
        elif flag.startswith(("/I", "-I")):
            value = flag[2:]
        else:
            index += 1
            continue
        value = value.strip('"')
        if value[:2].lower() == "z:":
            value = value[2:].replace("\\", "/")
        result.append(_absolute(value))
        index += 1
    return result


def _runtime_context(prefix):
    """Record CRT candidates; OS/Wine loader behavior is not a compiler-package pin."""
    prefix = _absolute(prefix)
    if not prefix.is_dir():
        raise SelectionError("Prepared Wine prefix is unavailable")
    windows = prefix / "drive_c/windows"
    paths = []
    for folder in ("system32", "syswow64"):
        for name in ("msvcr90.dll", "msvcp90.dll"):
            path = windows / folder / name
            if path.is_file():
                paths.append(path)
    sxs = windows / "winsxs"
    if sxs.is_dir():
        for child in sorted(sxs.iterdir()):
            if "microsoft.vc90.crt" in child.name.lower() and child.is_dir():
                paths.extend(p for p in child.rglob("*") if p.is_file())
        for folder in (sxs / "manifests", sxs / "policies"):
            if folder.is_dir():
                paths.extend(p for p in folder.rglob("*") if p.is_file()
                             and "microsoft.vc90.crt" in str(p.relative_to(folder)).lower())
    return {"prefix": str(prefix), "resolved_prefix": str(prefix.resolve(strict=True)),
            "crt_candidates": [_file(p) for p in sorted(set(paths))]}


def _tree(path):
    return {"lexical_path": str(_absolute(path)), **_identity.tree_identity(path)}


def _ordinary_input(path):
    # #import/#using can consume type libraries/assemblies not covered by /showIncludes.
    text = Path(path).read_text(encoding="latin-1")
    text = re.sub(r"\\\r?\n", "", text)
    tokens = re.compile(r'''"(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*'|//[^\n]*|/\*[\s\S]*?\*/''')
    text = tokens.sub(lambda m: re.sub(r"[^\r\n]", " ", m.group())
                      if m.group().startswith(("//", "/*")) else m.group(), text)
    if re.search(r"^\s*#\s*(?:import|using)\b", text, re.M):
        raise SelectionError("Type-library/assembly source inputs are unsupported: " + str(path))


def _capture(driver, source, flags, profile, binary_root, prefix, wine, environment):
    root = _absolute(driver.ROOT)
    includes = [root / "work/toolchain/vc9sp1/VC/include",
                root / "work/toolchain/vc9sp1/WinSDK/Include"]
    libraries = [root / "work/toolchain/vc9sp1/VC/lib",
                 root / "work/toolchain/vc9sp1/WinSDK/Lib"]
    explicit = _include_roots([*flags, driver.INCLUDE])
    roots = list(dict.fromkeys(str(p) for p in [*includes, *explicit]))
    if any(not p.is_dir() for p in libraries):
        raise SelectionError("Fixed SP1 library roots are unavailable")
    quoted = [_file(p) for p in driver._quoted_includes(str(source))]
    for item in quoted:
        _ordinary_input(item["path"])
    implementation = [_file(p) for p in (Path(__file__), PACKAGES_FILE,
                       Path(_identity.__file__), Path(_engine.__file__))]
    driver_path = getattr(driver, "__file__", None)
    if driver_path:
        implementation.append(_file(driver_path))
    return {"schema": SCHEMA, "package": _package(profile, binary_root),
            "source": _file(source), "source_tree": _tree(source.parent),
            "flags": flags, "explicit_include_flag": driver.INCLUDE,
            "default_include_roots": [str(p) for p in includes],
            "library_roots": [str(p) for p in libraries],
            "include_roots": [_tree(p) for p in roots], "quoted_inputs": quoted,
            "wine": _file(wine), "wine_runtime": _runtime_context(prefix),
            "environment": environment, "working_directory": str(root),
            "implementation": implementation}


def _launch_environment(snapshot, identity):
    env = {name: snapshot[name] for name in _ENV_NAMES if name in snapshot}
    winpath = lambda value: "Z:" + str(value).replace("/", "\\")
    env.update(WINEPREFIX=identity["wine_runtime"]["prefix"], WINEDEBUG="-all",
               WINEPATH=winpath(identity["package"]["binary_root"]),
               INCLUDE=";".join(map(winpath, identity["default_include_roots"])),
               LIB=";".join(map(winpath, identity["library_roots"])))
    return env


def _covered(path, identity):
    resolved = Path(path).resolve(strict=True)
    if any(resolved == Path(item["resolved_path"]) for item in identity["quoted_inputs"]):
        return True
    return any(resolved.is_relative_to(Path(tree["path"]))
               for tree in [identity["source_tree"], *identity["include_roots"]])


def compile_obj(driver, source, flags, *, profile, binary_root, wine_prefix,
                receipt=None, timeout=120):
    """Return (new_object_path, log), or (None, error); never consult an object cache.

    Explicit caller selections are mandatory. Source validation and symbol/fingerprint/ABI
    validation remain separate. The caller must retain the receipt and .json sidecar.
    """
    if receipt is None:
        receipt = {}
    receipt.clear()
    receipt.update(cache_hit=False, compiler_invoked=False, fresh_only=True, verified=False)
    output = None
    try:
        ambient = dict(os.environ)
        flags = _flags(driver, flags, ambient)
        source = _absolute(source)
        if not source.is_file():
            raise SelectionError("Source file is unavailable")
        if not Path(str(binary_root)).is_absolute() or not Path(str(wine_prefix)).is_absolute():
            raise SelectionError("Explicit roots must be absolute")
        binary_root, wine_prefix = _absolute(binary_root), _absolute(wine_prefix)
        launcher = shutil.which("wine", path=ambient.get("PATH", os.defpath))
        if not launcher:
            raise SelectionError("Wine launcher is unavailable")
        wine = _absolute(launcher)
        # Capture only the allowlisted launch environment, never ambient secrets.
        environment = {name: ambient[name] for name in _ENV_NAMES if name in ambient}
        identity = _capture(driver, source, flags, profile, binary_root, wine_prefix, wine, environment)
        env = _launch_environment(ambient, identity)
        identity["launch_environment"] = env
        output_root = _absolute(driver.OBJDIR)
        trees = [identity["source_tree"], *identity["include_roots"]]
        if any(output_root.resolve().is_relative_to(Path(tree["path"])) for tree in trees):
            raise SelectionError("Outputs must be outside source/include input trees")
        output_root.mkdir(parents=True, exist_ok=True)
        directory = Path(tempfile.mkdtemp(prefix="explicit_vc9_", dir=output_root))
        output = directory / "compiled.obj"
        log_path, sidecar = directory / "build.log", directory / "compiled.obj.json"
        command = [str(wine), identity["package"]["compiler"], "/nologo", "/c", "/showIncludes",
                   *flags, driver.INCLUDE, "/Fo" + driver.winpath(str(output)), driver.winpath(str(source))]
        receipt.update(compiler=identity, command=command, environment=env,
                       input_sha256=hashlib.sha256(_identity.canonical_json(identity).encode()).hexdigest(),
                       object=str(output), sidecar=str(sidecar), build_log=str(log_path))
        if output.exists():
            raise SelectionError("Fresh output already exists before invocation")
        receipt["compiler_invoked"] = True
        started = datetime.now(timezone.utc).isoformat()
        receipt["started_at"] = started
        clock = time.perf_counter()
        # File-backed stdio avoids inherited Wine-service pipes delaying completion.
        try:
            with log_path.open("w") as log:
                result = subprocess.run(command, cwd=identity["working_directory"], env=dict(env),
                                        stdin=subprocess.DEVNULL, stdout=log, stderr=subprocess.STDOUT,
                                        timeout=timeout, check=False)
        finally:
            elapsed = time.perf_counter() - clock
            receipt.update(compile_seconds=elapsed,
                           finished_at=datetime.now(timezone.utc).isoformat())
        receipt["returncode"] = result.returncode
        text = log_path.read_text(errors="replace")
        if result.returncode or not output.is_file() or output.is_symlink() or output.stat().st_size == 0:
            raise SelectionError("Compiler failed or did not create a fresh nonempty regular object: " + text[-3000:])
        dependencies, log_text = _engine._dependency_paths(driver, text)
        if any(not _covered(path, identity) for path in dependencies):
            raise SelectionError("Compiler reported dependency outside prehashed input roots")
        for path in dependencies:
            _ordinary_input(path)
        after = _capture(driver, source, flags, profile, binary_root, wine_prefix, wine, environment)
        after["launch_environment"] = _launch_environment(ambient, after)
        if identity != after:
            raise SelectionError("Compiler/source/header/runtime inputs changed during compilation")
        record = {"schema": SCHEMA, "fresh_only": True, "cache_hit": False,
                  "compiler_invoked": True, "verified": True, "compiler": identity,
                  "command": command, "environment": env, "compiled_at": started,
                  "compile_seconds": elapsed, "input_sha256": receipt["input_sha256"],
                  "source_sha256": identity["source"]["sha256"],
                  "object_sha256": _identity.sha256_file(output),
                  "dependencies": [_file(path) for path in dependencies]}
        sidecar.write_text(json.dumps(record, indent=2, sort_keys=True) + "\n")
        receipt.update(verified=True, object_sha256=record["object_sha256"],
                       source_sha256=record["source_sha256"], compile_seconds=elapsed)
        return str(output), log_text
    except (OSError, ValueError, subprocess.TimeoutExpired) as exc:
        if output is not None and output.exists():
            output.unlink()
        receipt["failure"] = str(exc)
        return None, "Unverified explicit compiler result: " + str(exc)
