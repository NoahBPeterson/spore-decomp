#!/usr/bin/env python3
"""Write claims.txt: every function address that an open pull request works on, one claim per line.

A pull request claims the functions it changes: `// @ 0x...` markers it adds and the manifest.txt / nonmatching.txt /
partial.txt lines it adds or removes. It can also name functions it has not finished: addresses in its title and on
`claim: 0x...` lines in its description (one or more addresses per line). A named function counts only when the pull
request changes that function's source file or its notes (for a function with no source yet: any file under src/game or
match). A pull request that changes no file claims nothing, however many addresses it lists.

One author can hold at most a tenth of the open functions (those with a note and no match), rounded up, so at least
one: their oldest pull requests come first, and within one pull request the functions it changes before the ones it
only names. What is left out is listed in comment lines at the top of the file.

tools/contrib/task.py reads the published file (the `claims` branch, written by .github/workflows/claims.yml) to hide
functions somebody is already working on.

  python3 tools/site/claims.py --repo OWNER/NAME --out claims.txt      # needs gh and GH_TOKEN; run in a checkout

Standard library only.
"""
import argparse, datetime, glob, json, os, re, subprocess

ADDR = re.compile(r"0x([0-9a-fA-F]{6,8})\b")
CLAIM_LINE = re.compile(r"^\s*[-*]?\s*claim:\s*(.*)$", re.I | re.M)   # description lines
MANIFEST_ROW = re.compile(r"^[+-]\S+\s+\S+\s+([0-9a-fA-F]{8})\b")      # source  symbol  va  [flags]
NOTE_ROW = re.compile(r"^[+-]([0-9a-fA-F]{8})\b")                       # va  diff  reason
MARKER = re.compile(r"^\+\s*//\s*@\s*0x0*([0-9a-fA-F]+)\b")


def gh(*args):
    return subprocess.run(["gh", *args], capture_output=True, text=True, check=True).stdout


def pr_diff(repo, n):
    """The pull request's diff.  GitHub refuses `gh pr diff` for very large pull requests (over 20,000 lines), so then
    rebuild it from the per-file patches of the files endpoint (up to 3,000 files)."""
    try:
        return gh("pr", "diff", str(n), "--repo", repo)
    except subprocess.CalledProcessError:
        pages = gh("api", "--paginate", "--slurp", "repos/%s/pulls/%d/files?per_page=100" % (repo, n))
        return "".join("diff --git a/%s b/%s\n%s\n" % (f["filename"], f["filename"], f.get("patch") or "")
                       for page in json.loads(pages) for f in page)


def changed(diff):
    """(addresses the diff changes, the paths it touches)"""
    out, paths, path = set(), [], ""
    for line in diff.splitlines():
        if line.startswith("diff --git "):
            path = line.split(" b/", 1)[-1]
            paths.append(path)
            continue
        if line.startswith(("+++", "---")):
            continue
        name = path.rsplit("/", 1)[-1]
        m = (MANIFEST_ROW.match(line) if name == "manifest.txt" else
             NOTE_ROW.match(line) if name in ("nonmatching.txt", "partial.txt") else MARKER.match(line))
        if m:
            out.add(int(m.group(1), 16))
    return out, paths


def named(title, body=""):
    """addresses the title and the description's `claim:` lines name, in the order written"""
    out = [int(m, 16) for m in ADDR.findall(title)]
    for line in CLAIM_LINE.findall(body or ""):
        out += [int(m, 16) for m in ADDR.findall(line)]
    return list(dict.fromkeys(out))


def _column(files, col):
    out = set()
    for f in files:
        with open(f, encoding="utf-8", errors="replace") as stream:
            for line in stream:
                p = line.split("#", 1)[0].split()
                if len(p) > col and re.fullmatch(r"[0-9a-fA-F]{8}", p[col]):
                    out.add((int(p[col], 16), f))
    return out


def tree(root):
    """(open, home) from a checkout: open = addresses with a nonmatching.txt / partial.txt line and no manifest row;
    home[va] = the path prefixes that are this function's source or notes (src/game/A/B/nonmatching.txt gives
    src/game/A/B/ and src/game/A/B. , the latter for B.cpp)."""
    g = lambda *p: glob.glob(os.path.join(root, *p), recursive=True)
    done = {va for va, _ in _column(
        g("match", "manifest.txt") + g("match", "clones.txt") + g("match", "slices", "*", "manifest.txt") +
        g("match", "synth", "*.manifest") + g("src", "game", "**", "manifest.txt"), 2)}
    home = {}
    for name in ("nonmatching.txt", "partial.txt"):
        for va, f in _column(g("match", "slices", "*", name) + g("src", "game", "**", name), 0):
            d = os.path.relpath(os.path.dirname(f), root).replace(os.sep, "/")
            home.setdefault(va, set()).update((d + "/", d + "."))
    return {va for va in home if va not in done}, home


def backed(va, paths, home):
    """does a pull request touching `paths` work on the function it names?"""
    if va in home:
        return any(p.startswith(pre) for p in paths for pre in home[va])
    return any(p.startswith(("src/game/", "match/")) for p in paths)


def limit(n_open):
    return max(1, -(-n_open // 10))


def decide(prs, open_, home):
    """prs: [(number, author, updated, title, body, diff)].  Returns (rows, notes): rows = (va, number, author,
    updated) for the claims that count; notes = lines saying what was left out and why."""
    cap, held, rows, notes = limit(len(open_)), {}, [], []
    for n, who, upd, title, body, diff in sorted(prs, key=lambda p: p[0]):
        mine, paths = changed(diff)
        names = [va for va in named(title, body) if va not in mine]
        loose = [va for va in names if not backed(va, paths, home)]
        if loose:
            notes.append("#%d (%s) names %d function(s) whose files it does not change: not counted" % (n, who, len(loose)))
        mine = sorted(mine) + [va for va in names if va not in set(loose)]
        have = held.setdefault(who, set())
        over = 0
        for va in mine:
            if va in have:
                continue
            if len(have) >= cap:
                over += 1
                continue
            have.add(va)
            rows.append((va, n, who, upd))
        if over:
            notes.append("#%d (%s): %d function(s) over the limit of %d per author (a tenth of the %d open functions): "
                         "not counted" % (n, who, over, cap, len(open_)))
    return sorted(rows), notes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--repo", required=True)
    ap.add_argument("--out", default="claims.txt")
    ap.add_argument("--root", default=".", help="a checkout with the manifest and note files (which functions are open)")
    a = ap.parse_args()
    prs = json.loads(gh("pr", "list", "--repo", a.repo, "--state", "open", "--limit", "1000",
                        "--json", "number,author,title,body,updatedAt"))
    open_, home = tree(a.root)
    rows, notes = decide([(p["number"], (p.get("author") or {}).get("login") or "?", p["updatedAt"][:10], p["title"],
                           p.get("body") or "", pr_diff(a.repo, p["number"])) for p in prs], open_, home)
    now = datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%d %H:%M UTC")
    with open(a.out, "w", encoding="utf-8", newline="\n") as f:
        f.write("# Functions in open pull requests (claims). Generated %s from %d open pull requests.\n" % (now, len(prs)))
        f.write("# A claim lasts while its pull request is open; a draft with no push for 6 hours is closed (stale_drafts.py).\n")
        for note in notes:
            f.write("# %s\n" % note)
        f.write("# address    pr     author                 last update\n")
        for va, n, who, upd in rows:
            f.write("0x%08x  #%-5d %-22s %s\n" % (va, n, who, upd))
    print("%s: %d claims from %d open pull requests" % (a.out, len(rows), len(prs)))


if __name__ == "__main__":
    main()
