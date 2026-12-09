#!/usr/bin/env python3
"""Publish a gated batch as separate PRs by group (clean first, then steering) and narrow the claim PR.

The kit's publish_final.sh pushes one PR. When a batch splits into a clean and a steering PR, these steps repeat
what big5-c2scope-20261128 did by hand (#767 clean, #768 steering, #762 narrowed to the held address):

  plan --groups FILE   local. FILE is JSON {"clean": ["0x..."], "steering": ["0x..."]}, in publish order. Every
                       path changed from publish-base-sha to outgoing-sha goes to the group of the accepted row that
                       owns it (ledger resources). A path no accepted row owns stays only in the claim PR, and only
                       if the claim commit changed it.
  build                local. One commit per group on the publish base, its blobs taken from the gated combined
                       commit, built with a temporary index; message RUN/commit-message-<group>.txt (with trailer).
  overlap --network    read-only GitHub. Paginated file list of every open PR; zero overlap required (the
                       run's own claim PR, RUN/draft-number.txt or --own-pr, is left out; a group PR this plan
                       already published counts only where it holds another group's paths).
  publish GROUP --network --publish [--draft] | --dry-run
                       upstream path check, merge-tree against live main, push the group's commit to
                       codex/<run>-<group>, open the PR (ready unless --draft) with RUN/pr-body-<group>.md.
  claims-status GROUP --network
                       one read of the PR's checks: has "Publish claims.txt" passed? No polling: run it again
                       later, or let the app's PR monitor say when CI finishes.
  narrow-claim --pr N --title T --body-file F --network --publish | --dry-run
                       retitle and rebody the draft claim PR; every `claim:` address in F must be a row the batch
                       did not accept, and the PR's head must still be claim-sha.

Groups publish in the order the groups file lists them; each one after the first needs the previous group's
claims check recorded as passed. Outputs go to RUN/addons/split/ (or --out DIR). --network is needed for any
GitHub call; --publish too for any write. Use them only inside an authorized run.
"""
import argparse
import datetime
import hashlib
import json
import os
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import _addon_lib as L  # noqa: E402

UPSTREAM = "NoahBPeterson/spore-decomp"
GENERATED = "🤖 Generated with [Claude Code](https://claude.com/claude-code)"
TRAILER = re.compile(r"(?m)^Co-Authored-By: [^<>\n]+ <[^<>\n]+>$")
CLAIM = re.compile(r"claim:\s*((?:0x[0-9a-fA-F]{8}[\s,]*)+)")
FRESH_MINUTES = 30


def now():
    return datetime.datetime.now(datetime.timezone.utc)


class Ctx:
    def __init__(self, a):
        self.run = L.find_run(a.run)
        self.repo = L.find_repo(None, self.run)
        self.out = Path(a.out).resolve() if a.out else self.run / "addons" / "split"
        self.out.mkdir(parents=True, exist_ok=True)

    def git(self, *args, env=None, check=True):
        p = subprocess.run(["git", *args], cwd=self.repo, capture_output=True, text=True,
                           env={**os.environ, **(env or {})})
        L.require(p.returncode == 0 or not check, f"git {' '.join(args)}: {p.stderr.strip()}")
        return p.stdout.strip()

    def sha(self, name, required=True):
        f = self.run / name
        L.require(f.is_file() or not required, f"no {f}")
        return f.read_text().strip() if f.is_file() else None

    def ledger(self):
        return json.loads((self.run / "ledger" / "ledger.json").read_text())

    def plan(self):
        f = self.out / "plan.json"
        L.require(f.is_file(), f"no {f}: run plan first")
        return json.loads(f.read_text()), hashlib.sha256(f.read_bytes()).hexdigest()


def gh(*args, check=True):
    p = subprocess.run(["gh", *args], capture_output=True, text=True)
    L.require(p.returncode == 0 or not check, f"gh {' '.join(args[:3])}: {p.stderr.strip()}")
    return p.stdout


def network(a, write=False):
    L.require(a.network, "this step calls GitHub: pass --network (authorized runs only)")
    L.require(not write or a.publish, "this step writes to GitHub: pass --publish too (authorized runs only)")


def check_body(path):
    path = Path(path)
    L.require(path.is_file(), f"no PR body {path}")
    text = path.read_text()
    L.require(text.rstrip().splitlines()[-1] == GENERATED, f"{path} must end with the line: {GENERATED}")
    return text


def cmd_plan(c, a):
    groups = json.loads(Path(a.groups).read_text())
    L.require(groups and all(isinstance(v, list) and v for v in groups.values()), "groups: {name: [addresses]}")
    base, head, claim = c.sha("publish-base-sha.txt"), c.sha("outgoing-sha.txt"), c.sha("claim-sha.txt", False)
    c.git("merge-base", "--is-ancestor", base, head)
    state = c.ledger()
    accepted = {r["address"]: r for r in state["rows"] if r["state"] == "accepted_match"}
    member = {}
    for g, vas in groups.items():
        for va in vas:
            va = f"0x{L.address(va):08x}"
            L.require(va in accepted, f"{va} (group {g}) is not an accepted_match row")
            L.require(va not in member, f"{va} is in two groups")
            member[va] = g
    L.require(set(member) == set(accepted), f"accepted rows in no group: {sorted(set(accepted) - set(member))}")
    claim_files = []
    if claim:
        c.git("merge-base", "--is-ancestor", base, claim)
        c.git("merge-base", "--is-ancestor", claim, head)
        claim_files = c.git("diff", "--name-only", base, claim).split()
    owner, split, kept = {}, {g: [] for g in groups}, []
    for p in c.git("diff", "--name-only", base, head).split():
        rows = [va for va, r in accepted.items() if p in r["resources"]]
        # same-file accepted rows share their file's resources; that is fine when they publish in the same group,
        # because the file goes to that group whole (fresh92m-c2scope-20261128)
        L.require(len({member[va] for va in rows}) <= 1, f"{p} is a resource of accepted rows in different groups: {rows}")
        if rows:
            owner[p] = ",".join(sorted(rows))
            split[member[rows[0]]].append(p)
        else:
            L.require(p in claim_files, f"{p} changed but no accepted row owns it and the claim commit did not touch it")
            kept.append(p)
    also = sorted(set(claim_files) & set(owner))
    plan = {"schema": "publish-split-plan-v1", "base": base, "claim_head": claim, "combined_head": head,
            "order": list(groups), "groups": {g: sorted(f"0x{L.address(v):08x}" for v in vs) for g, vs in groups.items()},
            "owner": owner, "split": {g: sorted(ps) for g, ps in split.items()}, "claim_files": claim_files,
            "kept_in_claim_pr": kept, "group_paths_also_in_claim_pr": also}
    L.write_json(c.out / "plan.json", plan)
    for g in plan["order"]:
        print(f"{g}: {', '.join(plan['groups'][g])}")
        for p in plan["split"][g]:
            print(f"   {owner[p]} {p}")
    print(f"claim PR keeps: {kept or 'nothing'}" + (f"; also in a group PR: {also}" if also else ""))
    return 0


def cmd_build(c, a):
    plan, _ = c.plan()
    base, head = plan["base"], plan["combined_head"]
    date = c.git("log", "-1", "--format=%aD", head)
    for g in plan["order"]:
        msg = c.run / f"commit-message-{g}.txt"
        L.require(msg.is_file() and TRAILER.search(msg.read_text()), f"{msg} missing or without a Co-Authored-By line")
        idx = c.out / f"index-{g}"
        L.require(not idx.exists(), f"{idx} exists: this group was built already (use another --out to rebuild)")
        env = {"GIT_INDEX_FILE": str(idx)}
        c.git("read-tree", base, env=env)
        for f in plan["split"][g]:
            entry = c.git("ls-tree", head, "--", f)
            if entry:
                mode, kind, rest = entry.split(" ", 2)
                blob = rest.split("\t", 1)[0]
                L.require(kind == "blob", f"{f} is a {kind} in {head}")
                c.git("update-index", "--add", "--cacheinfo", f"{mode},{blob},{f}", env=env)
            else:
                c.git("update-index", "--force-remove", "--", f, env=env)
        tree = c.git("write-tree", env=env)
        commit = c.git("commit-tree", tree, "-p", base, "-F", str(msg), env={"GIT_AUTHOR_DATE": date})
        names = sorted(c.git("diff", "--name-only", base, commit).split())
        L.require(names == plan["split"][g], f"{g}: commit changes {names}, plan says {plan['split'][g]}")
        for f in names:
            L.require(c.git("rev-parse", f"{commit}:{f}", check=False) == c.git("rev-parse", f"{head}:{f}", check=False),
                      f"{g}: {f} differs from the gated commit")
        c.git("diff", "--check", base, commit)
        (c.out / f"{g}-sha.txt").write_text(commit + "\n")
        print(f"{g} {commit} tree {tree} ({len(names)} paths, blobs equal to {head[:12]})")
    return 0


def cmd_overlap(c, a):
    network(a)
    plan, plan_sha = c.plan()
    ours = {p for ps in plan["split"].values() for p in ps} | set(plan["claim_files"])
    own = set(a.own_pr or [])
    if not own and (c.run / "draft-number.txt").is_file():
        own = {int(c.sha("draft-number.txt"))}
    # a group this plan already published overlaps only with its own paths; any other overlap still counts
    # (fresh92m-c2scope-20261128: the held group's check after publishing clean and steering)
    published = {pr_number(c, g): set(plan["split"][g]) for g in plan["order"] if (c.out / f"pr-{g}-url.txt").is_file()}
    prs = json.loads(gh("pr", "list", "--repo", UPSTREAM, "--state", "open", "--limit", "1000",
                        "--json", "number,title,isDraft"))
    L.require(len(prs) < 1000, "1000 open PRs: the list may be cut off")
    lines, hits = [f"checked {now().isoformat()} open PRs {len(prs)} own {sorted(own)}"], []
    for pr in prs:
        pages = json.loads(gh("api", "--paginate", "--slurp", f"repos/{UPSTREAM}/pulls/{pr['number']}/files?per_page=100"))
        files = {f["filename"] for page in pages for f in page}
        inter = sorted(files & ours - published.get(pr["number"], set()))
        mine = pr["number"] in own
        lines.append(f"#{pr['number']} files={len(files)} overlap={len(inter)}{' (own claim PR)' if mine else ''} "
                     f"{pr['title'][:60]}")
        if inter and not mine:
            hits.append({"pr": pr["number"], "paths": inter})
    lines.append(("OVERLAP " + json.dumps(hits)) if hits else "ZERO_OVERLAP")
    (c.out / "overlap.txt").write_text("\n".join(lines) + "\n")
    L.write_json(c.out / "overlap.json", {"checked_at": now().isoformat(), "plan_sha256": plan_sha,
                                          "open_prs": len(prs), "own": sorted(own), "hits": hits})
    print("\n".join(lines))
    return 1 if hits else 0


def pr_number(c, g):
    f = c.out / f"pr-{g}-url.txt"
    L.require(f.is_file(), f"no {f}: publish {g} first")
    return int(f.read_text().strip().rstrip("/").rsplit("/", 1)[1])


def cmd_publish(c, a):
    plan, plan_sha = c.plan()
    g = a.group
    L.require(g in plan["order"], f"no group {g}")
    i = plan["order"].index(g)
    commit = (c.out / f"{g}-sha.txt").read_text().strip() if (c.out / f"{g}-sha.txt").is_file() else None
    L.require(commit, f"no {c.out}/{g}-sha.txt: run build first")
    L.require(sorted(c.git("diff", "--name-only", plan["base"], commit).split()) == plan["split"][g], "commit != plan")
    L.require(not (c.out / f"pr-{g}-url.txt").exists(), f"{g} was published already ({c.out}/pr-{g}-url.txt)")
    ov = json.loads((c.out / "overlap.json").read_text()) if (c.out / "overlap.json").is_file() else None
    L.require(ov and not ov["hits"] and ov["plan_sha256"] == plan_sha, "run overlap first (zero overlap, this plan)")
    age = (now() - datetime.datetime.fromisoformat(ov["checked_at"])).total_seconds() / 60
    L.require(age <= FRESH_MINUTES, f"the overlap check is {age:.0f} minutes old; run it again")
    if i:
        prev = c.out / f"claims-{plan['order'][i - 1]}.json"
        L.require(prev.is_file() and json.loads(prev.read_text())["passed"],
                  f"{plan['order'][i - 1]}'s Publish claims.txt check is not recorded as passed (claims-status)")
    body = c.run / f"pr-body-{g}.md"
    check_body(body)
    # SESSION-START.md section 1 (2026-12-03): the unmatched check passed for this group's own commit (publish base
    # to the commit this PR pushes), and the group's body holds its section: run `unmatched_final.sh <group>`.
    gate = c.run / "unmatched_gate.py"
    L.require(gate.is_file(), f"no {gate}: copy tools/batch-kit/unmatched_gate.py and unmatched_final.sh into the run, "
                              f"fill in BATCHNAME, and run unmatched_final.sh {g}")
    review = c.repo / "work" / "scratch" / "runs" / c.run.name / "coordinator"
    p = subprocess.run([sys.executable, str(gate), "verify", "--base", plan["base"], "--head", commit,
                        "--out", str(review / f"final-unmatched-{g}"), "--signoff", str(c.run / "unmatched-signoff.tsv"),
                        "--body", str(body)], capture_output=True, text=True)
    L.require(p.returncode == 0, f"unmatched check ({c.run}/unmatched_final.sh {g}): {(p.stdout + p.stderr).strip()}")
    title = c.git("log", "-1", "--format=%s", commit)
    push = c.git("remote", "get-url", "--push", "origin")
    m = re.fullmatch(r"https://github\.com/([^/]+)/spore-decomp\.git", push)
    L.require(m and m.group(1).lower() != UPSTREAM.split("/")[0].lower(), f"origin pushes to {push}, not a fork")
    branch = f"codex/{c.run.name}-{g}"
    steps = [["git", "fetch", "-q", "upstream", "main"],
             [str(c.repo / ".venv" / "bin" / "python"), str(c.run / "toolkit" / "prepublish_paths.py"), "--repo", ".", "--base", "main", "--head", commit],
             ["git", "merge-tree", "--write-tree", "--name-only", "upstream/main", commit],
             ["git", "ls-remote", "--heads", "origin", f"refs/heads/{branch}"],
             ["git", "-c", "credential.https://github.com.helper=!gh auth git-credential", "push", "-q", "origin",
              f"{commit}:refs/heads/{branch}"],
             ["gh", "pr", "create", "--repo", UPSTREAM, "--base", "main", "--head", f"{m.group(1)}:{branch}",
              "--title", title, "--body-file", str(body), *(["--draft"] if a.draft else [])]]
    if a.dry_run:
        print(f"DRY RUN {g}: {commit} -> {branch}, title {title!r}, {'draft' if a.draft else 'ready'}")
        for s in steps:
            print("   " + " ".join(s))
        return 0
    network(a, write=True)
    run = lambda s: subprocess.run(s, cwd=c.repo, capture_output=True, text=True)
    p = run(steps[0]); L.require(p.returncode == 0, f"fetch: {p.stderr}")
    p = run(steps[1]); (c.out / f"prepublish-{g}.txt").write_text(p.stdout + p.stderr)
    L.require(p.returncode == 0 and f"passed for {commit}" in p.stdout, f"upstream path check failed: {p.stdout}{p.stderr}")
    p = run(steps[2]); (c.out / f"prepublish-merge-tree-{g}.txt").write_text(p.stdout + p.stderr)
    L.require(p.returncode == 0, f"merge-tree with upstream/main conflicts: {p.stdout}")
    p = run(steps[3]); L.require(p.returncode == 0 and not p.stdout.strip(), f"branch {branch} exists on origin")
    p = run(steps[4]); L.require(p.returncode == 0, f"push: {p.stderr}")
    p = run(["git", "ls-remote", "--heads", "origin", f"refs/heads/{branch}"])
    L.require(p.stdout.split("\t")[0] == commit, f"origin {branch} is {p.stdout.strip()}, not {commit}")
    p = run(steps[5]); L.require(p.returncode == 0, f"gh pr create: {p.stderr}")
    url = p.stdout.strip().splitlines()[-1]
    (c.out / f"pr-{g}-url.txt").write_text(url + "\n")
    view = json.loads(gh("pr", "view", url, "--repo", UPSTREAM, "--json", "number,isDraft,state,headRefOid,url"))
    L.write_json(c.out / f"pr-{g}-state.json", view)
    L.require(view["headRefOid"] == commit and view["isDraft"] == a.draft, f"PR state {view}")
    print(f"published {g}: {url} ({'draft' if a.draft else 'ready'}) head {commit}")
    return 0


def cmd_claims_status(c, a):
    network(a)
    n = pr_number(c, a.group)
    p = subprocess.run(["gh", "pr", "checks", str(n), "--repo", UPSTREAM, "--json", "name,state,bucket,workflow,link"],
                       capture_output=True, text=True)
    checks = json.loads(p.stdout or "[]")
    hit = [x for x in checks if "Publish claims.txt" in x["name"]]
    state = hit[0]["bucket"] if hit else "absent"
    record = {"pr": n, "checked_at": now().isoformat(), "check": hit[0] if hit else None, "bucket": state,
              "passed": state == "pass"}
    L.write_json(c.out / f"claims-{a.group}.json", record)
    print(f"#{n} Publish claims.txt: {state}")
    return 0 if state == "pass" else 1 if state in ("fail", "cancel") else 2


def cmd_narrow_claim(c, a):
    claim = c.sha("claim-sha.txt")
    body = check_body(a.body_file)
    claimed = {f"0x{int(x, 16):08x}" for m in CLAIM.finditer(body) for x in re.findall(r"0x[0-9a-fA-F]{8}", m.group(1))}
    L.require(claimed, f"{a.body_file} has no claim: line")
    accepted = {r["address"] for r in c.ledger()["rows"] if r["state"] == "accepted_match"}
    L.require(not claimed & accepted, f"the narrowed body still claims accepted rows {sorted(claimed & accepted)}")
    cmd = ["gh", "pr", "edit", str(a.pr), "--repo", UPSTREAM, "--title", a.title, "--body-file", str(Path(a.body_file).resolve())]
    if a.dry_run:
        print(f"DRY RUN narrow #{a.pr} to {sorted(claimed)}: " + " ".join(cmd))
        return 0
    network(a, write=True)
    fields = "number,title,body,isDraft,state,headRefOid"
    before = json.loads(gh("pr", "view", str(a.pr), "--repo", UPSTREAM, "--json", fields))
    L.write_json(c.out / f"claim-pr-{a.pr}-before.json", before)
    L.require(before["state"] == "OPEN" and before["isDraft"] and before["headRefOid"] == claim,
              f"#{a.pr} must be an open draft at claim-sha {claim}: {before['state']} draft={before['isDraft']} "
              f"head={before['headRefOid']}")
    p = subprocess.run(cmd, capture_output=True, text=True)
    L.require(p.returncode == 0, f"gh pr edit: {p.stderr}")
    after = json.loads(gh("pr", "view", str(a.pr), "--repo", UPSTREAM, "--json", fields))
    L.write_json(c.out / f"claim-pr-{a.pr}-after.json", after)
    L.require(after["isDraft"] and after["headRefOid"] == claim and after["title"] == a.title, f"after edit: {after}")
    print(f"#{a.pr} narrowed to {sorted(claimed)}; still a draft at {claim[:12]}")
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("--run")
    ap.add_argument("--out")
    sub = ap.add_subparsers(dest="cmd", required=True)
    s = sub.add_parser("plan"); s.add_argument("--groups", required=True)
    sub.add_parser("build")
    s = sub.add_parser("overlap"); s.add_argument("--network", action="store_true"); s.add_argument("--own-pr", type=int, action="append")
    s = sub.add_parser("publish"); s.add_argument("group")
    for flag in ("--network", "--publish", "--draft", "--dry-run"):
        s.add_argument(flag, action="store_true")
    s = sub.add_parser("claims-status"); s.add_argument("group"); s.add_argument("--network", action="store_true")
    s = sub.add_parser("narrow-claim")
    s.add_argument("--pr", type=int, required=True); s.add_argument("--title", required=True)
    s.add_argument("--body-file", required=True)
    for flag in ("--network", "--publish", "--dry-run"):
        s.add_argument(flag, action="store_true")
    a = ap.parse_args()
    c = Ctx(a)
    return {"plan": cmd_plan, "build": cmd_build, "overlap": cmd_overlap, "publish": cmd_publish,
            "claims-status": cmd_claims_status, "narrow-claim": cmd_narrow_claim}[a.cmd](c, a)


if __name__ == "__main__":
    raise SystemExit(main())
