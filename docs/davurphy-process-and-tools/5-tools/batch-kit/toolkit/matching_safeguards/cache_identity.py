"""Verified inputs for the slice object cache; no compiler execution or game dependency.

POSIX wrapper hashes are deliberately pinned. A wrapper whose routing changed must be
reviewed here instead of guessing which compiler it executes. Header contents are memoized
only while device/inode/size/mtime/ctime remain unchanged; compiler bytes are always read.
"""
import hashlib
import json
import os
from pathlib import Path
import re
import threading


CACHE_VERSION = "slice-object-v2"
# Each wrapper's reviewed contents. cl.sh 4b7354bc (upstream since 2026-11-29) adds only CL_VC9_BIN, which points it
# at another copy of VC/bin (tools/c2force: c2.dll patched to load c2trace.dll); compiler_identity() refuses that
# variable, so both versions run $tc/VC/bin/cl.exe.
SUPPORTED_WRAPPERS = {
    "cl.sh": {"b22417fbd6b620af5f3d44b1cb1503801a83b53fa9c0e62383fb9dd07c41b97b",
              "4b7354bcf1d3b90dcbd2b674899e94249b30d48314890440578070d5b4d4788e"},
    "cl71.sh": {"88761901cf7116e48ee17f804490a00c5d22a1005b0df32b4adfd425c279bc16"},
}
_HEADER_DIGESTS = {}
_LOCK = threading.Lock()


class CacheIdentityError(ValueError):
    """Inputs cannot be verified, so neither a cache hit nor compilation is accepted."""


def canonical_json(value):
    return json.dumps(value, sort_keys=True, separators=(",", ":"), ensure_ascii=True)


def sha256_file(path, *, memoize=False):
    # Windows st_ctime historically means creation time, not a content-change clock.
    # Do not trust same-size/restored-mtime header memoization on that platform.
    memoize = memoize and os.name != "nt"
    path = Path(path).resolve(strict=True)
    before = path.stat()
    stamp = tuple(getattr(before, name) for name in
                  ("st_dev", "st_ino", "st_size", "st_mtime_ns", "st_ctime_ns"))
    if memoize:
        with _LOCK:
            cached = _HEADER_DIGESTS.get(str(path))
        if cached and cached[0] == stamp:
            return cached[1]
    h = hashlib.sha256()
    with path.open("rb") as stream:
        for block in iter(lambda: stream.read(1024 * 1024), b""):
            h.update(block)
    after = path.stat()
    if stamp != tuple(getattr(after, name) for name in
                      ("st_dev", "st_ino", "st_size", "st_mtime_ns", "st_ctime_ns")):
        raise CacheIdentityError(f"Input changed while hashing: {path}")
    digest = h.hexdigest()
    if memoize:
        with _LOCK:
            _HEADER_DIGESTS[str(path)] = (stamp, digest)
    return digest


def tree_identity(path):
    """Hash membership and contents, including symlinked headers, without rereading warm files."""
    path = Path(path).resolve()
    if not path.is_dir():
        raise CacheIdentityError(f"Include directory is unavailable: {path}")
    h, files, seen, pending = hashlib.sha256(), 0, set(), [(path, "")]
    while pending:
        directory, relative = pending.pop()
        real = directory.resolve(strict=True)
        # Record aliases as well as their target, then prevent symlink loops.
        h.update(canonical_json([relative, str(real)]).encode())
        if str(real) in seen:
            continue
        seen.add(str(real))
        for entry in sorted(directory.iterdir(), key=lambda p: p.name):
            name = relative + "/" + entry.name
            if entry.is_dir():
                pending.append((entry, name))
            elif entry.is_file():
                h.update(canonical_json([name, str(entry.resolve()),
                                         sha256_file(entry, memoize=True)]).encode())
                files += 1
            else:
                raise CacheIdentityError(f"Unverifiable include entry: {entry}")
    return {"path": str(path), "files": files, "sha256": h.hexdigest()}


def _local_include(value):
    value = value.strip('"')
    if os.name != "nt" and value[:2].lower() == "z:":
        return Path(value[2:].replace("\\", "/")).resolve()
    if os.name != "nt" and re.match(r"^[A-Za-z]:", value):
        raise CacheIdentityError(f"Cannot verify non-Z Wine include path: {value}")
    return Path(value).expanduser().resolve()


def explicit_include_roots(flags):
    roots, index = [], 0
    while index < len(flags):
        flag = flags[index]
        if flag in ("/I", "-I"):
            index += 1
            if index == len(flags):
                raise CacheIdentityError("Missing directory after /I")
            roots.append(_local_include(flags[index]))
        elif flag.startswith(("/I", "-I")):
            roots.append(_local_include(flag[2:]))
        index += 1
    return roots


def compiler_identity(root, flags, *, native, wrapper, explicit_include, environment=None):
    """Return the exact supported compiler selection and its verified build environment."""
    root = Path(root).resolve()
    # Selection and the recorded environment must come from the same snapshot.
    env = dict(os.environ if environment is None else environment)
    # These mechanisms introduce executables/files not described by this API. Fail closed.
    extra = " ".join(flags) + " " + env.get("CL", "") + " " + env.get("_CL_", "")
    if re.search(r"(?:^|\s)[\"']?(?:@[\S]*|[/-](?:B[12]|FI|Y[cu]|Fp(?!:)))", extra, re.I):
        raise CacheIdentityError("Untracked compiler override, response file, forced include or PCH input")
    if re.search(r"(?:^|\s)[\"']?[/-]I", env.get("CL", "") + " " + env.get("_CL_", "")):
        raise CacheIdentityError("Put include options in explicit flags, not CL/_CL_, so their roots can be verified")
    vc71 = "/vc71" in flags
    wrappers = []
    if not native:
        if env.get("CL_VC9_BIN"):
            raise CacheIdentityError("CL_VC9_BIN routes cl.sh to another compiler copy; unset it for verified builds")
        expected = root / "tools/matching/cl.sh"
        if Path(wrapper).resolve() != expected.resolve():
            raise CacheIdentityError("Custom compiler wrappers need an explicit verified selection API")
        for name in (["cl.sh", "cl71.sh"] if vc71 else ["cl.sh"]):
            path = root / "tools/matching" / name
            digest = sha256_file(path)
            if digest not in SUPPORTED_WRAPPERS[name]:
                raise CacheIdentityError(f"Unsupported compiler wrapper routing: {path}; review its content before updating the cache pin")
            wrappers.append({"path": str(path.resolve()), "sha256": digest})
    base = root / "work/toolchain"
    if vc71:
        selected = Path(env.get("CL71_TC") or base / "vc71tk").expanduser()
        if not selected.is_absolute():
            raise CacheIdentityError("CL71_TC must be an absolute toolchain directory")
        binary = selected / "bin"
        includes = [root / "match/include/vc71", selected / "include", base / "vc9sp1/WinSDK/Include"]
        libraries = [selected / "lib"]
    else:
        selected = base / "vc9sp1"
        binary = selected / "VC/bin"
        includes = [selected / "VC/include", selected / "WinSDK/Include"]
        libraries = [selected / "VC/lib", selected / "WinSDK/Lib"]
    for name in ("cl.exe", "c1.dll", "c1xx.dll", "c2.dll"):
        if not (binary / name).is_file():
            raise CacheIdentityError(f"Selected compiler component is unavailable: {binary / name}")
    # Include codegen DLLs, local runtime/debug DLLs and private CRT/configuration files.
    files = [binary / "cl.exe"]
    files += [p for p in binary.iterdir() if p.is_file() and
              p.suffix.lower() in (".dll", ".manifest", ".config")]
    for private in binary.glob("Microsoft.*"):
        if private.is_dir():
            files += [p for p in private.rglob("*") if p.is_file()]
    compiler_files = [{"path": str(p.resolve()), "sha256": sha256_file(p)}
                      for p in sorted(set(files))]
    roots = includes + explicit_include_roots([*flags, explicit_include])
    roots = list(dict.fromkeys(str(p.resolve()) for p in roots))
    return {
        "cache_version": CACHE_VERSION,
        "profile": "vc71" if vc71 else "vc9sp1",
        "native": bool(native),
        "compiler": str((binary / "cl.exe").resolve()),
        "compiler_files": compiler_files,
        "wrappers": wrappers,
        # Preserve lexical search paths as passed to cl: header __FILE__ can observe them.
        "default_include_roots": [str(p.absolute()) for p in includes],
        "library_roots": [str(p.absolute()) for p in libraries],
        "include_roots": [tree_identity(p) for p in roots],
        "environment": {name: env.get(name, "") for name in
                        ("CL", "_CL_", "INCLUDE", "CL71_TC", "CL_WINEPREFIX", "WINEDLLOVERRIDES", "PATH")},
        "working_directory": str(Path.cwd().resolve()),
    }
