#!/usr/bin/env python3
"""Close draft pull requests that have had no push for some hours, so that their claims are released.

A draft is a claim (AGENTS.md, The loop, step 3). One that nobody pushes to keeps its functions hidden from everybody
else's `task.py --list`. This closes a draft whose newest push is older than --hours (default 6) and says so in a
comment. Nothing is lost: the branch stays, and pushing to it and reopening the pull request claims again.

The clock starts when the pull request is opened and restarts at every push (a commit or a force-push), at a reopen
and when a ready pull request is turned back into a draft. Editing the title or description does not restart it.
A draft with the `keep-open` label (maintainers only) is left alone.

  python3 tools/site/stale_drafts.py --repo OWNER/NAME [--hours 6] [--dry-run]      # needs gh and GH_TOKEN

Standard library only.
"""
import argparse, datetime, json, subprocess

RESTART = ("head_ref_force_pushed", "reopened", "convert_to_draft")
COMMENT = ("This draft has had no push for %d hours, so it was closed to release its claims "
           "(AGENTS.md, The loop, step 3). Nothing is lost: the branch is untouched. Push to it and reopen this pull "
           "request, or open a new one, when there is work to show. A claim needs a commit that changes the "
           "function's file; a description alone claims nothing.")


def gh(*args):
    return subprocess.run(["gh", *args], capture_output=True, text=True, check=True).stdout


def when(text):
    return datetime.datetime.fromisoformat(text.replace("Z", "+00:00"))


def last_push(created, events):
    """the newest of: opened, a commit's date, a force-push, a reopen, a turn back into a draft"""
    times = [when(created)]
    for e in events:
        if e.get("event") == "committed":
            times.append(when(e["committer"]["date"]))
        elif e.get("event") in RESTART and e.get("created_at"):
            times.append(when(e["created_at"]))
    return max(times)


def stale(prs, now, hours):
    """prs: [(number, labels, created, events)] -> [(number, hours without a push)] to close"""
    out = []
    for n, labels, created, events in prs:
        idle = (now - last_push(created, events)).total_seconds() / 3600
        if idle > hours and "keep-open" not in labels:
            out.append((n, idle))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--repo", required=True)
    ap.add_argument("--hours", type=float, default=6)
    ap.add_argument("--dry-run", action="store_true")
    a = ap.parse_args()
    drafts = json.loads(gh("pr", "list", "--repo", a.repo, "--state", "open", "--draft", "--limit", "1000",
                           "--json", "number,createdAt,labels"))
    prs = []
    for p in drafts:
        pages = json.loads(gh("api", "--paginate", "--slurp",
                              "repos/%s/issues/%d/timeline?per_page=100" % (a.repo, p["number"])))
        prs.append((p["number"], {l["name"] for l in p["labels"]}, p["createdAt"], [e for page in pages for e in page]))
    for n, idle in stale(prs, datetime.datetime.now(datetime.timezone.utc), a.hours):
        print("#%d: no push for %.1f hours: %s" % (n, idle, "would close" if a.dry_run else "closing"))
        if not a.dry_run:
            gh("pr", "close", str(n), "--repo", a.repo, "--comment", COMMENT % a.hours)
    print("%d open draft(s) looked at" % len(prs))


if __name__ == "__main__":
    main()
