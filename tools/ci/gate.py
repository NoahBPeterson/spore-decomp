#!/usr/bin/env python3
"""The contribution gate: compile manifests and check every row against the retail fingerprints
(tools/ci/fingerprint.py).  No retail binary needed.

For each manifest, every distinct (source, flags) is compiled once with tools/matching/cl.sh (VC9 SP1, or VC 2003
1.01 for /vc71), then every row must:
  - have a fingerprint,
  - not be an assembly transcription (tools/matching/asm_audit.py),
  - match its fingerprint (size, relocations on masked offsets, hash of the masked bytes),
  - use the strings, floats and tables retail uses (literals.py; tools/ci/known_literals.txt lists old exceptions),
  - build the same exception cleanup fragment as retail (eh_fragments.py; known_fragments.txt lists old exceptions).

A row listed in --known (VA per line, default tools/ci/known_failures.txt: rows run_all.py counted byte-exact before the
fingerprint check existed but that fail it) is reported without failing the check.  --keep FILE (VAs) requires each of
those functions to still be a manifest row somewhere: a pull request may not drop a match.

--prebuild I/N only compiles every N-th of the objects (starting at I) into work/ci/obj and exits: CI's parallel jobs
build slices that the checking run then reuses (run_all.compile_one reuses an object whose command and inputs hash the
same).

usage: gate.py MANIFEST... [--fingerprints tools/ci/fingerprints.jsonl] [--known FILE] [--keep FILE] [--jobs 4]
               [--json out.json] [--summary out.md] [--prebuild I/N]
exit 0 iff every row passes (or is known) and nothing in --keep went missing
"""
import argparse, glob, gzip, json, os, re, sys, time
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools", "matching"))
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import run_all as R             # noqa: E402
import asm_audit                # noqa: E402
import fingerprint as F         # noqa: E402
import ltcg                     # noqa: E402
import targets as T             # noqa: E402
import literals as L            # noqa: E402
import eh_fragments as EH      # noqa: E402
sys.path.insert(0, os.path.join(ROOT, "tools", "c2force"))
import c2force as C2F           # noqa: E402


# compiler options a manifest row may use (every option the manifests used on 2026-11-09).  Anything else is refused
# before compiling: cl's /B1 /B2 load a compiler pass from a DLL path, @file reads more options, /Fo /Fe /Fp write files.
# /G5 /G6 /G7 (cl 13.10's processor tuning; /G7 changes `dec` to `sub r,1` and `shl r,2` to two adds) added 2026-11-28.
FLAG_OK = re.compile(r"^(/MD|/MT|/Gy|/TP|/TC|/O1|/O2|/Od|/Oi|/Oy-?|/Ob[0-2]|/EHsc|/EHs-|/GS-|/GR-|/G[5-7]|/arch[:=](SSE2?|IA32)"
                     r"|/fp[:=](fast|precise|strict)|/vc71|/vmg|/vmv|/nologo|/c|/wd\d{4}"
                     r"|[/-]D[A-Za-z_]\w*(=[\w.]*)?)$")


def inside(path, *dirs):
    rp = os.path.realpath(path)
    return any(rp == os.path.realpath(d) or rp.startswith(os.path.realpath(d) + os.sep) for d in dirs)


def row_problem(src, flags):
    """why a manifest row may not be compiled, or None"""
    if not inside(os.path.join(ROOT, "match", src), os.path.join(ROOT, "match"), os.path.join(ROOT, "src", "game")):
        return "source %s is outside match/ and src/game/" % src
    fl = list(flags)
    for i, f in enumerate(fl):
        if f == "-I" or f == "match/include" and i and fl[i - 1] == "-I":
            continue
        if f.startswith("/I"):
            p = f[2:]
            if not p or p.startswith(("/", "\\")) or ":" in p or ".." in p.replace("\\", "/").split("/") or \
                    not inside(os.path.join(ROOT, p), ROOT):
                return "include path %s is not a relative path inside the repo" % f
            continue
        if not FLAG_OK.match(f):
            return "compiler option %s is not allowed" % f
    return None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("manifests", nargs="+")
    ap.add_argument("--fingerprints", default=os.path.join(ROOT, "tools", "ci", "fingerprints.jsonl"))
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--known", default=os.path.join(ROOT, "tools", "ci", "known_failures.txt"))
    ap.add_argument("--keep")
    ap.add_argument("--may-drop", help="addresses (one per line) that matched on the base branch only with a goto in"
                    " their source (no goto lands), or only from our own version of a published library's function"
                    " (license_check.py --handwritten); dropping them is allowed")
    ap.add_argument("--json")
    ap.add_argument("--summary")
    ap.add_argument("--prebuild", metavar="I/N", help="compile only slice I of N of the objects, then exit")
    a = ap.parse_args()
    known = {int(l.split()[0], 16) for l in open(a.known) if l.strip() and not l.startswith("#")} \
        if a.known and os.path.exists(a.known) else set()
    fps = {}
    for line in (gzip.open(a.fingerprints, "rt") if a.fingerprints.endswith(".gz") else open(a.fingerprints)):
        d = json.loads(line)
        fps[int(d["va"], 16)] = d
    R.OBJ_DIR = os.path.join(ROOT, "work", "ci", "obj")
    os.makedirs(R.OBJ_DIR, exist_ok=True)

    eqfiles = [os.path.abspath(m) for m in a.manifests if os.path.basename(m) == "equivalent.txt"]
    rows, rowfile = [], {}
    for m in (os.path.abspath(m) for m in a.manifests if os.path.basename(m) != "equivalent.txt"):
        for r in R.read_rows([m], ""):
            rows.append(r)
            rowfile[(r[0], r[2])] = m
    refused = {(r[0], r[3]): row_problem(r[0], r[3]) for r in rows}
    # rows of written source whose symbol names another function (targets.row_names); generated manifests
    # (match/synth, match/clones.txt) borrow names by design
    written = [(src, sym, va) for src, sym, va, _f in rows
               if os.path.basename(rowfile[(src, va)]) == "manifest.txt" and "/match/synth/" not in rowfile[(src, va)]]
    misnamed = T.row_names(written, fps)
    keys = sorted(k for k, why in refused.items() if not why)
    if a.prebuild:
        i, n = (int(x) for x in a.prebuild.split("/"))
        keys = keys[i::n]
        t0 = time.time()
        with ThreadPoolExecutor(a.jobs) as ex:
            built = sum(obj is not None for _k, obj, _l in ex.map(R.compile_one, keys))
        print("prebuild %s: %d of %d objects compiled in %.0f s" % (a.prebuild, built, len(keys), time.time() - t0))
        return 0
    objs = {}
    # progress on stderr, flushed, so a long compile shows in the Actions log while it runs (stdout is the result)
    t0, step = time.time(), max(1, min(50, len(keys) // 20))
    print("compiling %d objects with %d jobs" % (len(keys), a.jobs), file=sys.stderr, flush=True)
    with ThreadPoolExecutor(a.jobs) as ex:
        for i, (key, obj, log) in enumerate(ex.map(R.compile_one, keys), 1):
            objs[key] = obj
            if obj is None:
                print("COMPILE FAILED %s\n%s" % (key[0], log.strip()[-1500:]))
            if i % step == 0 or i == len(keys):
                el = time.time() - t0
                print("compiled %d / %d  (%.0fs, about %.0fs left)" % (i, len(keys), el, el / i * (len(keys) - i)),
                      file=sys.stderr, flush=True)
    t1 = time.time()
    coffs, out, ok = {}, [], 0
    lits, lit_known, lit_coff = L.load(), L.known(), (None, None)
    frags, frag_known = EH.pairs(fps), EH.known()
    for src, sym, va, flags in rows:
        tb = []                     # names that claim another address than retail uses here (targets.py, #458)
        obj = objs.get((src, flags))
        if refused[(src, flags)]:
            st = "refused: " + refused[(src, flags)]
        elif obj is None:
            st = "compile failed"
        elif va not in fps:
            st = "no fingerprint for this address"
        else:
            if obj not in coffs:
                coffs[obj] = F.parse_coff(obj)
            secs, syms = coffs[obj]
            name = R.resolve(syms, sym)
            stubs = ltcg_stubs(rowfile[(src, va)], va)
            if name is None:
                st = "symbol %s not found in the object" % sym
            elif stubs:
                # built as RenderWare 4's core was: /GL + link /LTCG against the function's stub callees
                data, rel, log = ltcg.build(os.path.join(ROOT, "match", src), list(flags),
                                            stubs, name, fps[va]["size"])
                st = F.check(fps[va], data, rel) if data is not None else "LTCG build failed: " + log[-300:]
            else:
                st = F.check(fps[va], *F.extract(secs, syms, name))
                if st == "PASS":
                    tb = T.describe(T.check(fps[va], obj, name, fps, src) or [])
                    if (src, va) in misnamed:
                        tb.append(misnamed[(src, va)])
                if st == "PASS" and lits:
                    if lit_coff[0] != obj:
                        lit_coff = obj, T.Coff(obj)
                    bad = [(at, ours) for at, ours in L.wrong(fps[va], lit_coff[1], name, lits)
                           if (va, at) not in lit_known]
                    if bad:
                        st = "the bytes match, but not the data they use: " + "; ".join(
                            "%s is not what retail has at 0x%08x" % (ours, at) for at, ours in bad[:4])
                if st == "PASS" and va in frags and va not in frag_known:
                    eh, _fs = EH.compare(fps, *frags[va], secs, syms, name)
                    if eh != "SAME":
                        st = ("the function matches, but not its exception cleanup at 0x%08x (%s): an object's "
                              "destructor, type or order of construction differs" % (frags[va][0], eh))
            asm = asm_audit.transcribed(os.path.join(ROOT, "match", src)).get("%08x" % va)
            if asm and st == "PASS":
                st = "assembly transcription, not decompiled (%s)" % asm
        ok += st == "PASS"
        tag = "PASS" if st == "PASS" else "KNOWN" if va in known else "FAIL"
        out.append({"va": "%08x" % va, "src": src, "result": st, "tag": tag, **({"targets": tb} if tb else {})})
        print("%-5s %08x  %s%s" % (tag, va, src, "" if st == "PASS" else "  " + st))
        for line in tb:
            print("      target %s" % line)
    neq = 0
    exact = {int(r["va"], 16) for r in out if r["tag"] == "PASS"}
    # c2force-equivalent rows (proof kind "c2force", tools/c2force/c2force.py): rebuilt here with the forced choices
    # and compared with the fingerprint, so they need no maintainer re-check; two compiles each, run in parallel
    forced = [(path, src, sym, va, flags) for path in eqfiles for src, sym, va, flags in R.read_rows([path], "")
              if va not in exact and C2F.is_c2force(path, va) and not row_problem(src, flags)]
    fres = {}
    if forced:
        C2F.setup()
        with ThreadPoolExecutor(a.jobs) as ex:
            for key, st in ex.map(lambda r: ((r[0], r[3]), C2F.check_row(r[0], r[1], r[2], r[3], r[4], fps,
                                                                       log=lambda s: None)), forced):
                fres[key] = st
    for path in eqfiles:
        for src, sym, va, flags in R.read_rows([path], ""):
            if (path, va) in fres:
                st = fres[(path, va)]
                neq += st == "EQUIV"
                tag = "EQUIV" if st == "EQUIV" else "FAIL"
                if st.startswith("BYTE-EXACT without the directives"):
                    # stock cl builds retail's bytes now (a header or source change helped): not a failure, the row
                    # only needs to become a manifest row
                    st, tag = ("byte-exact now without its directives: add a manifest row, then delete this "
                               "row, %s and %s" % (os.path.relpath(C2F.bundle_path(path, va), ROOT),
                                                   os.path.relpath(C2F.directives_path(path, va), ROOT))), "STALE"
                elif tag == "FAIL":
                    # usually a change to the source or a header it includes moved the code under the directives
                    st += ("; re-derive the directives against the current source (tools/c2force/c2force.py try "
                           "... -v shows each line's verdict), or, if no directives reach retail's bytes, delete the "
                           "row: this check then lists it as removed")
                out.append({"va": "%08x" % va, "src": src, "result": st, "tag": tag, "kind": "equivalent",
                            "proof": "c2force"})
                print("%-5s %08x  %s  (c2force)%s" % (tag, va, src, "" if st == "EQUIV" else "  " + st))
                continue
            if va in exact:
                # byte-exact now (a manifest row in this run passes): the proof is about bytes our source no longer
                # builds and the row only needs deleting; not a failure (PR #499, 0x00c62590)
                st, tag = ("byte-exact now: delete this equivalent.txt line and %s"
                           % os.path.relpath(FN_bundle(path, va), ROOT)), "STALE"
                out.append({"va": "%08x" % va, "src": src, "result": st, "tag": tag, "kind": "equivalent"})
                print("%-5s %08x  %s  %s" % (tag, va, src, st))
                continue
            st = equivalent_row(path, src, va, flags, fps)
            neq += st == "EQUIV"
            tag = "EQUIV" if st == "EQUIV" else "FAIL"
            out.append({"va": "%08x" % va, "src": src, "result": st, "tag": tag, "kind": "equivalent"})
            print("%-5s %08x  %s%s" % (tag, va, src, "" if st == "EQUIV" else "  " + st))
    fails = [r for r in out if r["tag"] == "FAIL"]
    nknown = sum(r["tag"] == "KNOWN" for r in out)
    print("compile %.0fs, compare %.0fs" % (t1 - t0, time.time() - t1), file=sys.stderr, flush=True)
    print("\n%d / %d functions match the retail fingerprints (%d known failures, %d new failures)" % (
        ok, len(rows), nknown, len(fails)))
    if eqfiles:
        print("%d equivalent rows still build to their proved bytes (or, c2force rows, to retail's with their"
              " directives)" % neq)
    lost = []
    if a.keep:
        now = {r[2] for r in R.read_rows(all_manifests(), "")}
        lost = sorted(v for v in (int(l.split()[0], 16) for l in open(a.keep) if l.strip()) if v not in now)
        ok_drop = {int(l.split()[0], 16) for l in open(a.may_drop) if l.strip()} if a.may_drop else set()
        for v in [v for v in lost if v in ok_drop]:
            print("dropped %08x: allowed, its only matching source on the base branch has a goto or rewrites a published library" % v)
        for v in [v for v in lost if v in frag_known and v not in ok_drop]:
            print("dropped %08x: allowed, its exception cleanup never matched (known_fragments.txt)" % v)
        for v in [v for v in lost if v in known and v not in ok_drop and v not in frag_known]:
            print("dropped %08x: allowed, its row never passed this check (known_failures.txt)" % v)
        lost = [v for v in lost if v not in ok_drop and v not in frag_known and v not in known]
        for v in lost:
            print("DROPPED %08x: byte-exact on the base branch, no manifest lists it now" % v)
    if a.json:
        json.dump(out, open(a.json, "w", encoding="utf-8"), indent=1)
    if a.summary:
        with open(a.summary, "w", encoding="utf-8") as f:
            f.write("### Byte-match check\n\n%s **%d / %d** functions match the retail fingerprints"
                    " (%d manifests; %d known failures)\n\n" % ("✅" if not fails and not lost else "❌", ok, len(rows),
                                                               len(a.manifests), nknown))
            if fails or lost:
                f.write("| function | source | why |\n|---|---|---|\n")
                for r in fails:
                    f.write("| `%s` | `%s` | %s |\n" % (r["va"], r["src"], r["result"]))
                for v in lost:
                    f.write("| `%08x` | | dropped: byte-exact on the base branch, no manifest lists it now |\n" % v)
    return 0 if not fails and not lost else 1


def ltcg_stubs(manifest, va):
    """The stub file of an /LTCG-built function (tools/matching/ltcg.py): ltcg/<va>.cpp next to its manifest."""
    p = os.path.join(os.path.dirname(manifest), "ltcg", "%08x.cpp" % va)
    return p if os.path.isfile(p) else None


def equivalent_row(path, src, va, flags, fps):
    """'EQUIV' when a proven-equivalent row (equivalent.txt, tools/contrib/prove.py) still builds to the bytes its
    proof is about, else why not. The proof itself needs the game and is re-checked by a maintainer before merging
    (prove.py --recheck); this keeps a later change from silently invalidating it."""
    sys.path[:0] = [os.path.join(ROOT, "tools", "equiv"), os.path.join(ROOT, "tools", "contrib")]
    import func as FN
    if va not in fps:
        return "no fingerprint for this address"
    bp = FN.bundle_path(path, va)
    if not os.path.isfile(bp):
        return "no proof bundle %s" % os.path.relpath(bp, ROOT)
    b = json.load(open(bp))
    if b.get("va") != "%08x" % va or b.get("retail_fp") != fps[va]["sha256"]:
        return "the proof bundle is for another function"
    why = row_problem(src, flags)
    if why:
        return "refused: " + why
    try:
        ours = FN.our_func(va, " ".join(flags), src)   # the row's own source: another file may have the function too
    except SystemExit as e:
        return "build failed: %s" % str(e)[-300:]
    h = FN.build_hash(ours)
    if h != b.get("build"):
        return ("our build changed since the proof (build %s..., proof %s...; rerun tools/contrib/prove.py %#x "
                "--record; if the function is byte-exact now, delete its equivalent.txt line and proof instead)"
                % (h[:16], str(b.get("build"))[:16], va))
    return "EQUIV"


def FN_bundle(row_file, va):
    """equivalent/<va>.json next to the equivalent.txt (tools/equiv/func.py bundle_path)"""
    return os.path.join(os.path.dirname(row_file), "equivalent", "%08x.json" % va)


def all_manifests():
    return R.manifests() + sorted(glob.glob(os.path.join(ROOT, "src", "game", "**", "manifest.txt"), recursive=True))


def all_equivalent():
    return sorted(glob.glob(os.path.join(ROOT, "match", "slices", "*", "equivalent.txt")) +
                  glob.glob(os.path.join(ROOT, "src", "game", "**", "equivalent.txt"), recursive=True))


if __name__ == "__main__":
    sys.exit(main())
