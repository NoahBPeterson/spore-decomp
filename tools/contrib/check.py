#!/usr/bin/env python3
"""check: does one function compile to the retail bytes?  The same verdict as the pull-request check.

  .venv/bin/python tools/contrib/check.py 0x00529690 [--flags "/O2 /MD ..."]

Compiles the function's source file with its flags (tools/contrib/task.py shows them) and compares the function with
its retail fingerprint (tools/ci/fingerprint.py): MATCH, or why not.  No game files needed for the verdict.  With
work/SporeApp.analysis.bin (made from your own copy of the game by tools/contrib/make_image.py) it also prints an
instruction diff of your build against the original, then a quick equivalence check (tools/equiv/quick.py, seconds;
--no-quick skips it): does the source compute something else (fix the logic), or does it only compile differently?

On MATCH it records the result: it adds the function's manifest.txt line and removes its nonmatching.txt /
partial.txt (or match/shape_only.txt) line, and, when the function was proven equivalent, its equivalent.txt line
and proof (equivalent/<va>.json), so the files are ready for your pull request.  --dry-run only prints what it would
change.

--fast: iterate faster on a function in a big file. The function is first compiled in a cheap unit (the file's text
before it precompiled once, definitions it does not reach left out; tools/contrib/check_fast.py), which is checked
once against the whole file. A non-match is reported from it, labelled "fast unit"; a match is always redone on the
whole file, which alone says MATCH and records it.
"""
import argparse, os, re, subprocess, sys, time

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.dirname(os.path.abspath(__file__)), os.path.join(ROOT, "tools", "difftest"),
                os.path.join(ROOT, "tools", "matching"), os.path.join(ROOT, "tools", "ci")]
import task as T            # noqa: E402
import slice as S           # noqa: E402
import fingerprint as F     # noqa: E402
import asm_audit            # noqa: E402
import ltcg                 # noqa: E402
from coff import Coff       # noqa: E402

IMAGE = os.path.join(ROOT, "work", "SporeApp.analysis.bin")


def G_manifests():
    import gate
    return gate.all_manifests()


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("va")
    ap.add_argument("--flags", help="override the flags (space-separated)")
    ap.add_argument("--dry-run", action="store_true", help="on MATCH, print the bookkeeping changes instead of making them")
    ap.add_argument("--no-quick", action="store_true", help="on NO MATCH, skip the quick equivalence check (tools/equiv/quick.py)")
    ap.add_argument("--fast", action="store_true", help="iterate: score the function on a cheap unit first (the text "
                    "before it precompiled, unreached definitions left out; tools/contrib/check_fast.py). A figure that "
                    "is not a match is reported from it, labelled; a match is always redone on the whole file, which "
                    "alone records it")
    a = ap.parse_args()
    va = int(a.va, 16)
    fp = T.fingerprint(va)
    if not fp:
        print("0x%08x has no fingerprint: not a known function start" % va)
        return 2
    src, ident = T.locate(va)
    gen = T.generated_match(va)
    if gen:
        # CI counts the generated row, so a pull request that adds only such functions fails (#1399)
        print("NOTE  0x%08x already counts as byte-exact through a generated file, %s: matching it here is not a new "
              "match.\n      For a new match pick another function (tools/contrib/task.py --list)." % (va, gen[0]))
    if not src:
        print("no source file has a `// @ 0x%08x` marker yet" % va)
        return 2
    flags, how = S.choose_flags(ident, va, a.flags or None)
    if a.fast and not ltcg.stubs_file(ident, va):
        import check_fast
        t0 = time.time()
        r = check_fast.score(src, ident, va, flags, fp)
        if r is not None and r[0] != "PASS":
            verdict, got, secs = r
            print("NO MATCH  0x%08x  (fast unit, %.1f s)  [%s]\n  %s" % (va, time.time() - t0, " ".join(flags), verdict))
            if got and os.path.exists(IMAGE):
                print("\ninstruction diff (original | yours, fast unit):")
                sys.stdout.flush()
                subprocess.run([sys.executable, os.path.join(ROOT, "tools", "matching", "cmpdis.py"), got[0], got[1],
                                "%08x" % va])
                try:    # the same figure and kept files as the whole-file path, so that --fast can drive iteration
                    import closeness
                    fsecs, fsyms = F.parse_coff(got[0])
                    fdata, _frel = F.extract(fsecs, fsyms, got[1])
                    print("\ncloseness: %.2f%% of instructions in common with the original, order ignored (fast unit)"
                          % closeness.score(fdata, closeness.retail_bytes(va, fp["size"], IMAGE), va))
                    _in_place(_keep(got[0], va, fp["size"], got[1]), got[0], got[1])
                except Exception as e:      # advice only
                    print("closeness: failed (%s: %s)" % (type(e).__name__, str(e)[:200]))
            print("(fast unit: nothing recorded; without --fast, or on a match, the whole file is compiled)")
            return 1
        if r is not None:
            print("fast unit: MATCH in %.1f s; confirming on the whole file" % (time.time() - t0))
    obj, log = S.compile_obj(src, flags)
    if not obj:
        print("COMPILE FAILED (%s, flags %s)\n%s" % (os.path.relpath(src, ROOT), " ".join(flags), (log or "").strip()[-3000:]))
        return 1
    sym, why = S.find_symbol(Coff(obj), ident, va, src, orig_size=fp["size"])
    secs, syms = F.parse_coff(obj)
    if sym is None:
        # no marker: the symbol a manifest row names (the pull-request check finds functions the same way)
        import run_all as R
        named = [r[1] for r in R.read_rows(G_manifests(), "") if r[2] == va]
        sym = next((R.resolve(syms, n) for n in named if R.resolve(syms, n)), None) or sym
    if isinstance(sym, list):
        print("the marker matches several functions: %s" % ", ".join(sym))
        return 1
    if sym is None:
        print("no compiled function found for the marker: %s" % why)
        return 1
    stubs = ltcg.stubs_file(ident, va)
    raw, how_built = None, ""
    if stubs:
        # built as RenderWare 4's core was: /GL objects linked with /LTCG against the function's stub callees
        data, rel, log = ltcg.build(src, flags, stubs, sym, fp["size"])
        if data is None:
            print(log)
            return 1
        how_built = " + /GL, link /LTCG with %s" % os.path.relpath(stubs, ROOT)
        raw =os.path.join(ROOT, "work", "ltcg_%08x.bin" % va)
        open(raw, "wb").write(data)
    else:
        data, rel = F.extract(secs, syms, sym)
    verdict = F.check(fp, data, rel)
    asm = asm_audit.transcribed(src).get("%08x" % va)
    if asm and verdict == "PASS":
        verdict = "assembly transcription, not decompiled (%s): write it as C++" % asm
    print("%s  0x%08x  %s  [%s]%s" % ("MATCH" if verdict == "PASS" else "NO MATCH", va, sym, " ".join(flags), how_built))
    if verdict != "PASS":
        print("  " + verdict)
        stub = _stub(data, rel, fp["size"])
        if stub:
            print("  STUB: %s. That is a placeholder, not a decompilation: its note belongs in partial.txt, not "
                  "nonmatching.txt (AGENTS.md, Rules)." % stub)
        if os.path.exists(IMAGE):
            print("\ninstruction diff (original | yours):")
            sys.stdout.flush()
            what = ["--raw", raw] if raw else [obj, sym]
            subprocess.run([sys.executable, os.path.join(ROOT, "tools", "matching", "cmpdis.py"), *what, "%08x" % va])
            try:
                import closeness
                print("\ncloseness: %.2f%% of instructions in common with the original, order ignored (tools/contrib/"
                      "closeness.py; a pull request that only gets closer needs a maintainer's `closer-verified`)"
                      % closeness.score(data, closeness.retail_bytes(va, fp["size"], IMAGE), va))
            except Exception as e:      # advice only; it must never break check.py
                print("closeness: failed (%s: %s)" % (type(e).__name__, str(e)[:200]))
            try:
                print("differing bytes: %d (the number for the note in nonmatching.txt: positions where yours and the "
                      "original's bytes differ, addresses masked on both sides, plus the difference in size; after "
                      "the first size change it says little, so rank variants by closeness and in place)"
                      % _differing(data, rel, closeness.retail_bytes(va, fp["size"], IMAGE), fp))
            except Exception:           # noqa: BLE001 (advice only)
                pass
            if not raw and not stub:
                kept = _keep(obj, va, fp["size"], sym)
                _in_place(kept, obj, sym)
                _neartriage(obj, sym, va, fp["size"], src, flags, kept)
            if not a.no_quick:
                # is the source wrong, or does it only compile differently? (seconds; tools/equiv/quick.py)
                print()
                sys.stdout.flush()
                sys.path.insert(0, os.path.join(ROOT, "tools", "equiv"))
                try:
                    import quick
                    quick.run(va, flags=a.flags or None)
                except Exception as e:      # the quick check is advice; it must never break check.py
                    print("quick check: failed (%s: %s); --no-quick skips it" % (type(e).__name__, str(e)[:200]))
        else:
            print("  (for an instruction diff, make work/SporeApp.analysis.bin from your own game: tools/contrib/make_image.py)")
        return 1
    if not stubs:
        # do the names point where retail points? (tools/ci/targets.py, #458; the bytes match with any address)
        import targets as TG
        bad = TG.describe(TG.check(fp, obj, sym, T.fingerprints(), src) or [])
        if bad:
            print("  but a name points somewhere other than retail does at that spot (the bytes match only because")
            print("  addresses are masked; the pull request check fails this):")
            for line in bad:
                print("    " + line)
            print("  Fix the name or the source so it refers to what retail uses there (or the symbols/ line, if that")
            print("  is what is wrong). Nothing recorded.")
            return 1
        if not _data_matches(fp, obj, sym, va) or not _cleanup_matches(secs, syms, sym, va):
            return 1
    if any(r[2] == va for r in S.manifest_rows(ident)):
        print("(already a manifest row: nothing to add)")
        return 0
    if not stubs:
        # a row would name another function: the symbol already names a different function's row (a twin of the same
        # shape that kept its sibling's name), or a FUN_00abcdef name for another address (targets.row_names)
        rel = os.path.relpath(src, os.path.join(ROOT, "match")).replace(os.sep, "/")
        rows = [(r[0], r[1], r[2]) for r in S.manifest_rows(ident)] + [(rel, sym, va)]
        why = TG.row_names(rows, T.fingerprints()).get((rel, va))
        if why:
            print("  but %s. Name this function's own symbol (check the `// @ 0x%08x` marker's function). "
                  "Nothing recorded." % (why, va))
            return 1
    rel_src = os.path.relpath(src, os.path.join(ROOT, "match")).replace(os.sep, "/")
    d = S.slice_dir(ident)
    line = "%s  %s  %08x  %s" % (rel_src, sym, va, " ".join(flags))
    manifest = os.path.join(d, "manifest.txt")
    if not os.path.exists(manifest):
        import glob
        hits = glob.glob(os.path.join(ROOT, "src", "**", ident + ".manifest.txt"), recursive=True)
        manifest = hits[0] if len(hits) == 1 else manifest
    if a.dry_run:
        print("\nwould add to %s:\n  %s" % (os.path.relpath(manifest, ROOT), line))
        for path in note_files(va):
            print("and remove the %08x line from %s" % (va, os.path.relpath(path, ROOT)))
        for path, proof in equivalent_files(va):
            print("and remove the %08x line from %s and its proof %s (byte-exact replaces proven equivalent)"
                  % (va, os.path.relpath(path, ROOT), os.path.relpath(proof, ROOT)))
        return 0
    text = open(manifest).read() if os.path.exists(manifest) else ""
    with open(manifest, "a") as f:
        f.write(("" if not text or text.endswith("\n") else "\n") + line + "\n")
    print("\nrecorded: added to %s:\n  %s" % (os.path.relpath(manifest, ROOT), line))
    # every note for this function, not only the one beside the source: a migrated function's original slice keeps
    # its own nonmatching.txt line otherwise (217 stale notes on 2026-11-10)
    for path in note_files(va):
        lines = open(path, encoding="utf-8", errors="replace").readlines()
        keep = [l for l in lines if not _is_row(l, va)]
        if len(keep) != len(lines):
            open(path, "w", encoding="utf-8").writelines(keep)
            print("removed its line from %s" % os.path.relpath(path, ROOT))
    # a proven-equivalent function that is now byte-exact: its proof is about bytes our source no longer builds, and
    # CI would fail the row (PR #499, 0x00c62590)
    for path, proof in equivalent_files(va):
        lines = open(path, encoding="utf-8", errors="replace").readlines()
        open(path, "w", encoding="utf-8").writelines(l for l in lines if not _equiv_row(l, va))
        if os.path.exists(proof):
            os.remove(proof)
        print("removed its line from %s and its proof %s (byte-exact replaces proven equivalent)"
              % (os.path.relpath(path, ROOT), os.path.relpath(proof, ROOT)))
    return 0


C2SCOPE_URL = "https://github.com/NoahBPeterson/c2scope"


def _cleanup_matches(secs, syms, sym, va):
    """whether the function's exception cleanup fragment is retail's too (tools/ci/eh_fragments.py)"""
    import eh_fragments as EH
    fps = T.fingerprints()
    pair = EH.pairs(fps).get(va)
    if pair is None:
        return True
    result, _name = EH.compare(fps, *pair, secs, syms, sym)
    if result == "SAME":
        return True
    print("  but its exception cleanup does not match retail's at 0x%08x (%s)." % (pair[0], result))
    print("  cl writes that code for the objects the function destroys when an exception passes through it, so an")
    print("  object's type, destructor or order of construction is not the original's yet. The pull request check")
    print("  fails this. Nothing recorded.")
    return False


def _data_matches(fp, obj, sym, va):
    """whether the strings, floats and tables the function uses are retail's (tools/ci/literals.py); with the image, says
    what retail has"""
    import literals as L
    import targets as TG
    bad = L.wrong(fp, TG.Coff(obj), sym, L.load())
    if not bad:
        return True
    old = all((va, at) in L.known() for at, _o in bad)
    print("  but it uses a string, number or table that is not retail's (the bytes match only because addresses are")
    print("  masked%s):" % ("" if old else "; the pull request check fails this"))
    for at, ours in bad:
        print("    yours:  %s" % ours)
        print("    retail: %s" % (L.retail(at, ours, IMAGE) if os.path.exists(IMAGE) else
                                  "the data at 0x%08x (make the analysis image to see it)" % at))
    if old:
        print("  It was like this on main already, so the check lets it pass; a fix is welcome.")
        return True
    print("  Nothing recorded.")
    return False


def _ours_listing(obj, sym, path):
    """Write our function's listing (`OFFSET mnemonic operands`, offsets from the function's start), with the symbol
    each relocation names after its instruction (`; -> ?Foo@@...`): the object holds zeros where the linker would put
    addresses, so without the names calls and globals cannot be told apart. Returns the path, or None."""
    import capstone
    secs, syms = F.parse_coff(obj)
    si, off = syms[sym]
    sec = secs[si]
    data, _rel = F.extract(secs, syms, sym)
    names = {}
    for v, s_, _t in sec["relocs"]:
        if off <= v < off + len(data):
            n = sec.get("symtab", {}).get(s_)
            names[v - off] = n[0] if isinstance(n, tuple) else n
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.skipdata = True
    with open(path, "w") as f:
        for i in md.disasm(bytes(data), 0):
            to = [str(names[o]) for o in range(i.address, i.address + i.size) if names.get(o)]
            f.write("%08x %s %s%s\n" % (i.address, i.mnemonic, i.op_str, "   ; -> " + ", ".join(to) if to else ""))
    return path


_FLOAT_OPS = {"movss": 4, "addss": 4, "subss": 4, "mulss": 4, "divss": 4, "comiss": 4, "ucomiss": 4, "maxss": 4,
              "minss": 4, "sqrtss": 4, "cvtss2sd": 4, "movsd": 8, "addsd": 8, "subsd": 8, "mulsd": 8, "divsd": 8,
              "comisd": 8, "ucomisd": 8, "cvtsd2ss": 8}
_X87_OPS = ("fld", "fadd", "fsub", "fsubr", "fmul", "fdiv", "fdivr", "fcom", "fcomp")


def _float_note(ins):
    """`   ; = 0.00392157f` for a scalar float instruction that reads a constant at a fixed address: the original's
    listing shows only `[0x13f26dc]`, ours shows `__real@3b808081`, and the value is what the source needs."""
    m = re.search(r"(dword|qword) ptr \[(0x[0-9a-f]+)\]$", ins.op_str)
    if not m:
        return ""
    n = _FLOAT_OPS.get(ins.mnemonic) or (ins.mnemonic in _X87_OPS and (4 if m.group(1) == "dword" else 8))
    if not n or n != (4 if m.group(1) == "dword" else 8):
        return ""
    try:
        import struct
        import closeness
        raw = closeness.retail_bytes(int(m.group(2), 16), n, IMAGE)
        if raw is None or len(raw) < n:
            return ""
        v = struct.unpack("<f" if n == 4 else "<d", bytes(raw[:n]))[0]
        return "   ; = %s%s" % (repr(struct.unpack("<f", struct.pack("<f", v))[0]) if n == 8 else "%.9g" % v,
                                "f" if n == 4 else "")
    except Exception:       # noqa: BLE001 (not in the image's data: say nothing)
        return ""


def _keep(obj, va, size, sym=None):
    """Leave the original's listing and our object where the c2scope tools can be pointed at them:
    work/scratch/orig/<va>.s (`VA mnemonic operands`, what --asm-vs takes), <va>.obj and our listing <va>.ours.s. Returns the listing's path, or
    None. work/ is ignored by git; the listing is game code and stays there."""
    try:
        import shutil
        import capstone
        import closeness
        code = closeness.retail_bytes(va, size, IMAGE)
        if code is None:
            return None
        d = os.path.join(ROOT, "work", "scratch", "orig")
        os.makedirs(d, exist_ok=True)
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        md.skipdata = True
        lst = os.path.join(d, "%08x.s" % va)
        # the listing tools read stays plain (a trailing comment is part of the operand to them: 22 of 1,758
        # instructions of 0x00d67d30 stopped pairing); float constants' values go in a copy for readers
        with open(lst, "w") as f, open(lst[:-2] + ".values.s", "w") as g:
            for i in md.disasm(bytes(code), va):
                f.write("%08x %s %s\n" % (i.address, i.mnemonic, i.op_str))
                g.write("%08x %s %s%s\n" % (i.address, i.mnemonic, i.op_str, _float_note(i)))
        shutil.copy(obj, os.path.join(d, "%08x.obj" % va))
        ours = _ours_listing(obj, sym, lst[:-2] + ".ours.s") if sym else None
        print("\noriginal's listing: %s   our object: %s%s" % (
            os.path.relpath(lst, ROOT), os.path.relpath(lst[:-2] + ".obj", ROOT),
            "   our listing: %s" % os.path.relpath(ours, ROOT) if ours else "")
            + "   (the original's with float constants' values: %s)" % os.path.relpath(lst[:-2] + ".values.s", ROOT))
        return lst
    except Exception as e:      # advice only; it must never break check.py
        print("listing: failed (%s: %s)" % (type(e).__name__, str(e)[:200]))
        return None


def _differing(data, rel, retail, fp):
    """Positions where our bytes and retail's differ, the fingerprint's address positions and our relocations masked,
    plus the difference in length."""
    skip = F.unpack_mask(fp["mask"]) | set(rel)
    n = min(len(data), len(retail))
    return sum(1 for i in range(n) if i not in skip and data[i] != retail[i]) + abs(len(data) - len(retail))


def _in_place(listing, obj, sym):
    """Print c2scope's `in place` figure: how many of the original's instructions ours has at the same position, with
    registers, frame displacements and targets masked. closeness ignores order; this does not, so the two together
    rank a variant (a `case` reorder moves this one and leaves closeness where it was). Advice only."""
    c2scope = os.environ.get("C2SCOPE") or os.path.join(ROOT, "work", "c2scope")
    tool = os.path.join(c2scope, "tools", "neartriage.py")
    if not (listing and os.path.exists(tool)):
        return
    try:
        r = subprocess.run([sys.executable, tool, listing, os.path.abspath(obj), "--func", sym, "--regions", "--top", "1"],
                           cwd=c2scope, capture_output=True, text=True, timeout=60)
        m = re.search(r"in place: (\d+ of \d+) original instructions paired in place after masking \(([\d.]+%)", r.stdout)
        if m:
            print("in place: %s of the original's instructions (%s) are at the same position in yours, registers and "
                  "frame slots masked (c2scope neartriage --regions; `--regions --region K` shows one region)" % m.groups())
    except Exception:       # noqa: BLE001 (an older c2scope, a timeout: say nothing)
        pass


def _neartriage(obj, sym, va, size, src, flags, listing=None):
    """Run c2scope's neartriage on a near miss: it names the kind of difference and the c2scope command to run next.
    c2scope is a separate checkout, work/c2scope or $C2SCOPE; without one, say how to get it. Advice only."""
    c2scope = os.environ.get("C2SCOPE") or os.path.join(ROOT, "work", "c2scope")
    tool = os.path.join(c2scope, "tools", "neartriage.py")
    print()
    if not os.path.exists(tool):
        print("neartriage: not installed. It names the kind of difference and the tool for it: git clone %s work/c2scope"
              % C2SCOPE_URL)
        return
    sys.stdout.flush()
    build = "13.10" if "/vc71" in flags else "15.00"
    cmd = [sys.executable, tool, "--c2", build, "--image", IMAGE, "--va", "0x%08x" % va, "--size", str(size), obj,
           "--func", sym, "--src", os.path.abspath(src), "--"] + [
        "/I" + os.path.join(ROOT, f[2:]) if f.startswith("/I") else f for f in flags if f != "/vc71"]
    inc = "/I" + os.path.join(ROOT, "match", "include")      # compile_obj adds it itself; the c2scope tools need it said
    if inc not in cmd:
        cmd.append(inc)
    try:
        r = subprocess.run(cmd, cwd=c2scope, capture_output=True, text=True, timeout=60)
        out = r.stdout.strip() if r.returncode == 0 else "failed: " + (r.stderr.strip().splitlines() or ["no output"])[-1]
        if r.returncode and "Rust engine" in r.stderr:
            print("neartriage: c2scope's Rust engine is not built. Install Rust (https://rustup.rs), then run this "
                  "after every pull of c2scope: cargo build --release --manifest-path %s"
                  % os.path.relpath(os.path.join(c2scope, "tools", "c2rs", "Cargo.toml"), ROOT))
            return
        if listing:             # its next: command names the original's listing as orig.s
            out = out.replace("--asm-vs orig.s", "--asm-vs " + listing)
        print("neartriage (run its `next:` command in %s):\n%s" % (os.path.relpath(c2scope, ROOT), out))
        # it changes most days: the last fetch, or the clone itself when it was never fetched
        git_dir = os.path.join(c2scope, ".git")
        seen = [os.path.getmtime(f) for f in (os.path.join(git_dir, "FETCH_HEAD"), os.path.join(git_dir, "HEAD"))
                if os.path.exists(f)]
        if seen and time.time() - max(seen) > 86400:
            print("(c2scope was last updated %d days ago: git -C %s pull)"
                  % ((time.time() - max(seen)) // 86400, os.path.relpath(c2scope, ROOT)))
    except Exception as e:      # advice only; it must never break check.py
        print("neartriage: failed (%s: %s)" % (type(e).__name__, str(e)[:200]))


def _stub(data, rel, retail_size):
    """A placeholder body ({}, { return a; }): at most two instructions, no relocation (no call, no global), where
    retail is at least 16 bytes. -> description, or None. 1,018 such bodies were recorded as complete (2026-11-13)."""
    if retail_size < 16 or rel:
        return None
    import capstone
    n = sum(1 for _ in capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32).disasm_lite(bytes(data), 0))
    if n <= 2:
        return "your build is %d instruction%s (%d byte%s) with no call or global, retail is %d bytes" % (
            n, "" if n == 1 else "s", len(data), "" if len(data) == 1 else "s", retail_size)
    return None


def note_files(va):
    """Every nonmatching.txt / partial.txt (slices and src/game) with a line for va. match/shape_only.txt is left
    alone: it is outside the contribution paths (the pull-request check refuses changes to it), tools/ci/shape_only.py
    regenerates it, and the site already counts a function whose own source matches (tools/site/build.py)."""
    import glob
    out, key = [], "%08x" % va
    for path in sorted(glob.glob(os.path.join(ROOT, "match", "slices", "*", "*.txt")) +
                       glob.glob(os.path.join(ROOT, "src", "game", "**", "*.txt"), recursive=True)):
        if not os.path.exists(path) or os.path.basename(path) not in ("nonmatching.txt", "partial.txt"):
            continue
        text = open(path, encoding="utf-8", errors="replace").read()
        if key in text.lower() and any(_is_row(l, va) for l in text.splitlines()):
            out.append(path)
    return out


def equivalent_files(va):
    """[(equivalent.txt, its equivalent/<va>.json)] for every equivalent.txt (slices and src/game) listing va"""
    import glob
    out = []
    for path in sorted(glob.glob(os.path.join(ROOT, "match", "slices", "*", "equivalent.txt")) +
                       glob.glob(os.path.join(ROOT, "src", "game", "**", "equivalent.txt"), recursive=True)):
        if any(_equiv_row(l, va) for l in open(path, encoding="utf-8", errors="replace")):
            out.append((path, os.path.join(os.path.dirname(path), "equivalent", "%08x.json" % va)))
    return out


def _equiv_row(line, va):
    """an equivalent.txt row (manifest format: source, symbol, va, flags) for va"""
    p = line.split("#", 1)[0].split()
    try:
        return len(p) >= 3 and int(p[2], 16) == va
    except ValueError:
        return False


def _is_row(line, va):
    p = line.split(None, 1)
    if not p or line.lstrip().startswith("#"):
        return False
    try:
        return int(p[0], 16) == va
    except ValueError:
        return False

if __name__ == "__main__":
    sys.exit(main())
