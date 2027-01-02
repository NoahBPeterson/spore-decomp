#!/usr/bin/env python3
"""What stops src/game from linking, measured on the compiled files: the Burndown page's Integration section.

Compiles every .cpp in src/game once, as an ordinary build would (with the flags most of its functions use), and reads
each object's symbols as a linker does.  A reference is one file using one name that no file in src/game and no system
library defines.  Each is put under the first reason that fits, by the retail address the name stands for:
  name      src/game defines that function, under another name or with other types
  data      the address holds data, which nothing defines yet
  library   the address is open-source library or C runtime code
  missing   the function is not in src/game yet (it may be in match/slices, or not written at all)
  unknown   no evidence says which address the name stands for
The libraries in LINKED are compiled from their published sources and linked with the game's files, as a build would:
a reference to one of their functions resolves when the caller uses the library's own name for it.
The address comes from a matched function that uses the name (its fingerprint holds retail's addresses), from the name
itself (FUN_00abcdef), from a manifest, symbols/ or data.txt row that names it, or from the address in a comment beside
its declaration.

  python3 tools/site/link_report.py --history FILE [--jobs 4] [--list LIST]
    adds today's point to FILE ({"days": {date: counts}}).  LIST gets one line per reference, tab-separated:
    reason, address ("-" when unknown), the file that uses the name, the name, and (reason "name") the file that
    defines the function and the name it defines it by ("-" when no manifest row gives it).

  --link also runs the linker itself (VC9 link.exe under wine, tools/matching/link.sh) over every object, twice: as is,
    and with link-time aliases (/ALTERNATENAME: a caller's name -> the name src/game defines that function by, taken from
    the "name" rows).  The linker's own counts are added to the point (linker_*); --aliases FILE writes the alias list
    ("caller_name=definer_name" per line).  --objects DIR keeps the compiled objects there, so a second run recompiles
    only what changed (run_all.compile_one's cache).  Without --link nothing here changes.

Needs the compilers (tools/ci/setup_toolchain.sh), not the game.  link-report.yml runs it nightly and publishes the
file on the `link-report` branch, which the site build reads; the list is the run's `unresolved-references` artifact.
"""
import argparse, bisect, collections, concurrent.futures as cf, datetime, glob, hashlib, json, os, re, struct
import atexit, shutil, subprocess, sys, tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(ROOT, "tools", d) for d in ("ci", "matching", "difftest", "site", "link")]
import build as B               # noqa: E402
import fingerprint as F         # noqa: E402
import run_all as R             # noqa: E402
from coff import Coff, REL_DIR32, REL_REL32, SCN_LNK_COMDAT   # noqa: E402
import libs as L                # noqa: E402

NODUPLICATES = 1                # a COMDAT section the linker refuses to find twice
DATA_LO = 0x013cc000            # where retail's read-only data starts (its vtables and strings)
RUNTIME_LO = 0x011e0000         # OpenSSL, the C runtime and compiler glue follow the game's code
DEFAULT = ("/O2", "/MD", "/Gy", "/EHsc", "/TP", "/arch:SSE", "/GS-")
SYSTEM = ("msvcrt", "msvcprt", "oldnames", "kernel32", "user32", "gdi32", "advapi32", "shell32", "ole32", "oleaut32",
          "ws2_32", "wininet", "winmm", "shlwapi", "version", "imm32", "dbghelp", "psapi", "opengl32", "iphlpapi",
          "comdlg32", "comctl32", "dsound", "uuid", "rpcrt4", "dinput8", "dxguid", "d3d9")
MARK = re.compile(r"//[ \t]*@[ \t]*0x([0-9a-fA-F]{6,8})\b")
LINK_LIBS = ("msvcrt.lib", "kernel32.lib", "user32.lib", "oldnames.lib")
LINKED = ("lib_expat",)          # the published libraries (tools/link/libs.py) that are part of the link
HEX = re.compile(r"^[?_@]*(?:FUN|sub|g|DAT)_0*([0-9a-fA-F]{6,8})(?![0-9A-Za-z])")


def sources():
    """The .cpp files that make up the game.  Not ltcg/<va>.cpp: such a file holds stand-in bodies of one function's
    callees and is linked with that function alone, into a throw-away DLL (tools/matching/ltcg.py)."""
    files = (os.path.relpath(p, ROOT) for p in glob.glob(os.path.join(ROOT, "src", "game", "**", "*.cpp"), recursive=True)
             if os.path.isfile(p))
    return sorted(f for f in files if os.path.basename(os.path.dirname(f)) != "ltcg")


def library_sources():
    """{file: flags} of the published libraries in the link; stops when tools/ci/setup_oss.sh has not fetched one"""
    out = {}
    for lib in LINKED:
        paths, flags = L.LIBS[lib]
        for p in (os.path.join("work", "third_party", *p.split("/")) for p in paths):
            if not os.path.isfile(os.path.join(ROOT, p)):
                sys.exit("%s is missing: run tools/ci/setup_oss.sh" % p)
            out[p] = (*L.BASE, *flags)
    return out


def rows():
    """({src/game file: [(symbol, va)]}, {file: its most used flags}, {symbol: va} of every manifest and symbols/ row)"""
    per, flags, named = collections.defaultdict(list), collections.defaultdict(collections.Counter), collections.defaultdict(set)
    paths = R.manifests() + sorted(glob.glob(os.path.join(ROOT, "src", "game", "**", "manifest.txt"), recursive=True))
    paths += glob.glob(os.path.join(ROOT, "src", "game", "**", "equivalent.txt"), recursive=True)
    for src, sym, va, fl in R.read_rows(paths, ""):
        named[sym].add(va)
        f = os.path.normpath(os.path.join("match", src))
        if f.startswith("src/game"):
            per[f].append((sym, va))
            flags[f][tuple(fl)] += 1
    for p in glob.glob(os.path.join(ROOT, "symbols", "*.txt")) + glob.glob(os.path.join(ROOT, "symbols", "slices", "*.txt")):
        for l in open(p, errors="replace"):
            m = re.match(r"([0-9a-fA-F]{8})\s+([?_@]\S+)", l)
            if m:
                named[m[2]].add(int(m[1], 16))
    return per, {f: c.most_common(1)[0][0] for f, c in flags.items()}, \
        {s: next(iter(v)) for s, v in named.items() if len(v) == 1}


def short(name):
    """the identifier in a symbol: '?Foo@Bar@@QAEXXZ' -> 'Foo'"""
    m = re.match(r"\?\??(?:\$)?([A-Za-z_]\w*)", name)
    return m[1] if m else name.lstrip("_@").split("@")[0]


def commented(text):
    """{identifier: {address}} of declarations with an address in the comment beside them"""
    out = collections.defaultdict(set)
    for line in text.split("\n"):
        code, _, note = line.partition("//")
        m = re.search(r"(?:@\s*(?:0x)?|0x)0*([0-9a-fA-F]{6,7})\b", note)
        if m:
            for w in re.findall(r"\b(\w+)\s*(?=[(;\[])", code):
                out[w].add(int(m[1], 16))
    return out


def system_names():
    """every name the compilers' import libraries define (the first member of a .lib lists them)"""
    out = set()
    tc = os.path.join(ROOT, "work", "toolchain", "vc9sp1")
    for d in (os.path.join(tc, "VC", "lib"), os.path.join(tc, "WinSDK", "Lib")):
        for f in os.listdir(d) if os.path.isdir(d) else ():
            if f.lower().endswith(".lib") and f[:-4].lower() in SYSTEM:
                b = open(os.path.join(d, f), "rb").read()
                if b[:8] == b"!<arch>\n" and b[8:24].strip() == b"/":
                    n = struct.unpack_from(">I", b, 68)[0]
                    out.update(x.decode("latin-1") for x in b[72 + 4 * n:68 + int(b[56:66])].split(b"\0") if x)
    return out


def addresses(coff, prints, mine):
    """{name: {address}} from the functions of `mine` ([(symbol, va)]) that this object builds to retail's bytes"""
    found = collections.defaultdict(set)
    for sym, va in mine:
        s, fp = coff.by_name.get(sym), prints.get(va)
        if not s or not s.defined or not fp:
            continue
        sec = coff.section_of(s)
        body = sec.data[s.value:s.value + fp["size"]]
        mask = sorted(F.unpack_mask(fp["mask"]))
        if len(body) < fp["size"] or F.mhash(body, set(mask)) != fp["sha256"]:
            continue
        retail = dict(zip(mask, bytes.fromhex(fp["masked"])))
        for off, idx, typ in sec.relocs:
            o = off - s.value
            t = coff.syms.get(idx)
            if t is None or t.defined or not all(o + k in retail for k in range(4)):
                continue
            word = struct.unpack("<I", bytes(retail[o + k] for k in range(4)))[0]
            add = struct.unpack_from("<I", body, o)[0]
            if typ == REL_DIR32:
                found[t.name].add((word - add) & 0xffffffff)
            elif typ == REL_REL32:
                found[t.name].add((va + o + 4 + word - add) & 0xffffffff)
    return found


def contents(coff, sec):
    """a hash of what a section holds, the same for equal code or data in another object"""
    b, refs = bytearray(sec.data), []
    for off, idx, typ in sec.relocs:
        t = coff.syms.get(idx)
        b[off:off + 4] = b"\0\0\0\0"
        refs.append((off, typ, t.name if t is not None and t.cls == 2 else ""))
    return hashlib.sha1(bytes(b) + repr(refs).encode()).hexdigest()


def one(src, flags, prints, mine, keep=False):
    if not any(f.lower().replace("\\", "/").endswith("src/game/include") for f in flags):
        flags = (*flags, "/Isrc/game/include")
    _k, obj, log = R.compile_one((os.path.join("..", src), flags))
    if not obj:
        if os.environ.get("LINK_REPORT_VERBOSE"):
            print(src, next((l for l in log.splitlines() if "error" in l), "")[-160:], flush=True)
        return src, None
    coff = Coff(obj)
    defined, undefined, shared = {}, set(), {}
    for s in coff.syms.values():
        if s.cls != 2:
            continue
        if s.secno > 0:
            sec = coff.section_of(s)
            # cl /Gy puts every function in a COMDAT section; only inline ones may be defined in several files
            # (an ordinary function's section says "no duplicates")
            comdat = bool(sec.flags & SCN_LNK_COMDAT) and sec.comdat_sel != NODUPLICATES
            defined[s.name] = comdat
            if comdat and not s.name.startswith("??_C"):     # string literals are named by their content
                shared[s.name] = contents(coff, sec)
        elif s.secno == 0 and s.value == 0:
            undefined.add(s.name)
        elif s.secno == 0:                                   # a common variable: any number of files may define it
            defined[s.name] = True
    adr = addresses(coff, prints, mine)
    if not keep:
        for p in glob.glob(glob.escape(obj[:-4]) + ".*"):
            os.unlink(p)
    return src, (defined, undefined, shared, adr, obj)


def alias_map(lines, defined):
    """{caller's name: the name that defines the function} from the "name" rows of the listing: the definer's name is
    given by a manifest row, and that name must be defined by some object.  A caller's name with several definers takes
    the one most rows agree on."""
    votes = collections.defaultdict(collections.Counter)
    for l in lines:
        r = l.split("\t")
        if r[0] == "name" and len(r) >= 6 and r[5] != "-" and r[5] in defined and r[3] not in defined:
            votes[r[3]][r[5]] += 1
    return {k: v.most_common(1)[0][0] for k, v in sorted(votes.items())}


def link(objs, aliases, tag, tmp):
    """Link every object with VC9's link.exe as a DLL with no entry point (/FORCE:MULTIPLE: only the unresolved
    references matter here).  Returns the linker's own counts: references (one error line each), distinct symbols (its
    LNK1120 line), duplicate definitions (LNK2005), or None when there is no linker to run."""
    if R.NATIVE:
        print("warning: --link needs wine and link.exe (tools/matching/link.sh): skipped on Windows", flush=True)
        return None
    rsp = os.path.join(tmp, tag + ".rsp")
    args = ["/nologo", "/DLL", "/NOENTRY", "/FORCE:MULTIPLE", "/OUT:" + R.winpath(os.path.join(tmp, tag + ".dll"))]
    args += ["/ALTERNATENAME:%s=%s" % kv for kv in sorted(aliases.items())]
    args += [R.winpath(o) for o in objs] + list(LINK_LIBS)
    with open(rsp, "w") as fh:
        fh.write("\n".join('"%s"' % a if " " in a else a for a in args))
    try:
        r = subprocess.run([os.path.join(ROOT, "tools", "matching", "link.sh"), "@" + R.winpath(rsp)],
                           capture_output=True, text=True, errors="replace", timeout=3600)
    except (OSError, subprocess.SubprocessError) as e:      # the report's other counts do not depend on the link
        print("warning: link.exe did not run: %s" % e, flush=True)
        return None
    text = r.stdout + r.stderr
    with open(os.path.join(tmp, tag + ".log"), "w") as fh:
        fh.write(text)
    m = re.search(r"LNK1120: (\d+) unresolved externals", text)
    refs = len(re.findall(r"error LNK20(?:01|19): unresolved external symbol", text))
    if not m and not refs and r.returncode:
        print("warning: link.exe failed (exit %d): %s" % (r.returncode, text.strip().splitlines()[-1:] or ""), flush=True)
        return None
    return {"refs": refs, "symbols": int(m[1]) if m else 0, "dup": len(re.findall(r"LNK2005", text))}


def homes(per, files):
    """{address: (file, symbol)} of every function src/game defines: a manifest or equivalent.txt row gives the symbol;
    a `// @ 0x` marker alone (a function that does not match yet) gives "-" """
    home, some = {}, set(files)
    for f in files:
        for m in MARK.findall(open(os.path.join(ROOT, f), errors="replace").read()):
            home.setdefault(int(m, 16), (f, "-"))
    home.update({va: (f, s) for f, l in per.items() if f in some for s, va in l})
    return home


def data_names():
    """{identifier: {address}} from the data.txt rows"""
    out = collections.defaultdict(set)
    for p in glob.glob(os.path.join(ROOT, "src", "game", "**", "data.txt"), recursive=True):
        for l in open(p, errors="replace"):
            m = re.match(r"([0-9a-fA-F]{8})\s+([\w:]+)", l)
            if m:
                out[m[2].split("::")[-1]].add(int(m[1], 16))
    return out


def address_of(name, here, everywhere, named, data_rows, notes):
    """the retail address a name stands for, or None.  here / everywhere: the addresses matched functions of this file /
    of any file give it"""
    va = next(iter(here)) if len(here) == 1 else next(iter(everywhere)) if len(everywhere) == 1 else None
    if va is None:
        m = HEX.match(name)
        va = int(m[1], 16) if m else named.get(name)
    for c in (data_rows.get(short(name), ()), notes.get(short(name), ())):
        if va is None and len(c) == 1:
            va = next(iter(c))
    return va if va is not None and 0x401000 <= va < 0x02000000 else None


def measure(jobs, listing=None, defs=None, names=None, do_link=False, aliases=None, objects=None):
    prints = {int(d["va"], 16): d for d in map(json.loads, open(os.path.join(ROOT, "tools", "ci", "fingerprints.jsonl")))}
    sizes = {v: d["size"] for v, d in prints.items()}
    per, flags, named = rows()
    files = sources()
    out = {}
    keep = bool(do_link or objects)                         # the objects outlive the compile: the link reads them
    if objects:
        tmp = os.path.abspath(objects)
        os.makedirs(tmp, exist_ok=True)
    else:
        tmp = tempfile.mkdtemp(prefix="link_report_")
        atexit.register(shutil.rmtree, tmp, True)
    R.OBJ_DIR = tmp
    with cf.ThreadPoolExecutor(jobs) as pool:
        for f, r in pool.map(lambda s: one(s, flags.get(s, DEFAULT), prints, per.get(s, ()), keep), files):
            out[f] = r
        for f, r in pool.map(lambda s: one(s[0], s[1], prints, (), keep), library_sources().items()):
            if r is None:
                sys.exit("%s does not compile" % f)
            out[f] = r
    bad = [f for f in files if out[f] is None]
    if len(bad) * 4 > len(files):
        sys.exit("%d of %d files do not compile: the compilers are not set up" % (len(bad), len(files)))
    strong = collections.defaultdict(list)
    where, shared, adr = collections.Counter(), collections.defaultdict(set), collections.defaultdict(set)
    known, have, notes = set(system_names()), set(), {}
    for f, r in out.items():
        if not r:
            continue
        text = open(os.path.join(ROOT, f), errors="replace").read()
        have |= {int(m, 16) for m in MARK.findall(text)}
        notes[f] = commented(text)
        known |= set(r[0])
        for n, comdat in r[0].items():
            if not comdat:
                where[n] += 1
                strong[n].append(f)
        for n, h in r[2].items():
            shared[n].add(h)
        for n, v in r[3].items():
            adr[n] |= v
    if defs:
        with open(defs, "w") as fh:
            fh.write("".join("%s\t%s\n" % (s, f) for s in sorted(strong) for f in strong[s]))
    for s in sorted(strong):
        if len(strong[s]) > 1:
            print("defined twice: %s in %s" % (s, ", ".join(strong[s])), flush=True)
    have |= {va for f, l in per.items() if out.get(f) for _s, va in l}
    home = homes(per, [f for f, r in out.items() if r])      # address: (file, symbol) of the definition
    data_rows = data_names()
    modules = json.load(open(os.path.join(ROOT, "tools", "site", "modules.json")))
    starts = [int(r[0], 16) for r in modules["runs"]]

    def module(va):
        i = bisect.bisect_right(starts, va) - 1
        return modules["modules"][modules["runs"][i][1]] if i >= 0 else ""

    def reason(f, name, here):
        va = address_of(name, here, adr.get(name, ()), named, data_rows, notes[f])
        if va is None:
            return "unknown", None
        if va in have:
            return "name", va
        if va >= DATA_LO:
            return "data", va
        if va >= RUNTIME_LO or module(va) == B.LIBS:
            return "library", va
        return "missing", va

    n, lines = collections.Counter(), []
    for f, r in out.items():
        for name in r[1] if r else ():
            if name not in known:
                why, va = reason(f, name, r[3].get(name, ()))
                n[why] += 1
                lines.append("\t".join((why, "%08x" % va if va else "-", f, name,
                                        *(home.get(va, ("-", "-")) if why == "name" else ()))))
    if names:                                                # a string literal is in every user's object: left out
        every = {s: "" for r in out.values() if r for s in r[0] if not s.startswith("??_C")}
        every.update({s: "\t" + ("%08x" % next(iter(v)) if len(v) == 1 else "-") for s, v in adr.items() if v and s not in known})
        with open(names, "w") as fh:
            fh.write("".join(s + v + "\n" for s, v in sorted(every.items())))
    if listing:
        with open(listing, "w") as fh:
            fh.write("".join(l + "\n" for l in sorted(lines)))
    linked = {}
    if do_link:
        ours = {n for r in out.values() if r for n in r[0]}
        alias = alias_map(lines, ours)
        if aliases:
            with open(aliases, "w") as fh:
                fh.write("".join("%s=%s\n" % kv for kv in alias.items()))
        objs = [r[4] for r in out.values() if r]
        base = link(objs, {}, "base", tmp)
        if base:
            with_alias = link(objs, alias, "aliased", tmp)
            linked = {"linker_refs": base["refs"], "linker_symbols": base["symbols"], "linker_dup": base["dup"],
                      "aliases": len(alias)}
            if with_alias:
                linked.update(linker_refs_aliased=with_alias["refs"], linker_symbols_aliased=with_alias["symbols"])
    done = B.current(sizes)
    eqv = B.current_equivalent(sizes, done)
    part = set()
    for p in glob.glob(os.path.join(ROOT, "src", "game", "**", "partial.txt"), recursive=True) + \
            glob.glob(os.path.join(ROOT, "match", "slices", "*", "partial.txt")):
        for l in open(p, errors="replace"):
            m = re.match(r"\s*(?:0x)?([0-9a-fA-F]{8})\b", l)
            if m:
                part.add(int(m[1], 16))
    return {"files": len(files), "nocompile": len(bad), "unresolved": sum(n.values()),
            **{k: n[k] for k in ("name", "missing", "data", "library", "unknown")},
            "dup": sum(c > 1 for c in where.values()), "differs": sum(len(h) > 1 for h in shared.values()),
            "incomplete": len((part & set(sizes)) - done - eqv), **linked}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--history", required=True)
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--list", help="write one line per reference to this file")
    ap.add_argument("--defs", help="write 'symbol<TAB>file' for each function and global to this file (tools/ci/dup_check.py)")
    ap.add_argument("--names", help="write every name some file defines, inline ones too, to this file, and 'name<TAB>address' for each "
                    "undefined name matched functions give an address for, '-' if they disagree (tools/ci/name_check.py)")
    ap.add_argument("--link", action="store_true", help="also run link.exe over every object, with and without link-time aliases")
    ap.add_argument("--aliases", help="with --link: write the alias list ('caller_name=definer_name' per line) to this file")
    ap.add_argument("--objects", help="keep the compiled objects in this directory (a second run recompiles only what changed)")
    ap.add_argument("--date", help="the point's day (default: today, UTC)")
    a = ap.parse_args()
    p = measure(a.jobs, a.list, a.defs, a.names, a.link, a.aliases, a.objects)
    p["sha"] = subprocess.run(["git", "rev-parse", "HEAD"], cwd=ROOT, capture_output=True, text=True).stdout.strip()
    try:
        hist = json.load(open(a.history))
    except (OSError, ValueError):
        hist = {}
    day = a.date or datetime.datetime.now(datetime.timezone.utc).date().isoformat()
    hist.setdefault("days", {})[day] = p
    with open(a.history, "w") as f:
        json.dump(hist, f, indent=1, sort_keys=True)
    print(day, json.dumps(p))


if __name__ == "__main__":
    main()
