#!/usr/bin/env python3
"""Phase 2 evidence packet & directory scanner for spore-decomp.

Usage:
  phase2_dossier.py --repo CHECKOUT --dir src/game/SPTerrain [--limit 25] [--check-open-prs]
  phase2_dossier.py --repo CHECKOUT src/game/SPBake/SPEditorBudget.cpp

Read-only helper: inspects src/game files using upstream's burndown.py / readability.py /
replace_copies.py logic plus symbols/pdb_names.json and goto_check.py so an agent sees every
stand-in type, candidate generated header, resolvable FUN_/g_ name, and goto hazard upfront.
"""
import argparse
import collections
import glob
import json
import os
import re
import subprocess
import sys

_MARK = re.compile(r"^[ \t]*//[ \t]*@[ \t]*0x([0-9a-fA-F]{6,8})\b", re.M)
_GOTO = re.compile(r"\bgoto\b")
_PLACEHOLDER_VA = re.compile(r"\b(?:FUN|DAT|sub|g|vtbl|off|PTR|VT|T|KF)_([0-9a-fA-F]{6,8})\b")
_BARE_PLACEHOLDER = re.compile(r"^_?(?:FUN|DAT|sub|g|vtbl|off|PTR|VT|T|KF)_[0-9a-fA-F]{6,8}$")
_MIGRATED_COMMENT = re.compile(r"^(\S+)\s+migrated from\b")
_STEM_STRIP = re.compile(r"(?:_s[0-9a-f]{4}_[0-9a-f]{4}|_s[0-9a-f]{5,8}|_[0-9a-f]{6,8})$")
_VEC_STEM = re.compile(r"^(?:cSP)?Vector([234])$")
_SCALAR_FLOAT_MEMBER = re.compile(
    r"\b(?:float|f32)\s+[A-Za-z_]\w*(?:\s*,\s*[A-Za-z_]\w*)*\s*(?:\[\s*\d+\s*\])?\s*;"
)
_REJECTED_RE = re.compile(r"//[^\n]*\brejected:\s*([^\n]+)")
_COMMENT_ONLY = re.compile(r"//[^\n]*|/\*.*?\*/", re.S)
_QUOTED_INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]*"([^"]+)"', re.M)
_TOP_CLASS_RE = re.compile(r"^(?:class|struct)\s+([A-Za-z_]\w*)\s*(?::\s*([^{;]+))?\{", re.M)
_SIZEOF_RE = re.compile(r"^//\s*sizeof\(([^)]+)\)\s+expected\s+(0x[0-9a-fA-F]+|\d+)", re.M)
_DEV_RETAIL_SIZE_RE = re.compile(r"^//\s*dev size\s+(0x[0-9a-fA-F]+)\s*->\s*retail size\s+(0x[0-9a-fA-F]+)", re.M)
_UNNAMED_SLOT_RE = re.compile(r"\bvoid\s+slot_(\d+)\s*\(\s*\)\s*;")
_UNNAMED_COMMENT_RE = re.compile(r"//\s*slot\s+(\d+)\b.*\bUNNAMED\b")
_FIELD_OFF_RE = re.compile(r"//\s*\+?(0x[0-9a-fA-F]+)\b")
_FUNC_PTR_NAME_RE = re.compile(r"\(\s*\*\s*([A-Za-z_]\w*)\s*\)")
_DEF_LINE = re.compile(
    r"^[ \t]*(?:typedef[ \t]+)?(?:struct|class|union)[ \t]+(?:__declspec\([^)]*\)[ \t]*)?([A-Za-z_]\w*)"
    r"[ \t]*(?::[^{;]*)?\{",
    re.M,
)
_DEFAULT_GOTCHAS = os.path.join(os.path.dirname(os.path.abspath(__file__)), "known_header_gotchas.json")


def fetch_open_pr_files(repo_slug="NoahBPeterson/spore-decomp"):
    """Paginated map: repo-relative path -> list of (pr_number, login, is_draft)."""
    out = subprocess.run(
        [
            "gh", "pr", "list", "--repo", repo_slug, "--state", "open",
            "--limit", "100", "--json", "number,author,isDraft",
        ],
        capture_output=True, text=True, check=True,
    ).stdout
    prs = json.loads(out)
    by_file = collections.defaultdict(list)
    for pr in prs:
        num = pr["number"]
        login = (pr.get("author") or {}).get("login", "?")
        draft = bool(pr.get("isDraft"))
        files_raw = subprocess.run(
            ["gh", "api", "--paginate", f"repos/{repo_slug}/pulls/{num}/files", "--jq", ".[].filename"],
            capture_output=True, text=True, check=True,
        ).stdout
        for fn in files_raw.splitlines():
            fn = fn.strip()
            if fn:
                by_file[fn].append((num, login, draft))
    return by_file


def load_upstream_modules(repo):
    sys.path[:0] = [
        os.path.join(repo, "tools", "site"),
        os.path.join(repo, "tools", "ci"),
        os.path.join(repo, "tools", "contrib"),
        os.path.join(repo, "tools", "migrate"),
    ]
    import burndown as BD
    import readability as RD
    import phase2 as P2
    import replace_copies as RC
    return BD, RD, P2, RC


def goto_regions(text, RD):
    """Return {region_key: goto_count} for preamble and each // @ 0xVA function."""
    s = RD._strip(text)
    marks = list(_MARK.finditer(text))
    res = {}
    if not marks:
        n = len(_GOTO.findall(s))
        if n:
            res["preamble"] = n
        return res
    pre_n = len(_GOTO.findall(RD._strip(text[:marks[0].start()])))
    if pre_n:
        res["preamble"] = pre_n
    for i, m in enumerate(marks):
        end = marks[i + 1].start() if i + 1 < len(marks) else len(text)
        va = int(m.group(1), 16)
        n = len(_GOTO.findall(RD._strip(text[m.start():end])))
        if n:
            res[f"0x{va:08x}"] = n
    return res


def load_pdb_symbols(repo):
    """Return {va_int: name} from PDB JSONs, with vtable_names.txt and symbols/slices/*.txt fallbacks."""
    out = {}
    for rel in ("symbols/pdb_names.json", "symbols/pdb_vtables.json"):
        p = os.path.join(repo, rel)
        if not os.path.exists(p):
            continue
        try:
            with open(p, encoding="utf-8", errors="replace") as fh:
                data = json.load(fh)
        except (OSError, ValueError):
            continue
        for k, v in data.items():
            try:
                va = int(k, 16) if isinstance(k, str) else int(k)
            except ValueError:
                continue
            name = v.get("name") if isinstance(v, dict) else str(v)
            if name and va not in out:
                out[va] = name

    # Fallback 1: symbols/vtable_names.txt ("<hex_va> <name>  # vt")
    vt_path = os.path.join(repo, "symbols", "vtable_names.txt")
    if os.path.isfile(vt_path):
        try:
            with open(vt_path, encoding="utf-8", errors="replace") as fh:
                for ln in fh:
                    body = ln.split("#", 1)[0].strip()
                    if not body:
                        continue
                    parts = body.split(None, 1)
                    if len(parts) != 2:
                        continue
                    try:
                        va = int(parts[0], 16)
                    except ValueError:
                        continue
                    name = parts[1].strip()
                    if name and va not in out:
                        out[va] = f"{name} (vtable)"
        except OSError:
            pass

    # Fallback 2: symbols/slices/*.txt ("<hex_va> <name>[  # <comment>]")
    slices_dir = os.path.join(repo, "symbols", "slices")
    if os.path.isdir(slices_dir):
        weak_slice = set()
        for fn in sorted(os.listdir(slices_dir)):
            if not fn.endswith(".txt"):
                continue
            sp = os.path.join(slices_dir, fn)
            try:
                with open(sp, encoding="utf-8", errors="replace") as fh:
                    for ln in fh:
                        hash_parts = ln.split("#", 1)
                        body = hash_parts[0].strip()
                        if not body:
                            continue
                        parts = body.split(None, 1)
                        if len(parts) != 2:
                            continue
                        try:
                            va = int(parts[0], 16)
                        except ValueError:
                            continue
                        if va in out and va not in weak_slice:
                            continue
                        raw_name = parts[1].strip()
                        comment = hash_parts[1].strip() if len(hash_parts) > 1 else ""
                        display = raw_name
                        if raw_name.startswith("?") and comment:
                            mm = _MIGRATED_COMMENT.match(comment)
                            if mm and not _BARE_PLACEHOLDER.match(mm.group(1)):
                                display = mm.group(1)
                        if _BARE_PLACEHOLDER.match(display):
                            if comment and not _MIGRATED_COMMENT.match(comment):
                                short_c = comment if len(comment) <= 64 else comment[:61] + "..."
                                out[va] = f"{display} — {short_c} (slice)"
                                weak_slice.add(va)
                        elif display:
                            out[va] = f"{display} (slice)"
                            weak_slice.discard(va)
            except OSError:
                continue
    return out


def equivalent_vas(repo, rel_path):
    """Return ordered list of '0x%08x' VAs from <stem>/equivalent.txt."""
    base = os.path.splitext(os.path.join(repo, rel_path))[0]
    p = os.path.join(base, "equivalent.txt")
    if not os.path.isfile(p):
        return []
    vas = []
    seen = set()
    try:
        with open(p, encoding="utf-8", errors="replace") as fh:
            for ln in fh:
                s = ln.split("#", 1)[0].strip()
                if not s:
                    continue
                parts = s.split()
                if len(parts) < 3:
                    continue
                try:
                    va = int(parts[2], 16)
                except ValueError:
                    continue
                va_s = f"0x{va:08x}"
                if va_s not in seen:
                    seen.add(va_s)
                    vas.append(va_s)
    except OSError:
        return []
    return vas


def manifest_stats(repo, rel_path):
    base = os.path.splitext(os.path.join(repo, rel_path))[0]
    m_cnt = eq_cnt = 0
    for fname, attr in (("manifest.txt", "m"), ("equivalent.txt", "eq")):
        p = os.path.join(base, fname)
        if os.path.isfile(p):
            with open(p, encoding="utf-8", errors="replace") as fh:
                n = sum(1 for ln in fh if ln.split("#", 1)[0].strip())
            if attr == "m":
                m_cnt = n
            else:
                eq_cnt = n
    return m_cnt, eq_cnt


def header_layout_rejected(repo, hdr_rel, cache):
    """Return a '[LAYOUT REJECTED: ...]' tag if src/game/include/<hdr_rel> has rejected-evidence comments."""
    if hdr_rel in cache:
        return cache[hdr_rel]
    full = os.path.join(repo, "src", "game", "include", hdr_rel)
    tag = ""
    if os.path.isfile(full):
        try:
            with open(full, encoding="utf-8", errors="replace") as fh:
                htext = fh.read()
        except OSError:
            htext = ""
        matches = [m.strip() for m in _REJECTED_RE.findall(htext) if m.strip()]
        if matches:
            uniq = list(dict.fromkeys(matches))
            if len(matches) == 1:
                tag = f" [LAYOUT REJECTED: {uniq[0]}]"
            elif len(uniq) == 1:
                tag = f" [LAYOUT REJECTED: {uniq[0]} ({len(matches)} views)]"
            else:
                tag = f" [LAYOUT REJECTED: {len(matches)} views; e.g. {uniq[0]}]"
    cache[hdr_rel] = tag
    return tag


def build_header_manifest_counts(repo):
    """Return {normpath_header: manifest_count} across all manifests using affected.py's include resolution."""
    matching_dir = os.path.join(repo, "tools", "matching")
    if matching_dir not in sys.path:
        sys.path.insert(0, matching_dir)
    try:
        import affected as AF
        import run_all as R
    except ModuleNotFoundError:
        added = False
        for sp in glob.glob(os.path.join(repo, ".venv", "lib", "python*", "site-packages")):
            if sp not in sys.path:
                sys.path.append(sp)
                added = True
        if not added:
            print("warning: could not import affected/run_all (missing pefile); manifest counts skipped", file=sys.stderr)
            return {}
        try:
            import affected as AF
            import run_all as R
        except ModuleNotFoundError as exc:
            print(f"warning: could not import affected/run_all ({exc}); manifest counts skipped", file=sys.stderr)
            return {}

    inc_re = AF.INC
    file_incs = {}
    isfile_cache = {}
    dirs_cache = {}
    closure_cache = {}

    def isfile_c(path):
        r = isfile_cache.get(path)
        if r is None:
            r = os.path.isfile(path)
            isfile_cache[path] = r
        return r

    def get_incs(path):
        r = file_incs.get(path)
        if r is None:
            try:
                with open(path, "rb") as fh:
                    r = tuple(inc_re.findall(fh.read().decode("latin-1")))
            except OSError:
                r = ()
            file_incs[path] = r
        return r

    def get_dirs(flags_t):
        r = dirs_cache.get(flags_t)
        if r is None:
            r = tuple(AF.include_dirs(flags_t))
            dirs_cache[flags_t] = r
        return r

    def closure_fast(src_path, dirs_t):
        key = (src_path, dirs_t)
        r = closure_cache.get(key)
        if r is not None:
            return r
        seen = set()
        todo = [src_path]
        while todo:
            f = todo.pop()
            if f in seen:
                continue
            seen.add(f)
            d0 = os.path.dirname(f)
            for name in get_incs(f):
                c = os.path.normpath(os.path.join(d0, name))
                if isfile_c(c):
                    if c not in seen:
                        todo.append(c)
                    continue
                for d in dirs_t:
                    c = os.path.normpath(os.path.join(d, name))
                    if isfile_c(c):
                        if c not in seen:
                            todo.append(c)
                        break
        closure_cache[key] = seen
        return seen

    match_dir = os.path.join(AF.ROOT, "match")
    rev = collections.defaultdict(set)
    for m in AF.all_manifests():
        seen_pairs = set()
        for src, _sym, _va, flags in R.read_rows([m], ""):
            pair = (src, tuple(flags))
            if pair in seen_pairs:
                continue
            seen_pairs.add(pair)
            src_abs = os.path.normpath(os.path.join(match_dir, src))
            for f in closure_fast(src_abs, get_dirs(pair[1])):
                rev[f].add(m)
    return {f: len(ms) for f, ms in rev.items()}


def is_fpu_scalar_vector(name, stem, body):
    """Return vector dimension ('2'/'3'/'4') if name/stem is a Vector/cSPVector with scalar float body (not __m128)."""
    vm = _VEC_STEM.match(name) or _VEC_STEM.match(stem)
    if not vm or not body:
        return None
    if "__m128" in body:
        return None
    if _SCALAR_FLOAT_MEMBER.search(body):
        return vm.group(1)
    return None


def load_header_gotchas(path, explicit=False):
    """Return (by_header, by_type) from known_header_gotchas.json."""
    by_header = {}
    by_type = collections.defaultdict(list)
    if not path:
        return by_header, by_type
    if not os.path.isfile(path):
        if explicit:
            print(f"warning: gotchas file not found: {path}", file=sys.stderr)
        return by_header, by_type
    try:
        with open(path, encoding="utf-8", errors="replace") as fh:
            data = json.load(fh)
    except (OSError, ValueError) as exc:
        print(f"warning: failed to read gotchas file {path}: {exc}", file=sys.stderr)
        return by_header, by_type
    for entry in data.get("entries", []):
        h = (entry.get("header") or "").replace("\\", "/").strip()
        if not h:
            continue
        by_header[h] = entry
        for t in entry.get("types", []):
            t = t.strip()
            if not t:
                continue
            if entry not in by_type[t]:
                by_type[t].append(entry)
            if "::" in t:
                short_t = t.rsplit("::", 1)[-1]
                if entry not in by_type[short_t]:
                    by_type[short_t].append(entry)
    return by_header, by_type


def extract_quoted_includes(text):
    """Return ordered unique quoted #include paths (ignoring commented-out lines)."""
    no_comments = _COMMENT_ONLY.sub(" ", text)
    out = []
    seen = set()
    for m in _QUOTED_INCLUDE.finditer(no_comments):
        p = m.group(1).replace("\\", "/").strip()
        if p and p not in seen:
            seen.add(p)
            out.append(p)
    return out


def find_decls_in_include(repo, names, BD, RC):
    """Search src/game/include/ for definitions/typedefs or forward decls of `names`.

    Returns (defs_map, fwds_map), each mapping name -> first repo-include-relative header path.
    """
    defs_map = {}
    fwds_map = {}
    need = {n for n in names if n}
    if not need:
        return defs_map, fwds_map
    inc_root = os.path.join(repo, "src", "game", "include")
    if not os.path.isdir(inc_root):
        return defs_map, fwds_map
    def_pats = {
        n: re.compile(r"\b(?:struct|class|union)\s+(?:__declspec\([^)]*\)\s*)?" + re.escape(n) + r"\b[^{;]*\{")
        for n in need
    }
    td_pats = {n: re.compile(r"\btypedef\b[^;{}]*?\b" + re.escape(n) + r"\s*;") for n in need}
    fwd_pats = {n: re.compile(r"\b(?:struct|class|union)\s+" + re.escape(n) + r"\s*;") for n in need}
    for dp, _dn, fn in sorted(os.walk(inc_root)):
        for f in sorted(fn):
            if not f.endswith(BD.EXTS):
                continue
            p = os.path.join(dp, f)
            try:
                raw = open(p, encoding="utf-8", errors="replace").read()
            except OSError:
                continue
            hits = [n for n in need if n in raw and n not in defs_map]
            if not hits:
                continue
            masked = RC.mask(raw)
            rel = os.path.relpath(p, inc_root).replace(os.sep, "/")
            for n in hits:
                if def_pats[n].search(masked) or td_pats[n].search(masked):
                    defs_map[n] = rel
                elif n not in fwds_map and fwd_pats[n].search(masked):
                    fwds_map[n] = rel
    return defs_map, fwds_map


def _split_template_csv(s):
    """Split a base-class list on commas outside `<...>`."""
    parts = []
    cur = []
    depth = 0
    for ch in s:
        if ch == "<":
            depth += 1
        elif ch == ">" and depth > 0:
            depth -= 1
        elif ch == "," and depth == 0:
            item = "".join(cur).strip()
            if item:
                parts.append(item)
            cur = []
            continue
        cur.append(ch)
    item = "".join(cur).strip()
    if item:
        parts.append(item)
    return parts


def parse_header_summary(repo, hdr_rel):
    """Parse compact layout/vtable summary for a header under src/game/include/.

    Returns a dict with keys: generated, cls, bases, sizeof, dev_size, virtuals,
    unnamed_slots, vtables, fields (list of (offset_int, name)); or None if unparseable.
    """
    full = os.path.join(repo, "src", "game", "include", hdr_rel)
    if not os.path.isfile(full):
        return None
    try:
        with open(full, encoding="utf-8", errors="replace") as fh:
            htext = fh.read()
    except OSError:
        return None
    is_generated = "generated by tools/migrate/headers.py" in htext[:300]
    m = _TOP_CLASS_RE.search(htext)
    if not m:
        return None
    cls_name = m.group(1)
    bases = []
    if m.group(2):
        for raw_b in _split_template_csv(m.group(2)):
            off_m = re.search(r"/\*\s*(\+?0x[0-9a-fA-F]+)\s*\*/", raw_b)
            clean_b = _COMMENT_ONLY.sub(" ", raw_b)
            clean_b = re.sub(r"\b(?:public|protected|private|virtual)\b", "", clean_b).strip()
            clean_b = re.sub(r"\s+", " ", clean_b)
            if clean_b:
                bases.append(f"{clean_b}({off_m.group(1)})" if off_m else clean_b)

    sizeof_s = None
    for sm in _SIZEOF_RE.finditer(htext):
        if sm.group(1).strip() == cls_name:
            sizeof_s = sm.group(2)
    if sizeof_s is None:
        all_sz = list(_SIZEOF_RE.finditer(htext))
        if all_sz:
            sizeof_s = all_sz[-1].group(2)
    dev_sz = None
    dr_matches = list(_DEV_RETAIL_SIZE_RE.finditer(htext))
    if dr_matches:
        d_s, r_s = dr_matches[-1].group(1), dr_matches[-1].group(2)
        if sizeof_s is None:
            sizeof_s = r_s
        if d_s != r_s:
            dev_sz = d_s

    # Walk lines of top-level class body only (depth == 1)
    start_line = htext.count("\n", 0, m.start())
    lines = htext.splitlines()
    depth = 0
    in_data = False
    vtables = 0
    virtuals = 0
    unnamed_slots = []
    fields = []
    for idx in range(start_line, len(lines)):
        ln = lines[idx]
        code_part = _COMMENT_ONLY.sub(" ", ln)
        if idx == start_line:
            depth = code_part.count("{") - code_part.count("}")
            if depth <= 0:
                break
            continue
        if depth == 1:
            if re.match(r"^\s*(?:public|protected|private):\s*//\s*data\b", ln):
                in_data = True
            elif not in_data:
                if re.match(r"^\s*//\s*vtable\b", ln):
                    vtables += 1
                elif re.match(r"^\s*virtual\s+", ln):
                    virtuals += 1
                    um = _UNNAMED_SLOT_RE.search(ln) or _UNNAMED_COMMENT_RE.search(ln)
                    if um:
                        unnamed_slots.append(int(um.group(1)))
                elif not is_generated and ";" in code_part and "(" not in code_part:
                    om = _FIELD_OFF_RE.search(ln)
                    if om:
                        decl = code_part.split(";", 1)[0].strip()
                        decl = re.sub(r"\s*:\s*\d+\s*$", "", decl)
                        while decl.endswith("]"):
                            decl = re.sub(r"\s*\[[^\]]*\]\s*$", "", decl)
                        nm = re.search(r"([A-Za-z_]\w*)\s*$", decl)
                        if nm:
                            fields.append((int(om.group(1), 16), nm.group(1)))
            else:
                om = _FIELD_OFF_RE.search(ln)
                if om and ";" in code_part:
                    decl = code_part.split(";", 1)[0].strip()
                    fm = _FUNC_PTR_NAME_RE.search(decl)
                    if fm:
                        fname = fm.group(1)
                    else:
                        decl = re.sub(r"\s*:\s*\d+\s*$", "", decl)
                        while decl.endswith("]"):
                            decl = re.sub(r"\s*\[[^\]]*\]\s*$", "", decl)
                        nm = re.search(r"([A-Za-z_]\w*)\s*$", decl)
                        fname = nm.group(1) if nm else None
                    if fname:
                        fields.append((int(om.group(1), 16), fname))
        depth += code_part.count("{") - code_part.count("}")
        if depth <= 0:
            break

    return {
        "generated": is_generated,
        "cls": cls_name,
        "bases": bases,
        "sizeof": sizeof_s,
        "dev_size": dev_sz,
        "virtuals": virtuals,
        "unnamed_slots": unnamed_slots,
        "vtables": vtables,
        "fields": fields,
    }


def format_header_summary_lines(hdr_rel, manifest_n, info):
    """Format 1-2 compact lines describing a header's layout and vtable."""
    parts = [f"{hdr_rel} [{manifest_n} manifest{'s' if manifest_n != 1 else ''}]"]
    if info["bases"]:
        base_s = ", ".join(info["bases"])
        parts.append(f"bases={base_s}")
    if info["sizeof"]:
        sz_s = f"sizeof={info['sizeof']}"
        if info["dev_size"]:
            sz_s += f"(dev {info['dev_size']})"
        parts.append(sz_s)
    elif info["fields"]:
        parts.append(f"max_off=+0x{info['fields'][-1][0]:x}")
    v = info["virtuals"]
    v_s = f"virtuals={v}"
    if info["unnamed_slots"]:
        lo, hi = min(info["unnamed_slots"]), max(info["unnamed_slots"])
        rng = f"slot_{lo}" if lo == hi else f"slot_{lo}..slot_{hi}"
        v_s += f" ({len(info['unnamed_slots'])} unnamed {rng})"
    if info["vtables"] > 1:
        v_s += f" [{info['vtables']} vtables]"
    parts.append(v_s)

    out = ["  " + " | ".join(parts)]
    fields = info["fields"]
    if fields:
        if len(fields) <= 6:
            flist = ", ".join(f"{fn}(+0x{off:x})" for off, fn in fields)
            out.append(f"    fields({len(fields)}): {flist}")
        else:
            flist = (
                ", ".join(f"{fn}(+0x{off:x})" for off, fn in fields[:5])
                + f", ..., {fields[-1][1]}(+0x{fields[-1][0]:x})"
            )
            out.append(f"    fields({len(fields)}, max +0x{fields[-1][0]:x}): {flist}")
    return out


def scan_dir(repo, rel_dir, limit, check_open_prs):
    BD, RD, P2, _RC = load_upstream_modules(repo)
    real = P2.real_classes()
    open_files = fetch_open_pr_files() if check_open_prs else {}

    target = os.path.normpath(rel_dir)
    rows = []
    for p in P2.files():
        if not (p == target or p.startswith(target + "/")):
            continue
        c, b, text = P2.file_counts(p, real)
        if c["score"] == 0 and c["casts"] == 0:
            continue
        gotos = goto_regions(text, RD)
        m_cnt, eq_cnt = manifest_stats(repo, p)
        prs = open_files.get(p, [])
        rows.append((p, c, sum(gotos.values()), len(gotos), m_cnt, eq_cnt, prs))

    # Sort: clean (no open PR) first, non-_at_ first, then manageable score (10..300) or descending score
    rows.sort(key=lambda r: (bool(r[6]), r[1]["at"], -r[1]["score"], r[0]))
    print(f"Directory scan: {target} ({len(rows)} files with Phase 2 work)")
    print(
        f"  {'score':>5} {'types':>5} {'cop':>3} {'addr':>4} {'part':>4} {'vcst':>4} | "
        f"{'off':>4} {'nam':>4} {'loc':>4} {'cst':>4} | {'fns':>3} {'eq':>2} {'gt':>2}  file"
    )
    for p, c, gtot, gfn, m_cnt, eq_cnt, prs in rows[:limit]:
        types_tot = c["copies"] + c["address"] + c["partial"] + c["vcasts"]
        tags = []
        if c["at"]:
            tags.append("_at_")
        if m_cnt == 0 and eq_cnt == 0:
            tags.append("no-manifest")
        if prs:
            tags.append("OPEN-PR:" + ",".join(f"#{n}({u}{'*' if d else ''})" for n, u, d in prs))
        tag_s = ("  [" + " ".join(tags) + "]") if tags else ""
        print(
            f"  {c['score']:5d} {types_tot:5d} {c['copies']:3d} {c['address']:4d} {c['partial']:4d} {c['vcasts']:4d} | "
            f"{c['offsets']:4d} {c['names']:4d} {c['locals']:4d} {c['casts']:4d} | "
            f"{m_cnt:3d} {eq_cnt:2d} {gfn:2d}  {p}{tag_s}"
        )
    if len(rows) > limit:
        print(f"  ... {len(rows) - limit} more (--limit N)")


def inspect_file(repo, file_arg, gotchas_path=_DEFAULT_GOTCHAS, gotchas_explicit=False, show_header_summary=True):
    BD, RD, P2, RC = load_upstream_modules(repo)
    rel = os.path.relpath(os.path.join(repo, file_arg) if not os.path.isabs(file_arg) else file_arg, repo)
    real = P2.real_classes()
    hdr = RC.headers()
    pdb = load_pdb_symbols(repo)
    gotchas_by_header, gotchas_by_type = load_header_gotchas(gotchas_path, explicit=gotchas_explicit)

    c, b, text = P2.file_counts(rel, real)
    m_cnt, eq_cnt = manifest_stats(repo, rel)
    equivs = equivalent_vas(repo, rel)
    equiv_set = set(equivs)
    gotos = goto_regions(text, RD)
    types_tot = c["copies"] + c["address"] + c["partial"] + c["vcasts"]
    rd_tot = c["offsets"] + c["casts"] + c["names"] + c["locals"]

    # Map record definitions to exact line numbers and bodies (using length-preserving RC.mask)
    stripped = RD._strip(text)
    masked = RC.mask(text)
    included_headers = extract_quoted_includes(text)
    included_set = set(included_headers)
    def_lines = {}
    def_bodies = {}
    for m in _DEF_LINE.finditer(masked):
        name = m.group(1)
        if name not in def_lines:
            def_lines[name] = text.count("\n", 0, m.start()) + 1
            def_bodies[name] = BD.record_body(masked, m.end() - 1)

    groups = collections.defaultdict(list)
    for name, pad in sorted(b["recs"].items()):
        k = P2.kind(name, pad, real)
        if k:
            groups[k].append((name, pad))

    # Pre-resolve candidate headers and check missing-header copies before printing
    unmatched_copy_names = set()
    resolved_items = {}
    for kind in ("copies", "address", "partial"):
        rows_k = []
        for name, _pad in groups[kind]:
            stem = _STEM_STRIP.sub("", name)
            cand = hdr.get(name) or hdr.get(stem)
            vec_dim = (
                is_fpu_scalar_vector(name, stem, def_bodies.get(name, ""))
                if kind in ("copies", "address")
                else None
            )
            if kind == "copies" and vec_dim is None and not cand:
                unmatched_copy_names.add(name)
                if stem != name:
                    unmatched_copy_names.add(stem)
            rows_k.append((name, stem, cand, vec_dim))
        resolved_items[kind] = rows_k

    defs_map, fwds_map = find_decls_in_include(repo, unmatched_copy_names, BD, RC)

    standin_cand_headers = []
    standin_cand_seen = set()

    def _add_standin_hdr(h):
        if h and h not in standin_cand_seen:
            standin_cand_seen.add(h)
            standin_cand_headers.append(h)

    for kind in ("copies", "address", "partial"):
        for name, stem, cand, vec_dim in resolved_items[kind]:
            if vec_dim is not None:
                csp_hdr = f"cSPVector{vec_dim}.h"
                _add_standin_hdr(csp_hdr)
            elif cand:
                _add_standin_hdr(cand[0])
            elif kind == "copies":
                d_hdr = defs_map.get(name) or defs_map.get(stem)
                if d_hdr:
                    _add_standin_hdr(d_hdr)

    inc_root = os.path.join(repo, "src", "game", "include")

    # Match known retail-vs-dev header gotchas against (a) #includes (and their direct 1-hop includes),
    # (b) candidate headers, and (c) stand-in types/stems
    matched_gotchas = collections.OrderedDict()

    def _record_gotcha(entry, source):
        h = entry["header"]
        if h not in matched_gotchas:
            matched_gotchas[h] = (entry, [source])
        elif source not in matched_gotchas[h][1]:
            matched_gotchas[h][1].append(source)

    def _check_one_hop_includes(parent_hdr):
        p_full = os.path.join(inc_root, parent_hdr)
        if not os.path.isfile(p_full):
            return
        try:
            with open(p_full, encoding="utf-8", errors="replace") as fh:
                ptxt = fh.read(4096)
        except OSError:
            return
        for sub_h in extract_quoted_includes(ptxt):
            sub_g = gotchas_by_header.get(sub_h)
            if sub_g:
                _record_gotcha(sub_g, f"via {parent_hdr}")

    for inc_h in included_headers:
        g = gotchas_by_header.get(inc_h)
        if g:
            _record_gotcha(g, "included")
        _check_one_hop_includes(inc_h)
    for ch in standin_cand_headers:
        g = gotchas_by_header.get(ch)
        if g:
            _record_gotcha(g, "candidate")
        _check_one_hop_includes(ch)
    for kind in ("copies", "address", "partial"):
        for name, stem, _cand, _vec_dim in resolved_items[kind]:
            for key in (name, stem):
                for g in gotchas_by_type.get(key, ()):
                    _record_gotcha(g, f"type:{name}")

    print(f"=== Phase 2 Dossier: {rel} ===")
    print(f"Manifest rows : {m_cnt} exact, {eq_cnt} equivalent  (markers in file: {c['functions']})")
    print(
        f"Types ({types_tot:4d})  : copies={c['copies']}, address={c['address']}, "
        f"partial={c['partial']}, vcasts={c['vcasts']}"
    )
    print(
        f"Readab ({rd_tot:4d}) : offsets={c['offsets']}, casts={c['casts']}, "
        f"names={c['names']}, locals={c['locals']}"
    )
    if gotos:
        print(f"GOTO HAZARD   : {len(gotos)} region(s) have goto -> " +
              ", ".join(f"{k}({v})" for k, v in gotos.items()))
    else:
        print("GOTO HAZARD   : none")
    if equivs:
        print(
            f"EQUIV HAZARD  : {len(equivs)} proved-equivalent VA(s) "
            f"(compiled bytes must keep recorded proved hash unless re-proved) -> "
            + ", ".join(equivs)
        )
    else:
        print("EQUIV HAZARD  : none")

    if matched_gotchas:
        print(f"\n--- Known retail-vs-dev header gotchas ({len(matched_gotchas)}) ---")
        for h, (entry, sources) in matched_gotchas.items():
            src_s = ", ".join(sources[:4]) + (f", +{len(sources) - 4} more" if len(sources) > 4 else "")
            print(f"  {h} [{entry['kind']}] ({src_s})")
            print(f"    {entry['details']}")

    manifest_counts = None
    rej_cache = {}

    def get_manifest_count(hdr_rel):
        nonlocal manifest_counts
        if manifest_counts is None:
            manifest_counts = build_header_manifest_counts(repo)
        hdr_abs = os.path.normpath(os.path.join(inc_root, hdr_rel))
        return manifest_counts.get(hdr_abs, 0)

    def fmt_hdr_hints(hdr_rel):
        n = get_manifest_count(hdr_rel)
        blast = f" [{n} manifest{'s' if n != 1 else ''}]"
        rej = header_layout_rejected(repo, hdr_rel, rej_cache)
        g = gotchas_by_header.get(hdr_rel)
        gotcha_tag = f" [GOTCHA: {g['summary']}]" if g else ""
        return f"{blast}{rej}{gotcha_tag}"

    for kind, label in (("copies", "Local copies of real classes"),
                        ("address", "Address-named stand-ins"),
                        ("partial", "Partial layouts (pad/unk/gap)")):
        items = resolved_items[kind]
        if not items:
            continue
        print(f"\n--- {label} ({len(items)}) ---")
        for name, stem, cand, vec_dim in items:
            ln = def_lines.get(name, 0)
            vcast_n = b["casts"].get(name, 0)
            cand_s = ""
            if vec_dim is not None:
                fpu_hdr = "rw/math/fpu/VectorTemplates.h"
                csp_hdr = f"cSPVector{vec_dim}.h"
                if name.startswith("cSP") or stem.startswith("cSP"):
                    already = " [ALREADY INCLUDED]" if csp_hdr in included_set else ""
                    hints = fmt_hdr_hints(csp_hdr)
                    cand_s = (
                        f" -> {csp_hdr} (or {fpu_hdr} `Vector{vec_dim}Template<float, 0>`)"
                        f"{already} [FPU scalar, not 16B VPU]{hints}"
                    )
                else:
                    already = (
                        " [ALREADY INCLUDED]"
                        if (fpu_hdr in included_set or csp_hdr in included_set)
                        else ""
                    )
                    hints = fmt_hdr_hints(fpu_hdr)
                    cand_s = (
                        f" -> {fpu_hdr} (`Vector{vec_dim}Template<float, 0>`) or {csp_hdr}"
                        f"{already} [FPU scalar, not 16B VPU]{hints}"
                    )
            elif cand:
                already = " [ALREADY INCLUDED]" if cand[0] in included_set else ""
                using_s = f" + `{cand[1]}`" if cand[1] else ""
                hints = fmt_hdr_hints(cand[0])
                cand_s = f" -> {cand[0]}{using_s}{already}{hints}"
            elif kind == "copies":
                d_hdr = defs_map.get(name) or defs_map.get(stem)
                f_hdr = fwds_map.get(name) or fwds_map.get(stem)
                if d_hdr:
                    already = " [ALREADY INCLUDED]" if d_hdr in included_set else ""
                    hints = fmt_hdr_hints(d_hdr)
                    cand_s = f" -> {d_hdr} [decl/typedef in header]{already}{hints}"
                elif f_hdr:
                    cand_s = f" [NO HEADER IN src/game/include — PDB/symbol table only] (fwd-decl only in {f_hdr})"
                else:
                    cand_s = " [NO HEADER IN src/game/include — PDB/symbol table only]"
            vc_s = f"  (vcasts={vcast_n})" if vcast_n else ""
            print(f"  L{ln:<5d} {name}{vc_s}{cand_s}")

    # Compact layout/vtable quick-summary for up to 15 unique candidate/included generated headers
    if show_header_summary:
        summary_cap = 15
        summary_entries = []
        seen_sum = set()
        # Priority 1: candidate headers referenced by stand-ins
        for h in standin_cand_headers:
            if h in seen_sum:
                continue
            info = parse_header_summary(repo, h)
            if info:
                seen_sum.add(h)
                summary_entries.append((h, info))
        # Priority 2: included generated headers that have a known gotcha
        for h in included_headers:
            if h in seen_sum or h not in gotchas_by_header:
                continue
            info = parse_header_summary(repo, h)
            if info and info["generated"]:
                seen_sum.add(h)
                summary_entries.append((h, info))
        # Priority 3: remaining included generated headers from the .cpp file
        for h in included_headers:
            if h in seen_sum:
                continue
            info = parse_header_summary(repo, h)
            if info and info["generated"]:
                seen_sum.add(h)
                summary_entries.append((h, info))
        if summary_entries:
            shown = summary_entries[:summary_cap]
            extra = f" of {len(summary_entries)}" if len(summary_entries) > summary_cap else ""
            print(f"\n--- Candidate header quick-summary ({len(shown)}{extra}) ---")
            for h, info in shown:
                for ln_s in format_header_summary_lines(h, get_manifest_count(h), info):
                    print(ln_s)
            if len(summary_entries) > summary_cap:
                print(f"  ... {len(summary_entries) - summary_cap} more headers omitted (cap={summary_cap})")

    # Resolvable placeholder symbols
    found_syms = collections.OrderedDict()
    for m in _PLACEHOLDER_VA.finditer(stripped):
        tok = m.group(0)
        va = int(m.group(1), 16)
        if tok not in found_syms:
            found_syms[tok] = pdb.get(va)
    resolved = [(tok, name) for tok, name in found_syms.items() if name]
    unresolved = [tok for tok, name in found_syms.items() if not name]
    if resolved or unresolved:
        print(f"\n--- Placeholder symbols ({len(resolved)} resolved, {len(unresolved)} unnamed) ---")
        for tok, name in resolved[:30]:
            print(f"  {tok:<18s} -> {name}")
        if len(resolved) > 30:
            print(f"  ... {len(resolved) - 30} more resolved")
        if unresolved:
            print(f"  unnamed ({len(unresolved)}): " + ", ".join(unresolved[:20]) +
                  (" ..." if len(unresolved) > 20 else ""))

    # Per-function readability breakdown
    fn_counts = RD.per_function(text, total=False)
    rows = []
    for va, v in fn_counts.items():
        tot = v["offsets"] + v["names"] + v["locals"] + v["casts"]
        if tot:
            rows.append((v["offsets"] + v["names"] + v["locals"], tot, va, v))
    rows.sort(reverse=True)
    if rows:
        print(f"\n--- Functions by readability counts ({len(rows)} nonzero) ---")
        for _sc, tot, va, v in rows[:30]:
            va_s = f"0x{va:08x}"
            tags = []
            if va_s in gotos:
                tags.append("[GOTO]")
            if va_s in equiv_set:
                tags.append("[EQUIV]")
            tag_s = (" " + " ".join(tags)) if tags else ""
            print(
                f"  {va_s}  tot={tot:4d}  off={v['offsets']:3d}  nam={v['names']:3d}  "
                f"loc={v['locals']:3d}  cst={v['casts']:3d}{tag_s}"
            )
        if len(rows) > 30:
            print(f"  ... {len(rows) - 30} more")


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--repo", default=os.getcwd(), help="Path to spore-decomp checkout")
    ap.add_argument("--dir", dest="scan_dir", help="Scan all files under this repo-relative dir")
    ap.add_argument("--limit", type=int, default=25)
    ap.add_argument("--check-open-prs", action="store_true", help="Annotate files touched by open GitHub PRs")
    ap.add_argument(
        "--gotchas",
        default=None,
        help="Path to known_header_gotchas.json (default: known_header_gotchas.json next to script)",
    )
    ap.add_argument(
        "--no-header-summary",
        action="store_true",
        help="Disable the candidate header layout/vtable quick-summary section",
    )
    ap.add_argument("file", nargs="?", help="Single repo-relative file to inspect")
    args = ap.parse_args()

    repo = os.path.abspath(args.repo)
    if args.scan_dir:
        scan_dir(repo, args.scan_dir, args.limit, args.check_open_prs)
    elif args.file:
        gotchas_explicit = args.gotchas is not None
        gotchas_path = args.gotchas if gotchas_explicit else _DEFAULT_GOTCHAS
        inspect_file(
            repo,
            args.file,
            gotchas_path=gotchas_path,
            gotchas_explicit=gotchas_explicit,
            show_header_summary=not args.no_header_summary,
        )
    else:
        ap.error("Provide either --dir <dir> or <file>")


if __name__ == "__main__":
    main()
