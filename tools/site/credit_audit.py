"""Check the credit the site is about to publish against git: who wrote the commit that first brought each byte-exact
function to main. The credit comes from pull requests (build.py), and each way of merging one needs its own handling; an
unhandled way used to hide a contributor's work without any sign. This check knows nothing about pull requests' merge
styles, so it notices the next one.

A function is reported when a contributor's commit brought it to main first, and the site credits nobody, the maintainer
or somebody else. credit_fixes.json's "audited" lists the ones a person looked at and found right, with the reason.
Work that was copied into a commit of our own names us as its author, and cannot be seen here: merge contributors'
own commits."""
import collections, re

import build

NOREPLY = re.compile(r"(?:\d+\+)?([A-Za-z0-9-]+)@users\.noreply\.github\.com$")
SPEC = (":(glob)src/game/**/manifest.txt", ":(glob)match/slices/**/manifest.txt")


def landings():
    """{commit: the commit on main's first-parent line that brought it in}, and that line, oldest first"""
    parents = {l.split()[0]: l.split()[1:] for l in build.git("rev-list", "--parents", "HEAD").splitlines()}
    line, c = [], build.git("rev-parse", "HEAD").strip()
    while c:
        line.append(c)
        c = next(iter(parents.get(c, ())), None)
    line.reverse()
    landed = {c: c for c in line}
    for step in line:
        todo = list(parents.get(step, ())[1:])
        while todo:
            c = todo.pop()
            if c not in landed:
                landed[c] = step
                todo += parents.get(c, ())
    return landed, line


def additions():
    """[(commit, author name, author email, addresses its manifests gained)], merges left out"""
    out = []
    for l in build.git("log", "--no-merges", "-p", "-U0", "--no-renames", "--format=@@@%H|%ae|%an", "HEAD", "--",
                       *SPEC).splitlines():
        if l.startswith("@@@"):
            sha, mail, name = l[3:].split("|", 2)
            out.append((sha, name, mail, set()))
        elif l.startswith("+") and not l.startswith("+++"):
            out[-1][3].update(build.rows_vas(l[1:]))
    return out


def logins(prs_path, adds, landed):
    """{author name: GitHub login}: its no-reply address, or whose pull requests its commits came in"""
    pr_of = {p["mergeCommit"]["oid"]: build.author(p) for p in build.merged_prs(prs_path)}
    votes = collections.defaultdict(collections.Counter)
    for sha, name, mail, _vas in adds:
        m = NOREPLY.search(mail)
        if m:
            votes[name][m.group(1)] += 1000
        who = pr_of.get(landed.get(sha))
        if who:
            votes[name][who] += 1
    return {name: v.most_common(1)[0][0] for name, v in votes.items()}


def findings(prs_path, credited, done):
    """[(address, who wrote it, who is credited, commit)]"""
    landed, line = landings()
    order = {c: i for i, c in enumerate(line)}
    adds = additions()
    login = logins(prs_path, adds, landed)
    first = {}                                      # address -> (landing, author name, commit) of its first row on main
    for sha, name, _mail, vas in reversed(adds):    # oldest first, so a landing's own first commit wins
        for v in vas & done:
            step = order[landed[sha]]
            if v not in first or step < first[v][0]:
                first[v] = (step, name, sha)
    audited = {int(v, 16) for a in build.fixes_file().get("audited", ()) for v in a["vas"].split()}
    suspects = collections.defaultdict(list)
    for v, (step, name, sha) in first.items():
        who = login.get(name)
        if who and who != build.MAINTAINER and who not in credited.get(v, ()) and v not in audited:
            suspects[step].append((v, who, ", ".join(sorted(credited.get(v, ()))), sha))
    out = []
    for step, rows in suspects.items():             # a row its own pull request took out again was never on main
        kept = build.present_in(line[step], {r[0] for r in rows})
        out += [r for r in rows if r[0] in kept]
    return sorted(out, key=lambda r: (r[1].lower(), r[0]))


def check(prs_path, credited, done):
    bad = findings(prs_path, credited, done)
    if not bad:
        return
    lines = ["%08x written by %s, credited to %s (%s)" % (v, who, got or "nobody", sha[:10]) for v, who, got, sha in bad]
    raise SystemExit("credit audit: %d function(s) are not credited to the contributor who brought them to main.\n  %s\n"
                     "Fix the cause in tools/site/build.py, or, when the credit is right, list the address under "
                     "\"audited\" in tools/site/credit_fixes.json with the reason." % (len(bad), "\n  ".join(lines)))
