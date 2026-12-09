#!/usr/bin/env python3
"""Check an outgoing commit's PR paths against the current upstream base branch."""

import argparse
import ast
import hashlib
import re
import subprocess
import sys


FILTER_PATH = "tools/ci/pr_files.py"
# Hash of the reviewed upstream script AST, unparsed without its docstring or the allowlist value.
POLICY_SHA256 = "6a4fc6e386638c4c757dc659752d5ac2e380a12ffb097e4f5e5313b731eb402e"  # upstream 70b2f50b2 (adds opt-in --maintainer; ALLOWED unchanged), re-pinned 2026-12-06 after review


def git(repo, *args, check=True):
    process = subprocess.run(["git", "--no-replace-objects", *args], cwd=repo,
                             capture_output=True, text=True, timeout=60)
    if check and process.returncode:
        detail = process.stderr.strip() or f"exit {process.returncode}"
        raise ValueError(f"git {args[0]} failed: {detail}")
    return process


def allowed_prefixes(source):
    """Read the literal allowlist without executing the fetched script."""
    tree = ast.parse(source)
    if ast.get_docstring(tree) is not None:
        tree.body.pop(0)
    rules = [node for node in tree.body if isinstance(node, ast.Assign) and
             any(isinstance(target, ast.Name) and target.id == "ALLOWED" for target in node.targets)]
    policy_error = f"Unrecognized path policy in upstream {FILTER_PATH}; review it before publishing"
    if len(rules) != 1:
        raise ValueError(policy_error)
    value = rules[0].value
    rules[0].value = ast.Constant(None)
    if hashlib.sha256(ast.unparse(tree).encode()).hexdigest() != POLICY_SHA256:
        raise ValueError(policy_error)
    try:
        prefixes = ast.literal_eval(value)
    except (ValueError, TypeError) as exc:
        raise ValueError(f"Expected a literal ALLOWED tuple in upstream {FILTER_PATH}") from exc
    if not isinstance(prefixes, tuple) or not all(isinstance(p, str) and p for p in prefixes):
        raise ValueError(f"Expected path prefixes in upstream {FILTER_PATH}")
    return prefixes


def check_publish_paths(repo, upstream, branch, head, *, upstream_quote_path="true"):
    if not re.fullmatch(r"[\w.-]+/[\w.-]+", upstream, re.ASCII):
        raise ValueError("Use OWNER/REPO for the GitHub upstream")
    if upstream_quote_path not in ("true", "false"):
        raise ValueError("Upstream core.quotePath must be true or false")
    base_ref = f"refs/heads/{branch}"
    git(repo, "check-ref-format", base_ref)
    head = git(repo, "rev-parse", "--verify", "--end-of-options", f"{head}^{{commit}}").stdout.strip()
    url = f"https://github.com/{upstream}.git"
    remote = git(repo, "ls-remote", "--exit-code", "--refs", url, base_ref).stdout.split()
    if len(remote) != 2 or remote[1] != base_ref or not re.fullmatch(r"[a-f0-9]{40}|[a-f0-9]{64}", remote[0]):
        raise ValueError(f"Could not resolve current {upstream} {branch} tip")
    base = remote[0]
    if git(repo, "cat-file", "-e", f"{base}^{{commit}}", check=False).returncode:
        git(repo, "fetch", "--no-tags", "--no-write-fetch-head", url, base)
    prefixes = allowed_prefixes(git(repo, "show", f"{base}:{FILTER_PATH}").stdout)
    merge_base = git(repo, "merge-base", base, head).stdout.strip()
    changes = git(repo, "-c", f"core.quotePath={upstream_quote_path}", "diff", "--name-status", "--no-renames",
                  "--no-relative", "--no-ext-diff", merge_base, head, "--").stdout
    paths = []
    for row in changes.splitlines():
        if not row:
            continue
        fields = row.split("\t")
        if len(fields) != 2:
            raise ValueError(f"Upstream {upstream} {branch} cannot parse diff paths with "
                             f"core.quotePath={upstream_quote_path}")
        paths.append(fields[1])
    blocked = [path for path in paths if not path.startswith(prefixes)]
    if blocked:
        lines = "\n".join(f"  {path}" for path in blocked)
        raise ValueError(f"Upstream {upstream} {branch} at {base} rejects paths in outgoing commit {head}:\n{lines}")
    print(f"Upstream path check passed for {head} against {upstream} {branch} at {base} ({len(paths)} paths).")
    return base


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo", required=True, help="Contribution checkout")
    parser.add_argument("--upstream", default="NoahBPeterson/spore-decomp", help="GitHub OWNER/REPO")
    parser.add_argument("--base", default="main", help="PR's upstream base branch")
    parser.add_argument("--head", default="HEAD", help="Outgoing commit to check")
    parser.add_argument("--upstream-quote-path", choices=("true", "false"), default="true",
                        help="Upstream CI's effective core.quotePath setting (default: true)")
    args = parser.parse_args()
    try:
        check_publish_paths(args.repo, args.upstream, args.base, args.head,
                            upstream_quote_path=args.upstream_quote_path)
    except (ValueError, OSError, SyntaxError, subprocess.SubprocessError) as exc:
        parser.exit(2, f"error: {exc}\n")


if __name__ == "__main__":
    main()
