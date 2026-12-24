#!/usr/bin/env python3
"""objdiff_report.py: this project's progress in objdiff's report format, which trackers such as ByteMatch read.

  objdiff_report.py --out report.json                 # the checked-out commit
  objdiff_report.py --functional functional.tsv       # functions that behave like retail's but differ in bytes
  objdiff_report.py --history history.json            # one entry per day on main, decomp.dev's ?mode=history format

Same counts as the progress site (tools/site/build.py): byte-exact functions of Spore's own code, checked against the
retail fingerprints; open-source libraries are left out, and proven-equivalent functions are not matches. A unit is
one module's functions in one 64 KB block of the game; functions are named by address only."""
import argparse
import collections
import datetime
import json
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import build as B  # noqa: E402


def measures(size, done, units=0):
    """objdiff's 16 measures. No data is tracked and nothing is linked from source yet, so those stay 0."""
    total, code = sum(size.values()), sum(size[v] for v in done)
    p = lambda a, b: round(100.0 * a / b, 5) if b else 0.0
    return {"fuzzy_match_percent": p(code, total), "total_code": total, "matched_code": code,
            "matched_code_percent": p(code, total), "total_data": 0, "matched_data": 0, "matched_data_percent": 0.0,
            "total_functions": len(size), "matched_functions": len(done),
            "matched_functions_percent": p(len(done), len(size)), "complete_code": 0, "complete_code_percent": 0.0,
            "complete_data": 0, "complete_data_percent": 0.0, "total_units": units, "complete_units": 0}


def own_code():
    """({va: bytes} without the open-source libraries, {va: module})"""
    size = B.sizes()
    mod = B.module_of(size)
    return {v: s for v, s in size.items() if mod[v] != B.LIBS}, mod


def report():
    size, mod = own_code()
    done = B.current(size)
    blocks, cats = collections.defaultdict(dict), collections.defaultdict(dict)
    for va, s in size.items():
        blocks[mod[va], va >> 16][va] = s
        cats[mod[va]][va] = s
    cat_id = lambda m: "".join(c if c.isalnum() else "_" for c in m.lower())
    units, count = [], collections.Counter()
    for (m, hi), fs in sorted(blocks.items()):
        count[m] += 1
        units.append({"name": "%s/%08x" % (m, hi << 16), "measures": measures(fs, done & set(fs), 1), "sections": [],
                      "functions": [{"name": "FUN_%08x" % va, "size": s, "address": va - (hi << 16),
                                     "fuzzy_match_percent": 100.0 if va in done else 0.0,
                                     "metadata": {"virtual_address": va}} for va, s in sorted(fs.items())],
                      "metadata": {"complete": False, "progress_categories": [cat_id(m)]}})
    return {"version": 2, "measures": measures(size, done, len(units)), "units": units,
            "categories": [{"id": cat_id(m), "name": m, "measures": measures(fs, done & set(fs), count[m])}
                           for m, fs in sorted(cats.items())]}


def functional():
    """[(name, "", confidence)]: proven or c2force-equivalent functions are high, ones where every branch was tested and
    agreed are medium. Trackers list these beside the matches and never count them as matched."""
    size, _ = own_code()
    done = B.current(size)
    eqv = B.current_equivalent(size, done)
    tested = set(B.current_tested(size, done, eqv)) - eqv
    return [("FUN_%08x" % va, "", "high" if va in eqv else "medium") for va in sorted(eqv | tested)]


def history():
    size, _ = own_code()
    last = {}
    for line in B.git("log", "--first-parent", "--format=%H%x1f%cI%x1f%s", "HEAD").splitlines():
        sha, when, subject = line.split("\x1f", 2)
        when = datetime.datetime.fromisoformat(when).astimezone(datetime.timezone.utc)
        last.setdefault(when.date(), (sha, when, subject))              # newest first: each day's last commit
    cache, out = B.BlobCache(), []
    for _, (sha, when, subject) in sorted(last.items()):
        done = cache.at(sha, size)[0]
        if done:
            out.append({"timestamp": when.strftime("%Y-%m-%dT%H:%M:%SZ"), "commit_sha": sha, "commit_message": subject,
                        "measures": measures(size, done)})
    return out[::-1]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", help="write the report of the checked-out commit here")
    ap.add_argument("--functional", help="write the equivalent functions here (TSV: name, file, confidence)")
    ap.add_argument("--history", help="write one entry per day on main here")
    a = ap.parse_args()
    for path, make in ((a.out, report), (a.history, history)):
        if path:
            data = make()
            with open(path, "w") as f:
                json.dump(data, f, separators=(",", ":"))
            m = (data if isinstance(data, dict) else data[0])["measures"]
            print("%s: %d of %d functions, %.2f%% of the code" % (path, m["matched_functions"], m["total_functions"],
                                                                 m["matched_code_percent"]))
    if a.functional:
        rows = functional()
        with open(a.functional, "w") as f:
            f.write("".join("\t".join(r) + "\n" for r in rows))
        print("%s: %d proven, %d tested" % (a.functional, sum(r[2] == "high" for r in rows), sum(r[2] == "medium" for r in rows)))


if __name__ == "__main__":
    main()
