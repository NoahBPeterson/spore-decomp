"""Portable verified object-cache engine used by checkout and local shared tools.

The driver supplies checkout paths and source/profile helpers, not compiler selection.
Compiler execution is owned here so older checkout drivers cannot misreport CL71_TC.
"""
import glob
import hashlib
import json
import os
import re
import subprocess
import threading
import time
import uuid
from datetime import datetime, timezone
from pathlib import Path

if __package__:
    from . import cache_identity as _identity_module
else:
    import cache_identity as _identity_module
CACHE_VERSION = _identity_module.CACHE_VERSION
CacheIdentityError = _identity_module.CacheIdentityError
canonical_json = _identity_module.canonical_json
_compiler_identity = _identity_module.compiler_identity
sha256_file = _identity_module.sha256_file


def cl_run(driver, args, identity=None):
    """Execute the compiler whose selection was verified, including on old native drivers."""
    if identity is None:
        identity = compiler_identity(driver, args)
    # Parallel callers must not change CL71_TC/CL/etc between identity capture and launch.
    # Preserve unrelated environment without recording secrets in the manifest.
    env = dict(os.environ)
    env.update(identity["environment"])
    if not driver.NATIVE:
        return subprocess.run([driver.CL, *args], capture_output=True, text=True, env=env)
    env["INCLUDE"] = ";".join(identity["default_include_roots"])
    env["LIB"] = ";".join(identity["library_roots"])
    env["PATH"] = os.path.dirname(identity["compiler"]) + os.pathsep + env.get("PATH", "")
    return subprocess.run([identity["compiler"], *[a for a in args if a != "/vc71"]],
                          capture_output=True, text=True, env=env)


def compiler_identity(driver, flags):
    """JSON-serializable verified compiler, wrappers, headers and effective build inputs.

    Raises CacheIdentityError/OSError for missing or unsupported compiler selection. Custom
    wrappers are intentionally not guessed from their filename; fresh mode also verifies them.
    """
    return _compiler_identity(driver.ROOT, driver.resolve_include_flags(flags), native=driver.NATIVE,
                              wrapper=driver.CL, explicit_include=driver.INCLUDE)


def _directory_membership(path):
    """Catch new higher-priority local includes without hashing every sibling source body."""
    rows, seen, pending = [], set(), [Path(path)]
    root = Path(path).resolve()
    while pending:
        directory = pending.pop()
        real = directory.resolve(strict=True)
        rows.append([str(directory.relative_to(root)), "directory", str(real)])
        if str(real) in seen:
            continue
        seen.add(str(real))
        for child in sorted(directory.iterdir(), key=lambda p: p.name):
            if child.is_dir():
                pending.append(child)
            elif child.is_file():
                rows.append([str(child.relative_to(root)), "file", str(child.resolve())])
            else:
                raise CacheIdentityError(f"Unverifiable source include entry: {child}")
    return rows


def _computed_include(path):
    # A conservative false positive only disables reuse. It cannot accept a stale object.
    text = Path(path).read_text(encoding="latin-1")
    text = re.sub(r"\\\r?\n", "", text)
    tokens = re.compile(r'''"(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*'|//[^\n]*|/\*[\s\S]*?\*/''')
    text = tokens.sub(lambda m: re.sub(r"[^\r\n]", " ", m.group())
                      if m.group().startswith(("//", "/*")) else m.group(), text)
    for match in re.finditer(r"^\s*#\s*(include(?:_next)?|import|using)\b([^\n]*)", text, re.M):
        tail = match.group(2).lstrip()
        if match.group(1) in ("import", "using") or not tail.startswith(('"', '<')):
            return True
    return False


def _cache_inputs(driver, src, flags):
    identity = compiler_identity(driver, flags)
    h = hashlib.sha256()
    h.update(CACHE_VERSION.encode())
    h.update(canonical_json(identity).encode())
    # A change to Python's native selection or cache/dependency logic invalidates old results.
    for path in (driver.__file__, __file__, _identity_module.__file__):
        h.update(sha256_file(path).encode())
    source_sha256 = sha256_file(src)
    # Always retain source location: __FILE__ and anonymous-namespace mangling can observe it.
    h.update(canonical_json([os.path.abspath(src), _directory_membership(Path(src).resolve().parent)]).encode())
    anon = False
    computed = False
    for f in driver._quoted_includes(src):
        with open(f, "rb") as stream:
            text = stream.read()
        h.update(canonical_json([os.path.relpath(f, driver.ROOT), hashlib.sha256(text).hexdigest()]).encode())
        anon = anon or re.search(rb"namespace\s*\{", text) is not None
        computed = computed or _computed_include(f)
    if anon:
        h.update(os.path.abspath(src).encode())
    for hdr in sorted(os.listdir(os.path.dirname(src))):
        if hdr.endswith((".h", ".hpp", ".inl")):
            h.update(canonical_json([hdr, sha256_file(os.path.join(os.path.dirname(src), hdr), memoize=True)]).encode())
    h.update(canonical_json(flags).encode())
    # the shared slice headers (match/include, on cl.sh's include path): an edit there must invalidate too
    for f in sorted(glob.glob(os.path.join(driver.ROOT, "match", "include", "*.h"))):
        h.update(canonical_json([f, sha256_file(f, memoize=True)]).encode())
    if os.path.abspath(src).startswith(os.path.join(driver.ROOT, "src", "game") + os.sep):
        # generated class headers under src/game/include may also be reached through an /I path
        for d, _sub, files in sorted(os.walk(os.path.join(driver.ROOT, "src", "game", "include"))):
            for f in sorted(files):
                if f.endswith((".h", ".hpp", ".inl")):
                    path = os.path.join(d, f)
                    h.update(canonical_json([path, sha256_file(path, memoize=True)]).encode())
    if source_sha256 != sha256_file(src):
        raise CacheIdentityError("Source changed while capturing cache inputs")
    return h.hexdigest(), identity, source_sha256, computed


def _wine_host_path(path):
    """Resolve Wine's case-insensitive spelling while preserving lexical symlink paths."""
    path = Path(os.path.abspath(path))
    current = Path(path.anchor)
    for component in path.parts[1:]:
        matches = [p for p in current.iterdir() if p.name.casefold() == component.casefold()]
        if len(matches) != 1:
            reason = "Ambiguous" if matches else "Missing"
            raise CacheIdentityError(f"{reason} Wine dependency path component {component!r} under {current}")
        current /= matches[0].name
    return str(current)


def _dependency_paths(driver, stdout):
    """The shipped compilers use English /showIncludes; retain actual external dependencies."""
    paths, lines = set(), []
    for line in stdout.splitlines():
        match = re.match(r"\s*Note: including file:\s*(.*?)\s*$", line)
        if not match:
            lines.append(line)
            continue
        path = match.group(1)
        if not driver.NATIVE:
            if path[:2].lower() == "z:":
                path = path[2:].replace("\\", "/")
            elif re.match(r"^[A-Za-z]:", path):
                raise CacheIdentityError(f"Cannot verify compiler-reported non-Z Wine dependency: {path}")
            else:
                path = path.replace("\\", "/")
            path = _wine_host_path(path)
        # Keep the compiler's lexical path so future symlink retargeting is revalidated.
        paths.add(os.path.abspath(path))
    return sorted(paths), "\n".join(lines)


def _verified_hit(obj, key):
    try:
        with open(obj + ".json") as stream:
            record = json.load(stream)
        return (record["cache_version"] == CACHE_VERSION and record["key"] == key
                and record.get("cacheable") is True
                and record["object_sha256"] == sha256_file(obj)
                and all(item["sha256"] == sha256_file(item["path"], memoize=True)
                        and item["resolved_path"] == os.path.realpath(item["path"])
                        for item in record["dependencies"]))
    except (OSError, ValueError, KeyError, TypeError):
        return False


def compile_obj(driver, src, flags, *, use_cache=True, receipt=None):
    """Compile with verified compiler-aware caching, returning (object_path, log).

    use_cache=False always invokes the compiler into a unique object and never falls back to
    an existing result. Each object has a .json sidecar with inputs and output hashes. Old
    source-only cache objects have neither the versioned name nor valid metadata and are ignored.
    Pass a dict as receipt to receive cache_hit/compiler_invoked and artifact provenance for
    this invocation, without changing the historical two-value return convention.
    """
    if receipt is not None:
        receipt.clear()
        receipt.update(cache_hit=False, compiler_invoked=False)
    flags = driver.resolve_include_flags(flags)
    os.makedirs(driver.OBJDIR, exist_ok=True)
    try:
        key, identity, source_sha256, computed = _cache_inputs(driver, src, flags)
    except (OSError, CacheIdentityError) as exc:
        return None, "Unverified compiler/cache inputs: " + str(exc)
    stem = os.path.basename(src).rsplit(".", 1)[0]
    cacheable = bool(use_cache and not computed)
    reason = "computed_include" if computed else None
    suffix = "" if cacheable else "_fresh_" + uuid.uuid4().hex
    obj = os.path.join(driver.OBJDIR, "%s_v2_%s%s.obj" % (stem, key[:32], suffix))
    if receipt is not None:
        receipt.update(key=key, compiler=identity, object=obj, sidecar=obj + ".json",
                       cache_disabled_reason=reason)
    if cacheable and _verified_hit(obj, key):
        if receipt is not None:
            receipt["cache_hit"] = True
        return obj, ""
    # Unique temp per thread: six sweep workers compile the same module at once, and a shared "<obj>.part.obj"
    # made one of them fail with FileNotFoundError on the rename (mesh_start, slot_api, mission_ctx rows).
    tmp = "%s.%d.%d.part.obj" % (obj, os.getpid(), threading.get_ident())
    command = ["/nologo", "/c", "/showIncludes", *flags, driver.INCLUDE, "/Fo" + driver.winpath(tmp), driver.winpath(src)]
    try:
        if receipt is not None:
            receipt["compiler_invoked"] = True
        started = time.perf_counter()
        r = cl_run(driver, command, identity=identity)
        elapsed = time.perf_counter() - started
        if r.returncode or not os.path.exists(tmp):
            return None, (r.stdout + r.stderr)[-3000:]
        dependencies, log = _dependency_paths(driver, r.stdout)
        dependencies = [{"path": path, "resolved_path": os.path.realpath(path),
                         "sha256": sha256_file(path, memoize=True)} for path in dependencies]
        if cacheable and any(_computed_include(item["path"]) for item in dependencies):
            cacheable, reason = False, "computed_include_in_dependency"
            obj = os.path.join(driver.OBJDIR, "%s_v2_%s_fresh_%s.obj" % (stem, key[:32], uuid.uuid4().hex))
            if receipt is not None:
                receipt.update(object=obj, sidecar=obj + ".json", cache_disabled_reason=reason)
        after_key, _, after_sha, _ = _cache_inputs(driver, src, flags)
        if key != after_key or source_sha256 != after_sha:
            return None, "Compiler/cache inputs changed during compilation; result discarded"
        record = {"cache_version": CACHE_VERSION, "key": key, "compiler": identity,
                  "source": os.path.abspath(src), "source_sha256": source_sha256,
                  "flags": flags, "command": command, "use_cache": bool(use_cache),
                  "cacheable": cacheable, "cache_disabled_reason": reason,
                  "compiled_at": datetime.now(timezone.utc).isoformat(),
                  "compile_seconds": elapsed,
                  "dependencies": dependencies, "object_sha256": sha256_file(tmp)}
        sidecar = tmp + ".json"
        with open(sidecar, "w") as stream:
            json.dump(record, stream, indent=2, sort_keys=True)
            stream.write("\n")
        os.replace(tmp, obj)
        os.replace(sidecar, obj + ".json")
        return obj, log[-500:]
    except (OSError, CacheIdentityError) as exc:
        return None, "Unverified compiler result: " + str(exc)
    finally:
        for path in (tmp, tmp + ".json"):
            if os.path.exists(path):
                os.unlink(path)
