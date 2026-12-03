#!/usr/bin/env python3
"""Burndowns for the second phase (readable, well-typed, well-placed source), one point per day of main's history.

Ported from Mount & Blade's type burndown (mountandblade-decomp tools/port/type_burndown.py, find_views.py,
offset_sites.py), which counts the types written during decompilation instead of the real ones and the raw offsets
that reach memory without them. Spore has no port lane, so the 64-bit and link-trap counts are left out; what is
counted is the work between a byte-exact function and source that reads like the original:

Types, readability and placement are counted over src/game, the source meant to compile, link and read like the
original; match/slices, where any source that matches counts first, has its own burndown: migration.

types (outside the generated headers in src/game/include, which are the dev build's own types)
  copies      local definitions of a class the dev build has (a header, a PDB method name or a vtable names it):
              the file should #include the real header instead
  address     stand-ins named by address (`cWidget_s00a7_a580`, `Foo_s0052_88f0`, `C_0083eb00`): the real class is
              not known yet
  partial     other local records with filler members (`char pad18[..]`, `unk4C`, `gap10`): a partial layout
  casts       cast sites to an address-named or partial stand-in defined in the same file (the M&B "view casts")
readability (tools/ci/readability.py, the counters the pull-request check reports)
  offsets, casts, names, locals: raw byte offsets, casts to built-in and pointer types, placeholder names, machine
  variable names
migration (match/slices)
  functions (and their code size) whose source is only in a slice, with no copy in src/game yet, and the slice
  directories that still hold one
placement (src/game only; tools/migrate/modmap.py names files after the dev build's object files)
  files and functions in `_at_<address>.cpp` placeholder files (functions whose object file is not known, one file per
  64 KB), and their code size; files named from evidence or by us (their first line says so)

Only git is read (no game files): each day's last first-parent commit on main, each blob counted once and kept in
the cache file across builds (tools/site/build.py --burndown-cache), since a blob never changes. Names stay off the
page: counts and directory names only, as on the rest of the site.

    tools/site/burndown.py [--cache FILE] [--print]      the latest point, and how long the history took
"""
import collections, datetime, json, os, re, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, os.path.join(ROOT, "tools", "ci"))
import readability as RD   # noqa: E402

VERSION = 2           # bump when a blob's counts change meaning: the cache is then rebuilt
PATHS = ("src/game", "match/slices")   # types / readability / placement: src/game only; migration: match/slices
AGG = 3                   # bump when what a commit's totals count changes (the blob counts stay)
GEN = "src/game/include/"
EXTS = (".cpp", ".h", ".hpp", ".inl", ".c")

_DEF = re.compile(r"^[ \t]*(?:typedef[ \t]+)?(?:struct|class|union)[ \t]+(?:__declspec\([^)]*\)[ \t]*)?([A-Za-z_]\w*)"
                  r"[ \t]*(?::[^{;]*)?\{", re.M)
_ADDR = re.compile(r"_s[0-9a-f]{4}_[0-9a-f]{4}$|_s[0-9a-f]{5,8}$|^[A-Za-z]{1,3}_?[0-9a-fA-F]{6,8}$|_[0-9a-f]{6,8}$")
_PAD = re.compile(r"\b(?:pad|unk|gap|_pad|field_?)[_0-9A-Fa-fx]*\s*\[|\b(?:unk|pad|gap)_?[0-9A-Fa-f]{1,4}\s*;")
_CASTTO = re.compile(r"\(\s*(?:const\s+)?(?:struct\s+|class\s+)?([A-Za-z_]\w*)\s*(?:const\s*)?[*&]+\s*\)")
_MARK = re.compile(r"^[ \t]*//[ \t]*@[ \t]*0x([0-9a-fA-F]{6,8})\b", re.M)
_BRACE = re.compile(r"[{}]")
_AT = re.compile(r"(^|/)_at_[0-9a-f]{8}(\.cpp)?(/|$)")


def git(*a, inp=None):
    return subprocess.run(["git"] + list(a), cwd=ROOT, capture_output=True, check=True,
                          input=inp).stdout.decode("utf-8", "replace")


def record_body(text, start):
    """the text of a record definition from its `{` to the matching `}` (a bounded scan)"""
    depth, end = 0, min(len(text), start + 200000)
    for m in _BRACE.finditer(text, start, end):
        depth += 1 if m.group() == "{" else -1
        if depth == 0:
            return text[start:m.start()]
    return text[start:end]


def count_blob(text, generated):
    """what one file contributes: readability counts, record definitions {name: has filler}, cast targets, markers"""
    s = RD._strip(text)
    out = {"marks": [m.group(1).lower() for m in _MARK.finditer(text)]}
    recs = {}
    for m in _DEF.finditer(s):
        body = record_body(s, m.end() - 1)
        recs[m.group(1)] = recs.get(m.group(1), False) or bool(_PAD.search(body))
    out["recs"] = recs
    if generated:
        return out
    out["rd"] = RD.counts(s, stripped=True)
    stand = {n for n, pad in recs.items() if pad or _ADDR.search(n)}
    casts = collections.Counter(m.group(1) for m in _CASTTO.finditer(s) if m.group(1) in stand)
    out["casts"] = dict(casts)
    return out


def real_classes():
    """class names the dev build has: method owners in symbols/pdb_names.json, vtables in symbols/pdb_vtables.json"""
    names = set()
    try:
        for v in json.load(open(os.path.join(ROOT, "symbols", "pdb_names.json"))).values():
            parts = re.split(r"::", re.sub(r"<.*>", "", v.get("name", "")))
            names.update(p for p in parts[:-1] if p)
    except (OSError, ValueError):
        pass
    try:
        for v in json.load(open(os.path.join(ROOT, "symbols", "pdb_vtables.json"))).values():
            m = re.match(r"\?\?_7([A-Za-z_]\w*)@", v.get("name", ""))
            if m:
                names.add(m.group(1))
    except (OSError, ValueError):
        pass
    return names


class Burndown:
    def __init__(self, fps, cache=None):
        self.fps, self.cache_path = fps, cache
        self.blobs, self.days = {}, {}
        if cache and os.path.exists(cache):
            try:
                d = json.load(open(cache))
                if d.get("version") == VERSION:
                    self.blobs = d.get("blobs", {})
                    if d.get("agg") == AGG:
                        self.days = d.get("days", {})
            except ValueError:
                pass
        self.real = real_classes()

    def save(self):
        if self.cache_path:
            tmp = self.cache_path + ".tmp"
            json.dump({"version": VERSION, "agg": AGG, "blobs": self.blobs, "days": self.days}, open(tmp, "w"))
            os.replace(tmp, self.cache_path)

    def read_blobs(self, shas):
        need = [s for s in shas if s not in self.blobs]
        for k in range(0, len(need), 2000):
            part = need[k:k + 2000]
            out = subprocess.run(["git", "cat-file", "--batch"], cwd=ROOT, capture_output=True, check=True,
                                 input="\n".join(s for s, _g in part).encode() + b"\n").stdout
            i = 0
            for sha, generated in part:
                hdr_end = out.index(b"\n", i)
                size = int(out[i:hdr_end].split()[2])
                self.blobs[sha] = count_blob(out[hdr_end + 1:hdr_end + 1 + size].decode("utf-8", "replace"), generated)
                i = hdr_end + 1 + size + 1

    def at(self, commit):
        files = []
        for line in git("ls-tree", "-r", commit, "--", *PATHS).splitlines():
            meta, path = line.split("\t", 1)
            if path.endswith(EXTS) and meta.split()[1] == "blob":
                files.append((path, meta.split()[2]))
        self.read_blobs({(sha, path.startswith(GEN)) for path, sha in files})
        real = self.real | {n for path, sha in files if path.startswith(GEN) for n in self.blobs[sha]["recs"]}
        p = collections.Counter()
        at_units, at_vas, game_vas = set(), set(), set()
        slice_vas = collections.defaultdict(set)          # slice directory -> its functions
        for path, sha in files:
            b = self.blobs[sha]
            if path.startswith("match/slices/"):
                slice_vas[path.split("/")[2]] |= {int(v, 16) for v in b["marks"]} & set(self.fps)
                continue
            if path.startswith(GEN):
                continue
            for k, v in b["rd"].items():
                p["rd_" + k] += v
            for name, pad in b["recs"].items():
                if name in real:
                    p["copies"] += 1
                elif _ADDR.search(name):
                    p["address"] += 1
                elif pad:
                    p["partial"] += 1
            p["view_casts"] += sum(n for name, n in b["casts"].items() if name not in real)
            if path.startswith("src/game/"):
                vas = {int(v, 16) for v in b["marks"]} & set(self.fps)
                game_vas |= vas
                m = _AT.search(path)
                if m:
                    at_vas |= vas
                    if path.endswith(".cpp") and "/ltcg/" not in path:
                        at_units.add(path)
        p["at_files"] = len(at_units)
        p["at_functions"] = len(at_vas)
        p["at_bytes"] = sum(self.fps[v] for v in at_vas)
        p["game_functions"] = len(game_vas)
        p["game_bytes"] = sum(self.fps[v] for v in game_vas)
        # migration: functions whose code is only in a slice (no copy in src/game yet), and the slices holding them
        left = {d: v - game_vas for d, v in slice_vas.items()}
        only = set().union(*left.values()) if left else set()
        p["slice_functions"] = len(only)
        p["slice_bytes"] = sum(self.fps[v] for v in only)
        p["slice_dirs"] = sum(1 for v in left.values() if v)
        return dict(p)

    def history(self, ref="HEAD"):
        last = {}
        for line in git("log", "--first-parent", "--format=%H %cI", ref).splitlines():
            sha, when = line.split()
            last.setdefault(datetime.datetime.fromisoformat(when).astimezone(datetime.timezone.utc).date().isoformat(), sha)
        pts = []
        for day in sorted(last):
            key = last[day]
            if key not in self.days:
                self.days[key] = self.at(key)
            if self.days[key].get("game_functions") or self.days[key].get("slice_functions"):
                pts.append((day, self.days[key]))
        self.save()
        return pts

    def at_dirs(self, commit="HEAD"):
        """the latest commit's _at_ placeholders by top directory: [(dir, files, functions, bytes)]"""
        rows = collections.defaultdict(lambda: [set(), set()])
        for line in git("ls-tree", "-r", commit, "--", "src/game").splitlines():
            meta, path = line.split("\t", 1)
            if not path.endswith(EXTS) or path.startswith(GEN) or not _AT.search(path):
                continue
            d = path.split("/")[2]
            b = self.blobs.get(meta.split()[2])
            if b is None:
                continue
            if path.endswith(".cpp") and "/ltcg/" not in path:
                rows[d][0].add(path)
            rows[d][1] |= {int(v, 16) for v in b["marks"]} & set(self.fps)
        out = [(d, len(f), len(v), sum(self.fps[x] for x in v)) for d, (f, v) in rows.items()]
        return sorted(out, key=lambda r: -r[3])


# ---- page --------------------------------------------------------------------------------------------------------

def fmt(n):
    return "{:,}".format(int(n))


def spark(pts, key, color, W=290, H=96, L=6, R=6, T=8, B=18):
    """one small line chart with its own scale (small multiples: each count on its own axis), with day hover"""
    vals = [(d, p.get(key, 0)) for d, p in pts]
    if len(vals) < 2:
        return ""
    d0 = datetime.date.fromisoformat(vals[0][0])
    span = max(1, (datetime.date.fromisoformat(vals[-1][0]) - d0).days)
    hi = max(v for _d, v in vals) or 1
    x = lambda d: L + (W - L - R) * (datetime.date.fromisoformat(d) - d0).days / span
    y = lambda v: T + (H - T - B) * (1 - v / hi)
    path = " ".join("%s%.1f,%.1f" % ("M" if i == 0 else "L", x(d), y(v)) for i, (d, v) in enumerate(vals))
    area = path + " L%.1f,%.1f L%.1f,%.1f Z" % (x(vals[-1][0]), H - B, x(vals[0][0]), H - B)
    ticks = '<text x="%d" y="%d">%s</text><text x="%d" y="%d" text-anchor="end">%s</text>' % (
        L, H - 4, d0.strftime("%b %-d"), W - R, H - 4, datetime.date.fromisoformat(vals[-1][0]).strftime("%b %-d"))
    hov = []
    xs = [x(d) for d, _v in vals]
    for i, (d, v) in enumerate(vals):
        x0 = L if i == 0 else (xs[i - 1] + xs[i]) / 2
        x1 = W - R if i == len(vals) - 1 else (xs[i] + xs[i + 1]) / 2
        tx = xs[i] + 6 if xs[i] + 120 < W else xs[i] - 126
        hov.append('<g class="hov"><title>%s: %s</title><rect x="%.1f" y="%d" width="%.1f" height="%d" fill="transparent"/>'
                   '<g class="tip"><line x1="%.1f" x2="%.1f" y1="%d" y2="%d" stroke="var(--muted)" stroke-dasharray="2 2"/>'
                   '<circle cx="%.1f" cy="%.1f" r="3.5" fill="%s"/><rect x="%.1f" y="%d" width="120" height="20" rx="4" '
                   'fill="var(--panel)" stroke="var(--line)"/><text x="%.1f" y="%d" style="fill:var(--ink)">%s · %s</text></g></g>'
                   % (d, fmt(v), x0, T, max(1.0, x1 - x0), H - T - B, xs[i], xs[i], T, H - B, xs[i], y(v), color,
                      tx, T, tx + 6, T + 14, datetime.date.fromisoformat(d).strftime("%b %-d"), fmt(v)))
    return ('<svg class="chart" viewBox="0 0 %d %d" role="img" aria-label="%s over time">'
            '<path d="%s" fill="%s" opacity=".12"/><path d="%s" fill="none" stroke="%s" stroke-width="2"/>%s%s</svg>'
            % (W, H, key, area, color, path, color, ticks, "".join(hov)))


def tile(pts, key, title, what, color="var(--accent)", unit=None):
    now = pts[-1][1].get(key, 0)
    week = [p for d, p in pts if datetime.date.fromisoformat(d) <= datetime.date.fromisoformat(pts[-1][0]) - datetime.timedelta(days=7)]
    delta = now - week[-1].get(key, 0) if week else None
    dtxt = "" if delta is None else ('<span class="delta">%s%s this week</span>' % ("+" if delta > 0 else "", fmt(delta) if unit is None else unit(delta)))
    return ('<div class="panel tile"><div class="th">%s</div><b>%s</b>%s%s<p class="note">%s</p></div>'
            % (title, fmt(now) if unit is None else unit(now), dtxt, spark(pts, key, color), what))


CSS = """.tiles{display:grid;grid-template-columns:repeat(auto-fill,minmax(270px,1fr));gap:14px}
.tile{padding:14px 16px}.tile .th{font-weight:600}.tile b{font-size:28px;font-variant-numeric:tabular-nums;margin-right:8px}
.tile .delta{color:var(--muted);font-size:13px}.tile .note{margin:6px 0 0}.tile svg{margin-top:6px}"""


CREDIT_FROM = "2026-12-01"    # the leaderboard counts pull requests merged from this day on (UTC), not earlier ones
GROUPS = (("types", ("copies", "address", "partial", "view_casts")),
          ("readability", ("rd_offsets", "rd_casts", "rd_names", "rd_locals", "rd_caselits")),
          ("placement", ("at_functions",)),
          ("migration", ("slice_functions",)))


def credits(bd, prs_path):
    """{login: [pull requests that lowered a count, types, readability, placement]}: what each merged pull request
    lowered, its merge commit against the commit before it (the first parent). Each group's total counts only when it
    went down: new matches add code (and its stand-ins) too, and that is not held against anybody."""
    if not prs_path or not os.path.exists(prs_path):
        return {}
    prs = [p for p in json.load(open(prs_path)) if (p.get("mergeCommit") or {}).get("oid")
           and (p.get("mergedAt") or "")[:10] >= CREDIT_FROM]
    # A pull request merged into another branch (#901 into ci-object-cache, deleted since) has a merge commit the
    # site's clone lacks; one unknown commit failed the whole `git log` batch, and the leaderboard went empty. Ask only
    # about the commits the clone has (that merge's changes reached main through a later merge, credited there).
    want = [p["mergeCommit"]["oid"] for p in prs]
    have = [l.split()[0] for l in git("cat-file", "--batch-check", inp=("\n".join(want) + "\n").encode()).splitlines()
            if l.split()[1:2] == ["commit"]]
    parents = {}
    for k in range(0, len(have), 200):
        for line in git("log", "--no-walk=unsorted", "--format=%H %P", *have[k:k + 200]).splitlines():
            h = line.split()
            if len(h) >= 2:
                parents[h[0]] = h[1]
    who = collections.defaultdict(lambda: [0] * (len(GROUPS) + 1))
    for p in prs:
        oid = p["mergeCommit"]["oid"]
        if oid not in parents:
            continue
        for c in (oid, parents[oid]):
            if c not in bd.days:
                bd.days[c] = bd.at(c)
        after, before = bd.days[oid], bd.days[parents[oid]]
        gains = [max(0, sum(before.get(k, 0) - after.get(k, 0) for k in keys)) for _g, keys in GROUPS]
        if any(gains):
            w = who[(p.get("author") or {}).get("login", "?")]
            w[0] += 1
            for i, g in enumerate(gains):
                w[i + 1] += g
    bd.save()
    return dict(who)


def body(fps, cache=None, prs_path=None):
    """the burndown page's HTML (no page frame), and the latest point"""
    import build as BLD          # deferred: build imports this module
    bd = Burndown(fps, cache)
    pts = bd.history()
    if not pts:
        return "<h1>Burndown</h1><p>No history.</p>", {}
    last = pts[-1][1]
    mb = lambda b: "%.1f MB" % (b / 1048576.0)
    pct = lambda a, b: 100.0 * a / b if b else 0.0
    h = ['<style>%s</style><h1>Burndown</h1><p class="lede">Matching is the first phase. The second is source that reads '
         'like the original: the real classes instead of stand-ins written during decompilation, members instead of '
         'byte offsets, and every function in the file it came from. Types, readability and placement are counted over '
         '<code>src/game</code>, the source that is meant to compile, link and read like the original; '
         '<code>match/slices</code>, where any source that matches counts first, has its own burndown below. These counts go down as that work gets done. One point per '
         'day of <code>main</code>, recomputed from git.</p>' % CSS]
    h.append('<h2>Types</h2><p class="note">Records defined in <code>src/game</code> outside its generated headers '
             '(<code>src/game/include</code>, made from the 2008 development build\'s debug data).</p><div class="tiles">')
    h.append(tile(pts, "copies", "Copies of real classes", "Local definitions of a class the development build has: "
                  "the file should include its real header instead."))
    h.append(tile(pts, "address", "Stand-ins named by address", "Types such as <code>cWidget_s00a7_a580</code>: written "
                  "to name a few fields of an object whose real class is not identified yet."))
    h.append(tile(pts, "partial", "Partial layouts", "Other local records with filler members "
                  "(<code>char pad18[8]</code>, <code>unk4C</code>): the fields between are not known yet."))
    h.append(tile(pts, "view_casts", "Casts to stand-ins", "Places that reach an object through a stand-in type "
                  "(<code>(Foo_s0052_88f0*)p</code>) instead of its real class."))
    h.append('</div><h2>Readability</h2><p class="note">The counters the pull-request check reports '
             '(<code>tools/ci/readability.py</code>), over <code>src/game</code>.</p><div class="tiles">')
    for key, title, what in (("rd_offsets", "Raw byte offsets", "<code>*(int*)((char*)p + 0x4c)</code> where the code "
                              "should name a member."),
                             ("rd_casts", "Casts", "Casts to built-in and pointer types; real types make most of them "
                              "unnecessary."),
                             ("rd_names", "Placeholder names", "<code>FUN_00abcdef</code>, <code>g_1483f74</code>, "
                              "address-suffixed classes."),
                             ("rd_locals", "Machine variable names", "<code>t1001</code>, <code>param_1</code>, "
                              "<code>iVar1</code>."),
                             ("rd_caselits", "Numbered cases", "<code>case 0x5d68776:</code> where the original names "
                              "an enum value or constant.")):
        h.append(tile(pts, key, title, what, "var(--equiv)"))
    h.append('</div><h2>Placement</h2><p class="note">Files under <code>src/game</code> are named after the development '
             'build\'s object files. Functions whose object file is not known yet live in placeholder files named by '
             'address, <code>_at_00b70000.cpp</code>, one per 64 KB.</p><div class="tiles">')
    h.append(tile(pts, "at_files", "Placeholder files", "<code>_at_&lt;address&gt;.cpp</code> files: each one is code "
                  "waiting to be split into the files it came from.", "var(--done)"))
    h.append(tile(pts, "at_functions", "Functions in placeholder files", "%.1f%% of the %s functions in "
                  "<code>src/game</code>." % (pct(last.get("at_functions", 0), last.get("game_functions", 0)),
                                             fmt(last.get("game_functions", 0))), "var(--done)"))
    h.append(tile(pts, "at_bytes", "Code in placeholder files", "%.1f%% of the code in <code>src/game</code> by size."
                  % pct(last.get("at_bytes", 0), last.get("game_bytes", 0)), "var(--done)", unit=mb))
    h.append('</div><h2>Migration</h2><p class="note"><code>match/slices</code> is where any source that matches counts '
             'first. Each function then moves into <code>src/game</code>, its real file, where it has to compile, link and '
             'read like the original. These count what has not moved yet.</p><div class="tiles">')
    h.append(tile(pts, "slice_functions", "Functions only in slices", "Functions with no copy in <code>src/game</code> "
                  "yet: %.1f%% of all %s." % (pct(last.get("slice_functions", 0), len(fps)), fmt(len(fps))), "var(--equiv)"))
    h.append(tile(pts, "slice_bytes", "Code only in slices", "%.1f%% of the program by size."
                  % pct(last.get("slice_bytes", 0), sum(fps.values())), "var(--equiv)", unit=mb))
    h.append(tile(pts, "slice_dirs", "Slices left", "Slice directories that still hold a function with no "
                  "<code>src/game</code> copy.", "var(--equiv)"))
    h.append('</div>')
    rows = bd.at_dirs()
    if rows:
        h.append('<h2>Placeholder files by directory</h2><div class="panel scroll"><table><tr><th>directory</th>'
                 '<th>files</th><th>functions</th><th>code</th></tr>')
        for d, f, n, b in rows:
            h.append('<tr><td>%s</td><td>%s</td><td>%s</td><td>%s</td></tr>' % (BLD.E(d), fmt(f), fmt(n), BLD.kb(b)))
        h.append('</table></div>')
    who = credits(bd, prs_path)
    since = datetime.date.fromisoformat(CREDIT_FROM).strftime("%B %-d, %Y")
    if not who:
        h.append('<h2>Contributors</h2><p class="note">Pull requests merged since %s that lower these counts are '
                 'credited here.</p>' % since)
    else:
        h.append(('<h2>Contributors</h2><p class="note">What each contributor\'s merged pull requests lowered: every '
                 'pull request merged since %s is measured against the commit before it, and a group counts only when '
                 'it went down. '
                 'Ranked by the stand-in types removed, then the readability counts, the functions moved out of '
                 'placeholder files, and the functions migrated out of the slices.</p><div class="panel scroll"><table><tr><th>contributor</th><th>pull requests</th>'
                 '<th>types</th><th>readability</th><th>functions placed</th><th>functions migrated</th></tr>') % since)
        for k, (n, t, r, pl, mg) in sorted(who.items(), key=lambda kv: (-kv[1][1], -kv[1][2], -kv[1][3], -kv[1][4], kv[0])):
            h.append('<tr><td><a href="https://github.com/%s">%s</a></td><td>%d</td><td>%s</td><td>%s</td><td>%s</td>'
                     '<td>%s</td></tr>' % (BLD.E(k), BLD.E(k), n, fmt(t), fmt(r), fmt(pl), fmt(mg)))
        h.append('</table></div>')
    h.append('<p class="note">How these are counted: <a href="https://github.com/NoahBPeterson/spore-decomp/blob/main/'
             'tools/site/burndown.py"><code>tools/site/burndown.py</code></a>.</p>')
    return "".join(h), last


def main():
    import argparse, time
    ap = argparse.ArgumentParser()
    ap.add_argument("--cache", default=os.path.join(ROOT, "work", "burndown_cache.json"))
    a = ap.parse_args()
    fps = {int(d["va"], 16): d["size"] for d in map(json.loads, open(os.path.join(ROOT, "tools", "ci", "fingerprints.jsonl")))}
    t = time.time()
    bd = Burndown(fps, a.cache)
    pts = bd.history()
    print("%d days in %.0f s" % (len(pts), time.time() - t))
    for d, p in pts[-3:]:
        print(d, json.dumps(p, sort_keys=True))


if __name__ == "__main__":
    main()
