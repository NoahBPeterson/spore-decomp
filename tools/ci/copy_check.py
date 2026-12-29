#!/usr/bin/env python3
"""List the copies of real classes a pull request adds: a struct / class / union that a src/game file defines at
namespace scope although tools/ci/no_copies.txt names it. Each listed class has one definition, its generated header in
src/game/include: a file that needs the class includes that header, and a member the header lacks is added there (with
its src/game/include/overrides entry, AGENTS.md "Everything else is fair game"). A copy under a stand-in's name counts
too: cCity_s00be_6310 is a copy of cCity.

usage: copy_check.py BASE_REF HEAD_REF     prints each added copy (file: name, and its header); exit 1 if any
       copy_check.py --update               rewrites tools/ci/no_copies.txt from the headers

The list holds every record exactly one header under src/game/include defines at namespace scope, and those that
several define when one of them is the class's own (named after it: SP/cPlanetModel.h for cPlanetModel, whatever partial
view a helper header keeps). Generic names (GENERIC, and names under five characters) that unrelated local types share
stay out, and so do names two real classes share (EA::Thread::Mutex, rw::core::thread::Mutex). A struct local to a function body is not
a copy, and a copy that a pull request only moves between files is not new. Copies already on main stay until someone
removes them (the site's Burndown counts them); this check stops new ones. Decided 2026-12-12: copies kept coming back
after each cleanup.
"""
import collections, os, re, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools", "site"))
import burndown as BD   # noqa: E402

INC = "src/game/include/"
LIST = os.path.join(ROOT, "tools", "ci", "no_copies.txt")
SOURCE = (".cpp", ".cc", ".c", ".h", ".hpp", ".inl")
GENERIC = {"Allocator", "Buffer", "Callback", "Config", "Context", "Element", "Entry", "Event", "Handle",
           "Handler", "Header", "Holder", "Iterator", "Listener", "MapNode", "Message", "Object",
           "Params", "Record", "Result", "Settings", "State", "Value", "Vertex"}

# several real classes have these names, each in its own namespace: a name alone cannot say which one a copy is of
SHARED = {"AtomicInt", "Command", "Condition", "Controller", "Device", "ListNode", "Manager", "Mutex", "Resource",
          "Semaphore", "Server", "StackAllocator", "System", "Thread"}


def git(*a):
    return subprocess.run(["git", *a], capture_output=True, text=True, cwd=ROOT).stdout


def show(rev, path):
    r = subprocess.run(["git", "show", "%s:%s" % (rev, path)], capture_output=True, cwd=ROOT)
    return r.stdout.decode("latin1") if r.returncode == 0 else ""


def owner(name, headers):
    """the header that owns a class: the only one that defines it, or, of several, the one named after it (SP/ before
    another folder: SP/cSpatialObject.h, not Simulator/cSpatialObject.h); None if that does not settle it"""
    if len(headers) == 1:
        return headers[0]
    own = [h for h in headers if os.path.splitext(os.path.basename(h))[0] == name]
    if len(own) > 1:
        own = [h for h in own if h.startswith("SP/")]
    return own[0] if len(own) == 1 else None


def update():
    seen = collections.defaultdict(list)
    for dp, _dn, fn in sorted(os.walk(os.path.join(ROOT, INC))):
        for f in sorted(fn):
            if f.endswith((".h", ".hpp", ".inl")):
                p = os.path.join(dp, f)
                for name in BD.count_blob(open(p, errors="replace").read(), True).get("top", ()):
                    seen[name].append(os.path.relpath(p, os.path.join(ROOT, INC)))
    keep = dict((n, owner(n, h)) for n, h in seen.items() if len(n) >= 5 and n not in GENERIC and n not in SHARED)
    keep = dict((n, h) for n, h in keep.items() if h)
    # the 12-byte math types the game's code uses are the fpu templates' typedefs (tools/migrate/replace_copies.py),
    # not the 16-byte SIMD rw::math::vpu classes the first header by name would give
    for n in ("Vector2", "Vector3", "Vector4", "Quaternion", "Matrix33", "Matrix44"):
        keep[n] = "rw/math/fpu/VectorTemplates.h"
    keep = sorted(keep.items())
    with open(LIST, "w") as f:
        f.write("# Classes a header under src/game/include defines (tools/ci/copy_check.py --update writes this file).\n"
                "# A src/game file that defines one of these at namespace scope fails the byte-match check: include the\n"
                "# header instead. <class><TAB><header under src/game/include>\n")
        f.writelines("%s\t%s\n" % kv for kv in keep)
    print("%d classes in %s" % (len(keep), os.path.relpath(LIST, ROOT)))


def listed():
    return dict(l.rstrip("\n").split("\t") for l in open(LIST) if l.strip() and not l.startswith("#"))


# a listed class under a stand-in's name: cGraph_s00d8_3230, cGraph_s535880, cGraph_00bdc350
# (a hex word without a digit, cFoo_face, is part of the name)
SUFFIX = re.compile(r"_(?=\w*\d)s?[0-9a-f]{4,8}(?:_?[0-9a-f]{4,8})*$")


def real(name, where):
    """the listed class a definition copies: its own name, or the name without the address suffix; None if neither"""
    if name in where:
        return name
    base = SUFFIX.sub("", name)
    return base if base != name and base in where else None


def copies(text, where):
    """the listed classes a source file defines at namespace scope, renamed copies included"""
    return [n for n in (real(n, where) for n in BD.top_level(BD.RD._strip(text))) if n]


def main():
    if sys.argv[1:] == ["--update"]:
        return update()
    base, head = sys.argv[1], sys.argv[2]
    mb = git("merge-base", base, head).strip() or base
    where = listed()
    paths = [p for p in git("diff", "--name-only", "--no-renames", mb, head, "--", "src/game/").split()
             if p.endswith(SOURCE) and not p.startswith(INC) and "/ltcg/" not in p]
    before, after = collections.Counter(), collections.Counter()
    found = collections.defaultdict(list)
    for p in paths:
        before.update(copies(show(mb, p), where))
        for n in copies(show(head, p), where):
            after[n] += 1
            found[n].append(p)
    new = sorted(n for n in after if after[n] > before[n])
    for n in new:
        for p in found[n]:
            print("%s: %s, or a renamed copy of it such as %s_s0052_88f0 (defined in src/game/include/%s)" % (p, n, n, where[n]))
    return 1 if new else 0


if __name__ == "__main__":
    sys.exit(main())
