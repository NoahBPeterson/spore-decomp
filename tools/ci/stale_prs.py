#!/usr/bin/env python3
"""Re-run the byte-match check of each open pull request that a push to main made out of date.

A pull request's check builds it on the main of that moment.  When main then changes a file its sources also use, both
can merge without a git conflict and break each other: #2496 renamed a function, #2517, checked before that, added a
call by the old name, and main stopped compiling.  A re-run starts from main's new tip, and the pull request cannot
merge until it passes.

A pull request is out of date when some source includes (or is) both a file the push changed and one the pull request
changes, or when a file of the pull request, as it is there, includes one the push changed.  Its files are only read
as text, never run or built here.

usage: stale_prs.py BEFORE AFTER [--dry-run] [--pr N]...     (needs gh; --pr: only these, open or not)
"""
import argparse, json, os, re, subprocess, sys, time

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools", "ci"))
import affected as A     # noqa: E402

CODE = re.compile(r"^(src/game|match)/.*\.(c|cc|cpp|h|hpp|inl)$")
CHECK = "Compile with MSVC and compare against retail fingerprints"
DIRS = [os.path.join(ROOT, d) for d in ("src/game/include", "src/game", "match/include", "match/include/vc71")]


def run(*args, check=True):
    return subprocess.run(args, cwd=ROOT, capture_output=True, text=True, errors="replace", check=check).stdout


def code_files(a, b):
    return {f for f in run("git", "diff", "--name-only", "--no-renames", a, b).splitlines() if CODE.match(f)}


def full(f):
    return os.path.normpath(os.path.join(ROOT, f))


def closures():
    """every (source, flags) row's files: the source and all it includes"""
    out = {}
    for m in A.all_manifests():
        for src, _sym, _va, flags in A.R.read_rows([m], ""):
            key = os.path.join(ROOT, "match", src), tuple(flags)
            if key not in out:
                out[key] = A.closure(key[0], A.include_dirs(flags))
    return list({id(s): s for s in out.values()}.values())


def reaches(path, text, pushed):
    """a pushed file that `text`, the pull request's version of `path`, includes, directly or not"""
    for name in A.INC.findall(text):
        for d in [os.path.dirname(path)] + DIRS:
            c = os.path.normpath(os.path.join(d, name))
            if os.path.isfile(c):
                hit = A.closure(c, DIRS) & pushed
                if hit:
                    return min(hit)
                break
    return None


def shared(pushed, mine, sets, texts):
    """why the pull request is out of date: (its file, the pushed file), or None.  texts: {its file: its content}"""
    for f in sorted(mine):
        if f in pushed:
            return f, f
    for s in sets:
        if not s.isdisjoint(pushed) and not s.isdisjoint(mine):
            return min(s & mine), min(s & pushed)
    for f, text in sorted(texts.items()):
        hit = reaches(f, text, pushed)
        if hit:
            return f, hit
    return None


def rerun(number, pushed_at):
    """re-run the newest check of the pull request, unless it started after the push or already failed"""
    checks = json.loads(run("gh", "pr", "view", str(number), "--json", "statusCheckRollup"))["statusCheckRollup"]
    urls = [(c.get("startedAt") or "", c.get("detailsUrl") or "") for c in checks if c.get("name") == CHECK]
    ids = [m[1] for _t, u in sorted(urls) for m in [re.search(r"/runs/(\d+)", u)] if m]
    if not ids:
        return "no check to re-run"
    api = "repos/{owner}/{repo}/actions/runs/" + ids[-1]
    r = json.loads(run("gh", "api", api))
    started = time.mktime(time.strptime(r["run_started_at"], "%Y-%m-%dT%H:%M:%SZ")) - time.timezone
    if started > pushed_at:
        return "its check already started from the new main"
    if r["status"] == "completed" and r["conclusion"] != "success":
        return "its check is not green, so it cannot merge"
    if r["status"] != "completed":
        run("gh", "run", "cancel", ids[-1], check=False)
        for _ in range(60):
            time.sleep(5)
            if json.loads(run("gh", "api", api))["status"] == "completed":
                break
    run("gh", "run", "rerun", ids[-1])
    return "re-running its check"


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("before")
    ap.add_argument("after")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--pr", type=int, action="append")
    a = ap.parse_args()
    pushed = {full(f) for f in code_files(a.before, a.after)}
    if not pushed:
        print("The push changed no source or header.")
        return 0
    pushed_at = int(run("git", "log", "-1", "--format=%ct", a.after))
    numbers = a.pr or [p["number"] for p in json.loads(run("gh", "pr", "list", "--state", "open", "--base", "main",
                                                           "--limit", "500", "--json", "number"))]
    sets, bad = closures(), 0
    for n in sorted(numbers):
        try:
            ref = "refs/stale/%d" % n
            run("git", "fetch", "-q", "origin", "+refs/pull/%d/head:%s" % (n, ref))
            base = run("git", "merge-base", a.after, ref).strip()
            files = code_files(base, ref)
            texts = {full(f): run("git", "show", "%s:%s" % (ref, f), check=False) for f in files}
            why = shared(pushed, set(texts), sets, texts)
            if why is None:
                print("#%d: shares nothing with the push" % n)
                continue
            mine, theirs = (os.path.relpath(f, ROOT) for f in why)
            what = "changed there too" if mine == theirs else "used with %s, which the push changed" % theirs
            print("#%d: %s, %s: %s" % (n, mine, what, "out of date" if a.dry_run else rerun(n, pushed_at)), flush=True)
        except (subprocess.CalledProcessError, KeyError, ValueError) as e:     # one pull request never stops the rest
            print("#%d: could not be handled: %s %s" % (n, e, getattr(e, "stderr", "") or ""), flush=True)
            bad += 1
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
