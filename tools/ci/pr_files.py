#!/usr/bin/env python3
"""Bring a pull request's files into a checkout of the base branch, for the byte-match check.

The check runs main's tools (pull_request_target: the workflow and tools/ never come from the pull request), so a
pull request cannot change what checks it.  Only contribution paths are taken from the pull request:
  src/game/**          sources, manifests, nonmatching/partial lists, headers
  match/slices/**      slices still being decompiled
  match/include/**     shared slice headers
Anything else (tools/, .github/, fingerprints, docs, symbols/, ...) fails the check with a message for a maintainer.
With --maintainer (the `maintainer-change` label, which only a maintainer can set) those files are listed and left
out instead, and the contribution files are checked as usual: the rest of the check still runs on the game code.

usage: pr_files.py BASE_REF HEAD_REF [--changed-out FILE] [--maintainer]
       writes the allowed changed files, as the three-way merge of BASE_REF and HEAD_REF has them, into the work tree,
       deletes the ones the merge deletes, writes the changed paths to FILE; exit 1 if the pull request touches anything
       else or does not merge cleanly

The merge result, not HEAD_REF's copy, is what lands on main: a branch cut from an older main carries old copies of
the files it changes, and taking them whole would undo main's later edits to those files (#144 and #145 "dropped"
three functions that #143 had recorded in the same manifest that way, 2026-11-11).
"""
import argparse, os, subprocess, sys

ALLOWED = ("src/game/", "match/slices/", "match/include/")


def git(*a):
    return subprocess.run(["git", *a], capture_output=True, text=True, check=True).stdout


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("base")
    ap.add_argument("head")
    ap.add_argument("--changed-out")
    ap.add_argument("--maintainer", action="store_true",
                    help="list files outside the contribution paths instead of failing (maintainer-change label)")
    a = ap.parse_args()
    mb = git("merge-base", a.base, a.head).strip()
    rows = [l.split("\t") for l in git("diff", "--name-status", "--no-renames", mb, a.head).splitlines() if l]
    bad = [p for _st, p in rows if not p.startswith(ALLOWED)]
    if bad and a.maintainer:
        print("Maintainer change (`maintainer-change`): files outside the contribution paths, not taken (the check runs"
              " main's tools):")
        for p in bad:
            print("  " + p)
        rows = [r for r in rows if r[1].startswith(ALLOWED)]
    elif bad:
        print("This pull request changes files outside the contribution paths (%s):" % ", ".join(ALLOWED))
        for p in bad:
            print("  " + p)
        print("A maintainer has to review changes to those; split them into their own pull request.")
        return 1
    m = subprocess.run(["git", "merge-tree", "--write-tree", "--name-only", a.base, a.head], capture_output=True, text=True)
    if m.returncode != 0:
        print("This pull request does not merge cleanly into the base branch. Conflicting files:")
        for p in m.stdout.splitlines()[1:]:
            if p.strip():
                print("  " + p)
        print("Rebase it onto main and resolve the conflicts (AGENTS.md, step 5).")
        return 1
    tree = m.stdout.split()[0]
    # Deletions first, then writes: a rename can turn a directory into a file of the same name (Foo.cpp/ -> Foo.cpp),
    # so the old directory's files must be gone, and the emptied directories pruned, before the new file is written.
    present = []
    for _st, p in rows:
        data = subprocess.run(["git", "show", "%s:%s" % (tree, p)], capture_output=True)
        if data.returncode != 0:            # not in the merge result: the pull request deleted it
            if os.path.lexists(p) and not os.path.isdir(p):
                os.remove(p)
                d = os.path.dirname(p)
                while d and os.path.isdir(d) and not os.listdir(d):
                    os.rmdir(d)
                    d = os.path.dirname(d)
        else:
            present.append((p, data.stdout))
    for p, data in present:
        os.makedirs(os.path.dirname(p) or ".", exist_ok=True)
        open(p, "wb").write(data)
    if a.changed_out:
        open(a.changed_out, "w").write("".join(p + "\n" for _st, p in rows))
    print("%d changed files taken from the merge of the pull request" % len(rows))
    return 0


if __name__ == "__main__":
    sys.exit(main())
