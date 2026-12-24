#!/usr/bin/env python3
"""Replace a file's stand-in types and functions with the real ones that retail's addresses prove they are.

tools/site/link_report.py --list pairs, by retail address, the name a caller uses with the name src/game defines the
function by.  Where the two signatures differ in a class (`Mgr_s00a7_a580* GetMgr()` against
`SP::cGameNounManager* SP::NounManager()`), that says which real class the stand-in is.  For each file this script:

  1. deletes the stand-in's definition, includes the real class's header, and renames its uses;
  2. deletes the declaration of each free stand-in function, declares the real one (its header, or a declaration in
     its namespace) and renames its calls;
  3. repairs what the compiler then reports, from the same evidence: a member called by the stand-in's name for it (by
     address, virtual slot, offset, or a line of a --names file), a pointer that needs a cast, an argument the real
     function does not take, a local declaration or copy of what the header now declares;
  4. keeps the result only when every function of the file still compiles to the same instructions, calling the same
     things, fewer references are unresolved, no reference that resolved stops resolving, the readability counters
     (tools/ci/readability.py) do not rise (--rise 1: by at most two for each reference fixed), and the byte-match gate
     passes on the file's rows (renamed to match, with the headers' /I path where a row lacked it).

All of a file's changes are tried together first, then each alone, then what works together.  What is not kept is
logged with its reason.  Checks read our headers pasted into one text, since Wine is slow at opening many files.

  python3 tools/link/unify_types.py LIST DEFS [--files GLOB ..] [--jobs 4] [--log OUT.jsonl] [--limit N]
                                    [--most 120] [--names FILE ..] [--rise 1]

LIST and DEFS are link_report.py's --list and --defs output for this checkout.  It edits src/game in place: afterwards
run link_report.py again (a renamed definition can leave a caller elsewhere, or define a global twice) and gate every
file the edits reach.  CL_WINEPREFIXES names a directory of Wine prefixes (wp*), one for each worker; on Linux set
UNDNAME.
"""
import argparse, collections, concurrent.futures as cf, contextlib, fnmatch, functools, glob, json, multiprocessing, os, re, subprocess, sys, tempfile, threading, time

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(ROOT, "tools", d) for d in ("ci", "matching", "difftest", "site", "link", "migrate")]
import run_all as R                 # noqa: E402
import link_report as LR            # noqa: E402
import rename_callers as RC         # noqa: E402
import replace_copies as CP         # noqa: E402
import readability as RD            # noqa: E402
from coff import Coff, REL_REL32    # noqa: E402

INC = os.path.join(ROOT, "src", "game", "include")
CP.mask = functools.lru_cache(maxsize=16)(CP.mask)
STAND = re.compile(r"_s[0-9a-f]{4}_[0-9a-f]{4}\b|_s[0-9a-f]{5,8}\b|\b(?:FUN|sub|F|C)_[0-9a-f]{6,8}|_[0-9a-f]{8}\b"
                   r"|\b(?:mig|port|ns)_?s?[0-9a-f]{5,8}")
KEY = re.compile(r"\b(?:class|struct|union|enum) ")


# ---- names ----------------------------------------------------------------------------------------------------------
def split_args(s):
    out, depth, cur = [], 0, ""
    for c in s:
        depth += (c in "<([{") - (c in ">)]}")
        if c == "," and depth == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += c
    return out + [cur.strip()] if cur.strip() else out


def parts(d):
    """(return type, scope, name, [argument types], is a member) of a demangled function, or None"""
    m = re.match(r"^(?:(?:public|private|protected): )?(?:virtual |static )*(.*?)\s*\b"
                 r"(?:__cdecl|__thiscall|__stdcall|__fastcall) (.*)$", d)
    if not m:
        return None
    rest, depth, i = m[2], 0, 0
    for i, c in enumerate(rest):
        depth += (c == "<") - (c == ">")
        if c == "(" and depth == 0:
            break
    name, depth, cut = rest[:i], 0, -1
    args = [a for a in split_args(rest[i + 1:rest.rfind(")")]) if a != "void"]
    for k in range(len(name) - 1):
        depth += (name[k] == "<") - (name[k] == ">")
        if name[k:k + 2] == "::" and depth == 0:
            cut = k
    return m[1].strip(), name[:cut] if cut >= 0 else "", name[cut + 2:] if cut >= 0 else name, args, "__thiscall" in d


def record(t):
    m = re.match(r"^(?:class|struct|union) (.*?)(?: const)?\s*([*&]*)(?: ?const)?$", t)
    return (m[1], m[2]) if m else None


def last(q):
    return q.split("::")[-1]


class Headers:
    """what src/game/include defines and declares: class by full name, functions by name"""
    def __init__(self):
        self.virt, self.cls, self.word, self.scope, self.size = {}, {}, collections.defaultdict(set), collections.defaultdict(set), {}
        for p in sorted(glob.glob(os.path.join(INC, "**", "*.h"), recursive=True)):
            rel = os.path.relpath(p, INC)
            if rel.startswith("overrides" + os.sep):
                continue
            t = open(p, errors="replace").read()
            self.size[rel] = len(t)
            for n, stack in CP.scoped(t):
                if all(k == "namespace" for k, _ in stack):
                    self.cls.setdefault("::".join([x for _, x in stack] + [n]), rel)
            for w in set(re.findall(r"\b([A-Za-z_]\w*)\s*\(", t)):
                self.word[w].add(rel)
            for w in set(re.findall(r"\b(?:namespace|class|struct)\s+(\w+)", t)):
                self.scope[w].add(rel)

    def slots(self, qual, seen=()):
        """{virtual table slot: method name} of a class, its first base's included ("// slot N" in the headers)"""
        if qual not in self.cls or qual in seen:
            return {}
        if qual not in self.virt:
            t = open(os.path.join(INC, self.cls[qual]), errors="replace").read()
            m = re.search(r"^(?:class|struct)\s+%s\s*(?::\s*(?:public\s+)?([\w:]+)[^{;]*)?\{" % re.escape(last(qual)), t, re.M)
            out = {}
            if m:
                b = m[1] or ""
                ns = qual.split("::")[:-1]
                for k in range(len(ns), -1, -1):
                    if "::".join(ns[:k] + [b]) in self.cls:
                        out.update(self.slots("::".join(ns[:k] + [b]), (*seen, qual)))
                        break
                e = closing(CP.mask(t), m.end() - 1)
                for v in re.finditer(r"^[ \t]*(?://[ \t]*)?virtual [^;\n]*?(~?\w+)\s*\([^;\n]*;[ \t]*//[ \t]*slot (\d+)", t[m.end():e], re.M):
                    out[int(v[2])] = v[1]
            self.virt[qual] = out
        return self.virt[qual]

    def function(self, qual):
        *ns, n = qual.split("::")
        h = set(self.word[n])
        for s in ns:
            h &= self.scope[s]
        pat = re.compile(r"^[^\n;{}()/]*\b%s\s*\([^;{}\n]*\)\s*;" % re.escape(n), re.M)
        for r in sorted(h, key=lambda r: self.size[r]):
            if pat.search(open(os.path.join(INC, r), errors="replace").read()):
                return r


# ---- the plan -------------------------------------------------------------------------------------------------------
class Plan:
    def __init__(self):
        self.types = {}                                     # stand-in identifier -> real class (full name)
        self.funcs = {}                                     # stand-in function -> (real full name, demangled, symbol)
        self.methods = collections.defaultdict(set)         # (real class's last name, stand-in method) -> {real method}
        self.map = {}                                       # caller's symbol -> definer's symbol
        self.at = {}                                        # caller's symbol -> retail address
        self.va = {}                                        # stand-in function -> retail address


def folded():
    """addresses retail's linker may have given to several functions: tiny code that holds no address. The names of
    their other callers (`SetDumpShadersToDisk`) are right, and the definer's (`NoOp`) says nothing about them."""
    out = set()
    for l in open(os.path.join(ROOT, "tools", "ci", "fingerprints.jsonl")):
        d = json.loads(l)
        if d["size"] <= 16 and not d["masked"]:
            out.add(int(d["va"], 16))
    return out


def signature_pairs(a, b):
    """[(class, class)] where two demangled signatures of one function name different classes in the same place"""
    pairs = [(record(a[0]), record(b[0]))] + (list(zip(map(record, a[3]), map(record, b[3]))) if len(a[3]) == len(b[3]) else [])
    if a[4] and b[4]:
        pairs.append(((a[1], ""), (b[1], "")))
    return [(x, y) for x, y in pairs if x and y and x[1] == y[1] and x[0] != y[0]]


def unnamed(rows, defs):
    """give the rows whose definer has no name ("-": no manifest row) the symbol its file defines after the address's
    marker, when only one of the file's symbols has the name written there"""
    of, text, memo = collections.defaultdict(lambda: collections.defaultdict(list)), {}, {}
    for l in open(defs):
        s, f = l.rstrip("\n").split("\t")[:2]
        of[f][LR.short(s)].append(s)
    for r in rows:
        if r[5] != "-" or int(r[1], 16) >= LR.DATA_LO:
            continue
        k = r[4], int(r[1], 16)
        if k not in memo:
            memo[k] = "-"
            if r[4] not in text:
                try:
                    text[r[4]] = open(os.path.join(ROOT, r[4]), errors="replace").read()
                except OSError:
                    text[r[4]] = ""
            m = re.search(r"//[ \t]*@[ \t]*0x0*%x\b[^\n]*\n" % k[1], text[r[4]], re.I)
            h = re.match(r"([^;{}]*?)((?:\w+\s*::\s*)*)([A-Za-z_]\w*)\s*\(", CP.mask(text[r[4]][m.end():m.end() + 1500])) if m else None
            if h:
                c = [s for s in of[r[4]].get(h[3], ()) if all("@%s@" % q in s for q in re.findall(r"\w+", h[2]))]
                if len(c) == 1:
                    memo[k] = c[0]
        r[5] = memo[k]
    return rows


# Small classes whose copy, assignment or container code retail's linker folded with that of any other class of the same
# shape: that a caller shares the function does not make its vector a GaitFoot (seen in the picks of 2026-12-23).
SHARED = {"GaitFoot", "DirtyStateKey", "ObstaclePoint", "PlugInConfig", "GeometryPlane", "WindowAreaVec4", "WorldMapStorage"}


def plans(lst, hdr, pats, defs):
    """({file: Plan}, how many unresolved references use each name)"""
    shared = folded()
    rows = [r for r in (l.rstrip("\n").split("\t") for l in open(lst, errors="replace")) if r[0] == "name" and len(r) >= 6]
    wanted = collections.Counter(r[3] for r in rows)
    rows = [r for r in unnamed(rows, defs) if r[5] != "-" and int(r[1], 16) not in shared]
    dm = RC.demangle([r[3] for r in rows] + [r[5] for r in rows])
    ev, out = collections.defaultdict(collections.Counter), collections.defaultdict(Plan)
    for _w, _va, f, old, _df, new in (r[:6] for r in rows):
        out[f].map[old] = new
        out[f].at[old] = int(_va, 16)
        a, b = parts(dm[old]), parts(dm[new])
        for x, y in signature_pairs(a, b) if a and b else ():
            if y[0] not in hdr.cls and x[0] in hdr.cls and not STAND.search(x[0]):
                ev[_df, last(y[0])][x[0]] += 1              # the caller knows the class the definer has a stand-in for
        if b and (STAND.search(b[1] + "::" + b[2]) or not re.match(r"^~?\w+$", b[2])):
            b = None
        free = RC.free_function(old)
        if b and not b[4] and free and "@@Q" not in new and new.startswith("?"):
            out[f].funcs[last(free)] = ("::".join(x for x in b[1:3] if x), dm[new], new)
            out[f].va[last(free)] = int(_va, 16)
        if not a or not b:
            continue
        if a[4] and b[4]:
            out[f].methods[last(b[1]), a[2]].add(b[2])
        for x, y in signature_pairs(a, b):
            ev[f, last(x[0])][y[0]] += 1
    for (f, x), c in ev.items():
        real = [y for y in c if y in hdr.cls and not STAND.search(y)]
        if len(real) == 1 and re.match(r"^[A-Za-z_]\w*$", x):
            if last(real[0]) not in SHARED:
                out[f].types[x] = real[0]
    return out, wanted


def by_slot(text, plan, hdr):
    """add to plan.methods what a stand-in's own virtual table says: its Nth virtual is the real class's Nth"""
    m_ = CP.mask(text)
    for x, real in plan.types.items():
        want = hdr.slots(real)
        for m in re.finditer(r"\b(?:struct|class)\s+%s\s*\{" % re.escape(x), m_) if want else ():
            body = m_[m.end():closing(m_, m.end() - 1)]
            for n, v in enumerate(re.finditer(r"\bvirtual\b[^;{}()]*?(~?\w+)\s*\(", body)):
                if n in want and "~" not in v[1] + want[n]:
                    plan.methods[last(real), v[1]].add(want[n])


# ---- edits ----------------------------------------------------------------------------------------------------------
def closing(m_, i):
    depth = 0
    while i < len(m_):
        depth += (m_[i] == "{") - (m_[i] == "}")
        if m_[i] == "}" and depth == 0:
            return i
        i += 1
    return -1


def line_span(text, a, b):
    """[a, b) widened to whole lines when nothing else but blanks and a trailing comment shares them"""
    s = text.rfind("\n", 0, a) + 1
    e = text.find("\n", b)
    e = len(text) if e < 0 else e
    if not text[s:a].strip() and re.match(r"^[ \t]*(//.*)?$", text[b:e]):
        return s, min(e + 1, len(text))
    return a, b


def drop_type(text, x, real):
    """the text without the definitions and forward declarations of stand-in x, its uses renamed; None: not possible"""
    m_ = CP.mask(text)
    cuts = []
    for m in re.finditer(r"\b(?:struct|class)\s+(?:__declspec\([^)]*\)\s*)?%s\b\s*(;|(?::[^;{}()]*)?\{)" % re.escape(x), m_):
        if re.search(r"(?:template\s*<[^;{}]*>|typedef|friend)\s*$", m_[:m.start()][-200:]):
            return None, "%s is a template, typedef or friend" % x
        if m[1] == ";":
            cuts.append(line_span(text, m.start(), m.end()))
            continue
        e = closing(m_, m.end() - 1)
        t = re.match(r"\s*;", m_[e + 1:e + 40]) if e > 0 else None
        if not t:
            return None, "%s's definition also declares something" % x
        if re.search(r"//[ \t]*@[ \t]*0x", text[m.start():e]):
            return None, "%s holds a matched function" % x
        cuts.append(line_span(text, m.start(), e + 1 + t.end()))
    for a, b in reversed(cuts):
        text = text[:a] + text[b:]
    m_, out, at = CP.mask(text), [], 0
    for m in re.finditer(r"(?:\b(?:struct|class)\s+)?((?:\b[A-Za-z_]\w*\s*::\s*)*)\b%s\b" % re.escape(x), m_):
        q = re.sub(r"\s", "", m[1])
        if q and (q + x) == real or re.search(r"(?:\.|->)\s*$", m_[:m.start()][-6:]):
            continue
        out.append(text[at:m.start()] + real)
        at = m.end()
    return "".join(out) + text[at:], None


def declaration(dm, hdr):
    """a declaration of the demangled free function in its namespace, its classes forward declared; None if it needs more"""
    p = parts(dm)
    if not p or "<" in dm or re.search(r"\benum |\(\*|\?|`", dm):
        return None
    out = []
    for k, q in sorted(set(re.findall(r"\b(class|struct|union) ([\w:]+)", dm))):
        *ns, n = q.split("::")
        if any("::".join(ns[:i + 1]) in hdr.cls for i in range(len(ns))):
            return None                                     # nested in a class: only that class's header declares it
        out.append("namespace %s { " % " { namespace ".join(ns) + "%s %s; " % (k, n) + "}" * len(ns) if ns else "%s %s;" % (k, n))
    conv = re.search(r"\b(__stdcall|__fastcall)\b", dm)
    sig = "%s %s%s(%s);" % (KEY.sub("", p[0]), conv[1] + " " if conv else "", p[2], ", ".join(KEY.sub("", a) for a in p[3]))
    ns = p[1].split("::") if p[1] else []
    out.append("namespace %s { %s %s" % (" { namespace ".join(ns), sig, "}" * len(ns)) if ns else sig)
    return "\n".join(out)


def drop_func(text, x, qual, va=None):
    m_ = CP.mask(text)
    if re.search(r"(?:\.|->)\s*%s\b" % re.escape(x), m_):
        return None, "%s is also a member" % x
    ds = list(re.finditer(r"(?:^|(?<=[;{}]))[ \t]*(?:extern\b[ \t]*(?:   )?[ \t]*)?[A-Za-z_][\w:<>,*& \t]*?[\s*&]%s\s*\([^;{}]*?\)\s*;"
                          % re.escape(x), m_, re.M))
    ds = [d for d in ds if not re.match(r"\s*(?:return|else|delete|new)\b", d[0]) and "=" not in d[0].split("(")[0]]
    if not ds:
        return None, "%s: no declaration found" % x
    for d in ds:                                            # `int f();  // 0x0067dd80`: the name may be wrong, the address is not
        said = [int(a, 16) for a in re.findall(r"\b0x0*([0-9a-fA-F]{6,8})\b", text[d.end():].split("\n", 1)[0])]
        if va and said and va not in said:
            return None, "%s: its declaration says 0x%08x, not 0x%08x" % (x, said[0], va)
    for d in reversed(ds):
        a, b = line_span(text, d.start() + len(d[0]) - len(d[0].lstrip()), d.end())
        text = text[:a] + text[b:]
    m_ = CP.mask(text)
    if re.search(r"^[A-Za-z_][^\n;=]*\b%s\s*\([^;{}]*\)\s*\{" % re.escape(x), m_, re.M):
        return None, "%s is defined here" % x
    out, at = [], 0
    for m in re.finditer(r"(?:(?:\b[A-Za-z_]\w*\s*)?::\s*)*\b%s\b" % re.escape(x), m_):
        lead = len(m[0]) - len(m[0].lstrip())
        out.append(text[at:m.start() + lead] + qual)
        at = m.end()
    return "".join(out) + text[at:], None


def add_top(text, lines):
    lines = [l for l in dict.fromkeys(lines) if l and l not in text]
    if not lines:
        return text
    first = CP._MARK.search(text)
    pre = text[:first.start()] if first else text
    m_ = CP.mask(pre)
    at = 0
    for i in CP._INCL.finditer(pre):
        if m_[:i.start()].count("{") == m_[:i.start()].count("}"):
            at = i.end()
    if not at:
        at = re.match(r"(?:[ \t]*(?://[^\n]*)?\n)*", text).end()
    return text[:at] + "\n".join(lines) + "\n" + text[at:]


def apply(text, plan, picks, hdr):
    top = []
    for kind, x in picks:
        if kind == "type":
            text, why = drop_type(text, x, plan.types[x])
            top.append('#include "%s"' % hdr.cls[plan.types[x]])
        else:
            qual, dm, _new = plan.funcs[x]
            text, why = drop_func(text, x, qual, plan.va.get(x))
            h = hdr.function(qual)
            d = '#include "%s"' % h if h else declaration(dm, hdr)
            if text is not None and not d:
                return None, "%s: no header declares it" % qual
            top.append(d)
        if text is None:
            return None, why
    return add_top(text, sorted(top, key=lambda l: not l.startswith("#include"))), None


# ---- compile --------------------------------------------------------------------------------------------------------
ERR = re.compile(r"\((\d+)\) : (?:fatal )?error (C\d+): (.*)")


def temp(src):
    d, b = os.path.split(src)
    return os.path.join(d, ".unify_" + b)


def flags_of(src, flags):
    fl = tuple(flags.get(src, LR.DEFAULT))
    return fl if any(f.lower().endswith("src/game/include") for f in fl) else fl + ("/Isrc/game/include",)


DIRECTIVE = re.compile(r"^[ \t]*#[ \t]*(\w+)(.*)$")
ONCE = re.compile(r"\A(?:\s|//[^\n]*\n|/\*.*?\*/)*(?:#[ \t]*pragma[ \t]+once\b|#[ \t]*ifndef[ \t]+(\w+)[^\n]*\n\s*#[ \t]*define[ \t]+\1\b)", re.S)


@functools.lru_cache(maxsize=None)
def listing(d):
    try:
        return {n.lower(): n for n in os.listdir(d)}
    except OSError:
        return {}


@functools.lru_cache(maxsize=None)
def header(path):
    """(its lines, whether it guards itself against a second inclusion)"""
    s = open(path, encoding="utf-8", errors="surrogateescape").read()
    return s.split("\n"), bool(ONCE.match(s))


def find(name, dirs):
    for d in dirs:
        for part in (parts_ := name.replace("\\", "/").split("/"))[:-1]:
            d = os.path.dirname(d) if part == ".." else os.path.join(d, part) if part == "." else \
                os.path.join(d, listing(d)[part.lower()]) if part.lower() in listing(d) else ""
            if not d:
                break
        if d and parts_[-1].lower() in listing(d):
            return os.path.normpath(os.path.join(d, listing(d)[parts_[-1].lower()]))
    return None


def flat(src, fl, text):
    """the text with our own headers pasted in where it includes them: cl opens one file instead of hundreds, each of
    which costs Wine a search of its directory (2.4 s -> 0.5-0.8 s a check, 2026-12-23). System headers stay includes."""
    dirs = [R._unixpath(f[2:]) for f in [*R.resolve_flags(fl), R.INCLUDE] if f[:2] in ("/I", "-I")]
    seen, out = set(), []

    def paste(lines, path, name, depth):
        out.append('#line 1 "%s"' % name)
        for i, l in enumerate(lines, 1):
            m = DIRECTIVE.match(l) if "#" in l else None
            if m and m[1] in ("if", "ifdef", "ifndef"):
                depth += 1
            elif m and m[1] == "endif":
                depth -= 1
            elif m and m[1] == "pragma" and m[2].split()[:1] == ["once"]:
                l = ""
            elif m and m[1] == "include":
                k = re.match(r'\s*(["<])([^">]+)[">]', m[2])
                h = find(k[2], ([os.path.dirname(path)] if k[1] == '"' else []) + dirs) if k else None
                if h:
                    ls, once = header(h)
                    if h in seen:
                        out.append("")
                        continue
                    if once and depth <= 0:
                        seen.add(h)
                    guard = once and depth > 0 and any("once" in x and DIRECTIVE.match(x) for x in ls)
                    if guard:                               # under an #if: it may not be read here, so decide in cl
                        g = "UNIFY_ONCE_%x" % (hash(h) & 0xffffffffffff)
                        out.append("#ifndef %s\n#define %s" % (g, g))
                    # a header's own guard is one level deeper but always read the first time
                    paste(ls, h, h, depth - (1 if ONCE.match("\n".join(ls[:200])) and not any(
                        "once" in x and DIRECTIVE.match(x) for x in ls[:200]) else 0))
                    if guard:
                        out.append("#endif")
                    out.append('#line %d "%s"' % (i + 1, name))
                    continue
            out.append(l)

    paste(text.split("\n"), os.path.join(ROOT, src), ".unify_flat.cpp", 0)
    return "\n".join(out)


FLAT_OK = {}                                                # (file, flags) -> whether cl accepts the unedited file pasted together


def syntax(src, fl, text):
    """[(line, code, message)] of the errors cl reports, from the pasted-together text when that works for the file"""
    k = src, tuple(fl)
    if k not in FLAT_OK:
        s = open(os.path.join(ROOT, src), encoding="utf-8", errors="surrogateescape").read()
        try:
            FLAT_OK[k] = not check(src, fl, flat(src, fl, s))
        except (OSError, RecursionError):
            FLAT_OK[k] = False
    return check(src, fl, flat(src, fl, text) if FLAT_OK[k] else text)


SLOTS = None                                                # as many checks at once as --jobs, whichever files they are for


def check(src, fl, text):
    """[(line, code, message)] of the errors cl reports in the file itself, or in a header (line 0)"""
    d, b = os.path.split(src)
    tmp = os.path.join(d, ".unify_%d_%s" % (threading.get_ident(), b))
    p = os.path.join(ROOT, tmp)
    open(p, "w", encoding="utf-8", errors="surrogateescape").write(text)
    try:
        with SLOTS or contextlib.nullcontext():
            r = subprocess.run([os.path.join(ROOT, "tools", "matching", "cl.sh"), "/nologo", "/Zs", *R.resolve_flags(fl),
                                R.INCLUDE, R.winpath(p)], capture_output=True, text=True, errors="replace")
    finally:
        os.unlink(p)
    out = []
    for l in (r.stdout + r.stderr).splitlines():
        m = ERR.search(l)
        if m:
            out.append((int(m[1]) if ".unify_" in l[:m.start()] else 0, m[2], m[3]))
    return out or ([] if r.returncode == 0 else [(0, "C0", (r.stdout + r.stderr)[-200:])])


def layouts(src, fl, text):
    """{class name: {offset: member}} of every class cl lays out in the text; a name with two different layouts is left out"""
    tmp = os.path.join(ROOT, os.path.dirname(src), ".unify_l%d_%s" % (threading.get_ident(), os.path.basename(src)))
    open(tmp, "w", encoding="utf-8", errors="surrogateescape").write(text)
    try:
        r = subprocess.run([os.path.join(ROOT, "tools", "matching", "cl.sh"), "/nologo", "/Zs", "/d1reportAllClassLayout",
                            *R.resolve_flags(f for f in fl if f != "/vc71"), R.INCLUDE, R.winpath(tmp)],
                           capture_output=True, text=True, errors="replace")
    finally:
        os.unlink(tmp)
    out, cur, bad = {}, None, set()
    for l in r.stdout.splitlines():
        m = re.match(r"^class ([\w]+)\tsize\(\d+\):", l)
        if m or l.startswith("class ") or "$vftable" in l:
            cur = {} if m else None
            if m:
                if m[1] in out:
                    bad.add(m[1])
                out[m[1]] = cur
            continue
        m = re.match(r"^ *(\d+)\t[| ]*\|[ ]*(?:\S+ )*(\w+)$", l)
        if m and cur is not None:
            cur.setdefault(int(m[1]), m[2])
    return {k: v for k, v in out.items() if k not in bad}


REAL, REAL_LOCK = {}, threading.Lock()


def by_offset(src, fl, text, plan, hdr):
    """add to plan.methods the real member at the offset of each of a stand-in's members"""
    if not plan.types:
        return
    mine = layouts(src, fl, text)
    for x, real in plan.types.items():
        if not mine.get(x):
            continue
        with REAL_LOCK:
            want = REAL.get(real)
        if want is None:
            want = layouts(src, fl, '#include "%s"\n' % hdr.cls[real]).get(last(real), {})
            with REAL_LOCK:
                REAL[real] = want
        for off, n in mine[x].items():
            if off in want and want[off] != n:
                plan.methods[last(real), n].add(want[off])


def build(src, fl, text):
    tmp = temp(src)
    p = os.path.join(ROOT, tmp)
    open(p, "w", encoding="utf-8", errors="surrogateescape").write(text)
    try:
        _k, obj, log = R.compile_one((os.path.join("..", tmp), fl))
        return Coff(obj) if obj else None
    finally:
        os.unlink(p)


# ---- repair ---------------------------------------------------------------------------------------------------------
def call_args(line, name):
    """[(start, end)] of the arguments of the only call to `name` on the line, else None"""
    ms = list(re.finditer(r"\b%s\s*\(" % re.escape(name), line))
    if len(ms) != 1:
        return None
    out, depth, at = [], 0, ms[0].end()
    for i in range(ms[0].end() - 1, len(line)):
        depth += (line[i] in "([{") - (line[i] in ")]}")
        if depth == 0 or (line[i] == "," and depth == 1):
            out.append((at, i))
            at = i + 1
        if depth == 0:
            return out
    return None


def cast(expr, to):
    e = expr.strip()
    return "%s%s" % (to, e if re.match(r"^[&*]?[\w.:>\[\]-]+(?:\(\))?$", e) else "(%s)" % e)


def castable(frm, to):
    """how to write `frm` as `to` ("%s": the expression), or None: a class passed by value, a function pointer"""
    if "(" in to or "[" in to or "(" in frm:
        return None
    if to.endswith("&"):
        base = to[:-1].strip()
        return "*(%s*)" % base if frm.endswith("*") else "(%s)" % to
    if to.endswith("*") or re.match(r"^(?:unsigned |signed )?(?:int|long|char|short|__int64)$|^unsigned int$|^bool$", to):
        return "(%s)" % to
    return None


KNOWN = {}                                                  # --names: (class's last name, stand-in member) -> real member


def read_names(paths):
    """the lines `Class<TAB>stand-in member<TAB>real member<TAB>evidence` of the files; a member with two answers is left out"""
    out = collections.defaultdict(set)
    for p in paths:
        for l in open(p, errors="replace"):
            r = l.rstrip("\n").split("\t")
            if len(r) >= 3 and re.match(r"^~?\w+$", r[1]) and re.match(r"^~?\w+$", r[2]):
                out[last(r[0]), r[1]].add(r[2])
    return {k: next(iter(v)) for k, v in out.items() if len(v) == 1}


def clash(text, ln, code, msg):
    """the text without the local declaration on line ln that a header now makes, or None"""
    m_ = CP.mask(text)
    a = 0
    for _ in range(ln - 1):
        a = m_.index("\n", a) + 1
    b = m_.find("\n", a) % (len(m_) + 1)
    if code == "C2556":                                     # an old declaration with another return type
        m = re.match(r"'[^']*?(\w+)\([^']*' : overloaded function differs only by return type", msg)
        for d in re.finditer(r"[^;{}]*\b%s\s*\([^;{}]*\)\s*;" % re.escape(m[1]) if m else r"(?!)", m_[a:b]):
            if re.match(r"\s*(?:extern\s+|class\s+|struct\s+)?[\w:]+[\s*&]+(?:__\w+\s+)?%s\s*\(" % re.escape(m[1]), d[0]) and "return" not in d[0]:
                return text[:a + d.start()] + text[a + d.end():]
    elif code in ("C2011", "C2371"):                        # a copy of a class
        m = re.match(r"'([\w:]+)' : (?:'\w+' type )?redefinition", msg)
        if m and re.search(r"\b(?:struct|class)\s+(?:__declspec\([^)]*\)\s*)?%s\b" % re.escape(last(m[1])), m_[a:b]):
            return drop_type(text, last(m[1]), m[1])[0]
    elif code == "C2084":                                   # a helper with a body
        o = m_.find("{", a)
        e = closing(m_, o) if 0 <= o and ";" not in m_[a:o] else -1
        if e > 0 and "// @" not in text[max(0, a - 400):e].split("}")[-1] and not re.search(r"//[ \t]*@[ \t]*0x", text[a:e]) \
                and "operator" in m_[a:o]:
            return text[:a] + text[e + 1:]
    return None


def repair(text, errs, plan, hdr):
    """the text with the errors that have a known fix fixed, or (None, the error that has none)"""
    for ln, code, msg in errs:                              # one at a time: they move the lines
        if ln and code in ("C2556", "C2011", "C2371", "C2084"):
            t = clash(text, ln, code, msg)
            if t is not None and t != text:
                return t, None
    lines, done, need = text.split("\n"), set(), set()
    for ln, code, msg in errs:
        if not ln or ln > len(lines) or ln in done:
            if not ln:
                return None, "%s %s" % (code, msg)
            continue
        l, fixed = lines[ln - 1], None
        if code == "C2039":
            m = re.match(r"'([~\w]+)' : is not a member of '([\w:<> ,*]+)'", msg)
            new = plan.methods.get((last(m[2]), m[1])) if m else None
            if m and len(new or ()) != 1 and (last(m[2]), m[1]) in KNOWN:
                new = {KNOWN[last(m[2]), m[1]]}
            if new and len(new) == 1:
                fixed = re.sub(r"((?:\.|->)\s*)%s\b" % re.escape(m[1]), lambda k: k[1] + next(iter(new)), l)
        elif code == "C2664":
            m = re.match(r"'([^']*?)([~\w]+)(?:\([^']*)?' : cannot convert parameter (\d+) from '([^']*)' to '([^']*)'", msg)
            how = castable(m[4], m[5]) if m else None
            if how:
                at = call_args(l, m[2])
                if at and int(m[3]) <= len(at):
                    a, b = at[int(m[3]) - 1]
                    fixed = l[:a] + (" " if l[a:a + 1] == " " else "") + cast(l[a:b], how) + l[b:]
        elif code == "C2440":
            m = re.match(r"'(=|initializing|return)' : cannot convert from '([^']*)' to '([^']*)'", msg)
            how = castable(m[2], m[3]) if m else None
            if how:
                k = re.match(r"^(.*?\breturn\s+)(.*?)(;.*)$" if m[1] == "return" else r"^(.*?[^=!<>]=\s*)([^=].*?)(;.*)$", l)
                if k:
                    fixed = k[1] + cast(k[2], how) + k[3]
        elif code == "C2660":                               # an argument the function never had: the code says whether it was one
            m = re.match(r"'([\w:~]+)' : function does not take (\d+) arguments", msg)
            at = call_args(l, last(m[1])) if m else None
            if at and len(at) == int(m[2]) and at[-1][1] > at[-1][0]:
                fixed = l[:at[-2][1] if len(at) > 1 else at[0][0]] + l[at[-1][1]:]
        elif code in ("C2027", "C2504"):
            m = re.search(r"'([\w:]+)'", msg)
            line = '#include "%s"' % hdr.cls[m[1]] if m and m[1] in hdr.cls else None
            if line and line not in text:
                need.add(line)
                continue
        if (fixed is None or fixed == l) and need:
            continue                                        # may follow from the class that is only declared
        if fixed is None or fixed == l:
            if code in ("C2065", "C2146", "C2143", "C2227", "C3861") and done:
                continue                                    # may follow from one just fixed
            return None, "%s %s" % (code, msg)
        lines[ln - 1] = fixed
        done.add(ln)
    return add_top("\n".join(lines), sorted(need)), None


# ---- compare --------------------------------------------------------------------------------------------------------
def functions(c):
    """[(names, bytes with relocated words kept as addends, [(offset, type, target)])] of the code sections, in order"""
    names = collections.defaultdict(list)
    for s in c.syms.values():
        if s.secno > 0 and s.cls in (2, 3) and s.is_func:
            names[s.secno].append((s.value, s.name))
    out = []
    for i, sec in enumerate(c.sections):
        if sec.is_code and i + 1 in names:
            rel = [(o, t, c.syms[k]) for o, k, t in sec.relocs]
            out.append((tuple(n for _v, n in sorted(names[i + 1])), bytes(sec.data), rel))
    return out


def tname(c, s):
    return s.name if s.cls == 2 or s.is_func else "." + re.sub(r"\$\w*\d+$|@\d+$", "", s.name)


def compare(old, new, plan, dm_norm, named):
    """({old function symbol: new}, None) when both objects hold the same instructions, else (None, why)"""
    A, B = functions(old), functions(new)
    byname = {f[0][0]: f for f in B}
    ren, used, late = {}, set(), []
    pairs = []
    for f in A:
        g = byname.get(f[0][0])
        if g:
            pairs.append((f, g))
            used.add(g[0][0])
        else:
            late.append(f)
    left = [g for g in B if g[0][0] not in used]
    key = lambda f: (f[1], tuple((o, t) for o, t, _s in f[2]))
    pool = collections.defaultdict(list)
    for g in left:
        pool[key(g)].append(g)
    for f in late:
        c = pool.get(key(f))
        if not c:
            return None, "the instructions of %s change" % f[0][0]
        same = [g for g in c if dm_norm(g[0][0]) == dm_norm(f[0][0])]
        g = same[0] if same else c[0]
        c.remove(g)
        pairs.append((f, g))
        for a, b in zip(f[0], g[0]):
            ren[a] = b
    for f, g in pairs:
        if key(f) != key(g):
            return None, "the instructions of %s change" % f[0][0]
    for f, g in pairs:
        for (_o, _t, s), (_o2, _t2, t) in zip(f[2], g[2]):
            a, b = tname(old, s), tname(new, t)
            if a != b and plan.map.get(a) != b and ren.get(a) != b and dm_norm(a) != dm_norm(b) and a[0] != "." \
                    and not (plan.at.get(a) and plan.at.get(a) == named.get(b)):
                return None, "%s now refers to %s where it had %s" % (f[0][0], b, a)
    return ren, None


def undefined(c):
    return {s.name for s in c.syms.values() if s.cls == 2 and s.secno == 0 and s.value == 0}


# ---- one file -------------------------------------------------------------------------------------------------------
class File:
    most = 120

    def __init__(self, src, plan, hdr, flags, known, named, wanted):
        self.src, self.plan, self.hdr, self.known, self.named = src, plan, hdr, known, named
        self.wanted = wanted
        self.fl = flags_of(src, flags)
        rows = [tuple(fl) for _s, _y, _v, fl in R.read_rows([p for p in (os.path.join(ROOT, src[:-4], n) for n in (
            "manifest.txt", "equivalent.txt")) if os.path.isfile(p)], "")]
        self.other = next((fl for fl in rows if ("/vc71" in fl) != ("/vc71" in self.fl)), None)   # the file's other compiler
        self.orig = open(os.path.join(ROOT, src), encoding="utf-8", errors="surrogateescape").read()
        self.base = build(src, self.fl, self.orig)
        by_slot(self.orig, plan, hdr)
        by_offset(src, self.fl, self.orig, plan, hdr)
        self.memo, self.dm = {}, {}
        if self.base:
            self.learn(self.base)

    def learn(self, coff):
        """demangle every name of an object in one go"""
        self.dm.update(RC.demangle({s.name for s in coff.syms.values() if s.name.startswith("?")} - set(self.dm)))

    def norm(self, sym):
        if sym not in self.memo:
            d = self.dm.get(sym, sym)
            d = KEY.sub("", re.sub(r"\?A0x[0-9a-f]{8}|`anonymous namespace'", "anon", d))
            for x, y in self.plan.types.items():
                d = re.sub(r"(?:\b\w+::)*\b%s\b" % re.escape(x), y, d)
            self.memo[sym] = d
        return self.memo[sym]

    def clean(self, picks, start=None):
        """(the edited text once cl accepts it, None) or (None, why): a syntax check, no code generation; the edits
        go on top of `start`, a text cl accepted, or of the file as it was"""
        text, why = apply(start or self.orig, self.plan, picks, self.hdr)
        if text is None:
            return None, why
        for _ in range(20):
            errs = syntax(self.src, self.fl, text) or (syntax(self.src, self.other, text) if self.other else [])
            if not errs:
                break
            t, why = repair(text, errs, self.plan, self.hdr)
            if t is None:
                return None, why
            text = t
        else:
            return None, "still does not compile after 20 repairs: %s %s" % errs[0][1:]
        return text, None

    def trial(self, picks, start=None):
        """(new text, {old symbol: new}, references fixed) or (None, why, 0)"""
        text, why = (start, None) if start and not picks else self.clean(picks, start)
        if text is None:
            return None, why, 0
        a, b = RD_total(self.orig), RD_total(text)
        if b > a and not self.rise:
            return None, "readability counters rise %d -> %d" % (a, b), 0
        c = build(self.src, self.fl, text)
        if c is None:
            return None, "does not compile", 0
        self.learn(c)
        ren, why = compare(self.base, c, self.plan, self.norm, self.named)
        if ren is None:
            return None, why, 0
        u0, u1 = undefined(self.base), undefined(c)
        lost = [s for s in u0 - u1 if s in self.known and self.plan.map.get(s) is None]
        bad = [s for s in u1 - u0 if s not in self.known]
        if len(bad) > len([s for s in u0 - u1 if s not in self.known]) or (lost and bad):
            return None, "new unresolved reference %s" % bad[0], 0
        gain = sum(s not in self.known for s in u0) - sum(s not in self.known for s in u1)
        gain += sum(self.wanted[n] for o, n in ren.items() if o != n)      # calls elsewhere that wait for the new name
        if b > a and gain < (b - a) / 2.0:                  # a cast or two for a reference, no more
            return None, "readability counters rise %d -> %d for %d references" % (a, b, gain), 0
        return text, ren, gain + (a - b) / 1e4               # fewer placeholders and casts: a tie-break, and enough alone

    def run(self):
        picks = [("type", x) for x in sorted(self.plan.types)] + [("func", x) for x in sorted(self.plan.funcs)]
        notes = []
        if self.base is None:
            return self.src, None, {}, 0, [("file", "does not compile as it is")], []
        if not picks:
            return self.src, None, {}, 0, [], []
        if len(picks) > self.most:
            return self.src, None, {}, 0, [("file", "%d replacements: over --most" % len(picks))], []
        t, kept = self.trial(picks), picks
        if t[0] is None or t[2] <= 0:
            ok, left, why, cur = [], picks, {}, None         # what cl accepts; again for what needed another
            for _ in range(3):
                n, at = len(ok), cur
                with cf.ThreadPoolExecutor(8) as pool:      # each alone on what is there, side by side
                    alone = dict(zip(left, pool.map(lambda p: self.clean([p], at), left)))
                good = [p for p in left if alone[p][0] is not None]
                text = self.clean(good, cur)[0] if len(good) > 1 else None
                if text is not None:                        # all together, when they get along
                    ok, cur, good = ok + good, text, []
                for p in good:
                    text, w = self.clean([p], cur) if cur is not at else alone[p]
                    if text is None:
                        why[p] = w
                    else:
                        ok, cur = ok + [p], text
                for p in left:
                    text, w = alone[p]
                    if text is None:
                        why[p] = w
                    m = re.search(r"^C2556 '[^']*?(\w+)\([^']*' : overloaded", w or "") if text is None and p not in ok else None
                    if m and ("func", m[1]) in left and p != ("func", m[1]):   # the two only work together
                        both = [q for q in (("func", m[1]), p) if q not in ok]
                        text, w = self.clean(both, cur)
                        if text is not None:
                            ok, cur = ok + both, text
                left = [p for p in left if p not in ok]
                if len(ok) == n or not left:
                    break
            kept, t, todo = [], (None, "", 0), [ok] if ok else []
            while todo:                                     # what also keeps the code, by halves
                group = todo.pop(0)
                n = self.trial([], cur) if group == ok else self.trial(group, t[0])
                if n[0] is not None and n[2] >= t[2] and (n[2] > t[2] or len(group) > 1 or not kept):
                    kept, t = kept + group, n
                elif len(group) > 1:
                    todo[:0] = [group[:len(group) // 2], group[len(group) // 2:]]
                else:
                    why[group[0]] = n[1] if n[0] is None else "fixes nothing"
            for p in [p for p in picks if p not in kept and why.get(p, "").startswith("readability")]:
                n = self.trial([p], t[0])                   # what was kept after it may have made room
                if n[0] is not None and n[2] > t[2]:
                    kept, t = kept + [p], n
            notes += [(p[0] + " " + p[1], why.get(p, "")) for p in picks if p not in kept]
        if t[0] is None or t[2] <= 0:
            return self.src, None, {}, 0, notes, []
        return self.src, t[0], t[1], t[2], notes, kept


def RD_total(text):
    return sum(RD.counts(text).values())


def with_path(row):
    m = re.match(r"^([^#\n]*?)(\s*(?:#.*)?\n?)$", row, re.S)
    f = m[1].split() if m else []
    if len(f) < 4 or any(x.lower().endswith("src/game/include") for x in f):
        return row
    return m[1] + " /Isrc/game/include" + m[2]


def rewrite_rows(src, ren, text):
    d = os.path.join(ROOT, src[:-4])
    saved = {}
    for f in [os.path.join(d, "manifest.txt"), os.path.join(d, "equivalent.txt")] + glob.glob(os.path.join(d, "equivalent", "*.c2force")):
        if os.path.exists(f):
            t = saved[f] = open(f).read()
            n = re.sub(r"[?_@]\S+", lambda m: ren.get(m[0], m[0]), t)
            if f.endswith(".txt") and '#include "' in text:  # a row without the headers' path cannot compile an include
                n = "".join(with_path(l) for l in n.splitlines(True))
            if n != t:
                open(f, "w").write(n)
    return saved


def land(src, text, ren, orig):
    """write the file and its renamed rows; put everything back unless the gate passes"""
    saved = rewrite_rows(src, ren, text)
    open(os.path.join(ROOT, src), "w", encoding="utf-8", errors="surrogateescape").write(text)
    d = os.path.join(ROOT, src[:-4])
    forced = [os.path.basename(p)[:-8] for p in glob.glob(os.path.join(d, "equivalent", "*.c2force"))]
    if forced:
        subprocess.run([sys.executable, os.path.join(ROOT, "tools", "c2force", "c2force.py"), "renumber", *forced],
                       cwd=ROOT, capture_output=True, text=True)
    ok, why = RC.gate(src)
    if not ok:
        open(os.path.join(ROOT, src), "w", encoding="utf-8", errors="surrogateescape").write(orig)
        for f, t in saved.items():
            open(f, "w").write(t)
    return ok, why


JOB = None


def worker():
    """a worker process: its own wine prefix when CL_WINEPREFIXES names a directory of them (one wineserver each)"""
    d = os.environ.get("CL_WINEPREFIXES")
    if d:
        ps = sorted(glob.glob(os.path.join(d, "wp*")))
        os.environ["CL_WINEPREFIX"] = ps[multiprocessing.current_process()._identity[0] % len(ps)]


def job(f):
    """one file, in a worker process -> (file, references fixed, replacements kept, notes)"""
    todo, hdr, flags, known, named, wanted = JOB
    try:
        x = File(f, todo[f], hdr, flags, known, named, wanted)
        src, text, ren, gain, notes, kept = x.run()
        why = ""
        if text is not None:
            ok, why = land(src, text, ren, x.orig)
            if not ok:                                      # what the gate accepts, by halves
                m = re.search(r"(\d+) / (\d+) functions match", why)
                todo_, all_, kept, gain = [], kept, [], 0
                if m and int(m[2]) - int(m[1]) <= 12 and len(all_) > 1:
                    todo_ = [all_[:len(all_) // 2], all_[len(all_) // 2:]]
                cur = None
                while todo_:
                    g = todo_.pop(0)
                    n = x.trial(g, cur)
                    good = n[0] is not None and n[2] > gain
                    if good:
                        good, w = land(src, n[0], n[1], cur or x.orig)
                    if good:
                        kept, cur, gain = kept + g, n[0], n[2]
                    elif len(g) > 1:
                        todo_[:0] = [g[:len(g) // 2], g[len(g) // 2:]]
                notes = notes + [("gate", why + " | kept %d of %d" % (len(kept), len(all_)))]
        return f, gain, kept, notes
    except Exception as e:                              # one odd file must not end the run
        return f, 0, [], [("crash", "%s: %s" % (type(e).__name__, e))]


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("list")
    ap.add_argument("defs")
    ap.add_argument("--files", nargs="*", default=["src/game/*"])
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--limit", type=int)
    ap.add_argument("--most", type=int, default=120, help="leave files with more replacements than this")
    ap.add_argument("--log", default=os.path.join(ROOT, "work", "unify_types.jsonl"))
    ap.add_argument("--rise", type=int, default=0, help="readability points a replacement may add when it fixes a reference per two")
    ap.add_argument("--names", nargs="*", default=[], help="files of members found by hand: class, stand-in name, real name")
    a = ap.parse_args()
    File.most, File.rise = a.most, a.rise
    KNOWN.update(read_names(a.names))
    hdr = Headers()
    todo, wanted = plans(a.list, hdr, a.files, a.defs)
    mine = {f for f in todo if any(fnmatch.fnmatch(f, p) for p in a.files)}
    todo = {f: p for f, p in todo.items() if (p.types or p.funcs) and f in mine and os.path.isfile(os.path.join(ROOT, f))}
    todo = dict(sorted(todo.items())[:a.limit])
    known = {l.split("\t")[0] for l in open(a.defs)} | LR.system_names()
    _rows, flags, named = LR.rows()
    R.OBJ_DIR = tempfile.mkdtemp(prefix="unify_", dir=os.path.join(ROOT, "work"))
    print("%d files, %d types and %d functions to replace" % (len(todo), sum(len(p.types) for p in todo.values()),
                                                              sum(len(p.funcs) for p in todo.values())), flush=True)
    total, t0 = collections.Counter(), time.time()

    global JOB, SLOTS
    SLOTS = multiprocessing.get_context("fork").BoundedSemaphore(a.jobs)
    JOB = todo, hdr, flags, known, named, wanted
    with open(a.log, "w") as log, cf.ProcessPoolExecutor(a.jobs, mp_context=multiprocessing.get_context("fork"),
                                                         initializer=worker) as pool:
        for fu in cf.as_completed([pool.submit(job, f) for f in sorted(todo, key=lambda f: -len(todo[f].types) - len(todo[f].funcs))]):
            f, gain, kept, notes = fu.result()
            total["refs"] += round(gain)
            total["files"] += gain > 0
            total["kept"] += len(kept)
            log.write(json.dumps({"file": f, "refs": round(gain), "kept": kept, "notes": notes}) + "\n")
            log.flush()
            print("%-62s refs -%-3d kept %d, left %d" % (f, round(gain), len(kept), len(notes)), flush=True)
    print("%d references fixed in %d files, %d replacements kept (%.0f s)" % (total["refs"], total["files"], total["kept"], time.time() - t0))



if __name__ == "__main__":
    main()
