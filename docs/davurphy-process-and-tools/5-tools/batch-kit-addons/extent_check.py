#!/usr/bin/env python3
"""Does a function's fingerprint run into the next function? Check at selection, before any claim (policy P2).

A fingerprint row's size comes from the next known start. When that start is in none of the lists
tools/ci/make_fingerprints.py reads, the row swallows the next function and no source can match it: the
compared bytes include code of another function (big5-c2scope-20261128: 0x008bb550's 9760-byte row held
0x008bdab0; fixing it needed maintainer PR #764).

Flags, for each VA's extent [va, va + size):
  known-start  another start strictly inside: a fingerprint row, tools/ci/extra_starts.txt, a manifest or
               nonmatching row, a `// @ 0x` marker, or a FUN_/sub_<hex> name in match/ or src/
  padding      an int3 (0xCC) run that ends on a 16-byte boundary inside the extent and outside the masked
               fields: 2 bytes or more, or 1 byte right after a ret. MSVC pads between functions this way.
A flag is a lead, not proof: read the bytes around it (a jump table that ends the function, padding, a
pointer to the address elsewhere) before writing an extra_starts.txt line.

usage: extent_check.py VA... [--file FILE] [--repo CHECKOUT] [--json OUT]
exit 0 no flag, 1 a flag, 3 could not check
"""
import argparse
import json
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import _addon_lib as L  # noqa: E402

NAME_RE = re.compile(r"(?<![0-9A-Za-z_])(?:FUN|sub)_([0-9A-Fa-f]{8})(?![0-9A-Za-z])")
MARKER_RE = re.compile(r"//\s*@\s*0x([0-9A-Fa-f]+)")


def git_lines(repo, *args):
    return subprocess.run(["git", *args], cwd=repo, capture_output=True, text=True, check=True).stdout.splitlines()


def known_starts(repo, fps):
    """{va: [where it is named]} for every start the checkout records outside the fingerprint list."""
    seen = {}

    def add(va, why):
        seen.setdefault(va, [])
        if len(seen[va]) < 4 and why not in seen[va]:
            seen[va].append(why)
    for va in fps:
        add(va, "fingerprint row")
    extra = repo / "tools" / "ci" / "extra_starts.txt"
    for line in extra.read_text().splitlines() if extra.is_file() else []:
        p = line.split("#", 1)[0].split()
        if p:
            add(int(p[0], 16), "tools/ci/extra_starts.txt")
    for rel in git_lines(repo, "ls-files", "--", "*manifest.txt", "*nonmatching.txt"):
        for line in (repo / rel).read_text(errors="replace").splitlines():
            p = line.split("#", 1)[0].split()
            col = 2 if rel.endswith("manifest.txt") else 0
            if len(p) > col and re.fullmatch(r"[0-9A-Fa-f]{6,8}", p[col]):
                add(int(p[col], 16), rel)
    for hit in git_lines(repo, "grep", "-n", "-I", "-E", r"FUN_[0-9A-Fa-f]{8}|sub_[0-9A-Fa-f]{8}|//\s*@\s*0x[0-9A-Fa-f]+",
                         "--", "match", "src"):
        path, _line, text = hit.split(":", 2)
        for m in NAME_RE.finditer(text):
            add(int(m.group(1), 16), f"{path} names FUN_{m.group(1).lower()}")
        for m in MARKER_RE.finditer(text):
            add(int(m.group(1), 16), f"{path} marker")
    return seen


def padding(retail, va, masked):
    out = []
    for p in range(1, len(retail)):
        if (va + p) % 16 or retail[p - 1] != 0xCC:
            continue
        n = 0
        while n < p and retail[p - 1 - n] == 0xCC:
            n += 1
        if any(k in masked for k in range(p - n, p)):
            continue
        after_ret = p - n >= 1 and (retail[p - n - 1] == 0xC3 or (p - n >= 3 and retail[p - n - 3] == 0xC2))
        if n >= 2 or after_ret:
            out.append({"at": f"0x{va + p - n:08x}", "bytes": n, "next": f"0x{va + p:08x}", "after_ret": after_ret})
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("vas", nargs="*")
    ap.add_argument("--file")
    ap.add_argument("--repo")
    ap.add_argument("--json")
    a = ap.parse_args()
    repo = L.find_repo(a.repo)
    L.use_checkout_python(repo)
    import pefile
    vas = [L.address(v) for v in a.vas]
    if a.file:
        vas += [L.address(line.split()[0]) for line in Path(a.file).read_text().splitlines()
                if line.split("#", 1)[0].strip()]
    L.require(vas, "no addresses")
    fps = {int(d["va"], 16): d for d in map(json.loads, open(repo / "tools" / "ci" / "fingerprints.jsonl"))}
    image = repo / "work" / "SporeApp.analysis.bin"
    L.require(image.is_file(), f"no analysis image at {image} (tools/contrib/make_image.py)")
    pe = pefile.PE(str(image), fast_load=True)
    base = pe.OPTIONAL_HEADER.ImageBase
    starts = known_starts(repo, fps)
    results, flagged = [], False
    for va in vas:
        fp = fps.get(va)
        L.require(fp is not None, f"0x{va:08x} has no fingerprint row")
        end = va + fp["size"]
        retail = bytes(pe.get_data(va - base, fp["size"]))
        masked = {o for s, n in fp["mask"] for o in range(s, s + n)}
        inside = [{"va": f"0x{s:08x}", "offset": s - va, "named_by": starts[s]} for s in sorted(starts) if va < s < end]
        pads = padding(retail, va, masked)
        nxt = min((s for s in starts if s >= end), default=None)
        row = {"address": f"0x{va:08x}", "size": fp["size"], "end": f"0x{end:08x}",
               "next_known_start": f"0x{nxt:08x}" if nxt else None, "known_starts_inside": inside, "padding": pads,
               "flagged": bool(inside or pads)}
        flagged |= row["flagged"]
        results.append(row)
        print(f"0x{va:08x} size {fp['size']} (to 0x{end:08x}; next known start "
              f"{row['next_known_start']}): {'FLAG' if row['flagged'] else 'clean'}")
        for s in inside:
            print(f"   known start {s['va']} at +{s['offset']}: {'; '.join(s['named_by'])}")
        for p in pads:
            print(f"   int3 x{p['bytes']} at {p['at']}{' after a ret' if p['after_ret'] else ''}; "
                  f"a function may start at {p['next']}")
    if a.json:
        L.write_json(a.json, {"schema": "extent-check-v1", "results": results})
    return 1 if flagged else 0


if __name__ == "__main__":
    raise SystemExit(main())
