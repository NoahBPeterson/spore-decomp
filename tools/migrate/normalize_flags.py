#!/usr/bin/env python3
"""normalize_flags.py: one set of compiler flags per src/game file, wherever the bytes allow it.

A linked program compiles each .cpp once, with one command line, but a manifest row records the flags its function
was first matched under, and many files mix several (`/GS-` on some rows, `/EHsc` on others). A flag often changes
nothing in a given function (`/EHsc` without objects to unwind, `/GS-` without a buffer), so the row would match
under its file's other flags too. For every src/game file whose manifest rows use more than one flag set, this
compiles the file once per set, checks every row against its retail fingerprint under each, and picks the set that
matches the most rows (ties: the set most rows already use). With --apply it rewrites the rows that still match under
that set; the rows that match only under their own flags stay, and are what the Burndown's "Functions off their
file's flags" then counts.

Only manifest.txt rows move. equivalent.txt rows (c2force directives are tied to their flags) and LTCG rows stay.

    tools/migrate/normalize_flags.py [--jobs 8] [--json plan.json] [--apply] [--only src/game/X/Y.cpp ...]

The plan JSON lists, per file: its flag sets, how many rows each matches, the chosen set and the rows that stay.
After --apply, run tools/ci/gate.py on the changed manifests (every row must still pass).
"""
import argparse, collections, glob, json, os, sys, time
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools", "matching"))
sys.path.insert(0, os.path.join(ROOT, "tools", "ci"))
import run_all as R             # noqa: E402
import fingerprint as F         # noqa: E402
import gate as G                # noqa: E402


def manifest_rows():
    """{source: [(manifest path, symbol, va, flags)]} for src/game manifest.txt rows"""
    out = collections.defaultdict(list)
    for m in sorted(glob.glob(os.path.join(ROOT, "src", "game", "**", "manifest.txt"), recursive=True)):
        for src, sym, va, flags in R.read_rows([m], ""):
            out[src].append((m, sym, va, flags))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--jobs", type=int, default=8)
    ap.add_argument("--json")
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--only", nargs="*", default=[], help="source paths (src/game/... or ../src/game/...)")
    a = ap.parse_args()
    fps = {int(d["va"], 16): d for d in map(json.loads, open(os.path.join(ROOT, "tools", "ci", "fingerprints.jsonl")))}
    want = {"../" + p[len("../"):] if p.startswith("../") else "../" + p for p in a.only}
    files = {s: rows for s, rows in manifest_rows().items()
             if len({r[3] for r in rows}) > 1 and (not want or s in want)
             and not any(G.ltcg_stubs(m, va) for m, _s, va, _f in rows)}
    keys = sorted({(s, fl) for s, rows in files.items() for fl in {r[3] for r in rows} if not G.row_problem(s, fl)})
    print("%d files mix flags; %d compiles" % (len(files), len(keys)), file=sys.stderr, flush=True)
    objs, t0 = {}, time.time()
    with ThreadPoolExecutor(a.jobs) as ex:
        for i, (key, obj, _log) in enumerate(ex.map(R.compile_one, keys), 1):
            objs[key] = obj
            if i % 25 == 0 or i == len(keys):
                el = time.time() - t0
                print("compiled %d / %d (%.0fs, about %.0fs left)" % (i, len(keys), el, el / i * (len(keys) - i)),
                      file=sys.stderr, flush=True)
    plan, moved, stay = [], 0, 0
    for s, rows in sorted(files.items()):
        sets = sorted({r[3] for r in rows})
        ok = {}                                   # flags -> set of vas that match under them
        for fl in sets:
            obj = objs.get((s, fl))
            got = set()
            if obj is not None:
                secs, syms = F.parse_coff(obj)
                for _m, sym, va, _f in rows:
                    name = R.resolve(syms, sym)
                    if name is not None and va in fps and F.check(fps[va], *F.extract(secs, syms, name)) == "PASS":
                        got.add(va)
            ok[fl] = got
        use = collections.Counter(r[3] for r in rows)
        best = max(sets, key=lambda fl: (len(ok[fl]), use[fl]))
        moves = [(m, va, fl) for m, _sym, va, fl in rows if fl != best and va in ok[best]]
        left = [va for m, _sym, va, fl in rows if fl != best and va not in ok[best]]
        moved += len(moves)
        stay += len(left)
        plan.append({"src": s, "rows": len(rows), "best": " ".join(best),
                     "sets": [{"flags": " ".join(fl), "rows": use[fl], "match": len(ok[fl])} for fl in sets],
                     "move": ["%08x" % va for _m, va, _f in moves], "stay": ["%08x" % va for va in left]})
        if a.apply and moves:
            by = collections.defaultdict(set)
            for m, va, _fl in moves:
                by[m].add(va)
            for m, vas in by.items():
                lines = open(m).read().split("\n")
                for i, line in enumerate(lines):
                    p = line.split("#", 1)[0].split()
                    if len(p) >= 3 and p[0] == s and int(p[2], 16) in vas:
                        lines[i] = "  ".join([p[0], p[1], p[2], " ".join(best)])
                open(m, "w").write("\n".join(lines))
    print("%d rows %s to their file's flags; %d rows match only under their own" % (
        moved, "moved" if a.apply else "can move", stay))
    if a.json:
        json.dump(plan, open(a.json, "w"), indent=1)


if __name__ == "__main__":
    main()
