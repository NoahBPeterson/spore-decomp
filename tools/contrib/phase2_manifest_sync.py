#!/usr/bin/env python3
"""Sync mangled symbols in Phase 2 manifest.txt / equivalent.txt files after C++ refactoring.

Compiles each distinct (source, flags) once into a temporary directory via upstream's
tools/matching/cl.sh, inspects defined .text symbols in the COFF .obj, and recovers any
missing (or with --all, every) row's exact mangled symbol using:
  - manifest.txt: retail fingerprints in tools/ci/fingerprints.jsonl (upstream fingerprint.py),
    disambiguating identical ICF bodies via the `// @ 0x<va>` declaration in the .cpp source.
  - equivalent.txt: the recorded proved-bytes hash in <manifest_dir>/equivalent/<va>.json
    (same hashing logic as gate.py / tools/equiv/func.py), falling back to the declaration
    following `// @ 0x<va>` in the .cpp source.

Usage:
  phase2_manifest_sync.py --repo CHECKOUT TARGET [TARGET ...] [--apply] [--all] [--diff] [--max-diff-lines 25] [--jobs 4]
"""
import argparse
import difflib
import gzip
import hashlib
import json
import os
import re
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor
from dataclasses import dataclass
from typing import Dict, List, Optional, Tuple


ROW_RE = re.compile(r"^(\s*)(\S+)(\s+)(\S+)(\s+)((?:0[xX])?[0-9a-fA-F]+)(.*)$")

MSVC_OPERATORS = {
    "operatornew": "??2",
    "operatordelete": "??3",
    "operator=": "??4",
    "operator>>": "??5",
    "operator<<": "??6",
    "operator!": "??7",
    "operator==": "??8",
    "operator!=": "??9",
    "operator[]": "??A",
    "operator->": "??C",
    "operator*": "??D",
    "operator++": "??E",
    "operator--": "??F",
    "operator-": "??G",
    "operator+": "??H",
    "operator&": "??I",
    "operator->*": "??J",
    "operator/": "??K",
    "operator%": "??L",
    "operator<": "??M",
    "operator<=": "??N",
    "operator>": "??O",
    "operator>=": "??P",
    "operator,": "??Q",
    "operator()": "??R",
    "operator~": "??S",
    "operator^": "??T",
    "operator|": "??U",
    "operator&&": "??V",
    "operator||": "??W",
    "operator*=": "??X",
    "operator+=": "??Y",
    "operator-=": "??Z",
    "operator/=": "??_0",
    "operator%=": "??_1",
    "operator>>=": "??_2",
    "operator<<=": "??_3",
    "operator&=": "??_4",
    "operator|=": "??_5",
    "operator^=": "??_6",
    "operatornew[]": "??_U",
    "operatordelete[]": "??_V",
}

BUILTIN_WORDS = {
    "const", "volatile", "unsigned", "signed", "int", "char", "short", "long",
    "float", "double", "bool", "void", "struct", "class", "enum", "wchar_t", "__int64",
}


@dataclass
class ManifestRow:
    file_path: str
    is_equiv: bool
    line_idx: int
    raw_line: str
    code_part: str
    comment_sep: str
    comment_part: str
    sym_start: int
    sym_end: int
    src: str
    symbol: str
    va: int
    flags: Tuple[str, ...]


@dataclass
class RowResult:
    row: ManifestRow
    status: str          # OK | SYNC | MISMATCH | AMBIGUOUS | MISSING
    new_sym: Optional[str]
    how: str
    candidates: Tuple[str, ...] = ()
    diff_sym: Optional[str] = None
    diff_obj: Optional[str] = None
    diff_summary: Optional[str] = None


def resolve_targets(repo: str, raw_targets: List[str]) -> List[Tuple[str, bool]]:
    """Expand CLI targets (.cpp, manifest.txt, equivalent.txt) into deduplicated (path, is_equiv) pairs."""
    out: List[Tuple[str, bool]] = []
    seen = set()

    def add(path: str, is_equiv: bool) -> None:
        ap = os.path.abspath(path)
        if ap not in seen:
            seen.add(ap)
            out.append((ap, is_equiv))

    for t in raw_targets:
        if os.path.isabs(t):
            p = os.path.abspath(t)
        else:
            cand = os.path.join(repo, t)
            p = os.path.abspath(cand if os.path.exists(cand) else t)

        if not os.path.exists(p):
            raise FileNotFoundError(f"target not found: {t} (resolved: {p})")

        if p.endswith((".cpp", ".cc", ".cxx", ".c")):
            stem = os.path.splitext(p)[0]
            found = False
            for fname, is_eq in (("manifest.txt", False), ("equivalent.txt", True)):
                cand = os.path.join(stem, fname)
                if os.path.isfile(cand):
                    add(cand, is_eq)
                    found = True
            if not found:
                # Fallback for slice layouts like match/slices/<sid>/<sid>.cpp
                parent = os.path.dirname(p)
                if os.path.basename(parent) == os.path.basename(stem):
                    for fname, is_eq in (("manifest.txt", False), ("equivalent.txt", True)):
                        cand = os.path.join(parent, fname)
                        if os.path.isfile(cand):
                            add(cand, is_eq)
                            found = True
            if not found:
                raise FileNotFoundError(
                    f"no manifest.txt or equivalent.txt found under {stem}/ for {t}"
                )
        else:
            is_eq = "equivalent" in os.path.basename(p).lower()
            add(p, is_eq)

    return out


def parse_manifest_file(path: str, is_equiv: bool, default_flags: Tuple[str, ...]) -> Tuple[List[str], List[ManifestRow]]:
    """Parse a manifest/equivalent file while preserving raw lines and exact symbol spans."""
    with open(path, "r", encoding="utf-8") as f:
        lines = f.readlines()

    rows: List[ManifestRow] = []
    for idx, raw in enumerate(lines):
        code_part, sep, comment_part = raw.partition("#")
        if not code_part.strip():
            continue
        m = ROW_RE.match(code_part)
        if not m:
            continue
        src = m.group(2)
        sym = m.group(4)
        va = int(m.group(6), 16)
        rest_tokens = m.group(7).split()
        flags = tuple(rest_tokens) if rest_tokens else default_flags
        rows.append(
            ManifestRow(
                file_path=path,
                is_equiv=is_equiv,
                line_idx=idx,
                raw_line=raw,
                code_part=code_part,
                comment_sep=sep,
                comment_part=comment_part,
                sym_start=m.start(4),
                sym_end=m.end(4),
                src=src,
                symbol=sym,
                va=va,
                flags=flags,
            )
        )
    return lines, rows


def load_fingerprints(fp_path: str, needed_vas: set) -> Dict[int, dict]:
    """Load only the needed VA entries from tools/ci/fingerprints.jsonl(.gz)."""
    if not needed_vas or not os.path.exists(fp_path):
        return {}
    needed_hex = {f"{va:08x}" for va in needed_vas}
    opener = gzip.open if fp_path.endswith(".gz") else open
    fps: Dict[int, dict] = {}
    with opener(fp_path, "rt", encoding="utf-8") as f:
        for line in f:
            if line.startswith('{"va":"') and len(line) >= 15:
                if line[7:15] not in needed_hex:
                    continue
                d = json.loads(line)
                fps[int(d["va"], 16)] = d
            else:
                d = json.loads(line)
                va = int(d["va"], 16)
                if va in needed_vas:
                    fps[va] = d
            if len(fps) == len(needed_vas):
                break
    return fps


def base_ident(mangled: str) -> str:
    """Leading identifier of an MSVC-mangled or C-linkage symbol."""
    m = mangled
    if m.startswith("??$"):
        m = m[3:]
    elif m.startswith(("??0", "??1")):
        m = m[3:]
        if m.startswith("?$"):
            m = m[2:]
    elif m.startswith("?"):
        m = m[1:]
    elif m.startswith("@"):
        m = m[1:]
    elif m.startswith("_"):
        m = m[1:]
    return m.split("@", 1)[0]


def clean_cpp_name(nm: str) -> List[str]:
    nm = re.sub(r"<[^<>]*(<[^<>]*>[^<>]*)*>", "", nm)
    nm = nm.replace("`anonymous namespace'::", "").replace("anon::", "")
    return [p.lstrip("_") or p for p in nm.split("::") if p]


def symbol_matches_cpp_name(mangled: str, nm: str) -> bool:
    """Check whether a COFF mangled symbol matches a C++ qualified name from source."""
    parts = clean_cpp_name(nm)
    if not parts:
        return False
    last = parts[-1]
    quals = parts[:-1]

    # Operators (e.g. cTerrainBrushDescription::operator=)
    op_key = re.sub(r"\s+", "", last)
    if op_key in MSVC_OPERATORS:
        prefix = MSVC_OPERATORS[op_key]
        if not mangled.startswith(prefix):
            return False
        rest = mangled[len(prefix):]
        if quals:
            cls = quals[-1]
            if not (rest.startswith(cls + "@") or rest.startswith("?$" + cls + "@") or ("@" + cls + "@") in rest):
                return False
            for q in quals[:-1]:
                if ("@" + q + "@") not in rest and ("?$" + q + "@") not in rest:
                    return False
        return True

    b = base_ident(mangled).lstrip("_")
    if last.startswith("~"):
        if not mangled.startswith("??1") or b != last[1:].lstrip("_"):
            return False
        # For Class::~Class, quals[-1] is Class; check any outer namespaces/classes
        for q in quals[:-1]:
            if ("@" + q + "@") not in mangled and ("?$" + q + "@") not in mangled:
                return False
        return True

    if quals and last == quals[-1]:
        # Constructor: Class::Class
        if not mangled.startswith("??0") or b != last:
            return False
        for q in quals[:-1]:
            if ("@" + q + "@") not in mangled and ("?$" + q + "@") not in mangled:
                return False
        return True

    if b != last or mangled.startswith(("??0", "??1")):
        return False

    for q in quals:
        if ("@" + q + "@") not in mangled and ("?$" + q + "@") not in mangled:
            return False
    return True


def def_name_after(lines: List[str], i: int) -> Optional[str]:
    """Extract the function name of the definition following a `// @ 0x<va>` comment on line i."""
    buf = ""
    first = None
    depth = 0
    tpl = False

    def name_of(head: str) -> Optional[str]:
        head = head.rstrip()
        while head.endswith(">"):
            depth_, k = 0, len(head) - 1
            while k >= 0:
                depth_ += {">": 1, "<": -1}.get(head[k], 0)
                if depth_ == 0:
                    break
                k -= 1
            if k <= 0:
                break
            head = head[:k].rstrip()
        m = re.search(r"((?:[A-Za-z_]\w*\s*::\s*)*~?(?:operator\s*\S+|[A-Za-z_]\w*))\s*$", head)
        return re.sub(r"\s+", "", m.group(1)) if m else None

    for j in range(i + 1, min(i + 80, len(lines))):
        if first is not None and re.search(r"//.*@\s*0x[0-9a-fA-F]{5,8}\b", lines[j]):
            break
        raw = lines[j].split("//")[0]
        if depth:
            depth += raw.count("{") - raw.count("}")
            continue
        l = raw.strip()
        if l.startswith("template"):
            tpl = True
            l = re.sub(r"^template\s*(<[^<>]*>)?\s*", "", l).strip()
        if not l or l.startswith(("#", "/*", "*")):
            continue
        l = re.sub(r"__declspec\s*\([^)]*\)", " ", l)
        buf += " " + l
        if "{" in buf or ";" in buf:
            semi, brace = buf.find(";"), buf.find("{")
            if brace >= 0 and (semi < 0 or brace < semi) and "(" in buf[:brace]:
                head = buf[:buf.index("(")]
                nm = name_of(head)
                if nm:
                    helper = bool(
                        re.search(r"\bstatic\b", head)
                        and re.search(r"\b(?:inline|__inline|__forceinline)\b", head)
                    )
                    if not helper:
                        return nm if first is None or "::" not in nm else first
                    if first is None:
                        first = nm
                    depth = buf.count("{") - buf.count("}")
                    buf, tpl = "", False
                    continue
            if tpl and semi >= 0 and "(" in buf and brace < 0:
                nm = name_of(buf[:buf.index("(")])
                if nm:
                    return nm
            if brace >= 0 and (semi < 0 or brace < semi) and "(" not in buf[:brace]:
                if first is not None:
                    return first
                buf = ""
                continue
            buf, tpl = "", False
    return first


class SourceMarkers:
    """Cached reader for `// @ 0x<va>` markers and declarations in a C++ source file."""

    def __init__(self, path: str):
        self.path = path
        self.lines: List[str] = []
        if os.path.isfile(path):
            with open(path, "r", encoding="utf-8", errors="replace") as f:
                self.lines = f.read().splitlines()

    def marker_decorated(self, va: int) -> Optional[str]:
        pat = re.compile(rf"^\s*//\s*@\s*0x0*{va:x}\s+(\?\S+)", re.I)
        for line in self.lines:
            m = pat.match(line)
            if m:
                return m.group(1)
        return None

    def marker_names(self, va: int) -> List[str]:
        marker = re.compile(rf"//.*@\s*0x0*{va:x}\b", re.I)
        named = re.compile(rf"//\s*(?:@\s*)?(?:0x)?0*{va:x}\b[\s:,-]*((?:[A-Za-z_]\w*::)*~?[A-Za-z_]\w*)", re.I)
        out: List[str] = []
        for i, line in enumerate(self.lines):
            if marker.search(line) and "(source in " not in line:
                code = line.split("//")[0]
                if code.strip():
                    d = re.search(
                        r"((?:[A-Za-z_]\w*\s*::\s*)*~?(?:operator\s*\S+?|[A-Za-z_]\w*))\s*\(",
                        code,
                    )
                    nm = re.sub(r"\s+", "", d.group(1)) if d else None
                else:
                    nm = def_name_after(self.lines, i)
                if nm and nm not in out:
                    out.append(nm)
            m = named.search(line)
            if m and m.group(1) not in out and m.group(1) not in ("complete", "flags", "the"):
                out.append(m.group(1))
        return out

    def marker_param_types(self, va: int) -> set:
        mark = re.compile(rf"^\s*//\s*@\s*0x0*{va:x}\b(?!.*\(source in )", re.I)
        for i, line in enumerate(self.lines):
            if mark.match(line):
                text = " ".join(l.split("//")[0] for l in self.lines[i + 1 : i + 30])
                head = text[: text.find("{")] if "{" in text else text
                if "(" in head and ")" in head:
                    params = head[head.find("(") + 1 : head.rfind(")")]
                    return {
                        w
                        for w in re.findall(r"[A-Za-z_]\w*", params)
                        if len(w) > 2 and w not in BUILTIN_WORDS and not w.endswith("_t")
                    }
        return set()


def disambiguate_with_source(
    cands: List[str], markers: SourceMarkers, va: int
) -> Tuple[Optional[str], List[str], str]:
    """Narrow candidate symbols using `// @ 0x<va>` in the .cpp source."""
    dec = markers.marker_decorated(va)
    if dec and dec in cands:
        return dec, [dec], "// @ decorated"

    names = markers.marker_names(va)
    for nm in names:
        hits = [c for c in cands if symbol_matches_cpp_name(c, nm)]
        if len(hits) == 1:
            return hits[0], hits, f"// @ {nm}"
        if len(hits) > 1:
            words = markers.marker_param_types(va)
            types = {
                w
                for w in words
                if any(("@" + w + "@" in c or "V" + w + "@" in c or "U" + w + "@" in c) for c in hits)
            }
            if types:
                score = {
                    c: sum(1 for w in types if re.search(r"[VUW@]" + re.escape(w) + "@", c))
                    for c in hits
                }
                best = max(score.values())
                top = [c for c in hits if score[c] == best]
                if len(top) == 1:
                    return top[0], top, f"// @ {nm} (params)"
                return None, top, f"// @ {nm} (ambiguous)"
            return None, hits, f"// @ {nm} (ambiguous)"

    return None, cands, "no // @ match"


def compute_build_hash(secs: list, syms: dict, sym: str, data: bytes) -> str:
    """Exact same proved-bytes hash as tools/equiv/func.py build_hash(obj_func(obj, sym))."""
    si, off = syms[sym]
    rel_offs = sorted(
        {
            v - off
            for v, _symi, typ in secs[si]["relocs"]
            if off <= v < off + len(data) and typ in (0x06, 0x07, 0x14)
        }
    )
    b = bytearray(data)
    for o in rel_offs:
        b[o : o + 4] = b"\0\0\0\0"
    return hashlib.sha256(bytes(b) + json.dumps(rel_offs).encode()).hexdigest()


def find_equiv_bundle(row: ManifestRow, repo: str, src_abs: str) -> Optional[str]:
    """Locate <manifest_dir>/equivalent/<va>.json (with fallback to <cpp_stem>/equivalent/<va>.json)."""
    direct = os.path.join(os.path.dirname(row.file_path), "equivalent", f"{row.va:08x}.json")
    if os.path.isfile(direct):
        return direct
    # If manifest was copied outside the repo (e.g. /tmp), check the canonical module dir beside src
    stem = os.path.splitext(src_abs)[0]
    fallback = os.path.join(stem, "equivalent", f"{row.va:08x}.json")
    if os.path.isfile(fallback):
        return fallback
    return None


class RetailImage:
    """Lazy read-only loader for work/SporeApp.analysis.bin (same path as upstream check.py/cmpdis.py)."""

    def __init__(self, repo: str):
        self.repo = repo
        self.path = os.path.join(repo, "work", "SporeApp.analysis.bin")
        self._loaded = False
        self._pe = None
        self.base = 0
        self.error: Optional[str] = None

    def _ensure_loaded(self) -> None:
        if self._loaded:
            return
        self._loaded = True
        if not os.path.isfile(self.path):
            self.error = "retail binary work/SporeApp.analysis.bin not found"
            return
        try:
            import pefile
            pe = pefile.PE(self.path, fast_load=True)
            self._pe = pe
            self.base = pe.OPTIONAL_HEADER.ImageBase
        except Exception as e:
            self.error = f"failed to load work/SporeApp.analysis.bin: {e}"

    def get_bytes(self, va: int, size: int) -> Optional[bytes]:
        self._ensure_loaded()
        if self._pe is None or size <= 0:
            return None
        try:
            return bytes(self._pe.get_data(va - self.base, size))
        except Exception:
            return None


def make_capstone():
    """Return a 32-bit x86 Capstone disassembler, or None if capstone is unavailable."""
    try:
        import capstone
        return capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    except Exception:
        return None


def patch_obj_relocs(secs: list, syms: dict, sym: str, raw_bytes: bytes) -> bytes:
    """Apply cmpdis.py's relocation normalization so DIR32 -> <addr> and REL32 -> <ext>."""
    si, off = syms[sym]
    sec = secs[si]
    data = bytearray(raw_bytes)
    n = len(data)
    for roff, _symi, typ in sec["relocs"]:
        rel_off = roff - off
        if 0 <= rel_off <= n - 4:
            if typ in (0x06, 0x07):   # IMAGE_REL_I386_DIR32 / DIR32NB
                data[rel_off : rel_off + 4] = (0x01000000).to_bytes(4, "little")
            elif typ == 0x14:         # IMAGE_REL_I386_REL32
                data[rel_off : rel_off + 4] = (0x7F000000).to_bytes(4, "little")
    return bytes(data)


def norm_disasm(md, code: bytes, base: int, limit: int) -> List[str]:
    """Disassemble and normalize branch/call targets and 32-bit image addresses (matches cmpdis.py)."""
    out: List[str] = []
    for ins in md.disasm(code, base):
        if ins.address - base >= limit:
            break
        ops = ins.op_str
        if ins.mnemonic.startswith("j") or ins.mnemonic == "call":
            if re.fullmatch(r"0x[0-9a-f]+", ops):
                t = int(ops, 16) - base
                ops = f"<+{t:#x}>" if 0 <= t < limit else "<ext>"
        ops = re.sub(r"0x[0-9a-f]{6,8}", "<addr>", ops)
        out.append(f"{ins.mnemonic} {ops}".rstrip())
        if ins.mnemonic == "ret" and ins.address - base + ins.size >= limit:
            break
    return out


def first_diff_info(
    fp: Optional[dict],
    extracted_pair: Tuple[bytes, set],
    retail_img: RetailImage,
    va: int,
    F,
) -> Tuple[Optional[int], int, Optional[bytes]]:
    """Compute (first_diff_offset, diff_byte_count, retail_bytes) against the retail image if available."""
    mine_raw, mine_rel = extracted_pair
    retail_sz = fp["size"] if fp else len(mine_raw)
    orig_bytes = retail_img.get_bytes(va, retail_sz)
    if orig_bytes is None:
        return None, 0, None
    mask = (F.unpack_mask(fp["mask"]) if fp else set()) | mine_rel
    common = min(len(mine_raw), len(orig_bytes))
    diffs = [i for i in range(common) if i not in mask and orig_bytes[i] != mine_raw[i]]
    if diffs:
        return diffs[0], len(diffs), orig_bytes
    if len(mine_raw) != len(orig_bytes):
        return common, 0, orig_bytes
    return None, 0, orig_bytes


def describe_mismatch(
    fp: Optional[dict],
    extracted_pair: Tuple[bytes, set],
    verdict: str,
    retail_img: RetailImage,
    va: int,
    F,
) -> str:
    """Return a concise mismatch reason combining F.check's verdict with first differing offset."""
    first_off, diff_count, _orig = first_diff_info(fp, extracted_pair, retail_img, va, F)
    if verdict == "bytes differ":
        if first_off is not None and diff_count > 0:
            return f"bytes differ (first @ +0x{first_off:x}, {diff_count}B)"
        return verdict
    if verdict.startswith("size ") and first_off is not None:
        return f"{verdict} (first @ +0x{first_off:x})"
    return verdict


def _insn_at_offset(md, code: bytes, base: int, target_off: int) -> Optional[str]:
    """Find the unnormalized instruction covering target_off in code."""
    for ins in md.disasm(code, base):
        off = ins.address - base
        if off <= target_off < off + ins.size:
            hex_b = " ".join(f"{b:02x}" for b in ins.bytes)
            text = f"{ins.mnemonic} {ins.op_str}".rstrip()
            return f"+0x{off:x}: {text}  [{hex_b}]"
        if off > target_off:
            break
    return None


def format_function_diff(
    res: RowResult,
    coff_entry: Tuple[list, dict, List[str], Dict[str, Tuple[bytes, set]]],
    fp: Optional[dict],
    retail_img: RetailImage,
    md,
    max_diff_lines: int,
    F,
) -> List[str]:
    """Build concise retail-vs-compiled disassembly diff lines for one mismatched/missing row."""
    va = res.row.va
    sym = res.diff_sym
    assert sym is not None
    secs, syms, _text_syms, extracted = coff_entry
    mine_raw, mine_rel = extracted[sym]

    tag = "MISMATCH" if res.status == "MISMATCH" else f"{res.status}; source candidate"
    lines: List[str] = [f"--- 0x{va:08x}  {sym}  [{tag}] ---"]

    retail_sz_str = f"{fp['size']}B" if fp else "unknown"
    summary = res.diff_summary or res.how
    lines.append(f"  size: ours={len(mine_raw)}B, retail={retail_sz_str} | {summary}")

    first_off, _diff_count, orig_bytes = first_diff_info(fp, (mine_raw, mine_rel), retail_img, va, F)

    if orig_bytes is not None and md is not None:
        mine_patched = patch_obj_relocs(secs, syms, sym, mine_raw)
        retail_insns = norm_disasm(md, orig_bytes, va, len(orig_bytes))
        ours_insns = norm_disasm(md, mine_patched, 0, len(mine_patched))
        diff_lines = list(
            difflib.unified_diff(
                retail_insns,
                ours_insns,
                f"retail (0x{va:08x})",
                f"ours ({sym})",
                lineterm="",
                n=2,
            )
        )
        if diff_lines:
            truncated = 0
            if max_diff_lines > 0 and len(diff_lines) > max_diff_lines:
                truncated = len(diff_lines) - max_diff_lines
                diff_lines = diff_lines[:max_diff_lines]
            for dl in diff_lines:
                lines.append("  " + dl)
            if truncated:
                lines.append(
                    f"  ... ({truncated} more diff line(s) truncated; increase --max-diff-lines)"
                )
        else:
            lines.append("  (instruction streams identical after address normalization)")
            if first_off is not None:
                r_ins = _insn_at_offset(md, orig_bytes, va, first_off)
                o_ins = _insn_at_offset(md, mine_raw, 0, first_off)
                if r_ins or o_ins:
                    if r_ins:
                        lines.append(f"  - retail {r_ins}")
                    if o_ins:
                        lines.append(f"  + ours   {o_ins}")
                else:
                    r_hex = orig_bytes[first_off : first_off + 8].hex(" ")
                    o_hex = mine_raw[first_off : first_off + 8].hex(" ")
                    lines.append(f"  raw @ +0x{first_off:x}: retail=[{r_hex}] ours=[{o_hex}]")
    else:
        why_fallback = retail_img.error if orig_bytes is None else "capstone unavailable"
        if md is not None:
            lines.append(f"  ({why_fallback}; showing compiled disassembly)")
            compiled_insns = [
                f"+0x{ins.address:03x}: {ins.mnemonic} {ins.op_str}".rstrip()
                for ins in md.disasm(mine_raw, 0)
            ]
            truncated = 0
            if max_diff_lines > 0 and len(compiled_insns) > max_diff_lines:
                truncated = len(compiled_insns) - max_diff_lines
                compiled_insns = compiled_insns[:max_diff_lines]
            for cl in compiled_insns:
                lines.append("  " + cl)
            if truncated:
                lines.append(
                    f"  ... ({truncated} more instruction(s) truncated; increase --max-diff-lines)"
                )
        else:
            lines.append(f"  ({why_fallback}; compiled bytes: {mine_raw[:32].hex(' ')})")

    return lines


def _default_repo() -> str:
    cand = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
    if os.path.isdir(os.path.join(cand, "tools", "matching")):
        return cand
    return os.getcwd()


def main() -> int:
    ap = argparse.ArgumentParser(
        description="Sync mangled symbols in Phase 2 manifest.txt / equivalent.txt files."
    )
    ap.add_argument(
        "--repo",
        default=_default_repo(),
        help="Path to the spore-decomp checkout (default: auto-detect repo root or cwd)",
    )
    ap.add_argument(
        "targets",
        nargs="+",
        metavar="TARGET",
        help="Path(s) to manifest.txt, equivalent.txt, or .cpp file(s)",
    )
    ap.add_argument("--apply", action="store_true", help="Rewrite manifest/equivalent files in place")
    ap.add_argument("--all", action="store_true", help="Re-check all rows even if current symbol exists in .obj")
    ap.add_argument(
        "--diff",
        action="store_true",
        help="Verify compiled bytes against fingerprints/proved hashes and print instruction diffs for mismatches",
    )
    ap.add_argument(
        "--max-diff-lines",
        type=int,
        default=25,
        metavar="N",
        help="Maximum disassembly diff lines per function with --diff (default: 25)",
    )
    ap.add_argument("--jobs", type=int, default=4, help="Parallel compile jobs (default: 4)")
    args = ap.parse_args()

    repo = os.path.abspath(args.repo)
    if not os.path.isdir(os.path.join(repo, "tools", "matching")):
        print(f"ERROR: --repo does not look like a spore-decomp checkout: {repo}", file=sys.stderr)
        return 1

    # Import upstream compile / COFF / fingerprint helpers from --repo
    sys.path[:0] = [
        os.path.join(repo, "tools", "ci"),
        os.path.join(repo, "tools", "matching"),
    ]
    import fingerprint as F  # noqa: E402
    import run_all as R      # noqa: E402

    try:
        target_files = resolve_targets(repo, args.targets)
    except FileNotFoundError as e:
        print(f"ERROR: {e}", file=sys.stderr)
        return 1

    default_flags = tuple(R.DEFAULT_FLAGS)
    file_lines: Dict[str, List[str]] = {}
    all_rows: List[ManifestRow] = []

    for path, is_equiv in target_files:
        lines, rows = parse_manifest_file(path, is_equiv, default_flags)
        file_lines[path] = lines
        all_rows.extend(rows)

    if not all_rows:
        print("No manifest/equivalent rows found.")
        return 0

    needed_vas = {r.va for r in all_rows} if args.diff else {r.va for r in all_rows if not r.is_equiv}
    fp_path = os.path.join(repo, "tools", "ci", "fingerprints.jsonl")
    if not os.path.exists(fp_path) and os.path.exists(fp_path + ".gz"):
        fp_path += ".gz"
    fps = load_fingerprints(fp_path, needed_vas)
    retail_img = RetailImage(repo)

    compile_keys = sorted({(r.src, r.flags) for r in all_rows})
    objs: Dict[Tuple[str, Tuple[str, ...]], Optional[str]] = {}
    compile_logs: Dict[Tuple[str, Tuple[str, ...]], str] = {}
    compile_failed = False

    with tempfile.TemporaryDirectory(prefix="phase2_manifest_sync_") as tmpdir:
        R.OBJ_DIR = tmpdir
        with ThreadPoolExecutor(max_workers=max(1, args.jobs)) as ex:
            for key, obj, log in ex.map(R.compile_one, compile_keys):
                objs[key] = obj
                compile_logs[key] = log
                if obj is None:
                    compile_failed = True
                    print(
                        f"COMPILE FAILED: {key[0]} {' '.join(key[1])}\n{log.strip()[-1500:]}",
                        file=sys.stderr,
                    )

        # Parse each compiled COFF .obj once and cache extracted .text symbols
        coff_cache: Dict[str, Tuple[list, dict, List[str], Dict[str, Tuple[bytes, set]]]] = {}
        bhash_cache: Dict[Tuple[str, str], str] = {}
        marker_cache: Dict[str, SourceMarkers] = {}

        def get_coff(obj_file: str):
            if obj_file not in coff_cache:
                secs, syms = F.parse_coff(obj_file)
                text_syms = [
                    nm
                    for nm, (si, _off) in syms.items()
                    if secs[si]["name"].startswith(".text") and not nm.startswith(F.FUNCLET)
                ]
                extracted = {nm: F.extract(secs, syms, nm) for nm in text_syms}
                coff_cache[obj_file] = (secs, syms, text_syms, extracted)
            return coff_cache[obj_file]

        def get_bhash(obj_file: str, nm: str) -> str:
            k = (obj_file, nm)
            if k not in bhash_cache:
                secs, syms, _ts, extracted = get_coff(obj_file)
                bhash_cache[k] = compute_build_hash(secs, syms, nm, extracted[nm][0])
            return bhash_cache[k]

        def get_markers(src_rel: str) -> Tuple[str, SourceMarkers]:
            src_abs = os.path.normpath(os.path.join(repo, "match", src_rel))
            if src_abs not in marker_cache:
                marker_cache[src_abs] = SourceMarkers(src_abs)
            return src_abs, marker_cache[src_abs]

        results: List[RowResult] = []
        for row in all_rows:
            obj = objs.get((row.src, row.flags))
            if obj is None:
                results.append(RowResult(row, "MISSING", None, "compile failed"))
                continue

            secs, syms, text_syms, extracted = get_coff(obj)
            text_sym_set = set(text_syms)
            src_abs, markers = get_markers(row.src)

            if row.symbol in text_sym_set and not args.all and not args.diff:
                results.append(RowResult(row, "OK", row.symbol, "present in obj"))
                continue

            if not row.is_equiv:
                # manifest.txt row -> retail fingerprint matching
                fp = fps.get(row.va)
                if fp is None:
                    results.append(RowResult(row, "MISSING", None, f"no fingerprint for 0x{row.va:08x}"))
                    continue

                if args.diff and row.symbol in text_sym_set:
                    verdict = F.check(fp, *extracted[row.symbol])
                    if verdict == "PASS":
                        results.append(RowResult(row, "OK", row.symbol, "MATCH (fingerprint)"))
                        continue
                    other_matches = [
                        nm for nm in text_syms if nm != row.symbol and F.check(fp, *extracted[nm]) == "PASS"
                    ]
                    if len(other_matches) == 1:
                        results.append(RowResult(row, "SYNC", other_matches[0], "MATCH (fingerprint)"))
                    elif len(other_matches) > 1:
                        pick, narrowed, detail = disambiguate_with_source(other_matches, markers, row.va)
                        if pick is not None:
                            results.append(RowResult(row, "SYNC", pick, f"MATCH (fingerprint + {detail})"))
                        else:
                            results.append(
                                RowResult(
                                    row,
                                    "AMBIGUOUS",
                                    None,
                                    f"fingerprint ({len(narrowed)} candidates; {detail})",
                                    tuple(narrowed),
                                )
                            )
                    else:
                        reason = describe_mismatch(fp, extracted[row.symbol], verdict, retail_img, row.va, F)
                        results.append(
                            RowResult(
                                row,
                                "MISMATCH",
                                None,
                                reason,
                                diff_sym=row.symbol,
                                diff_obj=obj,
                                diff_summary=reason,
                            )
                        )
                    continue

                matches = [
                    nm for nm in text_syms if F.check(fp, *extracted[nm]) == "PASS"
                ]
                if len(matches) == 1:
                    cand = matches[0]
                    status = "OK" if cand == row.symbol else "SYNC"
                    results.append(RowResult(row, status, cand, "MATCH (fingerprint)"))
                elif len(matches) > 1:
                    pick, narrowed, detail = disambiguate_with_source(matches, markers, row.va)
                    if pick is not None:
                        status = "OK" if pick == row.symbol else "SYNC"
                        results.append(RowResult(row, status, pick, f"MATCH (fingerprint + {detail})"))
                    else:
                        results.append(
                            RowResult(
                                row,
                                "AMBIGUOUS",
                                None,
                                f"fingerprint ({len(narrowed)} candidates; {detail})",
                                tuple(narrowed),
                            )
                        )
                else:
                    if args.diff:
                        pick, _narrowed, detail = disambiguate_with_source(text_syms, markers, row.va)
                        if pick is not None:
                            verdict = F.check(fp, *extracted[pick])
                            reason = describe_mismatch(fp, extracted[pick], verdict, retail_img, row.va, F)
                            results.append(
                                RowResult(
                                    row,
                                    "MISSING",
                                    None,
                                    f"no symbol matches fingerprint ({detail} -> {pick}: {reason})",
                                    diff_sym=pick,
                                    diff_obj=obj,
                                    diff_summary=f"{reason} ({detail})",
                                )
                            )
                            continue
                    results.append(RowResult(row, "MISSING", None, "no symbol matches fingerprint"))
            else:
                # equivalent.txt row -> proved build hash, falling back to // @ declaration
                bp = find_equiv_bundle(row, repo, src_abs)
                proof = None
                if bp:
                    try:
                        with open(bp, "r", encoding="utf-8") as f:
                            proof = json.load(f)
                    except (OSError, ValueError):
                        proof = None

                want_build = None
                if isinstance(proof, dict) and proof.get("build"):
                    if proof.get("va") in (None, f"{row.va:08x}"):
                        want_build = proof["build"]

                if args.diff and row.symbol in text_sym_set:
                    if want_build:
                        if get_bhash(obj, row.symbol) == want_build:
                            results.append(RowResult(row, "OK", row.symbol, "MATCH (proved hash)"))
                            continue
                        hmatches = [
                            nm for nm in text_syms if nm != row.symbol and get_bhash(obj, nm) == want_build
                        ]
                        if len(hmatches) == 1:
                            results.append(RowResult(row, "SYNC", hmatches[0], "MATCH (proved hash)"))
                        elif len(hmatches) > 1:
                            pick, narrowed, detail = disambiguate_with_source(hmatches, markers, row.va)
                            if pick is not None:
                                results.append(RowResult(row, "SYNC", pick, f"MATCH (proved hash + {detail})"))
                            else:
                                results.append(
                                    RowResult(
                                        row,
                                        "AMBIGUOUS",
                                        None,
                                        f"proved hash ({len(narrowed)} candidates; {detail})",
                                        tuple(narrowed),
                                    )
                                )
                        else:
                            fp = fps.get(row.va)
                            summary = "proved hash changed"
                            if fp is not None:
                                verdict = F.check(fp, *extracted[row.symbol])
                                summary = (
                                    "proved hash changed ("
                                    + describe_mismatch(fp, extracted[row.symbol], verdict, retail_img, row.va, F)
                                    + ")"
                                )
                            results.append(
                                RowResult(
                                    row,
                                    "MISMATCH",
                                    None,
                                    "proved hash changed",
                                    diff_sym=row.symbol,
                                    diff_obj=obj,
                                    diff_summary=summary,
                                )
                            )
                        continue
                    elif not args.all:
                        kind = proof.get("kind") if isinstance(proof, dict) else None
                        how_s = f"present in obj ({kind}; no build hash)" if kind else "present in obj (no build hash)"
                        results.append(RowResult(row, "OK", row.symbol, how_s))
                        continue

                resolved_by_hash = False
                hash_mismatch_note = ""
                if want_build:
                    hmatches = [nm for nm in text_syms if get_bhash(obj, nm) == want_build]
                    if len(hmatches) == 1:
                        cand = hmatches[0]
                        status = "OK" if cand == row.symbol else "SYNC"
                        results.append(RowResult(row, status, cand, "MATCH (proved hash)"))
                        resolved_by_hash = True
                    elif len(hmatches) > 1:
                        pick, narrowed, detail = disambiguate_with_source(hmatches, markers, row.va)
                        if pick is not None:
                            status = "OK" if pick == row.symbol else "SYNC"
                            results.append(RowResult(row, status, pick, f"MATCH (proved hash + {detail})"))
                        else:
                            results.append(
                                RowResult(
                                    row,
                                    "AMBIGUOUS",
                                    None,
                                    f"proved hash ({len(narrowed)} candidates; {detail})",
                                    tuple(narrowed),
                                )
                            )
                        resolved_by_hash = True
                    else:
                        hash_mismatch_note = "proved hash changed; "

                if not resolved_by_hash:
                    pick, narrowed, detail = disambiguate_with_source(text_syms, markers, row.va)
                    if pick is not None:
                        if args.diff and want_build:
                            fp = fps.get(row.va)
                            summary = f"proved hash changed ({detail})"
                            if fp is not None:
                                verdict = F.check(fp, *extracted[pick])
                                summary = (
                                    "proved hash changed ("
                                    + describe_mismatch(fp, extracted[pick], verdict, retail_img, row.va, F)
                                    + f"; {detail})"
                                )
                            results.append(
                                RowResult(
                                    row,
                                    "MISMATCH",
                                    None,
                                    f"proved hash changed; source {detail} -> {pick}",
                                    diff_sym=pick,
                                    diff_obj=obj,
                                    diff_summary=summary,
                                )
                            )
                        else:
                            status = "OK" if pick == row.symbol else "SYNC"
                            results.append(RowResult(row, status, pick, f"{hash_mismatch_note}source {detail}"))
                    elif narrowed and len(narrowed) < len(text_syms):
                        results.append(
                            RowResult(
                                row,
                                "AMBIGUOUS",
                                None,
                                f"{hash_mismatch_note}source {detail} ({len(narrowed)} candidates)",
                                tuple(narrowed),
                            )
                        )
                    else:
                        why = f"{hash_mismatch_note}no symbol matched // @ 0x{row.va:08x}"
                        results.append(RowResult(row, "MISSING", None, why))

    # Print crisp summary table grouped by target file
    by_file: Dict[str, List[RowResult]] = {}
    for res in results:
        by_file.setdefault(res.row.file_path, []).append(res)

    for path, _is_equiv in target_files:
        fres = by_file.get(path, [])
        try:
            disp = os.path.relpath(path, repo)
            if disp.startswith(".."):
                disp = path
        except ValueError:
            disp = path
        print(f"=== {disp} ===")
        if not fres:
            print("  (no rows)")
            continue

        table_rows = []
        for r in fres:
            va_s = f"{r.row.va:08x}"
            if r.status == "SYNC":
                sym_s = f"{r.row.symbol} -> {r.new_sym}"
            elif r.status in ("OK", "MISMATCH"):
                sym_s = r.row.symbol
            else:
                sym_s = f"{r.row.symbol} -> ?"
            table_rows.append((va_s, r.status, sym_s, r.how, r.candidates))

        w_st = max(len("status"), max(len(t[1]) for t in table_rows))
        w_sym = max(len("old_sym -> new_sym"), max(len(t[2]) for t in table_rows))
        print(f"{'VA':<8} | {'status':<{w_st}} | {'old_sym -> new_sym':<{w_sym}} | how")
        print(f"{'-'*8}-+-{'-'*w_st}-+-{'-'*w_sym}-+-{'-'*24}")
        for va_s, st_s, sym_s, how_s, cands in table_rows:
            print(f"{va_s:<8} | {st_s:<{w_st}} | {sym_s:<{w_sym}} | {how_s}")
            if cands:
                for c in cands:
                    print(f"           candidate: {c}")

    n_ok = sum(r.status == "OK" for r in results)
    n_sync = sum(r.status == "SYNC" for r in results)
    n_mismatch = sum(r.status == "MISMATCH" for r in results)
    n_amb = sum(r.status == "AMBIGUOUS" for r in results)
    n_miss = sum(r.status == "MISSING" for r in results)
    if args.diff:
        print(
            f"\nSummary: {len(results)} rows "
            f"({n_ok} OK, {n_sync} SYNC, {n_mismatch} MISMATCH, {n_amb} AMBIGUOUS, {n_miss} MISSING)"
        )
    else:
        print(f"\nSummary: {len(results)} rows ({n_ok} OK, {n_sync} SYNC, {n_amb} AMBIGUOUS, {n_miss} MISSING)")

    if n_sync > 0:
        if args.apply:
            changed_files = 0
            for path, fres in by_file.items():
                syncs = [r for r in fres if r.status == "SYNC" and r.new_sym]
                if not syncs:
                    continue
                lines = list(file_lines[path])
                for r in syncs:
                    row = r.row
                    lines[row.line_idx] = (
                        row.code_part[: row.sym_start]
                        + r.new_sym
                        + row.code_part[row.sym_end :]
                        + row.comment_sep
                        + row.comment_part
                    )
                with open(path, "w", encoding="utf-8") as f:
                    f.writelines(lines)
                changed_files += 1
            print(f"Applied {n_sync} symbol update(s) across {changed_files} file(s).")
        else:
            print(f"Dry-run: re-run with --apply to write {n_sync} symbol update(s).")

    if args.diff:
        diff_items = [r for r in results if r.diff_sym is not None and r.diff_obj is not None]
        if diff_items:
            md = make_capstone()
            print("\n=== Byte Diffs ===")
            for idx, r in enumerate(diff_items):
                if idx > 0:
                    print()
                block = format_function_diff(
                    r,
                    coff_cache[r.diff_obj],
                    fps.get(r.row.va),
                    retail_img,
                    md,
                    args.max_diff_lines,
                    F,
                )
                print("\n".join(block))

    return 0 if (not compile_failed and n_mismatch == 0 and n_amb == 0 and n_miss == 0) else 1


if __name__ == "__main__":
    sys.exit(main())
