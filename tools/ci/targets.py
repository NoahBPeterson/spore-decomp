#!/usr/bin/env python3
"""Do a matched function's names point where retail points? (issue #458)

The fingerprint masks every address operand, so a function can match while a call reaches the wrong function or a load
reads the wrong global. Fingerprints also carry the retail bytes behind the mask ("masked": addresses only, no
instructions), so CI can compare each relocation's symbol with the address retail uses at that spot, without the game.

A name is checked against the address it claims itself, never against other uses of the name (stand-in names are
per slice, and the linker folds identical code, so "every use agrees" would misfire):
  hex-name  an address written into the identifier (FUN_00abcdef, g_15b7458, vtbl_13eb938): it must be the target
  symbols   the exact mangled name on one address in symbols/*.txt, symbols/slices/*.txt or a manifest row
  data      a global variable's demangled name (`gSwayEnabled`, `SP::cFoo::sInstance`) on exactly one address in a
            src/game data.txt (rows `<address> <name>`, beside a manifest.txt), for data the source defines under a
            name it chose. Strong like `symbols`: a disagreement fails. A row speaks first for the sources of the
            manifest it sits beside, so a file-local name (kFloatMax, gTwoPi) may have another address in each file;
            a file with no row for the name uses it only when every data.txt agrees on one address (data_claim).
  qualified the demangled qualified name (`SP::cPlanetModel::GetNormal`, with a scope) on exactly one address in
            symbols/pdb_names.json, the development build's names placed on retail addresses, when the object has no
            other symbol with that qualified name (no overload to confuse it with). Like target_audit.py's evidence of
            the same name, it is weaker than an exact mangled name: a disagreement is reported as `weak`, not a
            failure. It lets source call a method by the header's name (the dev build's) where it used to call
            FUN_00abcdef, and keeps the call bound to its address for this check and tools/contrib/unmatched_check.py.
A name carrying the checked function's own address (a placeholder like U_01351e60_5_30) is no evidence. Anything
else is not checked (imports, CRT helpers, data local to the object, names with no recorded address).

A relocation to a place inside the function itself (a jump-table entry, the table, a byte table: cl's $LN labels) is
checked against the same place in retail's function (audit A4): a table whose entries are permuted, cases with
identical bodies in another order, would otherwise match.

Per relocation: agree, folded (retail uses a byte-identical copy of the named function, by the fingerprints), thunk
(retail calls a one-instruction `jmp` to the named function), weak (a qualified-name claim that disagrees: shown by
target_audit.py, not a failure), disagree, reordered (the expected addresses at swapped
places, proved harmless: stores that make the same writes in another order, or the operands of a commutative
operation; see reorder()) or swapped (the expected addresses at swapped places where the order can matter, such as
two call arguments: a failure).
tools/ci/target_audit.py is the fuller maintainer version (more name evidence, needs the game image).
"""
import glob, hashlib, json, os, re, struct, sys
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(ROOT, "tools", "difftest"), os.path.join(ROOT, "tools", "matching")]
from coff import Coff, REL_DIR32, REL_REL32          # noqa: E402

# the hex run must end the identifier or be followed by '_' (FUN_00abcdef, g_01582df8_x); one followed by a letter is
# part of a word (resolve.py's HEX_RE)
HEX_RE = re.compile(r"(?<![0-9A-Fa-f])(?:0x)?([0-9A-Fa-f]{6,8})(?![0-9A-Za-z])")
IMAGE_LO, IMAGE_HI = 0x00401000, 0x02000000
_INDEX = None
_PDB_QUAL = None
_DATA = None


def ident(name):
    """the identifier a symbol is named by: '?g_15b7458@@3PADA' -> 'g_15b7458', '_FUN_00abcdef' -> 'FUN_00abcdef'"""
    if name.startswith("??"):
        # a special member (??0 constructor, ??1 destructor, ??2 operator new, ??_7 vtable ...): what follows is its
        # CLASS name, and a hex run there is a stand-in class's tag (Obj_6af960), not this symbol's address
        return ""
    if name.startswith("?"):
        n = name[1:]
        if n.startswith("$"):           # a template: ?$name@args@@...
            n = n[1:]
        return n.split("@", 1)[0]
    n = name.lstrip("_@")
    return re.sub(r"@\d+$", "", n)


def hex_claim(name, own):
    """the address an identifier claims for itself: only a hex run that ENDS it (FUN_00abcdef, g_15b7458). One followed
    by more text is a placeholder naming something else's address (H_572810_4: helper 4 of function 0x572810;
    vt_4610c0_a: a vtable used by 0x4610c0), not the object's own."""
    if name.startswith(("__ehfuncinfo$", "__ehhandler$", "__unwindfunclet$")):
        return None                     # cl's exception data and code for the function named, not that function
    i = ident(name)
    if i.lower().startswith("thunk_"):  # thunk_FUN_00e823a0 jumps TO 0x00e823a0; the thunk lives elsewhere
        return None
    for m in HEX_RE.finditer(i):
        s = m.group(1)
        if not re.search(r"\d", s) or m.end() != len(i):
            continue
        va = int(s, 16)
        if IMAGE_LO <= va < IMAGE_HI and va != own:
            return va
    return None


def _read_symbols(path, idx):
    for line in open(path, encoding="utf-8", errors="replace"):
        p = line.split("#", 1)[0].split(None, 1)
        if len(p) == 2 and p[1].strip().startswith(("?", "_", "@")):
            try:
                idx[p[1].strip()].add(int(p[0], 16))
            except ValueError:
                pass


def _read_manifest(path, idx):
    if not os.path.exists(path):
        return
    for line in open(path, encoding="utf-8", errors="replace"):
        p = line.split("#", 1)[0].split()
        if len(p) >= 3 and p[1].startswith(("?", "_", "@")) and re.fullmatch(r"[0-9a-fA-F]{8}", p[2]):
            idx[p[1]].add(int(p[2], 16))


def index(sid=None):
    """exact mangled name -> {va}. Global: symbols/*.txt and the src/game manifests. Per slice: that slice's
    symbols/slices/<sid>.txt and manifest. Other slices' records are not used: stand-in names (Elem, Obj, Base) are
    per slice, so another slice's `Elem` says nothing about this one's."""
    global _INDEX
    if _INDEX is None:
        idx = defaultdict(set)
        for f in glob.glob(os.path.join(ROOT, "symbols", "*.txt")):
            _read_symbols(f, idx)
        for f in glob.glob(os.path.join(ROOT, "src", "game", "**", "manifest.txt"), recursive=True):
            _read_manifest(f, idx)
        _INDEX = (idx, {})
    glob_idx, per = _INDEX
    if not sid:
        return glob_idx
    if sid not in per:
        idx = defaultdict(set)
        f = os.path.join(ROOT, "symbols", "slices", sid + ".txt")
        if os.path.exists(f):
            _read_symbols(f, idx)
        _read_manifest(os.path.join(ROOT, "match", "slices", sid, "manifest.txt"), idx)
        per[sid] = idx
    return per[sid]


def pdb_qual():
    """qualified name -> {va} from symbols/pdb_names.json (the dev build's names on retail addresses)"""
    global _PDB_QUAL
    if _PDB_QUAL is None:
        q = defaultdict(set)
        p = os.path.join(ROOT, "symbols", "pdb_names.json")
        if os.path.exists(p):
            for k, v in json.load(open(p, encoding="utf-8")).items():
                try:
                    q[v["name"]].add(int(k, 16))
                except (KeyError, TypeError, ValueError):
                    pass
        _PDB_QUAL = q
    return _PDB_QUAL


DATA_SYM = re.compile(r"^\?[^@?][^@]*(?:@[^@]+)*@@[0-4]")   # a mangled variable: storage class 0-4 after the scope


C_SYM = re.compile(r"_(?!_imp_)[A-Za-z_]\w*")          # an extern "C" name (a function's too: only a data.txt row can place it)


DATA_ROW = re.compile(r"[0-9a-fA-F]{8}")


def src_key(src):
    """a source as data.txt scopes name it: its path from the repository root, with '/'. `src` is a manifest row's
    source (relative to match/: '../src/game/SPAudio/Foo.cpp', 'slices/s00425240/s00425240.cpp') or an absolute
    path; None stays None."""
    if not src:
        return None
    s = src.replace("\\", "/")
    p = os.path.relpath(s, ROOT) if os.path.isabs(s) else os.path.normpath(os.path.join("match", s))
    return p.replace(os.sep, "/")


def data_sources(dirpath):
    """the sources (src_key form) a data.txt in `dirpath` speaks for: every source of a row in the manifest.txt and
    equivalent.txt beside it, and the file the directory is named after (src/game/SPAudio/Foo/ -> SPAudio/Foo.cpp),
    which is where its nonmatching.txt and partial.txt functions live when no row names it yet"""
    out = set()
    for ext in (".cpp", ".c"):
        out.add(src_key(os.path.normpath(dirpath) + ext))
    for name in ("manifest.txt", "equivalent.txt"):
        f = os.path.join(dirpath, name)
        if not os.path.exists(f):
            continue
        for line in open(f, encoding="utf-8", errors="replace"):
            p = line.split("#", 1)[0].split()
            if len(p) >= 3 and re.fullmatch(r"[0-9a-fA-F]{8}", p[2]):
                out.add(src_key(p[0]))
    return out


def _data():
    """(name -> {va} over every src/game/**/data.txt, source -> name -> {va} from the data.txt files that speak for
    that source). Rows are `<8 hex digits> <demangled variable name>  # note`."""
    global _DATA
    if _DATA is None:
        d, per = defaultdict(set), defaultdict(lambda: defaultdict(set))
        for f in sorted(glob.glob(os.path.join(ROOT, "src", "game", "**", "data.txt"), recursive=True)):
            rows = []
            for line in open(f, encoding="utf-8", errors="replace"):
                p = line.split("#", 1)[0].split()
                if len(p) == 2 and DATA_ROW.fullmatch(p[0]):
                    rows.append((p[1], int(p[0], 16)))
            if not rows:
                continue
            srcs = data_sources(os.path.dirname(f))
            for name, va in rows:
                d[name].add(va)
                for s in srcs:
                    per[s][name].add(va)
        _DATA = (d, per)
    return _DATA


def data_names():
    """demangled variable name -> {va}, from every src/game/**/data.txt"""
    return _data()[0]


def data_claim(name, src=None):
    """the address a variable's symbol (mangled, or `_name` for extern "C") claims through data.txt, or None.

    A row speaks first for the sources of the manifest it sits beside (data_sources): generic names (kFloatMax,
    gZeroVector, kPi) are file-local globals in several files, at another address in each, so a use in `src` takes
    the address its own data.txt gives the name, whatever other files' rows say. Two addresses for one name in the
    file's own rows claim nothing. A use in a file whose data.txt does not have the name (or with no `src`) takes
    the name's address only when every row for it, in any data.txt, gives the same one: a global several files
    share."""
    if DATA_SYM.match(name):
        from slice import demangle_qual
        q = demangle_qual(name) or ""
    elif C_SYM.fullmatch(name):
        q = name[1:]                       # extern "C" char kAllocName[]: the row names it as the source does
    else:
        return None
    glob_names, per = _data()
    key = src_key(src)
    own = per.get(key, {}).get(q) if key else None
    vas = own if own else glob_names.get(q, ())
    return next(iter(vas)) if len(vas) == 1 else None


def qualified(name):
    """'SP::cPlanetModel::GetNormal' for an MSVC-mangled method or scoped function, else None (slice.demangle_qual;
    templates and unscoped names are not used: a bare name says too little)"""
    from slice import demangle_qual
    q = demangle_qual(name) if name.startswith("?") else None
    return q if q and "::" in q else None


def object_quals(coff):
    """Counter of the qualified names of the object's mangled symbols (claim()'s overload guard)"""
    return Counter(q for q in (qualified(s.name) for s in coff.syms.values() if s.name.startswith("?")) if q)


def claim(name, own, sid=None, quals=None, src=None):
    """(address the name claims, how) or (None, None). `quals`: object_quals() of the object the name is used in;
    without it the qualified-name evidence is not used. `src`: the source the name is used in (a manifest row's
    source or an absolute path), which decides whose data.txt rows speak for it (data_claim); without it only a
    name with one address in every data.txt claims."""
    va = hex_claim(name, own)
    if va is not None:
        return va, "hex-name"
    vas = set(index().get(name, ())) | set(index(sid).get(name, ()) if sid else ())
    if len(vas) == 1:
        va = next(iter(vas))
        if va != own:
            return va, "symbols"
    if not vas:
        va = data_claim(name, src)
        if va is not None and va != own:
            return va, "data"
    if not vas and quals is not None:
        q = qualified(name)
        if q and quals.get(q, 0) == 1:
            pv = pdb_qual().get(q, ())
            if len(pv) == 1:
                va = next(iter(pv))
                if va != own:
                    return va, "qualified"
    return None, None


def slice_of(src):
    """the slice id of a row's source ('slices/s00425240/s00425240.cpp', or an absolute path under match/slices/)"""
    m = re.search(r"(?:^|/)slices/(s[0-9a-f]{8})/", (src or "").replace("\\", "/"))
    return m.group(1) if m else None


def masked_bytes(fp):
    """{offset: retail byte} behind the fingerprint's mask, or None for a fingerprint without them"""
    hx = fp.get("masked")
    if hx is None:
        return None
    offs = []
    for start, n in fp["mask"]:
        offs.extend(range(start, start + n))
    raw = bytes.fromhex(hx)
    return dict(zip(offs, raw))


def same_function(fps, a, b):
    """retail functions a and b are byte-identical copies (same size, hash and addresses): a name pointing at one where
    retail uses the other is fine (the linker kept separate copies of the same code)"""
    x, y = fps.get(a), fps.get(b)
    return bool(x and y and x["size"] == y["size"] and x["sha256"] == y["sha256"] and x.get("masked") == y.get("masked")
                and x["mask"] == y["mask"])


JMP_SHA = hashlib.sha256(b"\xe9" + bytes(4)).hexdigest()     # a function that is only `jmp rel32`, address masked


def jmp_dest(fps, va):
    """where the retail function at va jumps, if it is nothing but `jmp rel32` (a wrapper the compiler reduced to a
    tail jump); else None"""
    x = (fps or {}).get(va)
    if not x or x["size"] != 5 or x["mask"] != [[1, 4]] or x["sha256"] != JMP_SHA or not x.get("masked"):
        return None
    d = int.from_bytes(bytes.fromhex(x["masked"]), "little", signed=True)
    return (va + 5 + d) & 0xFFFFFFFF


def same_target(fps, want, actual):
    """the verdict for a name claiming `want` where retail uses `actual`"""
    if want == actual:
        return "agree"
    if same_function(fps, want, actual):
        return "folded"
    d = jmp_dest(fps, actual)
    if d is not None and (d == want or same_function(fps, want, d)):
        return "thunk"
    return "disagree"


def _fields(fp):
    """[(offset, 4-byte value or None, raw bytes)] of the masked runs, cut into 4-byte address fields"""
    raw, out, i = bytes.fromhex(fp["masked"]), [], 0
    for start, n in fp["mask"]:
        chunk, i = raw[i:i + n], i + n
        if n % 4:
            out.append((start, None, chunk))
        else:
            out.extend((start + k, int.from_bytes(chunk[k:k + 4], "little"), None) for k in range(0, n, 4))
    return out


def same_targets(fps, a, b):
    """do retail functions a and b (same code once addresses are masked) use the same addresses? Each field must
    hold the same absolute address, the same address relative to the function (a jump table, its own start), or
    a rel32 to the same target, where byte-identical copies and one-instruction jmp thunks count as the same. Then
    one source is honest for both; otherwise the second only has the first's shape."""
    x, y = fps.get(a), fps.get(b)
    if not (x and y and x.get("masked") is not None and y.get("masked") is not None) or x["mask"] != y["mask"]:
        return False
    def same(p, q):
        return p == q or same_function(fps, p, q) or jmp_dest(fps, q) == p or jmp_dest(fps, p) == q
    for (o, fa, ra), (_o, fb, rb) in zip(_fields(x), _fields(y)):
        if fa is None:
            if ra != rb:
                return False
        elif not (fa == fb or (fb - fa) & 0xFFFFFFFF == (b - a) & 0xFFFFFFFF or
                  same((a + o + 4 + fa) & 0xFFFFFFFF, (b + o + 4 + fb) & 0xFFFFFFFF) or same(fa, fb)):
            return False
    return True


FUN_RE = re.compile(r"(?:FUN|sub)_([0-9A-Fa-f]{6,8})$")


def row_names(rows, fps):
    """{(src, va): reason} for manifest rows whose symbol names another function: a FUN_00abcdef name on a row for
    another address, or one source's symbol listed for two addresses whose retail code differs (a twin whose row kept
    its sibling's name). rows: (src, sym, va) of the written-source manifests (not match/synth or match/clones.txt,
    whose rows borrow names by design)."""
    out, by = {}, defaultdict(set)
    for src, sym, va in rows:
        by[(src, sym)].add(va)
        m = FUN_RE.search(ident(sym))
        if m and int(m.group(1), 16) != va:
            out[(src, va)] = "the row names %s, the function at 0x%s, for 0x%08x" % (sym, m.group(1), va)
    for (src, sym), vas in by.items():
        for va in vas:
            other = sorted(o for o in vas if o != va and not same_function(fps, o, va))
            if other and (src, va) not in out:
                out[(src, va)] = "the row's symbol %s also names 0x%08x, a different function: one row names the " \
                                 "wrong function" % (sym, other[0])
    return out


def check(fp, obj, fname, fps=None, src=None):
    """[(offset, symbol, verdict, claimed, retail, how)] for function `fname` of object `obj` at fp's address.
    None when the fingerprint has no masked bytes or the function is not in the object."""
    mb = masked_bytes(fp)
    if mb is None:
        return None
    coff = Coff(obj)
    fsym = coff.by_name.get(fname)
    if fsym is None or not fsym.defined:
        return None
    va = int(fp["va"], 16)
    sec = coff.sections[fsym.secno - 1]
    lo, hi = fsym.value, fsym.value + fp["size"]
    quals = object_quals(coff)
    out = []
    for off, si, typ in sec.relocs:
        o = off - lo
        if not lo <= off < hi or typ not in (REL_DIR32, REL_REL32) or not all(o + k in mb for k in range(4)):
            continue
        s = coff.syms[si]
        ours = struct.unpack_from("<I", sec.data, off)[0]           # the addend our object stores in the field
        field = int.from_bytes(bytes(mb[o + k] for k in range(4)), "little")
        disp = field - (1 << 32) if field & 0x80000000 else field
        at = (s.value + ours - lo) & 0xFFFFFFFF                     # where our field points, from our function's start
        if s.secno == fsym.secno and at < fp["size"]:
            # a place in this function (a jump-table entry, the table itself, a byte table, the function's own start):
            # retail's field must point at the same place in retail's function (audit A4)
            actual = field if typ == REL_DIR32 else (va + o + 4 + disp) & 0xFFFFFFFF
            out.append((o, s.name, same_target(fps, va + at, actual) if fps else
                        "agree" if va + at == actual else "disagree", va + at, actual, "label"))
            continue
        want, how = claim(s.name, va, slice_of(src), quals, src)
        if want is None:
            continue
        if typ == REL_DIR32:
            actual = (field - ours) & 0xFFFFFFFF
        else:   # REL32: target = S + A - (P + 4)
            actual = (va + o + 4 + disp - ours) & 0xFFFFFFFF
        verdict = same_target(fps, want, actual) if fps else "agree" if want == actual else "disagree"
        if verdict == "disagree" and how == "qualified":
            verdict = "weak"            # the dev build's name, placed by inference: evidence, not proof
        out.append((o, s.name, verdict, want, actual, how))
    code = sec.data[lo:hi]
    relocated = {off - lo + k for off, _si, typ in sec.relocs if lo <= off < hi and typ in (REL_DIR32, REL_REL32)
                 for k in range(4)}
    # every place in the function a relocation points at, from any section (jump tables, exception handling data):
    # the only places an indirect jump can reach (reorder())
    entries = {(coff.syms[si].value + struct.unpack_from("<I", x.data, off)[0] - lo) & 0xFFFFFFFF
               for x in coff.sections if not x.discard for off, si, typ in x.relocs
               if typ in (REL_DIR32, REL_REL32) and coff.syms[si].secno == fsym.secno and off + 4 <= len(x.data)}
    return reorder(out, code, relocated, {e for e in entries if e < fp["size"]})


# Stores that write their memory operand and leave their source as it was. fstp/fistp pop the FPU stack, so two
# identical ones store different values; capstone marks fst's memory operand as read, so these go by mnemonic.
_STORES = {"mov", "movss", "movsd", "movaps", "movups", "movapd", "movupd", "movq", "movd", "movdqa", "movdqu",
           "movnti", "movntps", "fst", "fist"}
_FAMILY = {p: r for r, parts in (("eax", "al ah ax"), ("ecx", "cl ch cx"), ("edx", "dl dh dx"), ("ebx", "bl bh bx"),
                                 ("esi", "si"), ("edi", "di"), ("ebp", "bp"), ("esp", "sp"))
           for p in parts.split() + [r]}


def reorder(out, code, relocated, entries=None):
    """check()'s findings with each set of disagreeing sites that use the expected addresses at swapped places
    (the same addresses, as a multiset) marked "reordered" when the swap cannot change behaviour, else "swapped".

    A swap of address operands is behaviour-preserving only in narrow cases. memcpy(g_A, g_B, n) in place of
    retail's memcpy(g_B, g_A, n) swaps two pushes; `g_A = x; ++x; g_B = x` swaps two stores of different values; both
    keep every masked byte. So "reordered" needs a proof for every swapped site, of one of two kinds:
      - stores (_harmless): whole stores to absolute addresses that make retail's writes in another order, the same
        (address, value) pairs (one value stored twice, `g_A = x; g_B = x`, or each address with its own
        address-valued immediate, `g_A = &V; g_B = &W`), no two overlapping, with nothing between the first and the
        last that reads or writes other memory, branches, calls, writes a stored register, or is a branch target;
      - commuted operands (_commuted): a load and the commutative operation on its register after it (X*Y for
        Y*X), with nothing between them that touches that register, other memory or the control flow, and no
        branch into the pair. Several pairs on the same two addresses form one group; each pair is proved alone.
    Other swaps are "swapped": the check cannot tell them from a wrong source, and putting the source in retail's
    order makes them agree.
    code: our function's bytes; relocated: the offsets in it of every relocated byte; entries: the offsets in it
    that any relocation points at (jump tables, exception handling), the only places an indirect jump can reach; None
    when unknown (then any indirect jump fails the proofs)."""
    bad = [x for x in out if x[2] == "disagree" and x[5] != "label"]     # a label in another place stays one
    if not bad:
        return out
    # sites that share an address form one group; a group whose addresses agree as multisets is a swap
    groups, owner = [], {}
    for x in bad:
        g = {owner[a] for a in (x[3], x[4]) if a in owner}
        merged = [x] + [y for k in g for y in groups[k]]
        for k in g:
            groups[k] = []
        groups.append(merged)
        for y in merged:
            owner[y[3]] = owner[y[4]] = len(groups) - 1
    groups = [g for g in groups if g and sorted(y[3] for y in g) == sorted(y[4] for y in g)]
    if not groups:
        return out
    ins = _disasm(code)
    # one instruction's fields in two groups (`g_A = &V`: its address and its value) are judged together
    k = 0
    while k < len(groups):
        at = {_at(ins, y[0]) for y in groups[k]} - {None}
        j = next((j for j in range(k + 1, len(groups)) if at & {_at(ins, y[0]) for y in groups[j]}), None)
        if j is None:
            k += 1
        else:
            groups[k] = groups[k] + groups.pop(j)
    verdict = {}
    for g in groups:
        v = "reordered" if _proven(code, relocated, g, ins, entries) else "swapped"
        verdict.update((y[0], v) for y in g)
    return [x[:2] + (verdict[x[0]],) + x[3:] if x[2] == "disagree" and x[0] in verdict else x for x in out]


def _proven(code, relocated, g, ins, entries=None):
    """is every swap in group g (findings) harmless? Commuted pairs, two sites that trade addresses, are taken out
    one at a time; the sites left must be stores in another order, or none. (reorder())"""
    left = sorted(g)
    for x in sorted(g):
        if x in left:
            y = next((y for y in left if y[0] != x[0] and y[3] == x[4] and y[4] == x[3] and
                      _commuted(code, relocated, [x[0], y[0]], ins, entries)), None)
            if y is not None:
                left.remove(x)
                left.remove(y)
    return not left or _harmless(code, relocated, left, ins, entries)


def _disasm(code):
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    return list(md.disasm(bytes(code), 0))


def _at(ins, s):
    """the index of the instruction holding byte s, or None"""
    return next((n for n, i in enumerate(ins) if i.address <= s < i.address + i.size), None)


def _entered(ins, relocated, entries, lo, hi):
    """can control reach an instruction in (lo, hi] other than from the one before it? A jump or call with that
    target, an address a relocation points there (entries: a jump table, an exception handler's continuation), or,
    with entries unknown, any indirect jump. An indirect call reaches a function's entry, and a jump or call whose
    target is relocated reaches its symbol (in this function only through entries)."""
    import capstone
    from capstone import x86 as X
    if entries is not None and any(lo < e <= hi for e in entries):
        return True
    for i in ins:
        jump, call = i.group(capstone.CS_GRP_JUMP), i.group(capstone.CS_GRP_CALL)
        if not (jump or call):
            continue
        if not i.operands or i.operands[0].type != X.X86_OP_IMM:
            if jump and entries is None:
                return True                                   # an indirect jump: its targets are unknown
            continue
        if any(b in relocated for b in range(i.address, i.address + i.size)):
            continue                                          # its target is a symbol, not a place in this code
        if lo < i.operands[0].imm <= hi:
            return True
    return False


def _quiet(ins, ks, frame, regs, fpu, reads):
    """do the instructions ins[k], k in ks, leave a reordered set alone? No jump, call, return, interrupt or string
    instruction; no memory operand but the stack's; no write to a register of the families in regs (with reads, no
    read either); with fpu, no x87 or MMX instruction."""
    import capstone
    from capstone import x86 as X
    stack = {"esp", "ebp"} if frame else {"esp"}
    for k in ks:
        i = ins[k]
        if (i.group(capstone.CS_GRP_JUMP) or i.group(capstone.CS_GRP_CALL) or i.group(capstone.CS_GRP_RET) or
                i.group(capstone.CS_GRP_INT) or i.mnemonic.startswith(("rep", "movs", "stos", "lods", "cmps", "scas"))):
            return False
        if any(o.type == X.X86_OP_MEM and i.reg_name(o.mem.base) not in stack for o in i.operands):
            return False
        rd, wr = i.regs_access()
        names = {i.reg_name(r) for r in list(rd) + list(wr)}
        if {_FAMILY.get(i.reg_name(r), i.reg_name(r)) for r in (list(rd) + list(wr) if reads else wr)} & regs:
            return False
        if fpu and (i.mnemonic.startswith("f") or i.mnemonic == "emms" or
                    any(n and n.startswith(("st", "mm")) for n in names)):
            return False
    return True


def _harmless(code, relocated, g, ins=None, entries=None):
    """are the instructions holding these sites (findings) whole stores to absolute addresses that make retail's
    writes in another order: the same (address, value) pairs, no two addresses overlapping, nothing between the first
    and the last that could see the order, and no branch into them? (reorder())"""
    import capstone
    from capstone import x86 as X
    from collections import Counter
    ins = ins if ins is not None else _disasm(code)
    by = {y[0]: y for y in g}
    at = [_at(ins, s) for s in by]
    if None in at:
        return False
    idx = sorted(set(at))
    ours, theirs, spans, src = Counter(), Counter(), [], set()
    for k in idx:
        i = ins[k]
        ops = i.operands
        if i.mnemonic not in _STORES or not ops or ops[0].type != X.X86_OP_MEM or ops[0].mem.base or ops[0].mem.index:
            return False
        if i.disp_size != 4:
            return False
        d = i.address + i.disp_offset                         # the address field
        v = i.address + i.imm_offset if i.imm_size == 4 else None   # an immediate value's field
        mine = {s for s in by if i.address <= s < i.address + i.size}
        if d not in mine or not mine <= {d, v}:
            return False
        if any(b in relocated for b in range(i.address, i.address + i.size) if not any(s <= b < s + 4 for s in mine)):
            return False
        if i.mnemonic in ("fst", "fist"):
            if len(ops) != 1:
                return False
            src.add("st")
        elif len(ops) != 2 or not ops[0].access & capstone.CS_AC_WRITE or ops[0].access & capstone.CS_AC_READ:
            return False
        elif ops[1].type == X.X86_OP_REG:
            src.add(_FAMILY.get(i.reg_name(ops[1].reg), i.reg_name(ops[1].reg)))
        elif ops[1].type != X.X86_OP_IMM:
            return False
        shape = bytearray(code[i.address:i.address + i.size])
        for s in mine:
            shape[s - i.address:s - i.address + 4] = bytes(4)
        val = by.get(v)
        ours[(bytes(shape), by[d][3], val[3] if val else None)] += 1
        theirs[(bytes(shape), by[d][4], val[4] if val else None)] += 1
        spans.append((by[d][3], ops[0].size))
    if ours != theirs:
        return False                                          # other values at the swapped addresses
    spans.sort()
    if any(a + n > b for (a, n), (b, _m) in zip(spans, spans[1:])):
        return False                                          # overlapping stores: their order decides the bytes
    frame = bytes(code[:3]) == b"\x55\x8b\xec"                # push ebp; mov ebp, esp: ebp addresses the frame
    return (not _entered(ins, relocated, entries, ins[idx[0]].address, ins[idx[-1]].address) and
            _quiet(ins, [k for k in range(idx[0] + 1, idx[-1]) if k not in idx], frame, src - {"st"}, "st" in src,
                   False))


# A load and a commutative operation on the same register: `fld [X]; fmul [Y]` is X*Y, the swap is Y*X
_COMMUTE = {"fld": {"fmul", "fadd"}, "mov": {"add", "imul", "and", "or", "xor"}, "movss": {"mulss", "addss"},
            "movsd": {"mulsd", "addsd"}}


def _commuted(code, relocated, sites, ins=None, entries=None):
    """are these two address fields the operands of a load and the commutative operation on its register after it,
    with the same operand size (X*Y in place of retail's Y*X, which IEEE and integer arithmetic make equal, flags
    included), nothing between them that touches that register (the x87 stack, for fld), other memory or the control
    flow, and no branch into the pair? (reorder())"""
    from capstone import x86 as X
    if len(sites) != 2:
        return False
    ins = ins if ins is not None else _disasm(code)
    k = [_at(ins, s) for s in sorted(sites)]
    if None in k or k[1] <= k[0]:
        return False
    a, b = ins[k[0]], ins[k[1]]
    if b.mnemonic not in _COMMUTE.get(a.mnemonic, ()):
        return False
    for i, s in zip((a, b), sorted(sites)):
        m = [o for o in i.operands if o.type == X.X86_OP_MEM]
        if (len(m) != 1 or m[0].mem.base or m[0].mem.index or i.disp_size != 4 or i.address + i.disp_offset != s or
                any(x in relocated for x in range(i.address, i.address + i.size) if not s <= x < s + 4)):
            return False
    ma = [o for o in a.operands if o.type == X.X86_OP_MEM][0]
    mb = [o for o in b.operands if o.type == X.X86_OP_MEM][0]
    if ma.size != mb.size:
        return False
    if a.mnemonic == "fld":
        if len(b.operands) != 1:                              # fmul m: st0 *= m
            return False
        regs, fpu = set(), True
    else:
        ra, rb = a.operands[0], b.operands[0]
        if not (ra.type == rb.type == X.X86_OP_REG and ra.reg == rb.reg and len(a.operands) == len(b.operands) == 2
                and b.operands[1].type == X.X86_OP_MEM):
            return False
        regs, fpu = {_FAMILY.get(a.reg_name(ra.reg), a.reg_name(ra.reg))}, False
    frame = bytes(code[:3]) == b"\x55\x8b\xec"
    return (not _entered(ins, relocated, entries, a.address, b.address) and
            _quiet(ins, range(k[0] + 1, k[1]), frame, regs, fpu, True))


def describe(findings):
    """one line per disagreement, for the check's output"""
    out = []
    for o, n, v, w, a, how in findings:
        if v == "disagree" and how == "label":
            out.append("+%d %s: our code points at 0x%08x, inside this function, where retail points at 0x%08x: a "
                       "jump-table entry (or another reference into the function) that reaches other code; put the "
                       "cases in retail's order (bodies that differ only in a string or a pointer may be permuted "
                       "alike, but this check cannot tell)" % (o, n, w, a))
        elif v == "disagree":
            out.append("+%d %s: the name says 0x%08x (%s), retail uses 0x%08x" % (o, n, w, how, a))
        elif v == "swapped":
            out.append("+%d %s: the name says 0x%08x (%s), retail uses 0x%08x here and 0x%08x at another place in "
                       "this function: the same addresses in another order, which this check cannot tell from a wrong "
                       "source (only stores making the same writes, or a commutative operation's operands, may swap); "
                       "put them in retail's order" % (o, n, w, how, a, w))
    return out
