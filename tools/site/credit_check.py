#!/usr/bin/env python3
"""Run the site's credit audit on a pull request before it merges.

usage: credit_check.py --base SHA --head SHA --pr N --prs prs.json [--cache facts.json]

The audit (credit_audit.py) runs when the site builds, which is after a merge: a miscredit was published before anybody
saw it. This makes the commit that merging would create, adds the pull request to --prs as merged, and runs the same
audit on it. It fails when a function would be credited wrongly that is not already on --base. A contributor's pull
request is tried both squashed and as a merge commit; the maintainer's, which may hold other people's merge commits, as
a merge commit. The pull request is only read, never run: the tools are the ones beside this file.
"""
import argparse, datetime, json, os, shutil, subprocess, sys, tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
TOOLS = os.path.dirname(HERE)
ROOT = os.path.dirname(TOOLS)


def git(*a, env=None):
    return subprocess.run(["git", *a], cwd=ROOT, capture_output=True, text=True, check=True,
                          env=dict(os.environ, **(env or {}))).stdout.strip()


def audit(prs, cache, out):
    """in a checkout of the commit to check: write credit_audit's findings to `out`"""
    import build, credit_audit
    every = build.instructions(build.sizes())
    modules = build.module_of(every)
    oss = frozenset(v for v, m in modules.items() if m == build.LIBS)
    fps = {v: s for v, s in every.items() if v not in oss}
    done = build.current(fps)
    credited = {}
    build.pr_credits(prs, fps, oss, done, cache, credited)
    with open(out, "w") as f:
        json.dump(credit_audit.findings(prs, credited, done), f)


def findings(commit, prs, cache, tmp):
    """the audit on `commit`, with these tools"""
    tree, out, listing = (os.path.join(tmp, n) for n in ("tree", "findings.json", "prs.json"))
    with open(listing, "w") as f:
        json.dump(prs, f)
    git("worktree", "add", "-q", "--detach", tree, commit)
    try:
        shutil.rmtree(os.path.join(tree, "tools"))
        shutil.copytree(TOOLS, os.path.join(tree, "tools"), ignore=shutil.ignore_patterns("__pycache__"))
        subprocess.run([sys.executable, os.path.join(tree, "tools", "site", "credit_check.py"), "--audit", listing,
                        cache, out], check=True)
        with open(out) as f:
            return json.load(f)
    finally:
        git("worktree", "remove", "--force", tree)


def main():
    if sys.argv[1:2] == ["--audit"]:
        return audit(*sys.argv[2:5])
    ap = argparse.ArgumentParser()
    ap.add_argument("--base", required=True)
    ap.add_argument("--head", required=True)
    ap.add_argument("--pr", type=int, required=True)
    ap.add_argument("--prs", required=True, help="gh pr list --state all --json number,author,mergedAt,mergeCommit,body")
    ap.add_argument("--cache", help="the site build's credit cache, so that only this pull request is computed")
    a = ap.parse_args()
    import build
    with open(a.prs, encoding="utf-8") as f:
        prs = json.load(f)
    this = next((p for p in prs if p["number"] == a.pr), None)
    if this is None:
        raise SystemExit("pull request #%d is not in %s" % (a.pr, a.prs))
    # a pull request merged after --base is not part of what this merge would publish
    before = set(git("rev-list", a.base).split())
    for p in prs:
        if p is not this and (p.get("mergeCommit") or {}).get("oid") not in before:
            p["mergeCommit"] = None
    login = build.author(this) or "ghost"
    try:
        tree = git("merge-tree", "--write-tree", a.base, a.head).split()[0]
    except subprocess.CalledProcessError:
        print("credit check: the pull request conflicts with its base; it is checked again once that is resolved.")
        return
    ours = {"GIT_COMMITTER_NAME": "credit check", "GIT_COMMITTER_EMAIL": "credit-check@invalid",
            "GIT_AUTHOR_NAME": "credit check", "GIT_AUTHOR_EMAIL": "credit-check@invalid"}
    name, mail = git("log", "-1", "--no-merges", "--format=%an%n%ae", a.head).split("\n")
    ways = [("a merge commit", ["-p", a.base, "-p", a.head],
             "Merge pull request #%d from %s/branch" % (a.pr, login), ours)]
    if login != build.MAINTAINER:
        ways.append(("a squash", ["-p", a.base], "Squashed (#%d)" % a.pr,
                     dict(ours, GIT_AUTHOR_NAME=name, GIT_AUTHOR_EMAIL=mail)))
    bad = 0
    with tempfile.TemporaryDirectory() as tmp:
        cache = os.path.abspath(a.cache) if a.cache else os.path.join(tmp, "facts.json")
        known = {row[0] for row in findings(a.base, prs, cache, tmp)}
        now = datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")
        for way, parents, subject, env in ways:
            commit = git("commit-tree", tree, *parents, "-m", subject, env=env)
            merged = [dict(p, mergeCommit={"oid": commit}, mergedAt=now) if p is this else p for p in prs]
            new = [row for row in findings(commit, merged, cache, tmp) if row[0] not in known]
            print("credit check, merged as %s: %d function(s) newly miscredited" % (way, len(new)))
            for va, who, got, sha in new[:40]:
                print("  %08x written by %s, would be credited to %s (%s)" % (va, who, got or "nobody", sha[:10]))
            bad += len(new)
    if bad:
        raise SystemExit("Do not merge: the site would credit the functions above to the wrong person. Fix "
                         "tools/site/build.py first (a maintainer's pull request).")


if __name__ == "__main__":
    main()
