#!/usr/bin/env python3
"""Cheaper units for compiling one function of a big translation unit (check.py --fast, tools/contrib/check_fast.py).

Vendored from vs2005-cpp (c2scope) d7f8ee0: tools/cheapunit.py up to candidates() (the file-scope structure, the trim
plan and Unit), with the three helpers it takes from tools/helpersweep.py (match_brace, DEF, functions). The parts of
cheapunit.py that read c2scope's traced listings are left out: check_fast.py compares objects with
tools/ci/fingerprint.py instead. Its own docstring follows.

Cheaper units for a search that compiles one function's variants many times (rwsweep, converge).

A variant differs from the unit only inside one span [lo, hi) of its text (the target's body, and a file-scope
helper placed just before it). Everything before and after is the same in every variant, so a compile need not redo
it all. Two ways, alone or together:

  pch    the unchanged text before the span, up to a file-scope point P, is compiled once into a precompiled header
         (`#pragma hdrstop` at P, /Yc); each variant compiles with /Yu and parses only P onwards. On Mount & Blade's
         units (200+ headers) most of a compile is the front end reading the headers, so this is the big saving.
  trim   the file-scope function definitions the target does not reach by name (its body's identifiers, closed over
         the kept definitions' bodies; constructors and destructors through their class name; operators always kept)
         are removed, before and after the span: c2 compiles fewer functions.

No transformation is trusted: Unit.check compiles the unmodified function through the cheap unit and compares its code
bytes with the full unit's (and the instruction keys); a unit that does not reproduce them is not used. A compile
server cannot take /Yu (it refuses /Y* options), so pch units compile locally; rwsweep picks the
fastest unit that reproduces the bytes, the full unit included, by the measured baseline times.
"""
import os, re

HDRSTOP = "\n#pragma hdrstop\n"


def match_brace(text, i):
    """Index just past the brace block starting at text[i] == '{' (ignores braces in strings/comments roughly)."""
    depth = 0
    k = i
    while k < len(text):
        c = text[k]
        if c == '"' or c == "'":
            q = c
            k += 1
            while k < len(text) and text[k] != q:
                k += 2 if text[k] == "\\" else 1
        elif text.startswith("//", k):
            k = text.find("\n", k)
            if k < 0:
                return len(text)
        elif text.startswith("/*", k):
            k = text.find("*/", k) + 1
        elif c == "{":
            depth += 1
        elif c == "}":
            depth -= 1
            if depth == 0:
                return k + 1
        k += 1
    return len(text)



DEF = re.compile(r"(?:(\w+)\s*::\s*)?(~?\w+|operator\s*(?:\(\)|\[\]|new\b|delete\b|[-+*/%^&|~!=<>,]+))\s*"
                 r"\(([^;{}()]*(?:\([^()]*\)[^;{}()]*)*)\)\s*(?:const\s*)?(?::[^{;]*)?\{")


def functions(text):
    """[(name, params text, body start, body end)] for every function-like definition with a body."""
    out = []
    # comments blanked (same offsets): `// ids (provisional): triples (a, b)` before a definition otherwise reads as
    # a constructor `ids(provisional) : <initialisers>` whose match swallows the real definition's head
    bare = re.sub(r"//[^\n]*|/\*.*?\*/", lambda c: re.sub(r"[^\n]", " ", c.group(0)), text, flags=re.S)
    for m in DEF.finditer(bare):
        name = re.sub(r"\s+", "", m.group(2))
        if name in ("if", "while", "for", "switch", "catch", "return", "sizeof"):
            continue
        b = m.end() - 1
        e = match_brace(text, b)
        out.append((name, m.group(3), b, e, m.start()))
    return out





# ---------------------------------------------------------------------------------------------------------------
# file-scope structure


def _scan(text):
    """(depth0_semis, preproc_line_ends, depth_at): positions just past each `;` at brace depth 0 outside #if blocks,
    the end of every preprocessor line, and a function giving the brace depth at a position. Comments, strings and
    character literals are skipped; a preprocessor line (with its continuations) is one unit."""
    semis, pends, marks = [], [], []          # marks: (pos, depth) after each brace
    depth, cond, k, n = 0, 0, 0, len(text)
    bol = True
    while k < n:
        c = text[k]
        if bol and c in " \t":
            k += 1
            continue
        if bol and c == "#":
            e = k
            while True:
                e = text.find("\n", e)
                if e < 0:
                    e = n
                    break
                if text[e - 1] == "\\" or (text[e - 1] == "\r" and text[e - 2] == "\\"):
                    e += 1
                    continue
                break
            d = re.match(r"#\s*(\w+)", text[k:e])
            w = d.group(1) if d else ""
            if w in ("if", "ifdef", "ifndef"):
                cond += 1
            elif w == "endif":
                cond -= 1
            pends.append(min(e + 1, n))
            k = e + 1
            bol = True
            continue
        bol = False
        if c == "\n":
            bol = True
            k += 1
        elif c in "\"'":
            q, k = c, k + 1
            while k < n and text[k] != q and text[k] != "\n":
                k += 2 if text[k] == "\\" else 1
            k += 1
        elif text.startswith("//", k):
            e = text.find("\n", k)
            k = n if e < 0 else e
        elif text.startswith("/*", k):
            e = text.find("*/", k + 2)
            k = n if e < 0 else e + 2
        elif c == "{":
            depth += 1
            marks.append((k + 1, depth))
            k += 1
        elif c == "}":
            depth -= 1
            marks.append((k + 1, depth))
            k += 1
        elif c == ";":
            if depth == 0 and cond == 0:
                semis.append(k + 1)
            k += 1
        else:
            k += 1
    import bisect
    mpos = [m[0] for m in marks]

    def depth_at(p):
        i = bisect.bisect_right(mpos, p) - 1
        return marks[i][1] if i >= 0 else 0
    return semis, pends, depth_at


def _fs_functions(text):
    """[(name, qualifier, head start, body start, end)] of the function definitions at file scope (brace depth 0),
    the head start being just past the previous `;`, `}` or preprocessor line at depth 0."""
    semis, pends, depth_at = _scan(text)
    fns = [fn for fn in functions(text) if depth_at(fn[2]) == 0]
    ends = sorted(set(semis + pends + [fn[3] for fn in fns]))
    import bisect
    out = []
    for name, _params, b, e, d in fns:
        i = bisect.bisect_right(ends, d) - 1
        hs = ends[i] if i >= 0 else 0
        q = re.search(r"(\w+)\s*::\s*$", text[hs:d])
        out.append((name, q.group(1) if q else None, hs, b, e))
    return out


def file_scope_points(text):
    """Positions where a line may be inserted at file scope outside any #if block: just past a `;` at depth 0, the
    end of a file-scope function body, or the end of a preprocessor line outside #if blocks."""
    semis, pends, depth_at = _scan(text)
    pts = set(semis)
    pts |= {fn[4] for fn in _fs_functions(text)}
    # preprocessor line ends at depth 0 and outside conditionals: recomputed (pends includes lines inside #if)
    cond = 0
    for m in re.finditer(r"^[ \t]*#[ \t]*(\w+)[^\n]*(?:\n|$)", text, re.M):
        w = m.group(1)
        if w in ("if", "ifdef", "ifndef"):
            cond += 1
        elif w == "endif":
            cond -= 1
            if cond == 0 and depth_at(m.start()) == 0:
                pts.add(m.end())
        elif cond == 0 and depth_at(m.start()) == 0:
            pts.add(m.end())
    return sorted(pts)


IDENT = re.compile(r"[A-Za-z_]\w*")


def _idents(text):
    bare = re.sub(r"//[^\n]*|/\*.*?\*/|\"(?:\\.|[^\"\\\n])*\"", " ", text, flags=re.S)
    return set(IDENT.findall(bare))


def trim_plan(text, lo, hi):
    """[(start, end)] of file-scope function definitions outside [lo, hi) that the span does not reach by name."""
    fns = _fs_functions(text)
    need = _idents(text[lo:hi])
    keep = set()
    changed = True
    while changed:
        changed = False
        for i, (name, qual, hs, b, e) in enumerate(fns):
            if i in keep or hs < hi and e > lo:
                continue
            base = name.lstrip("~")
            if name.startswith("operator") or base in need or (qual and name in (qual, "~" + qual) and qual in need) \
                    or "#" in text[hs:e] and re.search(r"^[ \t]*#", text[hs:e], re.M):
                keep.add(i)
                need |= _idents(text[hs:e])
                changed = True
    return [(hs, e) for i, (name, qual, hs, b, e) in enumerate(fns) if i not in keep and not (hs < hi and e > lo)]


def _cut(text, spans, a, b):
    """text[a:b] without the spans inside it (each replaced by a newline, so line structure stays plausible)."""
    out, k = [], a
    for s, e in spans:
        if s < a or e > b:
            continue
        out.append(text[k:s])
        out.append("\n")
        k = e
    out.append(text[k:b])
    return "".join(out)


# ---------------------------------------------------------------------------------------------------------------
# units


class Unit:
    """One way to compile the variants of `text` (the unit before the variant edits, as rwsweep's apply() takes it)
    whose edits all fall in [lo, hi). pre: the text apply() puts before the unit (the helper prelude)."""

    def __init__(self, kind, text, pre, lo, hi, pch_at=None, cut=()):
        self.kind, self.text, self.pre, self.lo, self.hi = kind, text, pre, lo, hi
        self.pch_at, self.cut = pch_at, sorted(cut)
        self.pch = None             # the .pch path once built
        self.secs = None            # the measured baseline compile time
        self.why = None             # why it was not used

    def head(self):
        """The unit's text before the span (the part a pch unit compiles once)."""
        return self.pre + _cut(self.text, self.cut, 0, self.lo)

    def make(self, variant):
        """The cheap unit's text for one variant (apply(text, edits)); None when its edits leave [lo, hi)."""
        pre, t = self.pre, self.text
        if self.kind == "full":
            return variant
        n_tail = len(t) - self.hi
        if not variant.startswith(pre) or not variant.endswith(t[self.hi:]) or \
                variant[len(pre):len(pre) + self.lo] != t[:self.lo]:
            return None
        mid = variant[len(pre) + self.lo:len(variant) - n_tail]
        if self.pch_at is not None:
            a = pre + _cut(t, self.cut, 0, self.pch_at) + HDRSTOP + _cut(t, self.cut, self.pch_at, self.lo)
        else:
            a = pre + _cut(t, self.cut, 0, self.lo)
        return a + mid + _cut(t, self.cut, self.hi, len(t))

    def pch_source(self):
        return self.pre + _cut(self.text, self.cut, 0, self.pch_at) + HDRSTOP

    def cl(self):
        """Extra cl arguments for a variant compile."""
        if self.pch_at is None:
            return []
        return ["/Yu", "/Fp" + self.pch] + ZM

    def describe(self):
        parts = []
        if self.pch_at is not None:
            parts.append("pch of %d of %d bytes" % (self.pch_at, len(self.text)))
        if self.cut:
            parts.append("%d unreached definitions removed (%d bytes)" % (len(self.cut), sum(e - s for s, e in self.cut)))
        return self.kind + (" (" + ", ".join(parts) + ")" if parts else "")


ZM = ["/Zm400"]      # a precompiled header of 200+ headers passes 13.10's default PCH memory (C1076 / C3859)


def candidates(text, pre, lo, hi, d=None):
    """The cheap units to try for a span [lo, hi) of text, cheapest first (the full unit is not among them).
    d: where the target's definition starts (the pch point is never after it)."""
    lim = min(lo, d if d is not None else lo)
    pts = [p for p in file_scope_points(text) if p <= lim]
    cut = trim_plan(text, lo, hi)
    out = []
    if pts and pts[-1] > 0:
        p = pts[-1]
        out.append(Unit("pch+trim", text, pre, lo, hi, pch_at=p, cut=[c for c in cut if c[1] <= p or c[0] >= hi]))
        out.append(Unit("pch", text, pre, lo, hi, pch_at=p))
    if cut:
        out.append(Unit("trim", text, pre, lo, hi, cut=cut))
    return [u for u in out if u.kind != "pch+trim" or u.cut]


