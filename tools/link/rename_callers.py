#!/usr/bin/env python3
"""Point src/game callers at the real function: rewrite each stand-in declaration a file calls into the real one.

Most of these references need a person or a model (the stand-in's types have to give way to the real class), so the
two modes most runs use are --worklist (what one file has to change) and --check (whether it now does); the
automatic rewrite below fixes only the simple ones (a free function whose arguments already have the real types).

tools/site/link_report.py --list writes one line per reference that does not resolve; reason "name" means src/game
defines that function (the same retail address), under another name or type.  For each such reference whose caller and
definer are both free functions (a namespace or C function, not a member), this script, per calling file:

  1. deletes the file's one-line declaration of the stand-in (`void* NounManager_s00cc_d050();`),
  2. renames every use of it in the file to the real, fully qualified name (`::SP::NounManager`),
  3. adds `#include` of a src/game/include header that declares the real function, unless the file already has one,
  4. compiles the file and keeps the change only if its object now references the definer's exact symbol and no
     longer the stand-in's, and then the byte-match gate still passes on the file's manifest (with equivalent.txt).

All of a file's renames are first tried in one compile; when that fails they are applied one at a time, each kept only
if the object still checks out with it.  Everything else is left as it was and logged with the compiler's first error, for a person
or a model to finish.

  python3 tools/link/rename_callers.py LIST [--files GLOB] [--jobs 4] [--log OUT.tsv] [--dry-run]
  python3 tools/link/rename_callers.py LIST --worklist FILE     what FILE has to change, for a person or a model
  python3 tools/link/rename_callers.py LIST --check FILE [--defs DEFS] [--base REF]
      compiles FILE and says, per reference of the work list, whether it now names the real function (FIXED) or not
      (OPEN); lists every symbol the file now references that it did not at REF and that DEFS (link_report --defs,
      'symbol<TAB>file') and the file itself do not define (NEW REF); then runs the byte-match gate on its manifest.

Run it in a checkout whose work/ has the toolchain (tools/ci/setup_toolchain.sh).  It edits src/game in place.
"""
import argparse, collections, concurrent.futures as cf, fnmatch, glob, os, re, subprocess, sys, tempfile

ROOT = os.environ.get("RENAME_ROOT") or os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(ROOT, "tools", d) for d in ("ci", "matching", "difftest", "site")]
import run_all as R                 # noqa: E402
from coff import Coff               # noqa: E402
import link_report as LR            # noqa: E402

IDENT = r"[A-Za-z_]\w*"
INCLUDE_DIR = os.path.join(ROOT, "src", "game", "include")


def free_function(sym):
    """'?NounManager@SP@@YAPAV...' -> 'SP::NounManager'; '_Foo', '_Foo@8', '@Foo@8' -> 'Foo'; else None (members,
    operators, templates and special names are left alone)"""
    m = re.match(r"^\?(%s)((?:@%s)*)@@Y" % (IDENT, IDENT), sym)
    if m:
        scopes = [s for s in m[2].split("@") if s]
        return "::".join(reversed(scopes)) + ("::" if scopes else "") + m[1]
    m = re.match(r"^[_@](%s?)(?:@\d+)?$" % IDENT, sym)
    if m and not sym.startswith("__"):
        return m[1]
    return None


def headers_declaring(qual, cache={}):
    """src/game/include headers (paths as #include writes them) that mention the function's last name followed by '(',
    fewest lines first; for a namespace function the header must also open that namespace"""
    if not cache:
        for p in glob.glob(os.path.join(INCLUDE_DIR, "**", "*.h"), recursive=True):
            if os.sep + "overrides" + os.sep in p:
                continue
            cache[os.path.relpath(p, INCLUDE_DIR)] = open(p, errors="replace").read()
    name, ns = qual.split("::")[-1], qual.split("::")[:-1]
    pat = re.compile(r"\b%s\s*\(" % re.escape(name))
    out = [h for h, t in cache.items() if pat.search(t) and all(re.search(r"\b(?:namespace|class|struct)\s+%s\b" % re.escape(n), t) for n in ns)]
    return sorted(out, key=lambda h: cache[h].count("\n"))[:4]


PLACEHOLDER = re.compile(r"(?:^|_)(?:FUN|sub|DAT|g)_[0-9a-fA-F]{6,8}$|_[0-9a-fA-F]{8}$|_s[0-9a-f]{4}_[0-9a-f]{4}$")


def declarations(text, ident):
    """[(start, end)] of the file's one-line declarations of function `ident` (none: [])"""
    pat = re.compile(r"^[ \t]*(?:extern\s+\"C\"\s+)?[^\n;{}()=/#]*\b%s\s*\([^;{}\n]*\)\s*;[ \t]*(?://[^\n]*)?\n"
                     % re.escape(ident), re.M)
    return [(h.start(), h.end()) for h in pat.finditer(text)]


def rewrite(text, ident, qual, header):
    """the file with one rename applied, or None when its shape is not one this script handles"""
    if re.search(r"(\.|->|::)\s*%s\b" % re.escape(ident), text):      # a member or a qualified use: not a free stand-in
        return None
    ds = declarations(text, ident)
    if not ds:
        return None
    for a, b in reversed(ds):
        text = text[:a] + text[b:]
    text = re.sub(r"\b%s\b" % re.escape(ident), "::" + qual, text)
    if header and not re.search(r'^#include\s+"%s"' % re.escape(header), text, re.M):
        incs = list(re.finditer(r"^#include[^\n]*\n", text, re.M))
        at = incs[-1].end() if incs else 0
        text = text[:at] + '#include "%s"\n' % header + text[at:]
    return text


def compile_text(src, flags, text):
    """compile_symbols of `text` as if it were src/game file `src`: a hidden copy beside it is compiled (same directory,
    so its own #include "..." lines resolve the same), and the real file is never touched"""
    d, b = os.path.split(src)
    tmp = os.path.join(d, ".rename_%d_%s" % (os.getpid(), b))
    open(os.path.join(ROOT, tmp), "w").write(text)
    try:
        return compile_symbols(tmp, flags)
    finally:
        os.unlink(os.path.join(ROOT, tmp))


def compile_symbols(src, flags):
    """(undefined symbols, first error) of src/game file `src` compiled as text on disk"""
    if not any(f.lower().replace("\\", "/").endswith("src/game/include") for f in flags):
        flags = (*flags, "/Isrc/game/include")
    _k, obj, log = R.compile_one((os.path.join("..", src), tuple(flags)))
    if not obj:
        err = next((l for l in log.splitlines() if "error" in l), log.strip().splitlines()[-1:] or [""])
        return None, (err if isinstance(err, str) else err[0])[-200:]
    c = Coff(obj)
    return {s.name for s in c.syms.values() if s.cls == 2 and s.secno == 0 and s.value == 0}, ""


def gate(src):
    """True when the file's manifest (with equivalent.txt) still passes, or it has none"""
    d = os.path.join(ROOT, src[:-4])
    m = os.path.join(d, "manifest.txt")
    if not os.path.isfile(m):
        return True, "no manifest"
    args = [sys.executable, os.path.join(ROOT, "tools", "ci", "gate.py"), m]
    if os.path.isfile(os.path.join(d, "equivalent.txt")):
        args.append(os.path.join(d, "equivalent.txt"))
    r = subprocess.run(args, cwd=ROOT, capture_output=True, text=True)
    tail = [l for l in (r.stdout + r.stderr).splitlines() if "functions match" in l or "FAIL" in l or "DROPPED" in l]
    return r.returncode == 0, "; ".join(tail)[-300:]


def attempt(src, flags, renames, original):
    """apply renames [(old symbol, ident, new symbol, qual)] to the file; keep them when the object references every
    new symbol and none of the old ones. -> (kept renames, notes per rename)"""
    notes, text = {}, original
    for old, ident, new, qual in renames:
        done = None
        for h in headers_declaring(qual) + [None]:
            t = rewrite(text, ident, qual, h)
            if t is None:
                notes[old] = "shape: declaration not found on one line in this file, or used as a member"
                break
            und, err = compile_text(src, flags, t)
            if und is not None and new in und and old not in und:
                done = t
                notes[old] = "ok via %s" % (h or "no new include")
                break
            notes[old] = "compile: " + err if und is None else "symbol: object references %s" % (
                "the stand-in still" if old in und else "another declaration (types differ)")
        if done is not None:
            text = done
    return text, notes


def all_at_once(src, flags, renames, original):
    """every rename with its first candidate header in one compile -> (text, notes) when the object then references
    every new symbol and no old one, else None"""
    text, notes = original, {}
    for old, ident, new, qual in renames:
        hs = headers_declaring(qual)
        t = rewrite(text, ident, qual, hs[0] if hs else None)
        if t is None:
            return None
        text, notes[old] = t, "ok via %s" % (hs[0] if hs else "no new include")
    und, _err = compile_text(src, flags, text)
    if und is not None and all(r[2] in und and r[0] not in und for r in renames):
        return text, notes
    return None


def work(src, flags, renames, dry):
    original = open(os.path.join(ROOT, src)).read()
    fast = all_at_once(src, flags, renames, original) if len(renames) > 1 else None
    text, notes = fast or attempt(src, flags, renames, original)
    kept = [r for r in renames if notes.get(r[0], "").startswith("ok")]
    if not kept or dry:
        return src, kept if dry else [], notes, "dry run" if dry and kept else "nothing kept"
    open(os.path.join(ROOT, src), "w").write(text)        # the gate builds the real file; put it back if it fails
    try:
        ok, why = gate(src)
    except BaseException:
        ok, why = False, "interrupted"
        raise
    finally:
        if not ok:
            open(os.path.join(ROOT, src), "w").write(original)
    if not ok:
        return src, [], notes, "gate failed: " + why
    return src, kept, notes, why


UNDNAME = os.environ.get("UNDNAME", "/opt/homebrew/opt/llvm/bin/llvm-undname")


def demangle(names):
    """{mangled: demangled} via llvm-undname, the names on its stdin (names it cannot read map to themselves)"""
    names = sorted(set(names))
    res = {}
    for i in range(0, len(names), 5000):
        chunk = names[i:i + 5000]
        try:
            out = subprocess.run([UNDNAME], input="\n".join(chunk) + "\n", capture_output=True, text=True,
                                 timeout=600).stdout.split("\n")
        except (OSError, subprocess.SubprocessError) as e:
            sys.exit("llvm-undname failed: %s" % e)
        j = 0
        while j + 1 < len(out):
            if out[j] in chunk and out[j] not in res:
                res[out[j]] = out[j + 1].strip() or out[j]
                j += 2
            else:
                j += 1
    return {n: res.get(n, n) for n in names}


def worklist_rows(lst, src):
    """[(old symbol, new symbol, definer file, address)] of FILE's "name" references with a real (not placeholder)
    definer name"""
    out = []
    for l in open(lst):
        r = l.rstrip("\n").split("\t")
        if r[0] == "name" and len(r) >= 6 and r[2] == src and r[5] != "-":
            last = re.match(r"^\??\??\$?(%s)" % IDENT, r[5].lstrip("_@"))
            if last and not PLACEHOLDER.search(last[1]):
                out.append((r[3], r[5], r[4], r[1]))
    return sorted(set(out))


def header_for(sym, dm):
    """src/game/include headers that look like they declare the demangled function dm: its last name followed by '('
    and each enclosing class or namespace"""
    m = re.search(r"((?:\w+::)*)(~?\w+)\(", dm)
    if not m:
        return []
    scopes = [x for x in m[1].split("::") if x]
    name = m[2].lstrip("~")
    hs = headers_declaring("::".join(scopes + [name]))
    return hs[:3]


STANDIN = re.compile(r"_s[0-9a-f]{4}_[0-9a-f]{4}\b|\bFUN_[0-9a-f]{6,8}|_[0-9a-f]{8}\b")


def real_rows(rows):
    """the rows whose definer is the real function: a src/game/include header declares it, and its demangled
    signature names no stand-in type (`Foo_s0057_3520`, FUN_...). Others need the defining file fixed first."""
    dm = demangle([r[0] for r in rows] + [r[1] for r in rows])
    return [r for r in rows if not STANDIN.search(dm[r[1]]) and header_for(r[1], dm[r[1]])], dm


def worklist(lst, src):
    rows, dm = real_rows(worklist_rows(lst, src))
    if not rows:
        return "nothing to do: no reference in %s names a real function src/game defines under another name\n" % src
    text = open(os.path.join(ROOT, src), errors="replace").read().split("\n")
    out = []
    for i, (old, new, where, va) in enumerate(rows, 1):
        ident = re.match(r"^\??\??\$?(%s)" % IDENT, old.lstrip("_@"))
        ident = ident[1] if ident else old
        at = [str(n + 1) for n, l in enumerate(text) if re.search(r"\b%s\b" % re.escape(ident), l)][:8]
        hs = header_for(new, dm[new])
        out.append("%d. 0x%s  now: %s\n   uses `%s` on lines %s\n   must call: %s\n   defined in %s; %s"
                   % (i, va, dm[old], ident, ", ".join(at) or "(none found: a header or macro declares it)", dm[new],
                      where, ("declared in " + " or ".join("src/game/include/" + h for h in hs)) if hs else
                      "no src/game/include header declares it: declare it in this file exactly as the definer does"))
    return "\n".join(out) + "\n"


def check(lst, src, defs, base):
    rows, _dm = real_rows(worklist_rows(lst, src))
    _rows, flags, _named = LR.rows()
    fl = flags.get(src, LR.DEFAULT)
    R.OBJ_DIR = tempfile.mkdtemp(prefix="rename_check_", dir=os.path.join(ROOT, "work"))
    und, err = compile_symbols(src, fl)
    if und is None:
        print("== COMPILE ERROR: " + err)
        return 1
    obj = R.obj_path(os.path.join("..", src), list(fl) + ([] if any("src/game/include" in f for f in fl) else ["/Isrc/game/include"]))
    mine = {s.name for s in Coff(obj).syms.values() if s.cls == 2 and s.secno > 0} if os.path.exists(obj) else set()
    fixed = 0
    for old, new, _w, va in rows:
        ok = old not in und and (new in und or new in mine)
        fixed += ok
        print("  0x%s %s" % (va, "FIXED" if ok else "OPEN  (still %s)" % ("calls the stand-in" if old in und else
                                                                      "does not call the real function")))
    print("== %d of %d references fixed" % (fixed, len(rows)))
    if defs and base:
        known = {l.split("\t")[0] for l in open(defs)} | set(LR.system_names()) | mine
        before = subprocess.run(["git", "show", "%s:%s" % (base, src)], cwd=ROOT, capture_output=True, text=True).stdout
        und0, _e = compile_text(src, fl, before)
        for n in sorted(und - (und0 or set()) - known):
            print("  NEW REF %s  (nothing in src/game defines it)" % n)
    ok, why = gate(src)
    print("== gate: %s" % why)
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("list", help="link_report.py --list output")
    ap.add_argument("--files", default="src/game/**", help="only callers matching this glob")
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--log", help="write 'file<TAB>old<TAB>new<TAB>result' per rename")
    ap.add_argument("--dry-run", action="store_true", help="try every rename, then put every file back")
    ap.add_argument("--worklist", metavar="FILE")
    ap.add_argument("--check", metavar="FILE")
    ap.add_argument("--defs", help="with --check: link_report.py --defs output")
    ap.add_argument("--base", default="origin/main", help="with --check: the commit to compare references with")
    a = ap.parse_args()
    if a.worklist:
        sys.stdout.write(worklist(a.list, a.worklist))
        return
    if a.check:
        sys.exit(check(a.list, a.check, a.defs, a.base))
    per = collections.defaultdict(dict)
    for l in open(a.list):
        r = l.rstrip("\n").split("\t")
        if r[0] != "name" or len(r) < 6 or r[5] == "-" or not fnmatch.fnmatch(r[2], a.files):
            continue
        ident, qual = free_function(r[3]), free_function(r[5])
        # a definer named by a placeholder (FUN_00805070, _Canvas_0067cad0) is not the real name: leave both alone
        if ident and qual and "::" not in ident and not PLACEHOLDER.search(qual.split("::")[-1]) \
                and os.path.isfile(os.path.join(ROOT, r[2])):
            per[r[2]][r[3]] = (r[3], ident, r[5], qual)
    _rows, flags, _named = LR.rows()
    R.OBJ_DIR = tempfile.mkdtemp(prefix="rename_callers_", dir=os.path.join(ROOT, "work"))
    print("%d renames in %d files" % (sum(map(len, per.values())), len(per)), flush=True)
    log, total = [], collections.Counter()
    with cf.ThreadPoolExecutor(a.jobs) as pool:
        futs = [pool.submit(work, f, flags.get(f, LR.DEFAULT), sorted(v.values()), a.dry_run) for f, v in sorted(per.items())]
        for fu in cf.as_completed(futs):
            src, kept, notes, why = fu.result()
            total["kept"] += len(kept)
            total["files"] += bool(kept)
            print("%-60s %3d of %3d  %s" % (src, len(kept), len(notes), why), flush=True)
            for old, n in notes.items():
                log.append("\t".join((src, old, per[src][old][2], n if any(k[0] == old for k in kept) or not
                                      n.startswith("ok") else "dropped with the file: " + why)))
    if a.log:
        open(a.log, "w").write("".join(sorted(l + "\n" for l in log)))
    print("kept %d renames in %d files" % (total["kept"], total["files"]))


if __name__ == "__main__":
    main()
