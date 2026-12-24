#!/usr/bin/env python3
"""No function or global may be defined in two files: the link fails on the second definition.

Compiles the src/game .cpp files a change touches and compares what they define with --defs, the list of what every
file on main defines (link-report.yml publishes it on the `link-report` branch).  The list can be a little behind main,
so a clash counts only when the other file, compiled now, still defines the symbol.  A duplicate that main already has
is not this change's fault and is not reported.  A touched file that does not compile fails too.

  python3 tools/ci/dup_check.py --defs definitions.txt --from-file changed.txt [--jobs 4]

A changed header is not followed to the files that include it; the nightly report still counts those.
"""
import argparse, collections, concurrent.futures as cf, os, sys, tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools", "site"))
import link_report as L          # noqa: E402


def clashes(changed, index, defines):
    """[(symbol, changed file, other file)] this change adds. index: {symbol: {file}} on main; defines(files) ->
    {file: set of symbols it defines now, or None when it does not compile}"""
    now = defines(changed)
    by = collections.defaultdict(set)
    for f, syms in now.items():
        for s in syms or ():
            by[s].add(f)
    found, maybe = set(), collections.defaultdict(set)
    for s, files in by.items():
        was = index.get(s, set())
        for f in files:
            for g in files - {f}:
                if f < g and not {f, g} <= was:
                    found.add((s, f, g))
            if f not in was:
                for g in was - set(changed):
                    maybe[g].add((s, f))
    there = defines(sorted(maybe))
    for g, l in maybe.items():
        found |= {(s, f, g) for s, f in l if s in (there.get(g) or ())}
    return sorted(found), sorted(f for f, syms in now.items() if syms is None)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--defs", required=True)
    ap.add_argument("--from-file", required=True, help="the changed files, one per line")
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--objects", help="keep the objects in this directory, so name_check.py does not compile them again")
    a = ap.parse_args()
    if not os.path.exists(a.defs) or not os.path.getsize(a.defs):
        print("The list of what main defines could not be fetched, so duplicates were not checked.")
        return 0
    index = collections.defaultdict(set)
    for l in open(a.defs, errors="replace"):
        s, _, f = l.rstrip("\n").partition("\t")
        index[s].add(f)
    changed = sorted({l.strip() for l in open(a.from_file) if l.startswith("src/game/") and l.strip().endswith(".cpp")
                      and "/ltcg/" not in l and os.path.isfile(os.path.join(ROOT, l.strip()))})
    if not changed:
        print("No src/game source changes.")
        return 0
    _per, flags, _named = L.rows()

    def defines(files):
        files = [f for f in files if os.path.isfile(os.path.join(ROOT, f))]
        with cf.ThreadPoolExecutor(a.jobs) as pool:
            return {f: None if r is None else {n for n, many in r[0].items() if not many}
                    for f, r in pool.map(lambda f: L.one(f, flags.get(f, L.DEFAULT), {}, (), bool(a.objects)), files)}

    with tempfile.TemporaryDirectory(prefix="dup_check_") as tmp:
        L.R.OBJ_DIR = os.path.abspath(a.objects) if a.objects else tmp
        os.makedirs(L.R.OBJ_DIR, exist_ok=True)
        found, broken = clashes(changed, index, defines)
    for f in broken:
        print("DOES NOT COMPILE  %s" % f)
    for s, f, g in found:
        print("DEFINED TWICE  %s\n    %s\n    %s" % (s, f, g))
    if found:
        print("The game cannot link while two files define the same thing. Delete one definition and declare it instead;"
              "\nif they are different things that share a name, rename one; a small helper can be marked inline.")
    if not found and not broken:
        print("%d changed file(s) checked: nothing is defined twice." % len(changed))
    return 1 if found or broken else 0


if __name__ == "__main__":
    sys.exit(main())
