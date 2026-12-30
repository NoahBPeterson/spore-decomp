#!/usr/bin/env python3
"""No new wrong name for a function src/game defines: the link does not find a function under another name.

(Retail's linker merged functions with identical code, so one address can rightly have several names.  Then the function
the name stands for needs its own definition; either way the reference must not stay undefined.)

Compiles the src/game .cpp files a change touches, before and after, and lists each function they refer to by a name
that nothing defines although src/game defines the function (its retail address says which one it is; see
tools/site/link_report.py for how a name gets its address).  Only an increase counts: for each function, no more of the
change's files may misname it than did before.  So wrong names that are already there may stay, change to another wrong
name, or move to another file with the code that uses them; and a name that was already undefined in the file is old,
even when it is the change that shows which function it stands for (by matching a function that uses it).

  .venv/bin/python tools/ci/name_check.py                       your branch, with uncommitted edits, against origin/main
  python3 tools/ci/name_check.py --base REF --from-file changed.txt --names names.txt [--objects DIR] [--jobs 4]

--names is the list of every name main defines, and the address main's matched functions give each undefined
name (link-report.yml publishes it on the `link-report` branch; without the option it is downloaded).  It can be a little behind main, so a name also counts as defined when the file that holds the
function, compiled now, defines it.  Not covered: globals, functions src/game does not define yet, names whose address
nothing gives, and what a changed header or a removed definition does to files the change does not touch.
Exit 1: wrong names were added.  Exit 2: the check could not run.
"""
import argparse, collections, concurrent.futures as cf, json, os, re, subprocess, sys, tempfile, time, urllib.request

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools", "site"))
import link_report as L          # noqa: E402

URL = "https://raw.githubusercontent.com/NoahBPeterson/spore-decomp/link-report/names.txt"
ANON = re.compile(r"\?A0x[0-9a-f]{8}")     # an anonymous namespace: never visible to another file


SPECIAL = re.compile(r"\?\?(?:_[0-9A-Z]|[0-9A-Z])(?:\?\$)?([A-Za-z_]\w*)")


def identifier(name):
    """the word a source file spells `name` with; for a constructor, destructor or operator, which the symbol gives only
    as a code ('??0Foo@@QAE@XZ', '??4Foo@@QAEAAU0@ABU0@@Z'), its class: 'Foo'"""
    m = SPECIAL.match(name)
    return m[1] if m else L.short(name)


def new_names(before, after):
    """{file: {name}}: the undefined names a file gains, without those that moved in from another file of the change.
    before / after: {file: {undefined name}}"""
    was = collections.Counter(n for s in before.values() for n in s)
    now = collections.Counter(n for s in after.values() for n in s)
    return {f: {n for n in s - before.get(f, set()) if now[n] > was[n]} for f, s in after.items()}


def added(before, after):
    """[(address, file, names)] that a change adds.  before / after: {file: {address: {wrong name}}}"""
    was = collections.Counter(va for m in before.values() for va in m)
    now = collections.Counter(va for m in after.values() for va in m)
    return sorted((va, f, sorted(names)) for f, m in after.items() for va, names in m.items()
                  if now[va] > was[va] and va not in before.get(f, {}))


def git(*args):
    return subprocess.run(["git", *args], cwd=ROOT, capture_output=True, text=True, errors="replace")


def changed_files(base):
    """the files that differ from the merge base with `base`, uncommitted and untracked ones too"""
    mb = git("merge-base", base, "HEAD").stdout.strip()
    if not mb:
        sys.exit("git finds no common commit with %s: run git fetch origin" % base)
    names = git("diff", "--name-only", "--no-renames", mb, "--", "src/game").stdout.splitlines()
    return mb, names + git("ls-files", "--others", "--exclude-standard", "--", "src/game").stdout.splitlines()


def name_list(path):
    """({name main defines}, {undefined name: its address, 0 if functions disagree}) from the file, or downloaded (kept for an hour)"""
    if not path:
        path = os.path.join(ROOT, "work", "ci", "link_names.txt")
        if not os.path.exists(path) or time.time() - os.path.getmtime(path) > 3600:
            os.makedirs(os.path.dirname(path), exist_ok=True)
            try:
                with urllib.request.urlopen(URL, timeout=60) as r:
                    data = r.read()
                with open(path, "wb") as f:
                    f.write(data)
            except OSError as e:
                print("could not download %s: %s" % (URL, e), file=sys.stderr)
    try:
        rows = [l.split("\t") for l in open(path, errors="replace").read().split("\n") if l]
    except OSError:
        rows = []
    return {r[0] for r in rows if len(r) == 1}, {r[0]: int(r[1].replace("-", "0"), 16) for r in rows if len(r) == 2}


def definition(f, va, sym="-"):
    """'file:line  the line that defines the function at `va`': below its marker, the line with the symbol's identifier.
    Without a symbol, one of the first four lines that looks like a definition.  Neither: the marker's line number."""
    lines = open(os.path.join(ROOT, f), errors="replace").read().split("\n")
    m = re.match(r"[?_@$0-9]*([A-Za-z]\w*)", sym)
    own = re.compile(r"(?<!\w)%s(?:<.*>)?\s*\(" % re.escape(m[1])) if m else re.compile(r"\(")
    for i, l in enumerate(lines):
        if any(int(x, 16) == va for x in L.MARK.findall(l)):
            for j in range(i, min(i + (60 if m else 5), len(lines))):
                code = lines[j].partition("//")[0].strip()
                if own.search(code) and not code.endswith(";") and not code.startswith(("#", "typedef", "*", "/*")):
                    return "%s:%d  %s" % (f, j + 1, code)
            return "%s:%d" % (f, i + 1)
    return f


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--base", default="origin/main")
    ap.add_argument("--from-file", help="the changed files, one per line (default: what git says differs from --base)")
    ap.add_argument("--names", help="the names main defines")
    ap.add_argument("--objects", help="keep objects in this directory and reuse the ones there")
    ap.add_argument("--jobs", type=int, default=4)
    a = ap.parse_args()
    if a.from_file:
        base, files = a.base, [l.strip() for l in open(a.from_file)]
    else:
        base, files = changed_files(a.base)
    files = sorted({f for f in files if f.startswith("src/game/") and f.endswith(".cpp")})
    if not files:
        print("No src/game source changes.")
        return 0
    known, elsewhere = name_list(a.names)
    if not known:
        print("The list of names main defines could not be fetched, so names were not checked.")
        return 0
    known |= L.system_names()
    per, flags, named = L.rows()
    home = {va: h for va, h in L.homes(per, L.sources()).items() if va < L.DATA_LO}
    prints = {int(d["va"], 16): d for d in map(json.loads, open(os.path.join(ROOT, "tools", "ci", "fingerprints.jsonl")))}
    data_rows = L.data_names()

    ci = os.path.join(ROOT, "work", "ci")                     # a short path: an object's file name holds its /I flags
    os.makedirs(ci, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="nc", dir=ci) as tmp, cf.ThreadPoolExecutor(a.jobs) as pool:
        L.R.OBJ_DIR = os.path.abspath(a.objects) if a.objects else os.path.join(tmp, "obj")
        os.makedirs(L.R.OBJ_DIR, exist_ok=True)

        def build(job):
            """(file, its text, link_report.one()'s result); `path` is where this version of the file is"""
            f, path = job
            fl = flags.get(f, L.DEFAULT)
            if path != f:                                     # with the headers of before, then its own folder's
                fl = (*(x for x in fl if not x.replace("\\", "/").endswith("src/game/include")),
                      "/I" + os.path.relpath(os.path.join(tmp, "src", "game", "include"), ROOT), "/I" + os.path.dirname(f))
            return f, open(os.path.join(ROOT, path), errors="replace").read(), \
                L.one(path, fl, prints, per.get(f, ()), bool(a.objects))[1]

        def misnamed(built, defined, everywhere):
            """{file: {address: {name}}}: names nothing defines for functions src/game defines"""
            out = {}
            for f, text, r in built:
                if r is None:
                    continue
                notes, m = L.commented(text), collections.defaultdict(set)
                for n in r[1] - defined:
                    va = L.address_of(n, r[3].get(n, ()), everywhere.get(n, ()), named, data_rows, notes)
                    if va in home:
                        m[va].add(n)
                out[f] = m
            return out

        def addresses(built):
            out = collections.defaultdict(set, {n: {va} for n, va in elsewhere.items()})
            for _f, _t, r in built:                           # 0 beside another address: no agreement, so no address
                for n, v in (r[3] if r else {}).items():
                    out[n] |= v
            return out

        now = list(pool.map(build, [(f, f) for f in files if os.path.isfile(os.path.join(ROOT, f))]))
        broken = [f for f, _t, r in now if r is None]
        here = {n for _f, _t, r in now if r for n in r[0]}
        after = misnamed(now, known | here, addresses(now))

        # The files before the change, with the headers of before.  Where one does not compile, a wrong name counts as old
        # when the old text already has its identifier.
        old, texts = [], {}
        tar = subprocess.run(["git", "archive", base, "src/game/include"], cwd=ROOT, capture_output=True)
        subprocess.run(["tar", "-xf", "-", "-C", tmp], input=tar.stdout, check=True)
        for f in files:
            r = git("show", "%s:%s" % (base, f))
            if r.returncode == 0:
                texts[f] = r.stdout
                path = os.path.join(tmp, f)
                os.makedirs(os.path.dirname(path), exist_ok=True)
                with open(path, "w", errors="replace") as fh:
                    fh.write(r.stdout)
                old.append((f, os.path.relpath(path, ROOT)))
        was = list(pool.map(build, old))
        before = misnamed(was, known, addresses(was + now))
        for f, _t, r in was:
            if r is None:
                print("note: %s did not compile before the change" % f)
                words = set(re.findall(r"\w+", texts[f]))
                before[f] = {va: ns for va, ns in after.get(f, {}).items() if any(identifier(n) in words for n in ns)}

        fresh = new_names({f: r[1] - known for f, _t, r in was if r}, {f: r[1] - known - here for f, _t, r in now if r})
        found = [(va, f, left) for va, f, ns in added(before, after) for left in [[n for n in ns if n in fresh[f]]] if left]
        # a name that is new on main since the list was made: the file that holds the function defines it
        late = sorted({home[va][0] for va, _f, _n in found} - set(files))
        if late:
            more = {n for _f, _t, r in pool.map(build, [(f, f) for f in late]) if r for n in r[0]}
            found = [(va, f, left) for va, f, ns in found for left in [[n for n in ns if n not in more]] if left]

    for f in broken:
        print("DOES NOT COMPILE  %s" % f)
    for va, f, names in found:
        h, sym = home[va]
        print("WRONG NAME  0x%08x in %s" % (va, f))
        for n in names:
            print("    used:     %s%s" % (n, "  (declared in an anonymous namespace)" if ANON.search(n) else ""))
        print("    defined:  %s" % (sym if sym != "-" else "(its symbol is not recorded: the function does not match yet)"))
        print("              %s" % definition(h, va, sym))
    if found:
        print("\n%d new wrong name(s) for functions src/game already defines: the game cannot link with them. Declare each one"
              "\nfrom its header, or exactly as its definition is written (class, parameter types, calling convention), and call"
              "\nthat. If yours is a different function with the same code (retail's linker merged identical ones), define it as"
              "\nwell; a virtual function of an interface is declared `= 0`. If a caller only matches retail with another"
              "\nsignature, say so in the pull request: a maintainer adds wrong-name-ok." % len(found))
    elif not broken:
        print("%d changed file(s) checked: no new wrong names for functions src/game defines." % len(files))
    return 1 if found or broken else 0


if __name__ == "__main__":
    sys.exit(main())
