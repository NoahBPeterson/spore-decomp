#!/usr/bin/env python3
"""Build the public progress site (static HTML, no dependencies) into _site/.

  python3 tools/site/build.py [--out _site] [--prs prs.json] [--repo owner/name]

Code is measured in instructions (tools/site/instructions.txt, decision 2026-12-10), as tools/ci/progress.py and the
map do: a function is byte-exact when a manifest row lists it and it is not in
tools/ci/known_failures.txt; totals are every retail function with a fingerprint. History is recomputed from git
(the last commit on main of each day), so it needs the full history (actions/checkout fetch-depth: 0). Merged pull
requests come from --prs (gh pr list --state merged --json number,author,mergedAt,mergeCommit,body); --credit-cache
keeps what each merge changed between builds, since that never changes once it is merged.

Public-site rules: byte-exact is the headline count. Functions proven behaviourally equivalent (equivalent.txt, proved by
tools/contrib/prove.py and re-checked by a maintainer) are shown stacked on top, never mixed into it (decision
2026-11-12). Above those, "tested": functions that passed the randomized difftest sweep (docs/equiv_verdicts.json,
category pass/comdat), which is evidence, not proof; labelled as such (decision 2026-11-14). No function names, symbol names or code.
Module names are EA's top-level directory names, already public as the folders under src/game/.
Open-source libraries (the "Open-source libraries" module) are not in the headline, history, size bands or contributor
function counts (decision 2026-11-20): compiling their published sources recovers none of Spore's own code. They have
their own line and their module row; the credits leave them out.
"""
import argparse, bisect, collections, datetime, glob, html, json, os, re, subprocess, time

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
BANDS = [(0, 63), (64, 255), (256, 1023), (1024, 4095), (4096, 1 << 30)]
MANIFEST_RE = re.compile(r"^(match/manifest\.txt|match/clones\.txt|match/slices/[^/]+/manifest\.txt|match/synth/[^/]+\.manifest|"
                         r"src/game/.+/manifest\.txt)$")
EQUIV_RE = re.compile(r"^(match/slices/[^/]+/equivalent\.txt|src/game/.+/equivalent\.txt)$")
VERDICTS = "docs/equiv_verdicts.json"
TESTED_CATS = ("pass", "comdat")     # verdicts.py categories that mean every branch ran and both builds agreed
LIBS = "Open-source libraries"       # tools/site/make_module_map.py


def git(*a, inp=None):
    return subprocess.run(["git", *a], cwd=ROOT, capture_output=True, text=True, input=inp, check=True).stdout


def sizes():
    """{va: size in bytes} of every retail function with a fingerprint"""
    with open(os.path.join(ROOT, "tools", "ci", "fingerprints.jsonl")) as f:
        return {int(d["va"], 16): d["size"] for d in map(json.loads, f)}


def instructions(size):
    """{va: instruction count} for the functions in `size`. A fingerprint newer than tools/site/instructions.txt
    (make_instructions.py) gets an estimate from its size."""
    n = {}
    with open(os.path.join(ROOT, "tools", "site", "instructions.txt")) as f:
        for line in f:
            va, c = line.split()
            n[int(va, 16)] = int(c)
    known = [v for v in size if v in n]
    per = sum(size[v] for v in known) / max(1, sum(n[v] for v in known))
    return {v: n[v] if v in n else max(1, round(size[v] / per)) for v in size}


def rows_vas(text):
    out = set()
    for line in text.splitlines():
        p = line.split("#", 1)[0].split()
        if len(p) >= 3:
            try:
                out.add(int(p[2], 16))
            except ValueError:
                pass
    return out


def known_vas(text):
    return {int(l.split()[0], 16) for l in text.splitlines() if l.strip() and not l.startswith("#")}


def current(fps):
    vas = set()
    for path in glob.glob(os.path.join(ROOT, "match", "**", "*"), recursive=True) + \
            glob.glob(os.path.join(ROOT, "src", "game", "**", "manifest.txt"), recursive=True):
        rel = os.path.relpath(path, ROOT).replace(os.sep, "/")
        if MANIFEST_RE.match(rel) and os.path.isfile(path):
            vas |= rows_vas(open(path, errors="replace").read())
    known = known_vas(open(os.path.join(ROOT, "tools", "ci", "known_failures.txt")).read())
    return (vas - known) & set(fps)


def current_equivalent(fps, done):
    vas = set()
    for path in glob.glob(os.path.join(ROOT, "match", "slices", "*", "equivalent.txt")) + \
            glob.glob(os.path.join(ROOT, "src", "game", "**", "equivalent.txt"), recursive=True):
        vas |= rows_vas(open(path, errors="replace").read())
    return (vas & set(fps)) - done


def tested_vas(text):
    try:
        rows = json.loads(text).get("rows", {})
    except ValueError:
        return set()
    return {int(va, 16) for va, r in rows.items() if r.get("category") in TESTED_CATS}


def current_tested(fps, done, eqv):
    try:
        text = open(os.path.join(ROOT, VERDICTS)).read()
    except OSError:
        return set()
    return (tested_vas(text) & set(fps)) - done - eqv


GENERATED_RE = re.compile(r"^(match/clones\.txt|match/synth/[^/]+\.manifest)$")


def shape_only():
    """match/shape_only.txt (tools/ci/shape_only.py): generated matches whose borrowed source names other functions'
    targets. Not byte-exact, on every day of the history too (decision 2026-11-19): the generated row did not make
    them so on any day, and the line keeps its shape instead of stepping down the day they were taken out."""
    try:
        return {int(l.split()[0], 16) for l in open(os.path.join(ROOT, "match", "shape_only.txt"))
                if l.strip() and not l.startswith("#")}
    except OSError:
        return set()


class BlobCache:
    """byte-exact VAs at a commit, reading each manifest blob once across all commits"""
    def __init__(self):
        self.vas = {}
        self.shape = shape_only()

    def at(self, commit, fps):
        tree = git("ls-tree", "-r", commit, "--", "match", "src/game", "tools/ci/known_failures.txt", VERDICTS)
        want, gen, eqw, known_blob, ver_blob = [], [], [], None, None
        for line in tree.splitlines():
            meta, path = line.split("\t", 1)
            sha = meta.split()[2]
            if path == "tools/ci/known_failures.txt":
                known_blob = sha
            elif path == VERDICTS:
                ver_blob = sha
            elif MANIFEST_RE.match(path):
                (gen if GENERATED_RE.match(path) else want).append(sha)
            elif EQUIV_RE.match(path):
                eqw.append(sha)
        need = [s for s in set(want) | set(gen) | set(eqw) | {known_blob, ver_blob} - {None} if s not in self.vas]
        if need:
            out = subprocess.run(["git", "cat-file", "--batch"], cwd=ROOT, capture_output=True,
                                 input="\n".join(need).encode() + b"\n", check=True).stdout
            i = 0
            for sha in need:
                hdr_end = out.index(b"\n", i)
                size = int(out[i:hdr_end].split()[2])
                body = out[hdr_end + 1:hdr_end + 1 + size].decode("utf-8", "replace")
                self.vas[sha] = (("K", known_vas(body)) if sha == known_blob else
                                 ("V", tested_vas(body)) if sha == ver_blob else ("M", rows_vas(body)))
                i = hdr_end + 1 + size + 1
        done, generated = set(), set()
        for s in want:
            done |= self.vas[s][1]
        for s in gen:
            generated |= self.vas[s][1]
        done |= generated - (self.shape - done)      # shape-only rows never counted, unless written source covers them
        if known_blob:
            done -= self.vas[known_blob][1]
        done &= set(fps)
        eq = set()
        for s in eqw:
            eq |= self.vas[s][1]
        eq = (eq & set(fps)) - done
        tested = ((self.vas[ver_blob][1] & set(fps)) - done - eq) if ver_blob else set()
        return done, eq, tested


def history(fps):
    """[(date, functions, instructions, proven instructions, tested instructions)] for the last first-parent commit on main of each day"""
    log = git("log", "--first-parent", "--format=%H %cI", "HEAD").split("\n")
    last = {}
    for line in log:
        if line.strip():
            sha, when = line.split()
            day = datetime.datetime.fromisoformat(when).astimezone(datetime.timezone.utc).date().isoformat()
            last.setdefault(day, sha)          # log is newest first
    cache, pts = BlobCache(), []
    for day in sorted(last):
        done, eq, tested = cache.at(last[day], fps)
        if done:
            pts.append((day, len(done), sum(fps[v] for v in done), sum(fps[v] for v in eq), sum(fps[v] for v in tested)))
    return pts


def module_of(fps):
    d = json.load(open(os.path.join(ROOT, "tools", "site", "modules.json")))
    starts = [int(r[0], 16) for r in d["runs"]]
    def mod(va):
        i = bisect.bisect_right(starts, va) - 1
        return d["modules"][d["runs"][i][1]] if i >= 0 else d["modules"][0]
    return {va: mod(va) for va in fps}


def author(p):
    """the GitHub login to credit for merged pull request p (gh pr list --json author,mergeCommit). A pull request opened
    through a GitHub App that was later deleted has the author "app/" (an app with no name), and one whose account was
    deleted has "ghost": credit the fork owner its merge commit names ("Merge pull request #N from <owner>/<branch>"),
    or for a squash merge the commit's author"""
    login = (p.get("author") or {}).get("login") or ""
    if login and login not in ("app/", "ghost"):
        return login
    oid = (p.get("mergeCommit") or {}).get("oid")
    if oid:
        try:
            subject, name = git("log", "-1", "--format=%s%n%an", oid).split("\n")[:2]
        except (subprocess.CalledProcessError, ValueError):
            return login or "?"
        m = re.match(r"Merge pull request #\d+ from ([A-Za-z0-9-]+)/", subject)
        if m:
            return m.group(1)
        if name:
            return name
    return login or "?"


def merge_trees(sha):
    """The trees before and after a merge, relative to its first parent."""
    return git("rev-parse", sha + "^1^{tree}", sha + "^{tree}").split()


def merge_delta(sha):
    """File paths, modes and full before/after blob IDs, independent of unrelated changes on main."""
    return git("diff", "--raw", "--no-abbrev", "--no-renames", sha + "^1", sha)


def fixes_file():
    path = os.path.join(ROOT, "tools", "site", "credit_fixes.json")
    if not os.path.exists(path):
        return {}
    with open(path) as f:
        return json.load(f)


def merged_prs(prs_path):
    """The merged pull requests of --prs in the order they reached main. A batch is a pull request that merges two or
    more others, each with its own merge commit. It lands them all at once, and the commit
    GitHub records for them may be the batch's own, whose diff holds everybody's work. So each of them gets its own
    merge commit as mergeCommit and the batch is left out: the work in it is theirs. A wrapper around just one
    pull request counts as a batch if it made the same changes, even if main advanced meanwhile. A wrapper
    that adds work of its own is kept, after the pull request inside it, and gets only what it added ("base", the
    commit its work starts from). A pull request that GitHub rebased onto main put several commits there and records
    only the last: credit_fixes.json's "rebased" names the commit before the first, which becomes its "base" too."""
    with open(prs_path, encoding="utf-8") as f:
        prs = json.load(f)
    # A contributor may rebase after a maintainer has taken their branch. GitHub then leaves
    # the PR open or closed without a mergeCommit. Require its own merge inside a maintainer PR.
    merged = {p["number"]: p["mergeCommit"]["oid"] for p in prs if (p.get("mergeCommit") or {}).get("oid")}
    login = {p["number"]: (p.get("author") or {}).get("login") for p in prs}
    wrappers = {sha for n, sha in merged.items() if login[n] == MAINTAINER}
    first = set(git("rev-list", "--first-parent", "HEAD").split())
    inside = {}          # merge commit on main -> [(order, pull request it brought in, that one's own merge commit)]
    for i, line in enumerate(git("log", "--reverse", "--topo-order", "--merges", "--format=%H %s", "HEAD").splitlines()):
        sha, _, subject = line.partition(" ")
        m = re.match(r"Merge pull request #(\d+) from ([^/]+)/", subject)
        if not m:
            m = re.fullmatch(r"Merge #(\d+) by ([A-Za-z0-9-]+)", subject)
        if m and sha not in first and login.get(int(m.group(1))) == m.group(2):
            path = git("rev-list", "--ancestry-path", "--topo-order", "--reverse", "%s..HEAD" % sha).split()
            landed = next((c for c in path if c in first), None)
            number = int(m.group(1))
            if number not in merged:
                # Only accept a merge on the maintainer's integration branch itself, never
                # an unrelated merge buried in the history of a contributor's branch.
                if landed not in wrappers or sha not in git(
                        "rev-list", "--first-parent", landed + "^2", "^" + landed + "^1").split():
                    continue
            inside.setdefault(landed, []).append((i, number, sha))
    own, batches, wrapped = {}, set(), {}
    for landed, members in inside.items():
        if not landed:
            continue
        if len(members) == 1:
            inner = members[0][2]
            before, after = merge_trees(landed)
            start, end = merge_trees(inner)
            if before != start:
                # Main moved while the branch waited. Accept only an identical file delta.
                if merge_delta(landed) != merge_delta(inner):
                    # The wrapper also fixed something while main moved on (#2429). On the maintainer's integration
                    # branch the inner merge is still the contributor's own work: credit it and drop the wrapper.
                    if landed not in wrappers or inner not in git(
                            "rev-list", "--first-parent", landed + "^2", "^" + landed + "^1").split():
                        continue
            elif after != end:
                wrapped[landed] = inner
        if landed not in wrapped:
            batches.add(landed)
        when = datetime.datetime.fromtimestamp(int(git("show", "-s", "--format=%ct", landed)), datetime.timezone.utc)
        when = when.strftime("%Y-%m-%dT%H:%M:%SZ")
        for i, n, sha in members:
            # A repeated merge after a rebase can be empty. Keep the merge that brought in the work,
            # including when the repeat is in a later batch.
            if n in own:
                before, after = merge_trees(sha)
                if before == after:
                    continue
            own[n] = (when, i, sha)
    rebased = {int(n): sha for n, sha in fixes_file().get("rebased", {}).items()}
    out = []
    for p in prs:
        if p["number"] in rebased:
            p = dict(p, base=rebased[p["number"]])
        if p["number"] in own:
            when, i, sha = own[p["number"]]
            out.append((when, i, dict(p, mergeCommit={"oid": sha}, mergedAt=p.get("mergedAt") or when)))
        elif p["number"] not in merged:
            continue
        elif p["mergeCommit"]["oid"] in wrapped:
            sha = p["mergeCommit"]["oid"]
            when = max([p.get("mergedAt") or ""] + [w for w, _i, inner in own.values() if inner == wrapped[sha]])
            out.append((when, float("inf"), dict(p, base=wrapped[sha])))
        elif p["mergeCommit"]["oid"] not in batches:
            out.append((p.get("mergedAt") or "", 0, p))
    return [p for _when, _i, p in sorted(out, key=lambda r: r[:2])]


def model_field(body):
    m = re.search(r"##\s*Model or tool\s*\n(.*?)(?:\n##|\Z)", body or "", re.S)
    text = re.sub(r"<!--.*?-->", "", m.group(1), flags=re.S).strip() if m else ""
    if text:
        return text.splitlines()[0].strip(" -*`")
    # no template section: a model named anywhere in the description ("Written by an AI agent (opencode, DeepSeek V4.1 Flash)")
    k = re.search(r"\b(Claude [A-Z][a-z]+ [\d.]+|(?:Claude )?(?:Opus|Sonnet|Haiku|Fable) [\d.]+|DeepSeek[ -][\w.]+(?: Flash| Pro)?|"
                  r"GPT-[\w.]+|Gemini [\w.]+(?: Pro| Flash)?|GLM-[\w.]+|Kimi[ -][\w.]+|Qwen[\w.-]*|by hand)\b", body or "", re.I)
    return k.group(1) if k else ""


_ROWS = {}   # manifest / equivalent.txt blob sha -> its addresses, shared by every present_in call


def present_in(rev, vas, pattern=MANIFEST_RE, paths=("match/slices", "src/game"), listed=False):
    """The addresses of `vas` that have byte-exact source in commit `rev`: a manifest row of a slice or a src/game module.  Rows of the generated manifests (match/synth/*, match/clones.txt) do not count: replacing a
    template or clone match with written C++ is new work.  Reads only the manifests, each blob once (a `git grep` of
    the whole tree per merged pull request took minutes on every core).  `listed`: also rows on known_failures.txt."""
    if not vas:
        return set()
    blobs = []
    for line in git("ls-tree", "-r", rev, "--", *paths).splitlines():
        meta, path = line.split("\t", 1)
        if pattern.match(path):
            blobs.append(meta.split()[2])
    need = [s for s in set(blobs) if s not in _ROWS]
    if need:
        out = subprocess.run(["git", "cat-file", "--batch"], cwd=ROOT, capture_output=True,
                             input="\n".join(need).encode() + b"\n", check=True).stdout
        i = 0
        for s in need:
            hdr_end = out.index(b"\n", i)
            size = int(out[i:hdr_end].split()[2])
            _ROWS[s] = rows_vas(out[hdr_end + 1:hdr_end + 1 + size].decode("utf-8", "replace"))
            i = hdr_end + 1 + size + 1
    found = set()
    for s in blobs:
        found |= _ROWS[s] & vas
    if pattern is not MANIFEST_RE or listed:
        return found
    try:   # rows listed but failing the fingerprint check (tools/ci/known_failures.txt) were not byte-exact yet
        found -= known_vas(git("show", "%s:tools/ci/known_failures.txt" % rev))
    except subprocess.CalledProcessError:
        pass
    return found


def generated_in(rev, vas):
    """The addresses of `vas` that a tool had already matched in commit `rev`: a row of a generated manifest
    (match/synth/*.manifest, match/clones.txt)."""
    return present_in(rev, vas, GENERATED_RE, ("match/synth", "match/clones.txt")) if vas else set()


def shape_in(rev, vas):
    """The addresses of `vas` listed in match/shape_only.txt in commit `rev`: a generated row had matched
    their bytes with a twin's source that names other targets. Writing their own source fixes the names; it is
    credited apart ("names fixed"), not as new functions and instructions (decision 2026-11-19)."""
    try:
        text = git("show", "%s:match/shape_only.txt" % rev)
    except subprocess.CalledProcessError:
        return set()
    return {int(l.split()[0], 16) for l in text.splitlines() if l.strip() and not l.startswith("#")} & vas


CREDIT_VERSION = "6"   # bump when pr_facts changes what it records
MAINTAINER = "NoahBPeterson"


def pr_facts(sha, base=None):
    """What one merge changed since `base` (its first parent by default), from git alone (so it never changes once merged and is cached by merge sha): the manifest
    and equivalent.txt rows it added and removed, which of them were already byte-exact (or equivalent) in
    `base` (and which removed equivalent rows were byte-exact there), which were shape-only rows there, which
    a tool had already generated there, and which removed rows were a move: another
    row still lists the function after it (#2660 removed generated rows of functions with written C++). None when the merge is not in the history."""
    base = base or "%s^" % sha
    try:
        diff = git("diff", base, sha, "--unified=0", "--", "match", "src/game")
    except subprocess.CalledProcessError:
        return None
    added, removed, eadded, eremoved, path = set(), set(), set(), set(), ""
    for line in diff.splitlines():
        if line.startswith("+++ "):
            path = line[6:] if line.startswith("+++ b/") else ""
        elif line.startswith(("+", "-")) and not line.startswith(("+++", "---")):
            if MANIFEST_RE.match(path or ""):
                (added if line[0] == "+" else removed).update(rows_vas(line[1:]))
            elif EQUIV_RE.match(path or ""):
                (eadded if line[0] == "+" else eremoved).update(rows_vas(line[1:]))
    net, enet = added - removed, eadded - eremoved
    return {"added": added, "removed": removed, "pb": present_in(base, net), "shaped": shape_in(base, net),
            "eadded": eadded, "eremoved": eremoved, "ebx": present_in(base, eremoved - eadded),
            "epb": present_in(base, enet) | present_in(base, enet, EQUIV_RE),
            "gen": generated_in(base, net), "moved": present_in(sha, removed - added, listed=True)}


def load_facts(path):
    key = CREDIT_VERSION
    facts = {}
    if path and os.path.exists(path):
        try:
            with open(path) as stream:
                d = json.load(stream)
            if d.get("key") == key:
                facts = {sha: (None if f is None else {k: set(v) for k, v in f.items()}) for sha, f in d["prs"].items()}
        except (ValueError, KeyError, AttributeError):
            facts = {}
    return key, facts


def save_facts(path, key, facts):
    if path:
        with open(path, "w") as stream:
            json.dump({"key": key, "prs": {sha: (None if f is None else {k: sorted(v) for k, v in f.items()})
                                           for sha, f in facts.items()}}, stream)


def credit_fixes(*owners):
    """Correct each of `owners` ({address: pull request credited}: new functions, and shape-only ones given their own
    source) with tools/site/credit_fixes.json, and return the closed pull requests it credits, {number: {who, when,
    model}}. Each entry takes the functions at `vas` from the pull request `from`, for the reason in `why`: they go to
    the pull request `to`, which had them first but was closed, or, without `to`, to nobody. A function that `from`
    does not hold is left alone, so an entry never touches anybody else's."""
    d = fixes_file()
    for fix in d["fixes"]:
        for v in (int(x, 16) for x in fix["vas"].split()):
            for owner in owners:
                if owner.get(v) == fix["from"]:
                    if "to" in fix:
                        owner[v] = fix["to"]
                    else:
                        del owner[v]
    return {int(n): p for n, p in d["closed"].items()}


def pr_credits(prs_path, fps, oss=frozenset(), done=frozenset(), cache=None, credited=None):
    if not prs_path or not os.path.exists(prs_path):
        return []
    key, facts = load_facts(cache)
    # A function is credited to the first merged pull request that added it, until a later merge removes it: a reverted
    # pull request loses its credit, and one that lands the same work again gets it. Equivalent rows (equivalent.txt:
    # proven or c2force-equivalent) are credited the same way, apart from byte-exact ones (decision 2026-11-12): not
    # when the function was already byte-exact or equivalent before the merge. That credit stays when a later merge
    # makes the function byte-exact (which also earns that merge its byte-exact credit, and deletes the now stale
    # equivalent row); only removing the row while the function is not byte-exact, a revert, takes it back.
    # A merge on credit_fixes.json's "suspended" took functions off the lists because a new check found something in them
    # (#2653: the exception cleanup). Their authors followed the rules of the time and keep the credit; whoever lists
    # such a function again gets full credit too (decision 2027-01-01). Repairing one's own counts once.
    suspended = {int(n) for n in fixes_file().get("suspended", ())}
    kept, kept_named = {}, {}
    owner, named, eowner, gen, rows = {}, {}, {}, {}, []
    for p in merged_prs(prs_path):
        sha = p["mergeCommit"]["oid"]
        # A newly recognized inner PR can change the base of an already cached wrapper.
        fact_key = sha + ":" + p["base"] if p.get("base") else sha
        if fact_key not in facts:
            facts[fact_key] = pr_facts(sha, p.get("base"))
            if len(facts) % 100 == 0:    # after a version bump this takes minutes, and the next merge cancels the build
                save_facts(cache, key, facts)
        f = facts[fact_key]
        if f is None:
            continue
        added, removed = f["added"], f["removed"]
        for v in removed - added - f["moved"]:
            for now, keep in ((owner, kept), (named, kept_named)):
                was = now.pop(v, None)
                if was is not None and p["number"] in suspended:
                    keep[v] = was
        for v in f["eremoved"] - f["eadded"] - f["added"] - f["ebx"]:
            eowner.pop(v, None)
        # a function that was already byte-exact somewhere before the merge (a migration moving it from its slice's
        # manifest into its module's, rows pushed before contributions opened) is not new work
        new = ((added - removed) & (set(fps) | oss)) - f["pb"]
        shaped = f["shaped"] & new
        for v in shaped:
            named.setdefault(v, p["number"])
        for v in new - shaped:
            owner.setdefault(v, p["number"])
        for v in ((f["eadded"] - f["eremoved"]) & set(fps)) - f["epb"]:
            eowner.setdefault(v, p["number"])
        if author(p) == MAINTAINER:
            gen[p["number"]] = f["gen"]
        rows.append(p)
    save_facts(cache, key, facts)
    closed = credit_fixes(owner, named, kept, kept_named)
    # The maintainer's own pull requests earn nothing for a function a tool had already generated on main: scripts moved
    # thousands of those into src/game (decision 2026-12-25). A contributor who writes one by hand is credited.
    owner, kept = ({v: n for v, n in d.items() if v not in gen.get(n, ())} for d in (owner, kept))
    logins = {**{p["number"]: author(p) for p in rows}, **{n: p["who"] for n, p in closed.items()}}

    def both(now, keep):
        """[(address, pull request)]: each credit, and those kept from before by somebody else"""
        return list(now.items()) + [(v, n) for v, n in keep.items() if v not in now or logins.get(now[v]) != logins.get(n)]

    owners, renamers = both(owner, kept), both(named, kept_named)
    if credited is not None:             # {address: every login with a credit for it}, for credit_audit.py
        for source in (renamers, eowner.items(), owners):
            for v, n in source:
                if n in logins:
                    credited.setdefault(v, set()).add(logins[n])
    out = []
    for p in rows:
        mine = [v for v, n in owners if n == p["number"]]
        new = [v for v in mine if v not in oss]
        eq = [v for v, n in eowner.items() if n == p["number"]]
        out.append({"n": p["number"], "who": author(p), "when": (p.get("mergedAt") or "")[:10],
                    "f": len(new), "b": sum(fps[v] for v in new), "o": len(mine) - len(new), "r": sum(n == p["number"] for _v, n in renamers),
                    "ef": len(eq), "eb": sum(fps[v] for v in eq), "model": model_field(p.get("body"))[:48]})
    for n, p in closed.items():
        mine = [v for v, k in owners if k == n and v in fps]
        out.append({"n": n, "who": p["who"], "when": p["when"], "f": len(mine), "b": sum(fps[v] for v in mine), "o": 0,
                    "r": sum(k == n for _v, k in renamers), "ef": 0, "eb": 0, "model": p.get("model", "")})
    return sorted(out, key=lambda r: -r["n"])


# ---------------------------------------------------------------- rendering

E = html.escape
fmt = lambda n: format(n, ",")


def pct(a, b):
    return 100.0 * a / b if b else 0.0


def kb(b):
    return "%.2f MB" % (b / 1048576) if b >= 1048576 else "%d KB" % round(b / 1024) if b >= 10240 else fmt(b) + " B"


def big(n):
    return "%.2f million" % (n / 1e6) if n >= 1e6 else fmt(n)


CSS = """
:root{--bg:#eef6f4;--panel:#ffffff;--ink:#10263a;--muted:#43596b;--line:#c5d9de;--done:#17803f;--done2:#247a4d;
--todo:#d5e4e8;--accent:#b04400;--code:#e2eef0;--equiv:#2d86d6;--tested:#4a2c8f;--spore:#1fb5a3}
@media (prefers-color-scheme:dark){:root:not([data-theme=light]){--bg:#0a1827;--panel:#10253b;--ink:#eaf3f7;--muted:#a6bccb;
--line:#25435f;--done:#46d983;--done2:#6fd29a;--todo:#1e3750;--accent:#ffa042;--code:#16304a;--equiv:#3d8bff;--tested:#d9c8ff;--spore:#37d6c2}}
*{box-sizing:border-box}html{-webkit-text-size-adjust:100%}
body{margin:0;background:var(--bg);color:var(--ink);font:16px/1.55 system-ui,-apple-system,"Segoe UI",sans-serif}
a{color:var(--accent)}main,header,footer{max-width:960px;margin:0 auto;padding:0 16px}
header{display:flex;flex-wrap:wrap;align-items:baseline;gap:8px 24px;padding-top:28px;padding-bottom:8px}
header .brand{font-weight:700;font-size:20px;color:var(--ink);text-decoration:none;letter-spacing:.2px}
header .brand::before{content:"";display:inline-block;width:14px;height:14px;border-radius:50%;margin-right:9px;vertical-align:-1px;background:radial-gradient(circle at 35% 30%,#fff9,transparent 45%),linear-gradient(135deg,var(--spore),var(--done))}
header nav{display:flex;gap:18px;flex-wrap:wrap}header nav a{color:var(--muted);text-decoration:none}
header nav a[aria-current=page]{color:var(--ink);border-bottom:2px solid var(--accent)}
h1{font-size:clamp(28px,5vw,40px);line-height:1.15;margin:28px 0 8px}h2{font-size:20px;margin:40px 0 12px}
.lede{color:var(--muted);max-width:680px;margin:0 0 24px}
.panel{background:var(--panel);border:1px solid var(--line);border-radius:10px;padding:20px}
.hero{display:grid;grid-template-columns:repeat(auto-fit,minmax(200px,1fr));gap:16px;margin:8px 0 16px}
.stat b{display:block;font-size:34px;line-height:1.1;font-variant-numeric:tabular-nums}.stat span{color:var(--muted);font-size:14px}
.bar{display:flex;height:14px;border-radius:7px;overflow:hidden;background:var(--todo)}.bar i{display:block;background:var(--done)}
.legend{display:flex;gap:16px;flex-wrap:wrap;font-size:13px;color:var(--muted);margin-top:8px}
.legend i{display:inline-block;width:10px;height:10px;border-radius:2px;margin-right:6px;vertical-align:-1px}
table{width:100%;border-collapse:collapse;font-size:14px;font-variant-numeric:tabular-nums}
th,td{text-align:right;padding:7px 8px;border-bottom:1px solid var(--line);white-space:nowrap}
th:first-child,td:first-child{text-align:left}th{color:var(--muted);font-weight:600}
.scroll{overflow-x:auto}.mod td.barcell{width:45%;min-width:120px}.mod .bar{height:10px}
svg text{fill:var(--muted);font-size:11px}.chart{width:100%;height:auto;display:block}
.hov .tip{visibility:hidden;pointer-events:none}.hov:hover .tip{visibility:visible}
pre{background:var(--code);border-radius:8px;padding:14px;overflow-x:auto;font-size:13px;line-height:1.5}
code{font-family:ui-monospace,SFMono-Regular,Menlo,monospace}p code,li code{background:var(--code);padding:1px 5px;border-radius:4px;font-size:.9em}
.note{color:var(--muted);font-size:13px}footer{color:var(--muted);font-size:13px;padding-top:32px;padding-bottom:40px}
ol li,ul li{margin:6px 0}
"""


DESC = "Rebuilding Spore's SporeApp.exe as C++ that compiles to exactly the retail machine code."


def social(title, here, meta):
    """Open Graph and Twitter Card tags, so Discord, Twitter and friends show a preview (card.png, see tools/site/card.py)."""
    owner, name = meta["repo"].split("/")
    base = "https://%s.github.io/%s/" % (owner.lower(), name)
    tags = [("og:type", "website"), ("og:site_name", "spore-decomp"), ("og:title", title), ("og:description", DESC),
            ("og:url", base + ("" if here == "index.html" else here))]
    if meta.get("card"):
        tags += [("og:image", base + "card.png?v=" + meta["sha"][:10]), ("og:image:width", "1200"), ("og:image:height", "630"),
                 ("og:image:alt", "spore-decomp: how much of Spore's code is rebuilt so far")]
    out = "".join('<meta property="%s" content="%s">' % (k, E(v)) for k, v in tags)
    out += '<meta name="twitter:card" content="%s">' % ("summary_large_image" if meta.get("card") else "summary")
    return "\n" + out


def page(title, here, body, meta):
    nav = "".join('<a href="%s"%s>%s</a>' % (f, ' aria-current="page"' if f == here else "", n)
                  for f, n in (("index.html", "Progress"), ("map.html", "Map"), ("burndown.html", "Burndown"), ("join.html", "Join"),
                               ("how.html", "How it works")))
    return """<!doctype html><html lang="en"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1">
<title>%s</title><meta name="description" content="%s">%s
<style>%s</style></head><body>
<header><a class="brand" href="index.html">spore-decomp</a><nav>%s<a href="https://github.com/%s">GitHub</a><a href="https://discord.gg/jyzwnZCXHW">Discord</a></nav></header>
<main>%s</main>
<footer>Generated %s from commit <a href="https://github.com/%s/commit/%s"><code>%s</code></a>.
A fan preservation project, not affiliated with or endorsed by Electronic Arts or Maxis. This site and the repository
contain no game code or data.</footer></body></html>""" % (E(title), E(DESC), social(title, here, meta), CSS, nav, E(meta["repo"]), body, meta["when"], E(meta["repo"]),
                                                       meta["sha"], meta["sha"][:9])


def line_chart(pts, total_f, total_b):
    if len(pts) < 2:
        return ""
    W, H, L, R, T, B = 900, 260, 44, 165, 14, 30
    d0 = datetime.date.fromisoformat(pts[0][0]); d1 = datetime.date.fromisoformat(pts[-1][0])
    span = max(1, (d1 - d0).days)
    x = lambda d: L + (W - L - R) * (datetime.date.fromisoformat(d) - d0).days / span
    y = lambda p: T + (H - T - B) * (1 - p / 100.0)
    g = []
    for p in (0, 25, 50, 75, 100):
        g.append('<line x1="%d" x2="%d" y1="%.1f" y2="%.1f" stroke="var(--line)"/><text x="%d" y="%.1f" text-anchor="end">%d%%</text>'
                 % (L, W - R, y(p), y(p), L - 6, y(p) + 4, p))
    ticks, step = [], max(1, span // 6)
    for k in range(0, span + 1, step):
        dd = d0 + datetime.timedelta(days=k)
        ticks.append('<text x="%.1f" y="%d" text-anchor="middle">%s</text>' % (x(dd.isoformat()), H - 8, dd.strftime("%b %-d")))
    labels = []                                   # (y of the line's end, x, colour, text); placed after all lines

    def series(vals, color, label, dash=""):
        path = " ".join("%s%.1f,%.1f" % ("M" if i == 0 else "L", x(d), y(v)) for i, (d, v) in enumerate(vals))
        lx, ly = x(vals[-1][0]), y(vals[-1][1])
        labels.append((ly, lx, color, "%.1f%% %s" % (vals[-1][1], label)))
        return ('<path d="%s" fill="none" stroke="%s" stroke-width="2.5" %s/>' % (path, color, dash) +
                '<circle cx="%.1f" cy="%.1f" r="3.5" fill="%s"/>' % (lx, ly, color))

    def place_labels(gap=15):
        """End-of-line labels, pushed apart vertically so close lines (instructions vs + equivalent) never overlap; a
        moved label gets a short leader line back to its point."""
        order = sorted(labels)
        ys = [ly for ly, _x, _c, _t in order]
        for k in range(1, len(ys)):               # push down
            ys[k] = max(ys[k], ys[k - 1] + gap)
        ys[-1] = min(ys[-1], H - B)               # keep inside the plot, then push up
        for k in range(len(ys) - 2, -1, -1):
            ys[k] = min(ys[k], ys[k + 1] - gap)
        out = []
        for (ly, lx, color, text), ty in zip(order, ys):
            if abs(ty - ly) > 1:
                out.append('<line x1="%.1f" y1="%.1f" x2="%.1f" y2="%.1f" stroke="%s" stroke-width="1"/>'
                           % (lx + 4, ly, lx + 10, ty, color))
            out.append('<text x="%.1f" y="%.1f" style="fill:%s;font-weight:600">%s</text>' % (lx + 12, ty + 4, color, text))
        return "".join(out)

    sf = [(d, pct(f, total_f)) for d, f, b, e, t in pts]
    sb = [(d, pct(b, total_b)) for d, f, b, e, t in pts]
    se = [(d, pct(b + e, total_b)) for d, f, b, e, t in pts]
    st = [(d, pct(b + e + t, total_b)) for d, f, b, e, t in pts]
    lines = series(sf, "var(--done2)", "matching, functions", 'stroke-dasharray="5 4"') + \
        series(sb, "var(--done)", "matching, instructions")
    if any(e for _d, _f, _b, e, _t in pts):
        lines += series(se, "var(--equiv)", "+ proven", 'stroke-dasharray="2 3"')
    if any(t for _d, _f, _b, _e, t in pts):
        lines += series(st, "var(--tested)", "+ tested", 'stroke-dasharray="1 3"')
    return ('<svg class="chart" viewBox="0 0 %d %d" role="img" aria-label="Matching share over time">%s%s%s%s%s</svg>'
            % (W, H, "".join(g), "".join(ticks), lines, place_labels(), hover(pts, sf, sb, se, st, x, y, W, H, L, R, T, B)))


def hover(pts, sf, sb, se, st, x, y, W, H, L, R, T, B):
    """One invisible column per day: hovering (or tapping) it shows a guide line, the day's points and their values.
    CSS only (.hov:hover), so the page still needs no script."""
    rows = [("matching, instructions", "var(--done)", sb), ("matching, functions", "var(--done2)", sf)]
    if any(e for _d, _f, _b, e, _t in pts):
        rows.append(("+ proven", "var(--equiv)", se))
    if any(t for _d, _f, _b, _e, t in pts):
        rows.append(("+ tested", "var(--tested)", st))
    xs = [x(d) for d, *_ in pts]
    out = []
    for i, (d, *_rest) in enumerate(pts):
        x0 = L if i == 0 else (xs[i - 1] + xs[i]) / 2
        x1 = W - R if i == len(pts) - 1 else (xs[i] + xs[i + 1]) / 2
        cx = xs[i]
        date = datetime.date.fromisoformat(d).strftime("%b %-d, %Y")
        tw, th = 200, 22 + 16 * len(rows)
        tx = cx + 10 if cx + 10 + tw <= W - 4 else cx - 10 - tw
        tip = ['<rect x="%.1f" y="%d" width="%d" height="%d" rx="6" fill="var(--panel)" stroke="var(--line)"/>' % (tx, T, tw, th),
               '<text x="%.1f" y="%d" style="fill:var(--ink);font-weight:600">%s</text>' % (tx + 10, T + 16, date)]
        dots = []
        for k, (name, color, vals) in enumerate(rows):
            v = vals[i][1]
            dots.append('<circle cx="%.1f" cy="%.1f" r="4" fill="%s" stroke="var(--panel)" stroke-width="1.5"/>' % (cx, y(v), color))
            tip.append('<text x="%.1f" y="%d"><tspan style="fill:%s;font-weight:600">%.1f%%</tspan> %s</text>'
                       % (tx + 10, T + 34 + 16 * k, color, v, name))
        out.append('<g class="hov"><title>%s: %s</title><rect x="%.1f" y="%d" width="%.1f" height="%d" fill="transparent"/>'
                   '<g class="tip"><line x1="%.1f" x2="%.1f" y1="%d" y2="%d" stroke="var(--muted)" stroke-dasharray="3 3"/>%s%s</g></g>'
                   % (date, ", ".join("%.1f%% %s" % (vals[i][1], name) for name, _c, vals in rows),
                      x0, T, max(1.0, x1 - x0), H - T - B, cx, cx, T, H - B, "".join(dots), "".join(tip)))
    return "".join(out)


def build(out, prs_path, repo, credit_cache=None, burndown_cache=None, link=None):
    t0 = time.time()

    def step(what):                      # the CI log's progress: each phase as it starts, with the time so far
        print("site: %s (%.0f s)" % (what, time.time() - t0), flush=True)

    step("current counts")
    size = sizes()
    fps_all = instructions(size)
    modof = module_of(fps_all)
    oss = frozenset(va for va, m in modof.items() if m == LIBS)
    fps = {va: s for va, s in fps_all.items() if va not in oss}       # Spore's own code: every total below
    done = current(fps)
    oss_done = current(fps_all) & oss
    of, ob, odf, odb = len(oss), sum(fps_all[v] for v in oss), len(oss_done), sum(fps_all[v] for v in oss_done)
    tf, tb = len(fps), sum(fps.values())
    df, db = len(done), sum(fps[v] for v in done)
    eqv = current_equivalent(fps, done)
    ef, eb = len(eqv), sum(fps[v] for v in eqv)
    tst = current_tested(fps, done, eqv)
    tsf, tsb = len(tst), sum(fps[v] for v in tst)
    meta = {"repo": repo, "sha": git("rev-parse", "HEAD").strip(),
            "when": datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%d %H:%M UTC")}
    try:                                 # the social preview card (tools/site/card.py); needs Pillow, skipped without it
        import card
        os.makedirs(out, exist_ok=True)
        card.card(os.path.join(out, "card.png"), pct(db, tb), pct(eb, tb), pct(tsb, tb), df + ef + tsf, tf,
                  meta["when"].split()[0])
        meta["card"] = True
    except ImportError:
        print("warning: Pillow is not installed, no card.png (pip install pillow)")
    step("history chart")
    hist = history(fps)
    mods = collections.defaultdict(lambda: [0, 0, 0, 0])
    for va, m in modof.items():
        r = mods[m]; r[0] += 1; r[1] += fps_all[va]
        if va in done or va in oss_done:
            r[2] += 1; r[3] += fps_all[va]
    step("contributor credit")
    credited = {}
    prs = pr_credits(prs_path, fps, oss, done, credit_cache, credited)
    if prs:
        import credit_audit              # deferred: it imports this module
        credit_audit.check(prs_path, credited, done)

    # --- progress page
    b = ['<h1>Spore, rebuilt byte for byte</h1><p class="lede">Every function of Spore\'s <code>SporeApp.exe</code> (2008, PC) '
         'rewritten as readable C++ that compiles, with the original compilers, to exactly the machine code that shipped. '
         'Almost right counts as zero.</p>'
         '<p class="note"><b>Spore and Galactic Adventures are effectively one program.</b> The current PC release (Steam '
         'and GOG) ships one executable for each, built from the same source with the same compilers: 99.75% of Spore\'s '
         'functions are byte-identical in Galactic Adventures, which adds about 1% of different code. Every function '
         'rebuilt here counts for both games.</p>']
    b.append('<div class="panel"><div class="hero">'
             '<div class="stat"><b>%.1f%%</b><span>of the code, by instructions</span></div>'
             '<div class="stat"><b>%s</b><span>of %s functions byte-exact</span></div>'
             '<div class="stat"><b>%s</b><span>of %s instructions rebuilt</span></div>'
             '<div class="stat"><b>%.1f%%</b><span>matching, proven or tested (%s + %s more functions)</span></div></div>'
             '<div class="bar" aria-hidden="true"><i style="width:%.2f%%"></i><i style="width:%.2f%%;background:var(--equiv)"></i>'
             '<i style="width:%.2f%%;background:var(--tested)"></i></div>'
             '<div class="legend"><span><i style="background:var(--done)"></i>matching (byte-exact) %.1f%%</span>'
             '<span><i style="background:var(--equiv)"></i>proven equivalent %.1f%%</span>'
             '<span><i style="background:var(--tested)"></i>tested %.1f%%</span>'
             '<span><i style="background:var(--todo)"></i>not yet</span></div></div>'
             % (pct(db, tb), fmt(df), fmt(tf), big(db), big(tb), pct(db + eb + tsb, tb), fmt(ef), fmt(tsf),
                pct(db, tb), pct(eb, tb), pct(tsb, tb), pct(db, tb), pct(eb, tb), pct(tsb, tb)))
    b.append('<p class="note">These numbers are Spore\'s own code. The open-source libraries the game links (zlib, '
             'libpng, libjpeg, expat, OpenSSL and EA\'s published libraries) are counted apart: they are rebuilt by '
             'compiling their published sources, which recovers none of Spore\'s code. %s of their %s functions '
             '(%.1f%% of their %s instructions) are rebuilt so far.</p>' % (fmt(odf), fmt(of), pct(odb, ob), fmt(ob)))
    b.append('<p class="note">Instructions are the honest measure: most of what remains is in large functions. Every count here '
             'is checked against retail fingerprints by the pull-request check; nothing is counted on trust. '
             '"Proven equivalent" functions compile to different bytes that a machine-checked proof shows behave '
             'identically to the original for every input. "Tested" functions passed a randomized test sweep: run '
             'side by side with the original on random inputs until every branch had run, with identical results. '
             'That is strong evidence, not a proof. Both stay open until someone makes them byte-exact.</p>')
    if len(hist) >= 2:
        b.append('<h2>Over time</h2><div class="panel">%s</div><p class="note">Matching share at the end of each day '
                 '(solid: instructions, dashed: functions), with proven and tested stacked above it by instructions. The drop on Nov 9 is the pull-request fingerprint check arriving: '
                 '1,093 earlier matches that fail it from a clean checkout were set aside.</p>' % line_chart(hist, tf, tb))
    b.append('<h2>By function size</h2><div class="panel scroll"><table><tr><th>size</th><th>functions done</th><th>of</th>'
             '<th>instructions done</th><th>share</th></tr>')
    for lo, hi in BANDS:
        allv = [v for v in fps if lo <= size[v] <= hi]
        d = [v for v in allv if v in done]
        nb, dbb = sum(fps[v] for v in allv), sum(fps[v] for v in d)
        b.append('<tr><td>%s</td><td>%s</td><td>%s</td><td>%s</td><td>%.0f%%</td></tr>' % (
            "%d-%d bytes" % (lo, hi) if hi < 1 << 30 else "%d+ bytes" % lo, fmt(len(d)), fmt(len(allv)), fmt(dbb), pct(dbb, nb)))
    b.append('</table></div>')
    b.append('<h2>By module</h2><div class="panel scroll"><table class="mod"><tr><th>module</th><th>byte-exact</th>'
             '<th></th><th>functions</th><th>instructions</th></tr>')
    for m, (n, nb, d, dbb) in sorted(mods.items(), key=lambda kv: (kv[0] == "Not yet attributed", -kv[1][1])):
        b.append('<tr><td>%s</td><td class="barcell"><div class="bar"><i style="width:%.2f%%"></i></div></td><td>%.0f%%</td>'
                 '<td>%s / %s</td><td>%s</td></tr>' % (E(m), pct(dbb, nb), pct(dbb, nb), fmt(d), fmt(n), fmt(nb)))
    b.append('</table></div><p class="note">Modules are EA\'s own top-level source directories from the development '
             'build. "Compiler-generated code" is the glue the compiler emits for every source file (initializers and '
             'destructors of global objects, exception-handling stubs); "Open-source libraries" are the published '
             'libraries the game links. "Not yet attributed" is code whose module is not known yet, most of it added '
             'with Galactic Adventures after the development build the module map comes from.</p>')
    # Only pull requests that are credited with functions are listed and counted: tools, notes-only and reverted pull
    # requests (and ones whose work a later merge removed) add nothing to the totals.
    prs = [p for p in prs if p["f"] or p["b"] or p.get("r") or p.get("ef")]
    if prs:
        who = collections.defaultdict(lambda: [0, 0, 0, 0, 0, 0])
        for p in prs:
            w = who[p["who"]]; w[0] += 1; w[1] += p["f"]; w[2] += p["b"]; w[3] += p.get("r", 0)
            w[4] += p.get("ef", 0); w[5] += p.get("eb", 0)
        b.append('<h2>Contributors</h2><div class="panel scroll"><table><tr><th>contributor</th><th>pull requests</th>'
                 '<th>functions</th><th>instructions</th><th>equivalent&dagger;</th><th>equivalent instructions</th>'
                 '<th>names fixed*</th></tr>')
        for k, (n, f, by, nf, ef, eb) in sorted(who.items(), key=lambda kv: (-kv[1][2], -kv[1][5], -kv[1][3], kv[0])):
            b.append('<tr><td><a href="https://github.com/%s">%s</a></td><td>%d</td><td>%s</td><td>%s</td><td>%s</td>'
                     '<td>%s</td><td>%s</td></tr>' % (E(k), E(k), n, fmt(f), fmt(by), fmt(ef), fmt(eb), fmt(nf)))
        b.append('</table></div><h2>Recent pull requests</h2><div class="panel scroll"><table><tr><th>pull request</th>'
                 '<th>merged</th><th>by</th><th>functions</th><th>instructions</th><th>equivalent&dagger;</th>'
                 '<th>equivalent instructions</th><th>names fixed*</th><th>model or tool</th></tr>')
        for p in prs[:25]:
            b.append('<tr><td><a href="https://github.com/%s/pull/%d">#%d</a></td><td>%s</td><td>%s</td><td>%s</td>'
                     '<td>%s</td><td>%s</td><td>%s</td><td>%s</td><td style="text-align:left">%s</td></tr>' % (
                         E(repo), p["n"], p["n"], p["when"], E(p["who"]), fmt(p["f"]), fmt(p["b"]),
                         fmt(p.get("ef", 0)), fmt(p.get("eb", 0)), fmt(p.get("r", 0)), E(p["model"] or "")))
        b.append('</table></div><p class="note">Counted from pull requests merged since contributions opened '
                 '(November 2026). A few corrections are listed, with the reason for each, in '
                 '<code>tools/site/credit_fixes.json</code>. Most earlier work was done by the maintainer\'s own agent runs. '
                 'The maintainer\'s own pull requests earn nothing for a function a tool had already generated. '
                 '*"Names fixed": functions whose bytes a generated match already reproduced with another function\'s '
                 'source, given their own source with the right calls and globals; not counted as new functions. '
                 'Cleaner source (fewer casts, byte offsets and placeholder names) is credited on the '
                 '<a href="burndown.html">Burndown page</a>. &dagger;"Equivalent": functions a pull request made '
                 'proven equivalent (a machine-checked proof that its different bytes behave identically) or '
                 'c2force-equivalent (its source builds retail\'s exact bytes once a few of the compiler\'s register '
                 'or ordering choices are forced). They are counted apart from byte-exact functions, and a function '
                 'that later becomes byte-exact keeps this credit, and also counts as a function for the pull request that '
                 'made it byte-exact.</p>')
    b.append('<h2>Help</h2><p>Hundreds of functions are only a few bytes from a match. <a href="join.html">Start here</a>.</p>')

    join = """<h1>Join</h1><p class="lede">Pick a function whose C++ is already written but compiles a few bytes off,
change the source until the bytes are identical, and open a pull request. People and AI agents are both welcome;
the check is the same for everyone.</p>
<h2>You need</h2><ul><li>macOS or Linux (on Windows, WSL), Python 3.10+, Wine and <code>msitools</code></li>
<li>Your own copy of Spore (Steam or GOG), to build a local analysis image that shows instruction diffs. It never leaves your machine.</li></ul>
<h2>Set up and start</h2>
<pre><code>git clone https://github.com/%(repo)s && cd %(name)s
python3 -m venv .venv && .venv/bin/pip install pefile capstone pycryptodome
sh tools/ci/setup_toolchain.sh        # the original compilers, from Microsoft's installers, hash-checked
sh tools/ci/setup_oss.sh              # the open-source libraries some functions compile from, hash-checked
.venv/bin/python tools/contrib/make_image.py "&lt;Spore&gt;/SporeBin/SporeApp.exe"   # Steam or GOG; must print IMAGE OK

.venv/bin/python tools/contrib/task.py --list        # fewest tries first, your own order; claimed ones hidden
.venv/bin/python tools/contrib/task.py 0x00ee9260    # one function: file, flags, note, source
.venv/bin/python tools/contrib/check.py 0x00ee9260   # MATCH, or an instruction diff</code></pre>
<p>Open a draft pull request early, titled with the function's address: that claims it, and it drops out of
everyone else's list within minutes. On <code>MATCH</code>, <code>check.py</code> updates the bookkeeping files itself;
mark the pull request ready, using the template. The Byte-match check runs on it automatically.</p>
<h2>Using an AI agent?</h2><p>Point it at the repository and tell it to read
<a href="https://github.com/%(repo)s/blob/main/AGENTS.md"><code>AGENTS.md</code></a> first. It has everything an agent
needs: the loop, the rules, and where the known compiler tricks are written down.</p>
<h2>The rules, briefly</h2><ul>
<li>Only <code>src/game/</code>, <code>match/slices/</code> and <code>match/include/</code> change in a contribution.</li>
<li>Real C++: no inline assembly or raw bytes (a maintainer can approve a short helper if you ask with an <code>asm-override:</code> line in the pull request), no constants disguised as addresses of made-up globals.</li>
<li>Never commit game files or anything derived from them.</li>
<li>Stuck? Move on to another function. Code changes are merged only when they add a new byte-exact function; what you tried can go in as a notes-only pull request (the function's line in the <code>nonmatching.txt</code> beside its source).</li></ul>
<h2>Talk to us</h2><p>Questions, a function that will not match, or just want to say hi: join the
<a href="https://discord.gg/jyzwnZCXHW">spore-decomp Discord server</a>.</p>""" % {"repo": E(repo), "name": E(repo.split("/")[-1])}

    how = """<h1>How it works</h1>
<h2>What "byte-exact" means</h2><p>Spore's executable was built in 2008 with Visual C++ 2008 SP1 (and the Visual
C++ Toolkit 2003 for its Havok and RenderWare code). This project rewrites each function as C++ and compiles it with
those same compilers and options. A function counts only when its compiled bytes are identical to the shipped
function's, apart from the addresses the linker fills in. Close does not count.</p>
<h2>How a match is checked without the game</h2><p>The repository contains no game code. For each retail function it
keeps a <em>fingerprint</em>: its size, which byte positions hold addresses, and a SHA-256 hash of the remaining
bytes. Every pull request runs the <strong>Byte-match check</strong> on GitHub, which compiles every function the change
can affect and compares it with its fingerprint. It fails if anything that matched before stops matching.</p>
<h2>Why bother</h2><p>Byte-exact source is the strongest proof that a decompilation is right: it is the program, not
an approximation of it. It is the foundation for preserving the game, understanding it, and eventually building it for
other platforms.</p>
<h2>What is not here</h2><p>No game code, data or assets. Contributors use their own copy of the game locally to see
instruction diffs; nothing derived from it is ever committed. The open-source libraries the game links (jpeg, libpng,
OpenSSL, and EA's published EASTL and EAWebKit) are rebuilt from their published sources rather than decompiled.</p>
<p>Source, tools and every rule: <a href="https://github.com/%s">github.com/%s</a>. Questions, or want to talk it
through: join the <a href="https://discord.gg/jyzwnZCXHW">Discord server</a>.</p>""" % (E(repo), E(repo))

    import addrmap                       # imports this module; deferred to avoid a cycle
    map_page = addrmap.map_body()[0]
    b.insert(3, '<p class="note">See every function on the <a href="map.html">map of the program</a>, and watch it fill in.</p>')

    step("burndown")
    import burndown                      # the second phase's counts (types, readability, placeholder files)
    burn_page, _burn_last = burndown.body({v: size[v] for v in fps}, burndown_cache, prs_path, link)

    os.makedirs(out, exist_ok=True)
    for name, title, body in (("index.html", "spore-decomp: progress", "".join(b)), ("map.html", "spore-decomp: map", map_page),
                              ("burndown.html", "spore-decomp: burndown", burn_page),
                              ("join.html", "spore-decomp: join", join), ("how.html", "spore-decomp: how it works", how)):
        open(os.path.join(out, name), "w", encoding="utf-8").write(page(title, name, body, meta))
    open(os.path.join(out, ".nojekyll"), "w").close()
    print("%s: %d/%d functions, %.1f%% of instructions, %d history points, %d modules, %d merged PRs"
          % (out, df, tf, pct(db, tb), len(hist), len(mods), len(prs)))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default=os.path.join(ROOT, "_site"))
    ap.add_argument("--prs")
    ap.add_argument("--repo", default="NoahBPeterson/spore-decomp")
    ap.add_argument("--credit-cache", help="JSON file of per-merge credit facts, read and rewritten (CI keeps it in "
                    "actions/cache): a merged pull request's facts never change, so only new merges are computed")
    ap.add_argument("--burndown-cache", help="JSON file of per-blob and per-commit burndown counts (tools/site/burndown.py), "
                    "read and rewritten; CI keeps it in actions/cache beside the credit facts")
    ap.add_argument("--link-report", help="tools/site/link_report.py's history file, for the Burndown page")
    a = ap.parse_args()
    build(a.out, a.prs, a.repo, a.credit_cache, a.burndown_cache, a.link_report)


if __name__ == "__main__":
    main()
