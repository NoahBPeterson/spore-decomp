#!/usr/bin/env python3
"""Phase 2 work: files in src/game whose byte-exact source still reads like machine code (task.py --phase2).

The counts are the site's Burndown page (tools/site/burndown.py), per file:

  copies    local definitions of a class the development build has (a generated header in src/game/include, a PDB
            method name or a vtable names it): delete the copy and #include the real header
  address   stand-in types named by address (`cWidget_s00a7_a580`): find the real class, use it
  partial   other local records with filler (`char pad18[8]`, `unk4C`): name the fields, or use the real class
  vcasts    casts to an address-named or partial stand-in defined in the file
  offsets   raw byte offsets (`*(int*)((char*)p + 0x4c)`) where a member should be named
  names     placeholder names (`FUN_00abcdef`, `g_1483f74`, address-suffixed classes)
  locals    machine variable names (`t1001`, `param_1`, `iVar1`)
  casts     casts to built-in and pointer types (shown, not scored: most go away with the types)

A file's score is the sum of the scored counts. Files in `_at_<address>.cpp` placeholders are marked `_at_`: their
functions also need their real file (the object file they came from), which is evidence work, not a rewrite.

  task.py --phase2                       files with the least work first (quick wins), your own order within a band
  task.py --phase2 --focus offsets       only files with that count, fewest first (copies, address, partial, vcasts,
                                         offsets, names, locals, at)
  task.py --phase2 src/game/X/Y.cpp      one file: its stand-in types and each function's counts
"""
import collections, hashlib, os, re, sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path[:0] = [os.path.join(ROOT, "tools", "site"), os.path.join(ROOT, "tools", "ci")]
import burndown as BD      # noqa: E402
import readability as RD   # noqa: E402

GAME = os.path.join(ROOT, "src", "game")
SCORED = ("copies", "address", "partial", "vcasts", "offsets", "names", "locals")
FOCUS = SCORED + ("at",)


def files():
    out = []
    for dp, dn, fn in os.walk(GAME):
        rel = os.path.relpath(dp, ROOT)
        if rel.startswith(BD.GEN.rstrip("/")):
            dn[:] = []
            continue
        for f in fn:
            p = os.path.join(dp, f)
            if f.endswith(BD.EXTS) and os.path.isfile(p):
                out.append(os.path.relpath(p, ROOT))
    return sorted(out)


def real_classes():
    real = BD.real_classes()
    inc = os.path.join(ROOT, BD.GEN)
    for dp, _dn, fn in os.walk(inc):
        for f in fn:
            if f.endswith(BD.EXTS):
                real.update(BD.count_blob(open(os.path.join(dp, f), errors="replace").read(), True)["recs"])
    return real


def kind(name, pad, real):
    return "copies" if name in real else "address" if BD._ADDR.search(name) else "partial" if pad else None


def file_counts(path, real):
    text = open(os.path.join(ROOT, path), errors="replace").read()
    b = BD.count_blob(text, False)
    c = collections.Counter()
    for name, pad in b["recs"].items():
        k = kind(name, pad, real)
        if k:
            c[k] += 1
    c["vcasts"] = sum(n for name, n in b["casts"].items() if name not in real)
    for k in ("offsets", "casts", "names", "locals"):
        c[k] = b["rd"].get(k, 0)
    c["functions"] = len(b["marks"])
    c["at"] = 1 if BD._AT.search(path) else 0
    c["score"] = sum(c[k] for k in SCORED)
    return c, b, text


def band(n):
    b = 4
    while n > b:
        b *= 2
    return b


def listing(focus=None, seed="", limit=40, claimed=None, show_claimed=False):
    real = real_classes()
    rows = []
    for p in files():
        c, b, _t = file_counts(p, real)
        if (c[focus] if focus else c["score"]) == 0:
            continue
        vas = {int(v, 16) for v in b["marks"]}
        who = sorted({x for v in vas for x in (claimed or {}).get(v, [])})
        rows.append((p, c, who))
    hidden = 0
    if not show_claimed:
        hidden = sum(1 for r in rows if r[2])
        rows = [r for r in rows if not r[2]]
    mine = lambda p: hashlib.sha1(("%s|%s" % (seed, p)).encode()).hexdigest()
    if focus:
        rows.sort(key=lambda r: (band(r[1][focus]) if focus != "at" else band(r[1]["functions"]), mine(r[0])))
    else:
        rows.sort(key=lambda r: (band(r[1]["score"]), mine(r[0])))
    tot = collections.Counter()
    for _p, c, _w in rows:
        tot.update({k: c[k] for k in SCORED + ("casts",)})
    print("%d files in src/game with phase 2 work%s, %s:" % (
        len(rows), " (%s)" % focus if focus else "",
        "fewest first, in your own order within a band" if focus else "least work first, in your own order within a band"))
    print("  totals: " + ", ".join("%s %s" % (k, format(tot[k], ",")) for k in SCORED + ("casts",)))
    if hidden:
        print("  (%d more hold a function an open pull request claims; --show-claimed lists them)" % hidden)
    print("  %-6s %5s %6s %7s %7s %6s %7s %6s %6s %6s  %s" % ("score", "funcs", "copies", "address", "partial", "vcasts",
                                                              "offsets", "names", "locals", "casts", "file"))
    for p, c, who in rows[:limit]:
        print("  %-6d %5d %6d %7d %7d %6d %7d %6d %6d %6d  %s%s%s" % (
            c["score"], c["functions"], c["copies"], c["address"], c["partial"], c["vcasts"], c["offsets"], c["names"],
            c["locals"], c["casts"], p, "  _at_" if c["at"] else "",
            "  in " + ", ".join("#%d (%s)" % (x[0], x[1]) for x in who) if who else ""))
    if len(rows) > limit:
        print("  ... %d more (--limit N)" % (len(rows) - limit))
    print("next: .venv/bin/python tools/contrib/task.py --phase2 <file>  (its stand-in types and each function's counts)")


def one(path):
    real = real_classes()
    rel = os.path.relpath(os.path.abspath(path), ROOT)
    c, b, text = file_counts(rel, real)
    print("file       %s%s" % (rel, "  (an _at_ placeholder: its functions also need their real file)" if c["at"] else ""))
    print("score      %d   (%s; casts %d, not scored)" % (c["score"], ", ".join("%s %d" % (k, c[k]) for k in SCORED), c["casts"]))
    groups = collections.defaultdict(list)
    for name, pad in sorted(b["recs"].items()):
        k = kind(name, pad, real)
        if k:
            groups[k].append(name)
    what = {"copies": "local copies of real classes: delete each and #include its header from src/game/include (or the "
                      "class's real header); if the bytes change, the copy and the header disagree on a layout: fix the "
                      "header and say so in the pull request",
            "address": "stand-ins named by address: find the real class (its vtable, its callers, the development "
                       "build's types) and use it",
            "partial": "partial layouts (filler members): name the fields, or replace the record with its real class"}
    for k in ("copies", "address", "partial"):
        if groups[k]:
            print("%-10s %s\n           %s" % (k, what[k], ", ".join(groups[k][:30]) + (" ..." if len(groups[k]) > 30 else "")))
    casts = collections.Counter({n: v for n, v in b["casts"].items() if n not in real})
    if casts:
        print("vcasts     %s" % ", ".join("%s x%d" % kv for kv in casts.most_common(12)))
    fn = RD.per_function(text, total=False)
    rows = sorted(((sum(v[k] for k in ("offsets", "names", "locals")), va, v) for va, v in fn.items()), reverse=True)
    rows = [r for r in rows if r[0] or r[2].get("casts")]
    if rows:
        print("functions  by raw offsets + placeholder names + machine variable names (casts in brackets):")
        for n, va, v in rows[:40]:
            print("  0x%08x  %4d   offsets %d, names %d, locals %d  (casts %d)" % (va, n, v["offsets"], v["names"],
                                                                                 v["locals"], v["casts"]))
        if len(rows) > 40:
            print("  ... %d more" % (len(rows) - 40))
    print("check      every function must stay byte-exact: .venv/bin/python tools/ci/gate.py <the file's manifest.txt> "
          "[equivalent.txt]\n           and see what the pull request lowers: .venv/bin/python tools/ci/readability.py "
          "origin/main HEAD")
