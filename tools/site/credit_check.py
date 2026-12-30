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
    entries = build.pr_credits(prs, fps, oss, done, cache, credited)
    with open(out, "w") as f:
        json.dump({"findings": credit_audit.findings(prs, credited, done), "entries": entries,
                   "credited": {v: sorted(who) for v, who in credited.items()}}, f)


COUNTS = (("f", "byte-exact"), ("b", "instructions"), ("ef", "equivalent"), ("eb", "instructions"),
          ("r", "names fixed"), ("o", "library"))


def report(before, after):
    """what merging changes: each pull request's figures on the site, and the addresses each contributor gains"""
    old = {e["n"]: e for e in before["entries"]}
    lines = []
    for e in sorted(after["entries"], key=lambda e: e["n"]):
        was = old.get(e["n"], {})
        change = [e[k] - was.get(k, 0) for k, _title in COUNTS]
        if any(change):
            lines.append("| %s | #%d | %s |" % (e["who"], e["n"], " | ".join("%+d" % c if c else "-" for c in change)))
    if not lines:
        print("This merge changes nobody's function credit.")
        return
    print("| credited | pull request | %s |" % " | ".join(title for _k, title in COUNTS))
    print("|---|---|%s" % ("--:|" * len(COUNTS)))
    print("\n".join(lines))
    gained = {}
    for va, who in after["credited"].items():
        for login in set(who) - set(before["credited"].get(va, ())):
            gained.setdefault(login, []).append(int(va))
    for login, vas in sorted(gained.items()):
        print("\n%s gains %d: %s%s" % (login, len(vas), " ".join("%08x" % v for v in sorted(vas)[:60]),
                                       " and %d more" % (len(vas) - 60) if len(vas) > 60 else ""))


def findings(jobs, cache, tmp):
    """the audit, with these tools, on each (commit, pull requests) of `jobs`, all at once: each reads the whole
    history of main and takes about a minute. Every audit has its own checkout and its own copy of the cache."""
    trees, procs, outs = [], [], []
    try:
        for i, (commit, prs) in enumerate(jobs):
            tree, facts, out, listing = (os.path.join(tmp, "%s%d" % (n, i)) for n in ("tree", "facts", "out", "prs"))
            with open(listing, "w") as f:
                json.dump(prs, f)
            if cache and os.path.exists(cache):
                shutil.copy(cache, facts)
            git("worktree", "add", "-q", "--detach", tree, commit)
            trees.append(tree)
            shutil.rmtree(os.path.join(tree, "tools"))
            shutil.copytree(TOOLS, os.path.join(tree, "tools"), ignore=shutil.ignore_patterns("__pycache__"))
            outs.append(out)
            procs.append(subprocess.Popen([sys.executable, os.path.join(tree, "tools", "site", "credit_check.py"),
                                           "--audit", listing, facts, out]))
        # wait for all of them before looking at any: a checkout is removed below, and none may still be read
        failed = [p.args for p in procs if p.wait()]
        if failed:
            raise SystemExit("credit check: %d of %d audits did not finish (above)" % (len(failed), len(procs)))
        return [json.load(open(out)) for out in outs]
    finally:
        for p in procs:
            if p.poll() is None:
                p.kill()
                p.wait()
        for tree in trees:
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
    # the pull request's own commits: after main is merged into the branch, its latest commit is somebody else's
    name, mail = git("log", "-1", "--no-merges", "--format=%an%n%ae", a.base + ".." + a.head).split("\n")
    ways = [("a merge commit", ["-p", a.base, "-p", a.head],
             "Merge pull request #%d from %s/branch" % (a.pr, login), ours)]
    if login != build.MAINTAINER:
        ways.append(("a squash", ["-p", a.base], "Squashed (#%d)" % a.pr,
                     dict(ours, GIT_AUTHOR_NAME=name, GIT_AUTHOR_EMAIL=mail)))
    bad = 0
    with tempfile.TemporaryDirectory() as tmp:
        now = datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")
        jobs = [(a.base, prs)]
        for _way, parents, subject, env in ways:
            commit = git("commit-tree", tree, *parents, "-m", subject, env=env)
            jobs.append((commit, [dict(p, mergeCommit={"oid": commit}, mergedAt=now) if p is this else p for p in prs]))
        print("Auditing the base branch, and the pull request merged as %s..." % " and as ".join(w[0] for w in ways),
              flush=True)
        before, *results = findings(jobs, a.cache, tmp)
        known = {row[0] for row in before["findings"]}
        for (way, *_rest), after in zip(ways, results):
            print("\nThe pull request merged as %s:" % way)
            report(before, after)
            new = [row for row in after["findings"] if row[0] not in known]
            print("credit check, merged as %s: %d function(s) newly miscredited" % (way, len(new)))
            for va, who, got, sha in new[:40]:
                print("  %08x written by %s, would be credited to %s (%s)" % (va, who, got or "nobody", sha[:10]))
            bad += len(new)
    if bad:
        raise SystemExit("Do not merge: the site would credit the functions above to the wrong person. Fix "
                         "tools/site/build.py first (a maintainer's pull request).")


if __name__ == "__main__":
    main()
