#!/usr/bin/env python3
"""Third-party code in a pull request: copied upstream source, and matches of open-source library functions.

usage: license_check.py BASE_REF HEAD_REF --notices    added lines carrying a third-party copyright or license notice
       license_check.py BASE_REF HEAD_REF --oss        added manifest rows for open-source library functions
       license_check.py BASE_REF HEAD_REF --handwritten  added rows and notes for our own version of a library function
       prints one line per hit; exit 1 if any.

The open-source libraries Spore links (OpenSSL, zlib, libpng, libjpeg, expat, EA's published EASTL/EAText/EAWebKit
packages) are rebuilt by compiling their published sources, which tools/ci/setup_oss.sh downloads into work/ and
hash-checks (THIRD_PARTY.md). Their source is referenced from there, never copied into the repository: each keeps its
own license, and some (OpenSSL 0.9.8g: the OpenSSL and SSLeay licenses) cannot be combined with this project's
GPL-2.0. Decision 2026-11-20:
  --notices  fails a pull request that adds a line with a third-party copyright or license notice in the contribution
             paths (upstream source pasted in instead of #included from work/). No label overrides it; a maintainer
             changes the rule in a separate pull request if a file really has to be in the repository.
  --oss      lists rows a pull request adds for functions in the "Open-source libraries" module
             (tools/site/modules.json). The workflow fails on them unless a maintainer has put the `oss-reviewed` label
             on the pull request, after checking that each wrapper only #includes the published file from work/.
Decision 2027-01-02:
  --handwritten  fails a pull request that adds a row or a note for a function symbols/lib_names.txt places in OpenSSL,
             libpng, zlib or libjpeg (PUBLISHED below) when its source is a version written here (decompiled or retyped) instead of a wrapper that only
             #includes the published file. The function is not Spore's, the library's license applies to it, and the
             link takes it from the published source, so the pull request takes it out. No label overrides it. A
             function that already has such a version on the base branch may move; deleting it is always allowed.
Comments count for --notices (a pasted license header is a comment); files already on main are not re-checked.
"""
import bisect, json, os, re, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
ALLOWED = ("src/game/", "match/slices/", "match/include/")
LIBS = "Open-source libraries"
NOTICE = re.compile(
    r"copyright\s*(\(c\)|\xa9|[0-9]{4})|"
    r"all rights reserved|"
    r"general public license|"
    r"permission is hereby granted|"
    r"redistribution and use in source and binary forms|"
    r"licensed under the apache license|"
    r"spdx-license-identifier|"
    r"this product includes (software|cryptographic software) (developed|written) by|"
    r"eay@cryptsoft\.com|openssl project|independent jpeg group|jean-loup gailly|randers-pehrson",
    re.I)
MANIFEST = re.compile(r"(^|/)manifest\.txt$")
ROWS = re.compile(r"(^|/)(manifest|equivalent)\.txt$")
NOTES = re.compile(r"(^|/)(nonmatching|partial)\.txt$")
# --handwritten's libraries: lib_names.txt's prefix -> (name, where the linker put it).  A tiny function elsewhere with
# the same bytes is the game's own.  Each of these builds from its published source (tools/ci/setup_oss.sh) to retail's
# bytes.  EAText and EAIO are not here: the published version builds only a part of what the game has.
JPG, SSL, XML = (0x00850000, 0x0087cd00), (0x01170000, 0x011e2000), (0x009032b0, 0x009175a0)
PUBLISHED = {"lib_openssl": ("OpenSSL 0.9.8g", SSL), "lib_png": ("libpng 1.2.25", JPG),
             "lib_zlib": ("zlib 1.2.3", JPG), "lib_jpeg": ("libjpeg 6a", JPG),
             "lib_expat": ("expat 1.95.8", XML)}


def added_lines(base, head):
    """(path, line number, text) for every line the pull request adds in the contribution paths"""
    mb = subprocess.run(["git", "merge-base", base, head], cwd=ROOT, capture_output=True, text=True,
                        check=True).stdout.strip()
    diff = subprocess.run(["git", "diff", "-U0", "--no-renames", mb, head, "--", *ALLOWED], cwd=ROOT,
                          capture_output=True, text=True, check=True, errors="replace").stdout
    path, n = None, 0
    for l in diff.split("\n"):
        if l.startswith("+++ "):
            path = l[6:] if l.startswith("+++ b/") else None
        elif l.startswith("@@"):
            m = re.search(r"\+(\d+)", l); n = int(m.group(1)) if m else 0
        elif l.startswith("+") and path:
            yield path, n, l[1:]
            n += 1


def oss_module():
    d = json.load(open(os.path.join(ROOT, "tools", "site", "modules.json")))
    starts = [int(r[0], 16) for r in d["runs"]]
    def is_oss(va):
        i = bisect.bisect_right(starts, va) - 1
        return i >= 0 and d["modules"][d["runs"][i][1]] == LIBS
    return is_oss


def published(root=ROOT):
    """{address: (library, its name there)} for the functions known to come from a published library"""
    out = {}
    for line in open(os.path.join(root, "symbols", "lib_names.txt"), encoding="utf-8"):
        p = line.split("#", 1)[0].split()
        lib, _, name = p[1].partition("::") if len(p) > 1 else ("", "", "")
        if lib not in PUBLISHED:
            continue
        title, (lo, hi) = PUBLISHED[lib]
        if lo <= int(p[0], 16) < hi:
            out[int(p[0], 16)] = (title, "" if name.startswith("FUN_") else name)
    return out


def is_wrapper(text):
    """Does this source only build a published file: an #include from work/, and no function body of its own?"""
    text = re.sub(r"/\*.*?\*/|//[^\n]*", " ", text, flags=re.S)
    if not re.search(r'^\s*#\s*include\s*["<][^">]*(work/(third_party|ext|oss)/|third_party/|\.c(pp)?[">])', text, re.M):
        return False
    code = re.sub(r"^\s*#(?:[^\n]*\\\n)*[^\n]*", " ", text, flags=re.M)
    return not re.search(r"\)\s*(const\s*)?\{", code)


def source_path(src):
    return os.path.normpath(os.path.join("match", src)).replace(os.sep, "/")      # rows are match/-relative


def handwritten(rows, read, names=None):
    """addresses of published library functions that `rows` ((source, address) pairs) build only from versions written
    here; read(path) gives a source's text or None"""
    names, kind, texts = names or published(), {}, {}
    for src, va in rows:
        if va in names:
            p = source_path(src)
            if p not in texts:
                texts[p] = is_wrapper(read(p) or "")
            kind.setdefault(va, set()).add(texts[p])
    return {va for va, k in kind.items() if True not in k}


def git_text(ref):
    def read(path):
        r = subprocess.run(["git", "show", "%s:%s" % (ref, path)], cwd=ROOT, capture_output=True, text=True,
                           errors="replace")
        return r.stdout if r.returncode == 0 else None
    return read


def has_version(ref, va):
    """is there a row or a note for a version written here on this branch?"""
    r = subprocess.run(["git", "grep", "-hiE", r"(^|[[:space:]])(0x)?%08x([[:space:]]|$)" % va, ref, "--",
                        *(d + "*" + n + ".txt" for d in ALLOWED for n in ("manifest", "equivalent", "nonmatching", "partial"))],
                       cwd=ROOT, capture_output=True, text=True, errors="replace")
    read = git_text(ref)
    for l in r.stdout.split("\n"):
        p = l.split("#", 1)[0].split()
        if p and re.fullmatch(r"(0x)?%08x" % va, p[0].lower()):
            return True
        if len(p) > 2 and not is_wrapper(read(source_path(p[0])) or ""):
            return True
    return False


def added_versions(base, head):
    names, read, hits = published(), git_text(head), []
    for path, n, text in added_lines(base, head):
        p, note = text.split("#", 1)[0].split(), bool(NOTES.search(path))
        if not (note or ROWS.search(path)) or len(p) < (1 if note else 3):
            continue
        try:
            va = int(p[0 if note else 2], 16)
        except ValueError:
            continue
        if va not in names or not note and is_wrapper(read(source_path(p[0])) or "") or has_version(base, va):
            continue
        lib, name = names[va]
        hits.append("%s:%d: 0x%08x is %s's %s: please take it out" % (path, n, va, lib, "`%s`" % name if name else
                                                                     "code (one of several identical functions)"))
    return hits


def main():
    if len(sys.argv) != 4 or sys.argv[3] not in ("--notices", "--oss", "--handwritten"):
        sys.exit(__doc__)
    base, head, mode = sys.argv[1:]
    hits = []
    if mode == "--notices":
        for path, n, text in added_lines(base, head):
            if NOTICE.search(text):
                hits.append("%s:%d: %s" % (path, n, text.strip()[:160]))
    elif mode == "--handwritten":
        hits = added_versions(base, head)
    else:
        is_oss = oss_module()
        for path, n, text in added_lines(base, head):
            p = text.split("#", 1)[0].split()
            if not MANIFEST.search(path) or len(p) < 3:
                continue
            try:
                va = int(p[2], 16)
            except ValueError:
                continue
            if is_oss(va):
                hits.append("%s:%d: %08x %s" % (path, n, va, p[0]))
    for h in hits:
        print(h)
    return 1 if hits else 0


if __name__ == "__main__":
    sys.exit(main())
