"""Stable compiler-aware compilation for shared tools on old or new checkouts.

The implementation is vendored verbatim in matching_safeguards from the tooling
branch. Keeping it outside the checkout preserves safeguards when a matching run
switches to an upstream baseline that does not yet contain the repository fix.
"""
from pathlib import Path

from _matching import ToolError


def require_checkout(driver, repo):
    if Path(driver.ROOT).resolve() != Path(repo).resolve():
        raise ToolError("Loaded compiler helper belongs to a different checkout; use a separate process per checkout")


def compiler_identity(driver, flags):
    from matching_safeguards.cache_engine import compiler_identity as identity
    return identity(driver, flags)


def compile_obj(driver, source, flags, *, use_cache=True, receipt=None):
    from matching_safeguards.cache_engine import compile_obj as compile_checked
    return compile_checked(driver, str(source), flags, use_cache=use_cache, receipt=receipt)
