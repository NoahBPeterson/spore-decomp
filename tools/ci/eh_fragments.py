#!/usr/bin/env python3
"""Exception cleanup fragments: pair each one with the function it belongs to, and check both against retail.

A function with objects to destroy when an exception passes through it gets, besides its own code, a cleanup fragment:
one `__unwindfunclet$<function>$N` per object and the `__ehhandler$<function>` stub after them, in a .text$x section of
their own.  Retail has them apart from the code, at 0x0120bc70..0x0121a720, and the fingerprints list each group as a
function.  Nobody writes one: the function's own source makes it.

Pairing needs no game: a function with a fragment starts with `push offset __ehhandler$<function>`, so the address is
in the "masked" field of its fingerprint, and it points into the fragment.  The linker folds identical fragments, so one
fragment can belong to several functions.

gate.py compares the fragment of every row it checks, and fails one that differs: the cleanup is part of what the
function's source says, so a function whose fragment differs is not byte-exact.  known_fragments.txt lists the ones
that counted before this check existed.

usage: eh_fragments.py --pairs                       fragment, its size, and the functions that use it
       eh_fragments.py --starts                      starts the fingerprints miss or have wrongly (extra_starts.txt)
       eh_fragments.py [VA..] [--jobs N] [--shard I/N] [--json F]  build the matched functions that have a fragment (or only VA..: a
                                                     function or a fragment) and compare the fragment each one builds
prints, per function: SAME (the fragment matches retail too), DIFFERS with the reason, or why it could not be compared
"""
import argparse, bisect, collections, glob, json, os, re, sys
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools", "matching"))
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import run_all as R             # noqa: E402
import fingerprint as F         # noqa: E402

LO, HI = 0x0120bc70, 0x0121a720     # retail's .text$x


def fingerprints():
    out = {}
    with open(os.path.join(ROOT, "tools", "ci", "fingerprints.jsonl")) as f:
        lines = f.read().splitlines()
    for line in lines:
        if line.strip():
            d = json.loads(line)
            out[int(d["va"], 16)] = d
    return out


def handler(fp):
    """the exception handler a function pushes in its first 16 bytes, or None"""
    at = dict(zip((s + k for s, n in fp["mask"] for k in range(n)), bytes.fromhex(fp["masked"])))
    for o in fp.get("fixups", ()):
        if o < 16:
            a = int.from_bytes(bytes(at[o + k] for k in range(4)), "little")
            if LO <= a < HI:
                return a
    return None


def pairs(fps):
    """{function: (fragment, offset of its handler in the fragment)}"""
    starts, out = sorted(fps), {}
    for va, fp in fps.items():
        a = None if LO <= va < HI else handler(fp)
        if a is not None:
            f = starts[bisect.bisect_right(starts, a) - 1]
            if a < f + fps[f]["size"]:
                out[va] = (f, a - f)
    return out


def fragment_symbol(syms, name):
    """the first symbol of the cleanup fragment that the object has for function `name`, or None"""
    h = syms.get("__ehhandler$" + name)
    if h is None:
        return None
    own = re.compile(r"__(unwindfunclet\$%s\$\d+|ehhandler\$%s)$" % ((re.escape(name),) * 2))
    return min((o, n) for n, (s, o) in syms.items() if s == h[0] and own.match(n))[1]


def compare(fps, frag, at, secs, syms, name):
    """(result, fragment symbol) for function `name` of an object"""
    fs = fragment_symbol(syms, name)
    if fs is None:
        return "DIFFERS: builds no cleanup fragment", None
    if at + F.EH_STUB != fps[frag]["size"]:
        return "start list wrong: the handler at +%d does not end the fragment (%d bytes)" % (at, fps[frag]["size"]), fs
    st = F.check(fps[frag], *F.extract(secs, syms, fs))
    return "SAME" if st == "PASS" else "DIFFERS: " + st, fs


def known(path=None):
    """functions counted as byte-exact before their cleanup fragment was compared, whose fragment differs"""
    path = path or os.path.join(ROOT, "tools", "ci", "known_fragments.txt")
    if not os.path.exists(path):
        return set()
    return {int(line.split()[0], 16) for line in open(path) if line.strip() and not line.startswith("#")}


def wrong_starts(fps, pr):
    """fragments the start list gets wrong: [(address, why)]. A fragment ends with its handler stub, so bytes after it
    are another function's fragment; and one starts at a multiple of 16, so an unaligned start is inside another."""
    out = {f + at + F.EH_STUB for f, at in pr.values() if at + F.EH_STUB < fps[f]["size"]}
    return sorted([((e + 15) & ~15, "missing: a fragment starts here") for e in out] +
                  [(v, "not a start: inside the fragment before it") for v in fps if LO <= v < HI and v % 16])


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("va", nargs="*")
    ap.add_argument("--pairs", action="store_true")
    ap.add_argument("--starts", action="store_true")
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--shard", metavar="I/N", help="only every N-th object, starting at I (parallel jobs)")
    ap.add_argument("--json")
    a = ap.parse_args()
    fps = fingerprints()
    pr = pairs(fps)
    if a.starts:
        bad = wrong_starts(fps, pr)
        for v, why in bad:
            print("%08x  %s" % (v, why))
        print("%d wrong starts among the cleanup fragments" % len(bad))
        return 1 if bad else 0
    if a.pairs:
        users = collections.defaultdict(list)
        for va, (f, _at) in pr.items():
            users[f].append(va)
        for f in sorted(v for v in fps if LO <= v < HI):
            print("%08x %5d  %s" % (f, fps[f]["size"], " ".join("%08x" % v for v in sorted(users[f])) or "-"))
        return 0
    want = {int(v, 16) for v in a.va}
    rows, seen = [], set()
    src_m = sorted(glob.glob(os.path.join(ROOT, "src", "game", "**", "manifest.txt"), recursive=True))
    for src, sym, va, flags in R.read_rows(src_m + R.manifests(), ""):
        if va in pr and va not in seen and (not want or va in want or pr[va][0] in want):
            seen.add(va)
            rows.append((src, sym, va, flags))
    R.OBJ_DIR = os.path.join(ROOT, "work", "ci", "obj")
    os.makedirs(R.OBJ_DIR, exist_ok=True)
    keys = sorted({(r[0], r[3]) for r in rows})
    if a.shard:
        i, n = (int(x) for x in a.shard.split("/"))
        keys = keys[i::n]
        rows = [r for r in rows if (r[0], r[3]) in set(keys)]
    print("%d functions, %d objects" % (len(rows), len(keys)), file=sys.stderr, flush=True)
    objs = {}
    with ThreadPoolExecutor(a.jobs) as ex:
        for i, (key, obj, _log) in enumerate(ex.map(R.compile_one, keys), 1):
            objs[key] = obj
            if i % 25 == 0 or i == len(keys):
                print("compiled %d / %d" % (i, len(keys)), file=sys.stderr, flush=True)
    out, coffs = [], {}
    for src, sym, va, flags in sorted(rows, key=lambda r: (r[0], r[2])):
        obj, (frag, at) = objs[(src, flags)], pr[va]
        if obj is None:
            st, fs = "compile failed", None
        else:
            if obj not in coffs:
                coffs = {obj: F.parse_coff(obj)}
            secs, syms = coffs[obj]
            name = R.resolve(syms, sym)
            st, fs = compare(fps, frag, at, secs, syms, name) if name else ("symbol not found", None)
        out.append({"va": "%08x" % va, "fragment": "%08x" % frag, "src": src, "sym": sym, "flags": " ".join(flags),
                    "fragment_sym": fs, "result": st})
        if st != "SAME" or want:
            print("%08x  fragment %08x  %-40s %s" % (va, frag, st, src))
    print("%d functions: %s" % (len(out), ", ".join("%d %s" % (n, k) for k, n in collections.Counter(
        re.sub(r"[:(].*", "", r["result"]).strip() for r in out).most_common())))
    if a.json:
        json.dump(out, open(a.json, "w"), indent=1)
    return 0


if __name__ == "__main__":
    sys.exit(main())
