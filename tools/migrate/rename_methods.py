#!/usr/bin/env python3
"""Call placeholder methods (FUN_00abcdef) by the development build's name, through the class's generated header.

Where symbols/pdb_names.json names a placeholder's address as a non-virtual, non-static method that a generated header
declares once (`SP::cCombatant::SetInvulnerability`), this tool rewrites the two ways src/game calls such a method
without its class:

    extern "C" void __fastcall FUN_00bfc470(void* self, int, int a);   (this in ecx, a dummy edx; or (void* self) alone
                                                                        for a method with no parameters)
    FUN_00bfc470(p, 0, 1);                                    ->  ((SP::cCombatant*)p)->SetInvulnerability(1);
    ((void(__thiscall*)(T*, int))FUN_00bfc470)(this, 1);      ->  ((SP::cCombatant*)this)->SetInvulnerability(1);

A plain identifier (`this`, `p`) is first tried without the cast; the compiler decides. Every site is compiled: a site
the compiler rejects (argument types the header's parameters do not accept, a class the file cannot see) falls back to
the cast, and then back to the placeholder, and the file is compiled again until it builds. The fastcall declaration
goes when no use of it is left, and the class's header is #included when the file does not name it. A file whose
gate (manifest + equivalent rows) then fails is put back whole.

Skipped, as in rename_placeholders.py: weak evidence (--evidence), a name pdb_names.json gives more than one address or
a manifest/symbols row gives another address, a method that any header declares virtual or more than once, a site in a
function that still has a goto, a fastcall call whose dummy edx argument is not a plain 0, and an argument count that
is not the header's.

    tools/migrate/rename_methods.py src/game/SPGonzago [more dirs or .cpp files] [--jobs 4] [--dry-run] [--log F]
"""
import argparse, collections, concurrent.futures as cf, json, os, re, subprocess, sys, tempfile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rename_placeholders as RP                                       # noqa: E402

ROOT, INC, masked, arity = RP.ROOT, RP.INC, RP.masked, RP.arity
_ARGS_END = re.compile(r"\s*\(")
_CAST = re.compile(r"\(\(\s*[^()]*?\(\s*__thiscall\s*\*\s*\)\s*\((?:[^()]|\([^()]*\))*\)\s*\)\s*"
                   r"(?:FUN|sub)_(?P<a>[0-9A-Fa-f]{6,8})\s*\)\s*\(")
_ZERO = re.compile(r"\s*(?:0[uUlL]*|NULL|nullptr|\(\s*\w+\s*\*?\s*\)\s*0)\s*$")
_SIMPLE = re.compile(r"\s*(?:this|[A-Za-z_]\w*)\s*$")


def header_classes():
    """qualified class -> {'header': include path, 'methods': {name: [(kind, nparams)]}}, and the method names any
    header declares virtual"""
    classes, virtual = {}, set()
    tok = re.compile(r"\bnamespace\s+(\w+)\s*\{|\b(?:class|struct)\s+(?:__declspec\([^)]*\)\s*)?(\w+)\s*(?::[^{;()]*)?\{"
                     r"|\{|\}|^[ \t]*(static\s+|virtual\s+)?[^;{}()#]*?\b(\w+)\s*\(((?:[^()]|\([^()]*\))*)\)\s*(?:const\s*)?"
                     r"(?:=\s*0\s*)?;", re.M)
    for dp, _d, fs in os.walk(INC):
        for f in fs:
            if not f.endswith((".h", ".hpp")):
                continue
            path = os.path.join(dp, f)
            rel = os.path.relpath(path, INC).replace(os.sep, "/")
            if rel.startswith("overrides/"):
                continue
            stack = []                                  # (kind, name): 'ns', 'cls' or 'blk'
            for m in tok.finditer(masked(open(path, errors="replace").read())):
                if m.group(1):
                    stack.append(("ns", m.group(1)))
                elif m.group(2):
                    stack.append(("cls", m.group(2)))
                    if all(k != "blk" for k, _ in stack):
                        q = "::".join(n for _, n in stack)
                        classes.setdefault(q, {"header": rel, "methods": collections.defaultdict(list)})
                elif m.group(0) == "{":
                    stack.append(("blk", None))
                elif m.group(0) == "}":
                    stack and stack.pop()
                elif m.group(4):
                    kw = (m.group(3) or "").strip()
                    if kw == "virtual":
                        virtual.add(m.group(4))
                    if stack and stack[-1][0] == "cls" and all(k != "blk" for k, _ in stack):
                        q = "::".join(n for _, n in stack)
                        if q in classes:
                            classes[q]["methods"][m.group(4)].append((kw, arity(m.group(5))))
    return classes, virtual


def candidates(evidence):
    """address -> (qualified class, method, header, nparams)"""
    d = json.load(open(os.path.join(ROOT, "symbols", "pdb_names.json")))
    named = {k.lower().zfill(8): v for k, v in d.items() if isinstance(v, dict) and v.get("name")}
    count = collections.Counter(v["name"] for v in named.values())
    classes, virtual = header_classes()
    bound = RP.bound_elsewhere()
    out = {}
    for a, v in named.items():
        n = v["name"]
        if v.get("how") not in evidence or count[n] != 1 or re.search(r"[<~]|operator", n):
            continue
        parts = n.split("::")
        if len(parts) < 2 or not all(re.fullmatch(r"[A-Za-z_]\w*", p) for p in parts):
            continue
        cls, meth = "::".join(parts[:-1]), parts[-1]
        c = classes.get(cls)
        decl = c and c["methods"].get(meth)
        if not decl or len(decl) != 1 or decl[0][0] or meth in virtual or meth == parts[-2]:
            continue                    # undeclared, overloaded, static or virtual somewhere, or a constructor
        if bound.get(n) and a not in bound[n]:
            continue
        out[a] = (cls, meth, c["header"], decl[0][1])
    return out


def split_args(m, start):
    """argument spans [(s, e)] of the call whose '(' is just before start (masked text m), and the ')' offset"""
    depth, spans, s, i = 0, [], start, start
    while i < len(m):
        ch = m[i]
        if ch in "([{":
            depth += 1
        elif ch in ")]}":
            if depth == 0:
                if m[s:i].strip() or spans:
                    spans.append((s, i))
                return spans, i
            depth -= 1
        elif ch == "," and depth == 0:
            spans.append((s, i))
            s = i + 1
        i += 1
    return None, None


def goto_blocks(m):
    """[(start, end)] offsets of the top-level brace blocks in masked text m that contain a goto"""
    out, depth, start = [], 0, None
    for i, ch in enumerate(m):
        if ch == "{":
            if depth == 0:
                start = i
            depth += 1
        elif ch == "}" and depth:
            depth -= 1
            if depth == 0 and re.search(r"\bgoto\b", m[start:i]):
                out.append((start, i))
    return out


def find_sites(text, cands):
    """[(site)] where site = dict(a, s, e, obj, args, kind) for every rewritable call, and the fastcall declaration
    lines {a: [line index]}; addresses with any other use are left out"""
    m = masked(text)
    lines = text.split("\n")
    starts = [0]
    for l in lines:
        starts.append(starts[-1] + len(l) + 1)
    depth = RP.depth_at_lines(m)
    marks = {x.lower().zfill(8) for x in re.findall(r"//\s*@\s*0x([0-9A-Fa-f]{6,8})", text)}
    gotos = goto_blocks(m)
    decls, sites, bad, dummy = collections.defaultdict(list), [], set(), {}
    for i, l in enumerate(lines):
        d = RP._DECL.match(l) if depth[i] == 0 else None
        if d and "__fastcall" in d.group("ret"):
            a = d.group("name")[4:].lower().zfill(8)
            n = arity(d.group("params"))
            if a in cands and (n == cands[a][3] + 2 or n == 1 == cands[a][3] + 1):
                decls[a].append(i)            # (self, dummy edx, args...), or (self) alone for a method with none
                dummy[a] = n == cands[a][3] + 2
    decl_spans = {(starts[i], starts[i + 1]) for v in decls.values() for i in v}
    taken = set()
    for x in _CAST.finditer(m):
        a = x.group("a").lower().zfill(8)
        if a not in cands:
            continue
        spans, close = split_args(m, x.end())
        if not spans or len(spans) - 1 != cands[a][3]:
            bad.add(a)
            continue
        sites.append({"a": a, "s": x.start(), "e": close + 1, "obj": spans[0], "args": spans[1:], "kind": "thiscall"})
        taken.add(m.find("_", x.start("a") - 5) - 3)
        taken.add(x.start("a") - 4)
    for x in RP._PH.finditer(m):
        a = x.group(1).lower().zfill(8)
        if a not in cands or x.start() in taken:
            continue
        if a in marks or any(s <= x.start() < e for s, e in decl_spans):
            continue
        pre = m[:x.start()].rstrip()
        after = _ARGS_END.match(m, x.end())
        if a not in decls or pre.endswith(("->", ".", "::", "&")) or not after:
            bad.add(a)
            continue
        spans, close = split_args(m, after.end())
        skip = 2 if dummy[a] else 1
        if not spans or len(spans) - skip != cands[a][3] or (dummy[a] and not _ZERO.match(text[spans[1][0]:spans[1][1]])):
            bad.add(a)
            continue
        sites.append({"a": a, "s": x.start(), "e": close + 1, "obj": spans[0], "args": spans[skip:], "kind": "fastcall"})
    sites = [s for s in sites if s["a"] not in bad and not any(gs <= s["s"] <= ge for gs, ge in gotos)]
    return sites, {a: v for a, v in decls.items() if a not in bad}


def render(text, sites, cands, level):
    """(text with each site rewritten at its level: 0 placeholder, 1 no cast, 2 cast; {id(site): (first, last) line}).
    A level-1 site whose object is not a plain identifier is written as level 2."""
    out, pos, n, where = [], 0, 0, {}
    for s in sorted(sites, key=lambda s: s["s"]):
        lv = level[id(s)]
        if lv == 0:
            continue
        cls, meth = cands[s["a"]][:2]
        obj = text[s["obj"][0]:s["obj"][1]].strip()
        args = ", ".join(text[a:b].strip() for a, b in s["args"])
        if lv == 1 and _SIMPLE.match(obj):
            call = "%s->%s(%s)" % (obj, meth, args)
        else:
            call = "((%s*)%s)->%s(%s)" % (cls, obj if _SIMPLE.match(obj) else "(%s)" % obj, meth, args)
        seg = text[pos:s["s"]]
        n += seg.count("\n")
        where[id(s)] = (n, n + call.count("\n"))
        n += call.count("\n")
        out += [seg, call]
        pos = s["e"]
    out.append(text[pos:])
    return "".join(out), where


def add_includes(text, headers):
    """(text with #include lines for the headers it does not include yet, the line they go after, how many)"""
    have = set(re.findall(r'#\s*include\s*[<"]([^>"]+)[>"]', text))
    add = ['#include "%s"' % h for h in sorted(headers) if h not in have]
    lines = text.split("\n")
    last = max((i for i, l in enumerate(lines) if re.match(r"\s*#\s*include\b", l)), default=-1)
    lines[last + 1:last + 1] = add
    return "\n".join(lines), last, len(add)


def drop_unused_decls(text, decls):
    """remove fastcall declaration lines whose placeholder is no longer used anywhere else"""
    lines = text.split("\n")
    m = masked(text).split("\n")
    gone = set()
    for a in decls:
        rx = re.compile(r"\b(?:FUN|sub)_0*%s\b" % a.lstrip("0"), re.I)
        at = [i for i, l in enumerate(m) if rx.search(l)]
        if at and all(RP._DECL.match(lines[i]) and "__fastcall" in lines[i] for i in at):
            gone.update(at)
    return "\n".join(l for i, l in enumerate(lines) if i not in gone)


_L = {}


def compile_errors(src):
    """None when src builds with its link flags, else the 0-based line numbers of src with errors (-1: elsewhere)"""
    if not _L:
        sys.path[:0] = [os.path.join(ROOT, d) for d in ("tools/site", "tools/matching", "tools/ci")]
        import link_report as L
        L.R.OBJ_DIR = tempfile.mkdtemp(prefix="rename_methods_")
        _L["flags"], _L["L"] = L.rows()[1], L
    L = _L["L"]
    fl = _L["flags"].get(src, L.DEFAULT)
    if not any(f.lower().replace("\\", "/").endswith("src/game/include") for f in fl):
        fl = (*fl, "/Isrc/game/include")
    _k, obj, log = L.R.compile_one((os.path.join("..", src), tuple(fl)))
    if obj:
        return None
    base = os.path.basename(src).lower()
    errs = set()
    for l in log.splitlines():
        e = re.search(r"([^\\/:]+)\((\d+)\)\s*:\s*(?:fatal )?error", l)
        if e:
            errs.add(int(e.group(2)) - 1 if e.group(1).lower() == base else -1)
        elif " error " in l or "fatal error" in l:
            errs.add(-1)
    return errs or {-1}


def gate_ok(src):
    d = src[:-4]
    rows = [p for p in (os.path.join(d, "manifest.txt"), os.path.join(d, "equivalent.txt"))
            if os.path.exists(os.path.join(ROOT, p))]
    if not rows:
        return True, ""
    r = subprocess.run([sys.executable, "tools/ci/gate.py", *rows], cwd=ROOT, capture_output=True, text=True)
    out = (r.stdout + r.stderr).strip().splitlines()
    return not r.returncode, next((l for l in out if l.startswith("FAIL")), out[-1] if out else "")[:200]


def process(f, cands, dry):
    path = os.path.join(ROOT, f)
    old = open(path, encoding="utf-8", errors="surrogateescape").read()
    sites, decls = find_sites(old, cands)
    if not sites:
        return f, 0, ""
    if dry:
        return f, len(sites), "dry-run: %d site(s): %s" % (len(sites), ", ".join(sorted({"::".join(cands[s["a"]][:2]) for s in sites})))
    write = lambda t: open(path, "w", encoding="utf-8", errors="surrogateescape").write(t)
    level = {id(s): 1 for s in sites}
    try:
        for _round in range(8):
            live = [s for s in sites if level[id(s)]]
            if not live:
                write(old)
                return f, 0, "put back (no site compiles)"
            body, where = render(old, sites, cands, level)
            trial, after, k = add_includes(body, {cands[s["a"]][2] for s in live})
            write(trial)
            errs = compile_errors(f)
            if errs is None:
                final = drop_unused_decls(trial, decls)
                write(final)
                if final != trial and compile_errors(f) is not None:
                    write(trial)                      # keep the declarations rather than lose the renames
                ok, why = gate_ok(f)
                if ok:
                    return f, len(live), "renamed %d call(s) of %d method(s)" % (len(live), len({s["a"] for s in live}))
                write(old)
                return f, 0, "put back (gate): " + why
            moved = False
            if -1 not in errs or k:
                for s in live:
                    lo, hi = where[id(s)]
                    lo, hi = (lo + k, hi + k) if lo > after else (lo, hi)
                    if any(lo <= e <= hi for e in errs):
                        obj = old[s["obj"][0]:s["obj"][1]]
                        level[id(s)] = 2 if level[id(s)] == 1 and _SIMPLE.match(obj) else 0
                        moved = True
            if not moved:
                if k and -1 in errs:
                    # a header the file did not include breaks it: give up on the methods that needed it
                    added = {cands[s["a"]][2] for s in live} - set(re.findall(r'#\s*include\s*[<"]([^>"]+)[>"]', old))
                    for s in live:
                        if cands[s["a"]][2] in added:
                            level[id(s)] = 0
                    continue
                write(old)
                return f, 0, "put back (errors outside the call sites: lines %s)" % sorted(errs)[:5]
        write(old)
        return f, 0, "put back (did not settle)"
    except Exception as e:                          # noqa: BLE001
        write(old)
        return f, 0, "put back (%s)" % e


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("paths", nargs="+")
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--log")
    ap.add_argument("--evidence", default=",".join(RP.STRONG))
    a = ap.parse_args()
    cands = candidates(tuple(a.evidence.split(",")))
    files = []
    for p in a.paths:
        p = os.path.relpath(os.path.join(ROOT, p) if not os.path.isabs(p) else p, ROOT)
        if p.endswith(".cpp"):
            files.append(p)
        else:
            for dp, _d, fs in os.walk(os.path.join(ROOT, p)):
                files += [os.path.relpath(os.path.join(dp, f), ROOT) for f in fs if f.endswith(".cpp")]
    files = sorted(f for f in files if f.startswith("src/game/") and not f.startswith("src/game/include/"))
    log = open(a.log, "a") if a.log else None
    total = collections.Counter()
    with cf.ThreadPoolExecutor(a.jobs) as pool:
        for f, n, msg in pool.map(lambda f: process(f, cands, a.dry_run), files):
            if msg:
                print("%-70s %s" % (f, msg), flush=True)
                if log:
                    log.write(json.dumps({"file": f, "calls": n, "msg": msg}) + "\n")
                    log.flush()
            total["calls"] += n
            total["files"] += bool(n)
    print("%d call(s) renamed in %d file(s)" % (total["calls"], total["files"]))


if __name__ == "__main__":
    main()
