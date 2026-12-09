#!/usr/bin/env python3
"""Post-merge cleanup of finished Spore batches. Policy adopted 2026-11-28 (SESSION-START.md section 1).

Stage 1, slim. When every pull request from a checkout is merged or closed, delete everything in it except `work/`
(run folders and evidence) and the `.venv` link, plus the rebuildable caches inside `work/` (compile objects and the
c2scope Wine prefix). A CHECKOUT-SLIMMED.md note records the branch, commit and pull requests.

Stage 2, pack. When a run folder in a slimmed checkout is named by no unfinished run's prior-run.txt (a run whose
checkout is not slimmed yet), and its attempts are in matching-attempts/, compress it into packed-run.tar.gz inside
itself, with a per-file SHA-256 manifest. "In matching-attempts/" means every attempt listed in any record of what was
imported for the run (archived-attempts.json in the run folder, in the top-level work/scratch/runs/<run>/, or
matching-attempts/_maintenance/import-specs/*/archived-attempts-<run>.json) is a non-empty attempt folder, and at least
one attempt is found. Rows that were never imported and appear in no record are not detected. Top-level notes of up to 1 MiB (RUN-NOTES.md, run-contract.json, final-counts.json and so on) stay loose, so links keep working.
`restore` unpacks a run folder again.

Plan mode, the default, changes nothing. --apply acts only on what passes every check, and appends each action to
work/post-merge-cleanup/journal.jsonl. The tool never touches matching-attempts/, lessons/, shared-reviews/, tools/,
spore-decomp/ or c2scope/. It deletes with Python, never with an rm command.

Checks before slimming a checkout: it is not in use by any process (cwd, open file, executable, WINEPREFIX); no regular
file in it changed within --quiet-hours; git runs without errors and shows nothing uncommitted, unpushed or stashed;
every pull request from its branches is merged or closed; nothing outside it depends on it (git alternates, git worktree
pointer files, or symlinks into anything but its work/ and .venv); `work` is a real folder and `.venv` is a link.

usage:
  post_merge_cleanup.py [--root DIR] [--stage 1|2|both] [--only NAME ...] [--quiet-hours H] [--prs-json FILE]
                        [--allow-unarchived] [--apply]
  post_merge_cleanup.py [--root DIR] restore RUN_DIR
"""
import argparse
import glob
import hashlib
import json
import os
import shutil
import stat
import subprocess
import sys
import tarfile
import time
from datetime import datetime, timezone
from pathlib import Path

DEFAULT_ROOT = Path("/home/d/Documents/spore")
UPSTREAM_REPO = "NoahBPeterson/spore-decomp"
PROTECTED = {"spore-decomp"}  # the shared toolchain, venv and worktree base of every checkout
NOTE = "CHECKOUT-SLIMMED.md"
PACKED = "PACKED.md"
TARBALL = "packed-run.tar.gz"
MANIFEST = "packed-manifest.json"
KEEP_IN_CHECKOUT = {"work", ".venv", NOTE}
CACHE_DIRS = ("difftest/obj", "ci/obj")  # under work/; the tools recreate them on first use
CACHE_PREFIX = "c2scope-wineprefix"  # work/c2scope-wineprefix, its .lock, .keeper and backup copies
LOOSE_MAX = 1 << 20
LOOSE_SKIP_SUFFIXES = {".py", ".sh", ".pyc"}
CHUNK = 1 << 20


class Blocked(Exception):
    pass


def utc_now():
    return datetime.now(timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")


def inside(path, top):
    path, top = str(path), str(top)
    return path == top or path.startswith(top.rstrip("/") + "/")


def walk(top):
    """Yield (path, lstat) for everything below top, never following symlinks."""
    stack = [str(top)]
    while stack:
        d = stack.pop()
        try:
            entries = list(os.scandir(d))
        except OSError:
            continue
        for e in entries:
            try:
                st = e.stat(follow_symlinks=False)
            except OSError:
                continue
            yield e.path, st
            if stat.S_ISDIR(st.st_mode):
                stack.append(e.path)


def disk_bytes(top):
    top = Path(top)
    if not top.exists() and not top.is_symlink():
        return 0
    seen, total = set(), 0
    st = top.lstat()
    items = [(str(top), st)] + (list(walk(top)) if stat.S_ISDIR(st.st_mode) else [])
    for _, s in items:
        if (s.st_dev, s.st_ino) not in seen:
            seen.add((s.st_dev, s.st_ino))
            total += s.st_blocks * 512
    return total


def mb(n):
    return f"{n / 1e6:,.0f} MB"


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        while True:
            b = f.read(CHUNK)
            if not b:
                return h.hexdigest()
            h.update(b)


def remove(path):
    path = Path(path)
    if path.is_symlink() or not path.is_dir():
        path.unlink()
    else:
        shutil.rmtree(path)


def write_atomic(path, text):
    tmp = Path(str(path) + ".partial")
    tmp.write_text(text)
    os.replace(tmp, path)


# ---------------------------------------------------------------- facts gathered once per pass

class Index:
    """Symlinks, git alternates, git worktree pointers and prior-run pointers anywhere under the root."""

    def __init__(self, root):
        self.links, self.alternates, self.gitptrs, self.priors = [], [], [], []
        for path, st in walk(root):
            name = os.path.basename(path)
            if stat.S_ISLNK(st.st_mode):
                try:
                    target = os.readlink(path)
                except OSError:
                    continue
                self.links.append((path, os.path.normpath(os.path.join(os.path.dirname(path), target))))
            elif not stat.S_ISREG(st.st_mode):
                continue
            elif name == "alternates" and path.endswith("/objects/info/alternates"):
                for line in Path(path).read_text(errors="replace").splitlines():
                    line = line.strip()
                    if line and not line.startswith("#"):
                        base = os.path.dirname(os.path.dirname(path))  # the objects directory
                        self.alternates.append((path, os.path.normpath(os.path.join(base, line))))
            elif name == ".git":
                text = Path(path).read_text(errors="replace").strip()
                if text.startswith("gitdir:"):
                    target = text[len("gitdir:"):].strip()
                    self.gitptrs.append((path, os.path.normpath(os.path.join(os.path.dirname(path), target))))
            elif name == "prior-run.txt":
                run = os.path.dirname(path)
                if os.path.basename(os.path.dirname(run)) == "runs" and not os.path.exists(os.path.join(run, PACKED)):
                    pointed = Path(path).read_text(errors="replace").strip()
                    if pointed:
                        self.priors.append((run, os.path.normpath(pointed)))


def paths_in_use():
    used = set()
    for pid in os.listdir("/proc"):
        if not pid.isdigit():
            continue
        base = f"/proc/{pid}"
        for name in ("cwd", "exe"):
            try:
                used.add(os.readlink(f"{base}/{name}"))
            except OSError:
                pass
        try:
            for fd in os.listdir(f"{base}/fd"):
                try:
                    used.add(os.readlink(f"{base}/fd/{fd}"))
                except OSError:
                    pass
        except OSError:
            pass
        try:
            for item in Path(f"{base}/environ").read_bytes().split(b"\0"):
                if item.startswith(b"WINEPREFIX="):
                    used.add(item[len(b"WINEPREFIX="):].decode(errors="replace"))
        except OSError:
            pass
    return {u for u in used if u.startswith("/")}


def check_not_in_use(top, used):
    hit = next((u for u in used if inside(u, top)), None)
    if hit:
        raise Blocked(f"in use by a running process ({hit})")


def check_quiet(top, cutoff):
    """No regular file changed since cutoff (folder times change when caches are removed, so they are ignored), and
    every folder can be emptied, so a deletion cannot stop half way on a permission error."""
    for path, st in walk(top):
        if stat.S_ISREG(st.st_mode) and st.st_mtime > cutoff:
            raise Blocked(f"a file changed within the quiet window ({path})")
        if stat.S_ISDIR(st.st_mode) and not os.access(path, os.W_OK | os.X_OK):
            raise Blocked(f"folder cannot be emptied ({path})")


def git(repo, *args):
    p = subprocess.run(["git", "-C", str(repo), *args], capture_output=True, text=True,
                       env=dict(os.environ, GIT_OPTIONAL_LOCKS="0"))
    if p.returncode:
        last = ((p.stderr or p.stdout).strip().splitlines() or ["no output"])[-1]
        raise Blocked(f"git {' '.join(args)} failed: {last}")
    return p.stdout


def load_prs(path):
    if path:
        return json.loads(Path(path).read_text())
    p = subprocess.run(["gh", "pr", "list", "--repo", UPSTREAM_REPO, "--author", "@me", "--state", "all",
                        "--limit", "1000", "--json", "number,state,isDraft,headRefName,mergedAt"],
                       capture_output=True, text=True)
    if p.returncode:
        sys.exit(f"cannot read pull requests with gh: {p.stderr.strip()}")
    return json.loads(p.stdout)


# ---------------------------------------------------------------- stage 1

def stage1_check(c, index, used, cutoff, prs):
    name = c.name
    if name in PROTECTED or not name.startswith("spore-"):
        raise Blocked("protected")
    if (c / NOTE).exists() and not (c / ".git").exists():
        raise Blocked("already slimmed")
    g = c / ".git"
    if g.is_file():
        raise Blocked("is a git worktree; remove it with `git worktree remove` from its main repository instead")
    if not g.is_dir():
        raise Blocked("no .git folder")
    if not (c / "work").is_dir() or (c / "work").is_symlink():
        raise Blocked("work is missing or a link")
    if (c / ".venv").exists() and not (c / ".venv").is_symlink():
        raise Blocked(".venv is a real folder, not a link")
    check_not_in_use(c, used)
    if git(c, "status", "--porcelain").strip():
        raise Blocked("uncommitted changes")
    if git(c, "log", "--branches", "--not", "--remotes", "--oneline").strip():
        raise Blocked("commits not on any remote")
    if git(c, "stash", "list").strip():
        raise Blocked("stashed changes")
    # Only the checkout's own branches count. A checkout copied from the previous batch also carries that batch's
    # branch, whose merged pull request says nothing about this one (unpushed commits on it are caught above).
    current = git(c, "branch", "--show-current").strip()
    stem = "codex/" + name[len("spore-"):]
    mine = [p for p in prs if p["headRefName"] in (current, stem) or p["headRefName"].startswith(stem + "-")]
    if not mine:
        raise Blocked("no pull request from this checkout")
    still_open = [p for p in mine if p["state"] not in ("MERGED", "CLOSED")]
    if still_open:
        raise Blocked("open pull request " + ", ".join(f"#{p['number']}" for p in still_open))
    for f, target in index.alternates:
        if inside(target, c) and not inside(f, c):
            raise Blocked(f"git alternates in {f} borrow objects from it")
    for f, target in index.gitptrs:
        if inside(target, c) and not inside(f, c):
            raise Blocked(f"git worktree {os.path.dirname(f)} uses its repository")
    for link, target in index.links:
        if inside(target, c) and not inside(link, c) and not inside(target, c / "work") \
                and not inside(target, c / ".venv"):
            raise Blocked(f"symlink {link} points into it")
    check_quiet(c, cutoff)
    return {"branch": current, "head": git(c, "rev-parse", "HEAD").strip(),
            "remotes": git(c, "remote", "-v").splitlines(), "prs": sorted(mine, key=lambda p: p["number"])}


def caches(c):
    work = c / "work"
    found = [work / d for d in CACHE_DIRS if (work / d).exists() and not (work / d).is_symlink()]
    found += sorted(p for p in work.glob(CACHE_PREFIX + "*"))
    return found


def stage1_estimate(c):
    gone = sum(disk_bytes(e) for e in c.iterdir() if e.name not in KEEP_IN_CHECKOUT)
    return gone + sum(disk_bytes(p) for p in caches(c))


def stage1_apply(c, info, journal):
    prs = "\n".join(f"- #{p['number']} `{p['headRefName']}`: {p['state']}" for p in info["prs"])
    remotes = "\n".join(f"- {r}" for r in info["remotes"] if r.endswith("(fetch)"))
    (c / NOTE).write_text(
        f"# Checkout slimmed on {utc_now()[:10]}\n\n"
        "Everything in this checkout except `work/` (the run folders and evidence) and the `.venv` link was deleted "
        "by `tools/post_merge_cleanup.py`, under the post-merge cleanup policy in SESSION-START.md section 1. "
        "Rebuildable caches in `work/` went too.\n\n"
        f"- Branch: `{info['branch']}`\n- Commit: `{info['head']}`\n\nPull requests:\n{prs}\n\nRemotes:\n{remotes}\n\n"
        "Nothing was uncommitted, unpushed or stashed. To work here again, clone the branch, or make a new checkout "
        "with `tools/batch-kit/setup_run.sh` from a checkout that still has `.git`.\n")
    freed = 0
    for e in sorted(c.iterdir()):
        if e.name not in KEEP_IN_CHECKOUT:
            freed += disk_bytes(e)
            remove(e)
    for p in caches(c):
        freed += disk_bytes(p)
        remove(p)
    journal("slim", c, freed, branch=info["branch"], head=info["head"], prs=[p["number"] for p in info["prs"]])
    return freed


# ---------------------------------------------------------------- stage 2

class Archive:
    """The attempt folders in matching-attempts/ (<address>/<attempt id>/) and the records of what was imported."""

    def __init__(self, root):
        self.root = Path(root)
        self.path = self.root / "matching-attempts"
        self.attempts = set()  # names of non-empty attempt folders
        if not self.path.is_dir():
            return
        with os.scandir(self.path) as vas:
            for va in vas:
                if va.name.startswith("_") or not va.is_dir(follow_symlinks=False):
                    continue
                with os.scandir(va.path) as attempts:
                    for a in attempts:
                        if a.is_dir(follow_symlinks=False):
                            with os.scandir(a.path) as inner:
                                if any(True for _ in inner):
                                    self.attempts.add(a.name)

    def records(self, run):
        paths = [run / "archived-attempts.json",
                 self.root / "work" / "scratch" / "runs" / run.name / "archived-attempts.json"]
        paths += sorted(self.path.glob(f"_maintenance/import-specs/*/archived-attempts-{glob.escape(run.name)}.json"))
        return [p for p in paths if p.is_file()]

    def gap(self, run):
        """Why the run's attempts are not all in the archive, or None when they are."""
        listed = []
        for rec in self.records(run):
            try:
                entries = json.loads(rec.read_text())
            except (OSError, ValueError) as e:
                return f"cannot read {rec}: {e}"
            if not isinstance(entries, list) or not all(isinstance(x, dict) and x.get("attempt_id") for x in entries):
                return f"{rec} is not a list of attempts with attempt_id"
            listed += [x["attempt_id"] for x in entries]
        own = [n for n in self.attempts if n.startswith(f"{run.name}-")]
        if not listed and not own:
            return "no attempts found in matching-attempts/"
        missing = sorted(set(listed) - self.attempts)
        if missing:
            return f"{len(missing)} recorded attempt(s) missing from matching-attempts/, e.g. {missing[0]}"
        return None


def unfinished(run_path, root):
    """A run still in progress: its checkout is not slimmed. A run outside any checkout counts as unfinished."""
    rel = Path(run_path).relative_to(root).parts if inside(run_path, root) else ()
    if not rel or not rel[0].startswith("spore-"):
        return True
    c = Path(root) / rel[0]
    return (c / ".git").exists() or not (c / NOTE).exists()


def stage2_check(run, index, used, cutoff, archive, allow_unarchived, root):
    if (run / PACKED).exists():
        raise Blocked("already packed")
    # digest.py reads the previous run's readiness records while a batch is running. Once that batch is finished
    # (its checkout slimmed), its pointer no longer matters, so a chain of finished batches packs together.
    for other, pointed in index.priors:
        if pointed == str(run) and other != str(run) and unfinished(other, root):
            raise Blocked(f"named in prior-run.txt of unfinished run {other}")
    check_not_in_use(run, used)
    for link, target in index.links:
        if inside(target, run) and not inside(link, run):
            raise Blocked(f"symlink {link} points into it")
    for path, st in walk(run):
        if not (stat.S_ISREG(st.st_mode) or stat.S_ISDIR(st.st_mode) or stat.S_ISLNK(st.st_mode)):
            raise Blocked(f"special file {path}")
    gap = None if allow_unarchived else archive.gap(run)
    if gap:
        raise Blocked(f"{gap} (check, then pass --allow-unarchived)")
    check_quiet(run, cutoff)


def loose_files(run):
    keep = []
    for e in sorted(run.iterdir()):
        if e.is_file() and not e.is_symlink() and e.stat().st_size <= LOOSE_MAX \
                and e.suffix not in LOOSE_SKIP_SUFFIXES and e.name not in (TARBALL, MANIFEST, PACKED):
            keep.append(e.name)
    return keep


def listing(run):
    rows = []
    for path, st in sorted(walk(run)):
        rel = os.path.relpath(path, run)
        row = {"path": rel, "mode": stat.S_IMODE(st.st_mode), "mtime": st.st_mtime}
        if stat.S_ISLNK(st.st_mode):
            row.update(type="symlink", target=os.readlink(path))
        elif stat.S_ISDIR(st.st_mode):
            row.update(type="dir")
        else:
            row.update(type="file", size=st.st_size, sha256=sha256(path))
        rows.append(row)
    return rows


def stage2_apply(run, journal):
    before = disk_bytes(run)
    rows = listing(run)
    keep = loose_files(run)
    tmp = run / (TARBALL + ".partial")
    with tarfile.open(tmp, "w:gz", compresslevel=6) as t:
        for row in rows:
            t.add(run / row["path"], arcname=row["path"], recursive=False)
    by_path = {r["path"]: r for r in rows}
    members = set()
    with tarfile.open(tmp, "r:gz") as t:  # read every member back before anything is deleted
        for m in t:
            row = by_path.get(m.name)
            if row is None or m.name in members:
                raise RuntimeError(f"unexpected tar member {m.name}")
            members.add(m.name)
            if m.isfile():
                h = hashlib.sha256()
                f = t.extractfile(m)
                while True:
                    b = f.read(CHUNK)
                    if not b:
                        break
                    h.update(b)
                if row["type"] != "file" or h.hexdigest() != row["sha256"]:
                    raise RuntimeError(f"content mismatch in tarball for {m.name}")
            elif m.islnk():  # a hard link: same content as a file stored earlier
                first = by_path.get(m.linkname)
                if row["type"] != "file" or not first or first.get("sha256") != row["sha256"]:
                    raise RuntimeError(f"hard link mismatch for {m.name}")
            elif m.issym():
                if row["type"] != "symlink" or m.linkname != row["target"]:
                    raise RuntimeError(f"symlink mismatch for {m.name}")
            elif not (m.isdir() and row["type"] == "dir"):
                raise RuntimeError(f"unexpected member type for {m.name}")
    if members != set(by_path):
        raise RuntimeError(f"tarball misses {len(set(by_path) - members)} entries")
    for row in rows:  # nothing may have changed while packing
        st = os.lstat(run / row["path"])
        if st.st_mtime != row["mtime"] or (row["type"] == "file" and st.st_size != row["size"]):
            raise RuntimeError(f"{row['path']} changed while packing")
    manifest = {"schema": 1, "packed_at": utc_now(), "tool": "tools/post_merge_cleanup.py", "run": str(run),
                "tarball": TARBALL, "tarball_sha256": sha256(tmp), "kept_loose": keep, "entries": rows}
    write_atomic(run / MANIFEST, json.dumps(manifest, indent=1) + "\n")
    os.replace(tmp, run / TARBALL)
    (run / PACKED).write_text(
        f"# Run folder packed on {utc_now()[:10]}\n\n"
        f"`tools/post_merge_cleanup.py` packed this run folder into `{TARBALL}` ({len(rows)} entries), under the "
        "post-merge cleanup policy in SESSION-START.md section 1. Its function attempts are in matching-attempts/. "
        f"`{MANIFEST}` lists every entry with its SHA-256. These top-level notes stay loose: "
        + ", ".join(f"`{k}`" for k in keep) + ".\n\nTo unpack it in place:\n\n"
        f"```bash\npython3 /home/d/Documents/spore/tools/post_merge_cleanup.py restore {run}\n```\n")
    for e in sorted(run.iterdir()):
        if e.name not in set(keep) | {TARBALL, MANIFEST, PACKED}:
            remove(e)
    freed = before - disk_bytes(run)
    journal("pack", run, freed, entries=len(rows), kept_loose=len(keep))
    return freed


def safe_member(name):
    return not (name.startswith("/") or ".." in Path(name).parts)


def restore(run):
    run = Path(run).resolve()
    manifest = json.loads((run / MANIFEST).read_text())
    if sha256(run / TARBALL) != manifest["tarball_sha256"]:
        sys.exit("tarball hash does not match its manifest")
    rows = {r["path"]: r for r in manifest["entries"]}
    restored = skipped = 0
    with tarfile.open(run / TARBALL, "r:gz") as t:
        for m in t:
            if not safe_member(m.name) or m.name not in rows:
                sys.exit(f"refusing tar member {m.name}")
            dest, row = run / m.name, rows[m.name]
            if m.isdir():
                dest.mkdir(parents=True, exist_ok=True)
            elif m.issym():
                if dest.is_symlink() and os.readlink(dest) == m.linkname:
                    skipped += 1
                elif dest.exists() or dest.is_symlink():
                    sys.exit(f"refusing to replace {dest}")
                else:
                    os.symlink(m.linkname, dest)
                    restored += 1
            elif m.isfile() or m.islnk():
                if dest.exists():
                    if sha256(dest) != row["sha256"]:
                        sys.exit(f"refusing to replace a different {dest}")
                    skipped += 1
                    continue
                dest.parent.mkdir(parents=True, exist_ok=True)
                if m.islnk():
                    os.link(run / m.linkname, dest)
                else:
                    tmp = Path(str(dest) + ".restore-partial")
                    with t.extractfile(m) as src, open(tmp, "wb") as out:
                        shutil.copyfileobj(src, out, CHUNK)
                    if sha256(tmp) != row["sha256"]:
                        tmp.unlink()
                        sys.exit(f"restored {dest} does not match its manifest hash")
                    os.replace(tmp, dest)
                os.chmod(dest, row["mode"])
                os.utime(dest, (row["mtime"], row["mtime"]))
                restored += 1
    with open(run / PACKED, "a") as f:
        f.write(f"\nRestored on {utc_now()} ({restored} entries written, {skipped} already present). "
                "The tarball stays; stage 2 skips this folder while PACKED.md exists.\n")
    print(f"restored {restored} entries, {skipped} already present, in {run}")


# ---------------------------------------------------------------- driver

def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("--root", type=Path, default=DEFAULT_ROOT)
    ap.add_argument("--stage", choices=("1", "2", "both"), default="both")
    ap.add_argument("--only", nargs="+", metavar="NAME", help="checkout folder names (spore-...)")
    ap.add_argument("--quiet-hours", type=float, default=6.0)
    ap.add_argument("--prs-json", help="pull request list as gh prints it (for tests); default asks gh")
    ap.add_argument("--allow-unarchived", action="store_true")
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("command", nargs="*", help="restore RUN_DIR")
    a = ap.parse_args(argv)
    if a.command:
        if len(a.command) != 2 or a.command[0] != "restore":
            ap.error("the only command is: restore RUN_DIR")
        return restore(a.command[1])

    root = a.root.resolve()
    log_dir = root / "work" / "post-merge-cleanup"
    cutoff = time.time() - a.quiet_hours * 3600

    def journal(action, path, freed, **extra):
        log_dir.mkdir(parents=True, exist_ok=True)
        with open(log_dir / "journal.jsonl", "a") as f:
            f.write(json.dumps({"time": utc_now(), "action": action, "path": str(path), "freed_bytes": freed,
                                **extra}) + "\n")

    checkouts = sorted(p for p in root.iterdir() if p.is_dir() and not p.is_symlink() and p.name.startswith("spore-"))
    if a.only:
        checkouts = [c for c in checkouts if c.name in set(a.only)]
    mode = "APPLY" if a.apply else "PLAN (nothing changed; add --apply to act)"
    print(f"post-merge cleanup, {mode}, root {root}, quiet window {a.quiet_hours:g} h")
    total, failures, packable = 0, 0, 0

    if a.stage in ("1", "both"):
        prs = load_prs(a.prs_json)
        index, used = Index(root), paths_in_use()
        for c in checkouts:
            try:
                info = stage1_check(c, index, used, cutoff, prs)
            except Blocked as e:
                print(f"stage 1  {c.name:46s} skip: {e}")
                continue
            if not a.apply:
                n = stage1_estimate(c)
                total += n
                print(f"stage 1  {c.name:46s} slim, frees about {mb(n)}")
                continue
            try:
                n = stage1_apply(c, info, journal)
                total += n
                print(f"stage 1  {c.name:46s} slimmed, freed {mb(n)}")
            except Exception as e:  # keep going; the journal and the message say what happened
                failures += 1
                journal("slim-failed", c, 0, error=repr(e))
                print(f"stage 1  {c.name:46s} FAILED: {e!r}")

    if a.stage in ("2", "both"):
        index, used, archive = Index(root), paths_in_use(), Archive(root)
        runs = []
        for c in checkouts:
            runs_dir = c / "work" / "scratch" / "runs"
            if (c / NOTE).exists() and not (c / ".git").exists() and runs_dir.is_dir():
                runs += sorted(p for p in runs_dir.iterdir() if p.is_dir() and not p.is_symlink())
        for run in runs:
            label = f"{run.parents[3].name}/{run.name}"
            try:
                stage2_check(run, index, used, cutoff, archive, a.allow_unarchived, root)
            except Blocked as e:
                print(f"stage 2  {label:46s} skip: {e}")
                continue
            if not a.apply:
                n = disk_bytes(run)
                packable += n
                print(f"stage 2  {label:46s} pack ({mb(n)} now, keeps {len(loose_files(run))} notes loose)")
            else:
                try:
                    n = stage2_apply(run, journal)
                    total += n
                    print(f"stage 2  {label:46s} packed, freed {mb(n)}")
                except Exception as e:
                    failures += 1
                    (run / (TARBALL + ".partial")).unlink(missing_ok=True)
                    journal("pack-failed", run, 0, error=repr(e))
                    print(f"stage 2  {label:46s} FAILED: {e!r}")

    verb = "freed" if a.apply else "stage 1 would free"
    if packable:
        print(f"stage 2 would pack {mb(packable)} of run folders (they compress to roughly an eighth)")
    print(f"{verb} {mb(total)}" + (f"; {failures} failed (see {log_dir}/journal.jsonl)" if failures else ""))
    return 2 if failures else 0


if __name__ == "__main__":
    sys.exit(main())
