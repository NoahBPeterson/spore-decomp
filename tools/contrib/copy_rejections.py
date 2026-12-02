#!/usr/bin/env python3
"""Cluster remaining Phase 2 stand-in types and plan cross-directory Phase 2 batches.

Fast read-only triage & batch-planning tool:
  1. --dir: scans a directory under src/game and ranks remaining local copies of real classes,
     address-suffixed stand-ins grouped by stripped stem, and partial stand-ins.
  2. --log: parses a `tools/migrate/replace_copies.py --log FILE` JSONL log to aggregate
     exact compiler/byte-match failure reasons by class name.
  3. --batch-plan: scans multiple src/game directories, computes per-file Phase 2 metrics
     (types, readability, score, manifest/equiv functions, goto regions, candidate headers),
     filters out hazards and open-PR files, ranks by ROI, partitions the top files into
     load-balanced directory-clean worker buckets, and prints a shared-header triage table
     highlighting `rejected: shifts` layout mismatches separately from FPU scalar math
     `Vector{2,3,4}`/`Quaternion` name collisions with `rw/math/vpu/*.h`.

Usage:
  copy_rejections.py --repo CHECKOUT --dir src/game/SPTerrain [--top 25]
  copy_rejections.py --repo CHECKOUT --log work/scratch/replace_copies.jsonl [--top 25]
  copy_rejections.py --repo CHECKOUT --batch-plan [--dirs ...] [--max-files 20] [--workers 4]
                     [--max-gotos 0] [--max-score 600] [--check-open-prs] [--json plan.json]
"""
import argparse
import collections
import concurrent.futures
import json
import os
import re
import subprocess
import sys

DEFAULT_BATCH_DIRS = [
    "src/game/SPTerrain",
    "src/game/SPBake",
    "src/game/SPAudio",
    "src/game/Spui",
    "src/game/Swarm",
    "src/game/SPCreatureAnim",
    "src/game/cmn",
    "src/game/mix",
]

_STEM_STRIP = re.compile(r"(?:_s[0-9a-f]{4}_[0-9a-f]{4}|_s[0-9a-f]{5,8}|_[0-9a-f]{6,8})$")
_MARK = re.compile(r"^[ \t]*//[ \t]*@[ \t]*0x([0-9a-fA-F]{6,8})\b", re.M)
_GOTO = re.compile(r"\bgoto\b")
_REJECTED_SHIFTS = re.compile(r"rejected:\s*shifts\s*(\[[^\]]*\])")

_FPU_MATH_HINTS = {
    "Vector2": "cSPVector2.h / rw/math/fpu/VectorTemplates.h",
    "Vector3": "cSPVector3.h / rw/math/fpu/VectorTemplates.h",
    "Vector4": "cSPVector4.h / rw/math/fpu/VectorTemplates.h",
    "Quaternion": "cSPQuaternion.h / rw/math/fpu/VectorTemplates.h",
}


def load_upstream(repo):
    sys.path[:0] = [
        os.path.join(repo, "tools", "site"),
        os.path.join(repo, "tools", "ci"),
        os.path.join(repo, "tools", "contrib"),
        os.path.join(repo, "tools", "migrate"),
    ]
    import burndown as BD
    import phase2 as P2
    import replace_copies as RC
    return BD, P2, RC


def load_upstream_all(repo):
    BD, P2, RC = load_upstream(repo)
    import readability as RD
    return BD, RD, P2, RC


def scan_clusters(repo, rel_dir, top):
    BD, P2, RC = load_upstream(repo)
    real = P2.real_classes()
    hdr = RC.headers()
    target = os.path.normpath(rel_dir)

    copy_files = collections.defaultdict(list)
    stem_files = collections.defaultdict(list)
    partial_files = collections.defaultdict(list)
    n_files = 0

    for p in P2.files():
        if not (p == target or p.startswith(target + "/")):
            continue
        n_files += 1
        _c, b, _text = P2.file_counts(p, real)
        for name, pad in b["recs"].items():
            k = P2.kind(name, pad, real)
            if k == "copies":
                copy_files[name].append(p)
            elif k == "address":
                stem = _STEM_STRIP.sub("", name)
                stem_files[stem].append((name, p))
            elif k == "partial":
                partial_files[name].append(p)

    print(f"=== Stand-in Type Clusters in {target} ({n_files} files) ===")

    print(f"\nTop remaining local COPIES of real classes ({len(copy_files)} unique, "
          f"{sum(len(v) for v in copy_files.values())} total):")
    for name, flist in sorted(copy_files.items(), key=lambda kv: (-len(kv[1]), kv[0]))[:top]:
        h = hdr.get(name)
        hs = f"hdr={h[0]}" if h else "no-generated-hdr (PDB/vtable only)"
        print(f"  {len(flist):4d}x  {name:<36s}  {hs}")

    print(f"\nTop ADDRESS-NAMED stand-in stems ({len(stem_files)} unique stems, "
          f"{sum(len(v) for v in stem_files.values())} total):")
    for stem, items in sorted(stem_files.items(), key=lambda kv: (-len(kv[1]), kv[0]))[:top]:
        h = hdr.get(stem)
        hs = f"hdr={h[0]}" if h else ("real-in-PDB" if stem in real else "no-hdr")
        print(f"  {len(items):4d}x  {stem:<36s}  {hs}")

    print(f"\nTop PARTIAL stand-ins ({len(partial_files)} unique, "
          f"{sum(len(v) for v in partial_files.values())} total):")
    for name, flist in sorted(partial_files.items(), key=lambda kv: (-len(kv[1]), kv[0]))[:top]:
        print(f"  {len(flist):4d}x  {name}")


def summarize_log(log_path, top):
    reasons = collections.defaultdict(collections.Counter)
    totals = collections.Counter()
    for line in open(log_path, errors="replace"):
        line = line.strip()
        if not line:
            continue
        rec = json.loads(line)
        for name, why in (rec.get("rejected") or {}).items():
            totals[name] += 1
            # Normalize error code / message
            short = re.sub(r"\([^)]+\)\s*:\s*", "", str(why))[:100]
            reasons[name][short] += 1
    print(f"=== replace_copies.py Rejection Summary ({log_path}) ===")
    for name, cnt in totals.most_common(top):
        top_why, wcnt = reasons[name].most_common(1)[0]
        print(f"  {cnt:4d}x  {name:<32s}  top reason ({wcnt}x): {top_why}")


def fetch_open_pr_files(repo_slug="NoahBPeterson/spore-decomp"):
    """Paginated map: repo-relative path -> list of (pr_number, login, is_draft), plus PR list."""
    out = subprocess.run(
        [
            "gh", "pr", "list", "--repo", repo_slug, "--state", "open",
            "--limit", "100", "--json", "number,author,isDraft",
        ],
        capture_output=True, text=True, check=True,
    ).stdout
    prs = json.loads(out)

    def _fetch_one(pr):
        num = pr["number"]
        login = (pr.get("author") or {}).get("login", "?")
        draft = bool(pr.get("isDraft"))
        files_raw = subprocess.run(
            ["gh", "api", "--paginate", f"repos/{repo_slug}/pulls/{num}/files", "--jq", ".[].filename"],
            capture_output=True, text=True, check=True,
        ).stdout
        fnames = [fn.strip() for fn in files_raw.splitlines() if fn.strip()]
        return num, login, draft, fnames

    by_file = collections.defaultdict(list)
    pr_numbers = []
    if prs:
        with concurrent.futures.ThreadPoolExecutor(max_workers=min(8, len(prs))) as ex:
            for num, login, draft, fnames in ex.map(_fetch_one, prs):
                pr_numbers.append(num)
                for fn in fnames:
                    by_file[fn].append((num, login, draft))
    return by_file, sorted(pr_numbers)


def goto_regions(text, RD):
    """Return {region_key: goto_count} for preamble and each // @ 0xVA function."""
    marks = list(_MARK.finditer(text))
    res = {}
    if not marks:
        n = len(_GOTO.findall(RD._strip(text)))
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


def manifest_stats(repo, rel_path):
    base = os.path.splitext(os.path.join(repo, rel_path))[0]
    m_cnt = eq_cnt = 0
    for fname, attr in (("manifest.txt", "m"), ("equivalent.txt", "eq")):
        p = os.path.join(base, fname)
        if os.path.isfile(p):
            n = sum(1 for ln in open(p, errors="replace") if ln.split("#", 1)[0].strip())
            if attr == "m":
                m_cnt = n
            else:
                eq_cnt = n
    return m_cnt, eq_cnt


def scan_rejected_headers(repo):
    """Scan src/game/include/ for headers containing `rejected: shifts` evidence comments."""
    inc = os.path.join(repo, "src", "game", "include")
    out = {}
    if not os.path.isdir(inc):
        return out
    for dp, _dn, fn in os.walk(inc):
        for f in fn:
            if not f.endswith((".h", ".hpp", ".inl")):
                continue
            p = os.path.join(dp, f)
            text = open(p, errors="replace").read()
            if "rejected: shifts" not in text:
                continue
            matches = _REJECTED_SHIFTS.findall(text)
            if matches:
                rel = os.path.relpath(p, inc).replace(os.sep, "/")
                uniq = list(dict.fromkeys(matches))
                out[rel] = {"count": len(matches), "shifts": uniq}
    return out


def _extract_record_body(masked_text, name):
    """Extract the `{...}` body of a local struct/class/union definition for `name`."""
    pat = re.compile(
        r"\b(?:struct|class|union)[ \t]+(?:__declspec\([^)]*\)[ \t]*)?"
        + re.escape(name)
        + r"\b[^{;]*\{"
    )
    m = pat.search(masked_text)
    if not m:
        return None
    depth = 0
    i = m.end() - 1
    n = len(masked_text)
    while i < n:
        ch = masked_text[i]
        if ch == "{":
            depth += 1
        elif ch == "}":
            depth -= 1
            if depth == 0:
                return masked_text[m.start():i + 1]
        i += 1
    return None


def is_fpu_math_collision(orig_name, base_name, hdr_rel, masked_text):
    """Distinguish FPU scalar Vector2/3/4 & Quaternion stand-ins from rw/math/vpu/* SIMD types."""
    if not hdr_rel or not hdr_rel.startswith("rw/math/vpu/"):
        return False
    body = _extract_record_body(masked_text, orig_name)
    if body is not None:
        if "__m128" in body or "align(16)" in body or re.search(r"\bmV\b", body):
            return False
        return True
    # Fallback if definition wasn't matched directly: standard FPU scalar math names without __m128
    if base_name in _FPU_MATH_HINTS and "__m128" not in masked_text:
        return True
    return False


def partition_workers(selected, num_workers):
    """Greedy directory-aware load-balanced bin packing into disjoint worker buckets.

    Groups by directory (largest directory total weight first, files descending by ROI weight
    within each directory) and places each file into:
      1. The lightest bucket already containing that directory, if staying within balance cap
         (target * 1.15);
      2. Else an empty bucket (so a new directory gets a clean bucket);
      3. Else the lightest bucket overall (tie-breaking by same-directory affinity, fewest
         distinct directories, fewest files, bucket index).
    """
    if not selected or num_workers <= 0:
        return []
    w_count = min(num_workers, len(selected))
    total_weight = sum(item["roi"] for item in selected)
    target = total_weight / float(w_count)
    cap = target * 1.15

    buckets = [
        {"worker": i + 1, "weight": 0, "files": [], "dirs": set()}
        for i in range(w_count)
    ]

    by_dir = collections.defaultdict(list)
    for item in selected:
        by_dir[item["dir"]].append(item)

    dir_order = sorted(
        by_dir.keys(),
        key=lambda d: (-sum(x["roi"] for x in by_dir[d]), d),
    )

    for d in dir_order:
        items = sorted(by_dir[d], key=lambda x: (-x["roi"], -x["types"], x["file"]))
        for item in items:
            wt = item["roi"]
            # 1. Prefer lightest same-directory bucket that stays within balance cap
            same_dir_fit = [
                b for b in buckets
                if d in b["dirs"] and (b["weight"] + wt) <= cap
            ]
            if same_dir_fit:
                chosen = min(same_dir_fit, key=lambda b: (b["weight"], len(b["files"]), b["worker"]))
            else:
                # 2. Prefer an empty bucket so new directories stay clean
                empties = [b for b in buckets if not b["files"]]
                if empties:
                    chosen = empties[0]
                else:
                    # 3. Lightest bucket overall, preferring same-dir / cleaner dir mix on ties
                    chosen = min(
                        buckets,
                        key=lambda b: (
                            b["weight"],
                            0 if d in b["dirs"] else 1,
                            len(b["dirs"]),
                            len(b["files"]),
                            b["worker"],
                        ),
                    )
            chosen["files"].append(item)
            chosen["weight"] += wt
            chosen["dirs"].add(d)

    # Sort files inside each bucket cleanly by dir then descending ROI
    out = []
    for b in buckets:
        b["files"].sort(key=lambda x: (x["dir"], -x["roi"], x["file"]))
        out.append({
            "worker": b["worker"],
            "dirs": sorted(b["dirs"]),
            "file_count": len(b["files"]),
            "totals": {
                "roi": sum(x["roi"] for x in b["files"]),
                "score": sum(x["score"] for x in b["files"]),
                "types": sum(x["types"] for x in b["files"]),
                "readability": sum(x["readability"] for x in b["files"]),
                "manifest_fns": sum(x["manifest_fns"] for x in b["files"]),
                "equiv_fns": sum(x["equiv_fns"] for x in b["files"]),
            },
            "files": b["files"],
        })
    return out


def batch_plan(repo, dirs, max_files, workers, max_gotos, max_score,
               include_at, include_no_manifest, check_open_prs, top, json_out):
    BD, RD, P2, RC = load_upstream_all(repo)
    real = P2.real_classes()
    hdr = RC.headers()
    rej_hdrs = scan_rejected_headers(repo)

    open_files = {}
    open_pr_numbers = []
    if check_open_prs:
        open_files, open_pr_numbers = fetch_open_pr_files()

    norm_dirs = [os.path.normpath(d) for d in dirs]

    stats = collections.Counter()
    eligible = []

    # Shared-header triage accumulators across ALL scanned files in norm_dirs
    hdr_triage = collections.defaultdict(lambda: {
        "copy_refs": 0,
        "address_refs": 0,
        "files": set(),
        "classes": set(),
    })
    fpu_triage = collections.defaultdict(lambda: {
        "vpu_header": "",
        "copy_refs": 0,
        "address_refs": 0,
        "files": set(),
    })
    no_hdr_copies = collections.defaultdict(lambda: {"refs": 0, "files": set()})

    for p in P2.files():
        if not any(p == d or p.startswith(d + "/") for d in norm_dirs):
            continue
        stats["scanned_files"] += 1
        c, b, text = P2.file_counts(p, real)

        # Lazy mask only if this file actually references an rw/math/vpu/ candidate header
        masked = None
        cand_headers = set()
        file_rej_headers = set()
        file_fpu_standins = set()

        for name, pad in b["recs"].items():
            k = P2.kind(name, pad, real)
            if k not in ("copies", "address"):
                continue
            base_name = name if k == "copies" else _STEM_STRIP.sub("", name)
            h_entry = hdr.get(name) if k == "copies" else hdr.get(base_name)
            if not h_entry:
                if k == "copies":
                    no_hdr_copies[name]["refs"] += 1
                    no_hdr_copies[name]["files"].add(p)
                continue
            h_rel = h_entry[0]
            if h_rel.startswith("rw/math/vpu/"):
                if masked is None:
                    masked = RC.mask(text)
                if is_fpu_math_collision(name, base_name, h_rel, masked):
                    rec = fpu_triage[base_name]
                    rec["vpu_header"] = h_rel
                    if k == "copies":
                        rec["copy_refs"] += 1
                    else:
                        rec["address_refs"] += 1
                    rec["files"].add(p)
                    file_fpu_standins.add(base_name)
                    continue

            cand_headers.add(h_rel)
            if h_rel in rej_hdrs:
                file_rej_headers.add(h_rel)
            trec = hdr_triage[h_rel]
            if k == "copies":
                trec["copy_refs"] += 1
            else:
                trec["address_refs"] += 1
            trec["files"].add(p)
            trec["classes"].add(base_name)

        if c["score"] == 0:
            stats["excluded_zero_score"] += 1
            continue
        if c["at"] and not include_at:
            stats["excluded_at"] += 1
            continue
        m_cnt, eq_cnt = manifest_stats(repo, p)
        if (m_cnt + eq_cnt) == 0 and not include_no_manifest:
            stats["excluded_no_manifest"] += 1
            continue
        if check_open_prs and p in open_files:
            stats["excluded_open_pr"] += 1
            continue
        if max_score is not None and c["score"] > max_score:
            stats["excluded_max_score"] += 1
            continue
        gotos = goto_regions(text, RD)
        g_regions = len(gotos)
        if g_regions > max_gotos:
            stats["excluded_gotos"] += 1
            continue

        types_tot = c["copies"] + c["address"] + c["partial"] + c["vcasts"]
        rd_tot = c["offsets"] + c["casts"] + c["names"] + c["locals"]
        roi = types_tot * 2 + rd_tot

        eligible.append({
            "file": p,
            "dir": os.path.dirname(p),
            "roi": roi,
            "score": c["score"],
            "types": types_tot,
            "readability": rd_tot,
            "copies": c["copies"],
            "address": c["address"],
            "partial": c["partial"],
            "vcasts": c["vcasts"],
            "offsets": c["offsets"],
            "casts": c["casts"],
            "names": c["names"],
            "locals": c["locals"],
            "manifest_fns": m_cnt,
            "equiv_fns": eq_cnt,
            "goto_regions": g_regions,
            "goto_total": sum(gotos.values()),
            "candidate_headers": sorted(cand_headers),
            "rejected_headers": sorted(file_rej_headers),
            "fpu_math_standins": sorted(file_fpu_standins),
        })

    # Rank candidates by high ROI (favoring strong type reduction and clean size)
    eligible.sort(key=lambda r: (-r["roi"], -r["types"], -r["score"], r["file"]))
    selected = eligible[:max_files]
    selected_paths = {r["file"] for r in selected}

    worker_buckets = partition_workers(selected, workers)

    # Build shared-header triage lists
    layout_rejected_rows = []
    blocking_header_rows = []
    for h_rel, trec in hdr_triage.items():
        tot = trec["copy_refs"] + trec["address_refs"]
        in_plan = len(trec["files"] & selected_paths)
        inc_repo_path = f"src/game/include/{h_rel}"
        prs = open_files.get(inc_repo_path, [])
        rej_info = rej_hdrs.get(h_rel)
        row = {
            "header": h_rel,
            "classes": sorted(trec["classes"]),
            "rejected_views": rej_info["count"] if rej_info else 0,
            "shifts_sample": rej_info["shifts"][0] if rej_info else None,
            "copy_refs": trec["copy_refs"],
            "address_refs": trec["address_refs"],
            "total_refs": tot,
            "file_count": len(trec["files"]),
            "in_plan_files": in_plan,
            "open_prs": [f"#{n}({u}{'*' if d else ''})" for n, u, d in prs],
        }
        blocking_header_rows.append(row)
        if rej_info:
            layout_rejected_rows.append(row)

    layout_rejected_rows.sort(
        key=lambda r: (-r["total_refs"], -r["rejected_views"], r["header"])
    )
    blocking_header_rows.sort(
        key=lambda r: (-r["total_refs"], -r["copy_refs"], r["header"])
    )

    fpu_rows = []
    for base_name, rec in fpu_triage.items():
        tot = rec["copy_refs"] + rec["address_refs"]
        fpu_rows.append({
            "class": base_name,
            "vpu_header": rec["vpu_header"],
            "fpu_hint": _FPU_MATH_HINTS.get(base_name, "rw/math/fpu/"),
            "copy_refs": rec["copy_refs"],
            "address_refs": rec["address_refs"],
            "total_refs": tot,
            "file_count": len(rec["files"]),
            "in_plan_files": len(rec["files"] & selected_paths),
        })
    fpu_rows.sort(key=lambda r: (-r["total_refs"], r["class"]))

    no_hdr_rows = [
        {"class": name, "refs": rec["refs"], "file_count": len(rec["files"])}
        for name, rec in no_hdr_copies.items()
    ]
    no_hdr_rows.sort(key=lambda r: (-r["refs"], r["class"]))

    # Print report
    print(f"=== Phase 2 Batch Plan ({len(norm_dirs)} dirs, {stats['scanned_files']} files scanned) ===")
    print("Dirs       : " + ", ".join(norm_dirs))
    filt_bits = [
        f"max-files={max_files}",
        f"workers={workers}",
        f"max-gotos={max_gotos}",
        f"max-score={max_score if max_score is not None else 'none'}",
        f"include-at={include_at}",
        f"include-no-manifest={include_no_manifest}",
        f"open-prs={'checked(' + str(len(open_pr_numbers)) + ' PRs)' if check_open_prs else 'off'}",
    ]
    print("Filters    : " + ", ".join(filt_bits))
    excl_bits = [
        f"zero={stats['excluded_zero_score']}",
        f"_at_={stats['excluded_at']}",
        f"no-manifest={stats['excluded_no_manifest']}",
        f"open-pr={stats['excluded_open_pr']}",
        f"score>{max_score}={stats['excluded_max_score']}" if max_score is not None else None,
        f"gotos>{max_gotos}={stats['excluded_gotos']}",
    ]
    print(
        f"Candidates : {len(eligible)} eligible -> {len(selected)} selected  "
        f"(excluded: {', '.join(x for x in excl_bits if x)})"
    )

    if not worker_buckets:
        print("\nNo eligible files matched the filters.")
    else:
        print(f"\n--- Worker Buckets ({len(worker_buckets)} disjoint, directory-affinity load-balanced by ROI) ---")
        for b in worker_buckets:
            t = b["totals"]
            dir_s = ", ".join(d.replace("src/game/", "") for d in b["dirs"])
            print(
                f"\nWorker {b['worker']}  [{dir_s}]  "
                f"files={b['file_count']}  roi={t['roi']}  score={t['score']}  "
                f"types={t['types']}  rd={t['readability']}  fns={t['manifest_fns']}+{t['equiv_fns']}eq"
            )
            print(
                f"  {'roi':>5} {'score':>5} {'types':>5} {'rd':>5} "
                f"{'cop':>3} {'adr':>3} {'prt':>3} {'vc':>3} | "
                f"{'fns':>4} {'gt':>2}  file"
            )
            for r in b["files"]:
                tags = []
                if r["rejected_headers"]:
                    tags.append("REJ-HDR:" + ",".join(r["rejected_headers"][:2]))
                if r["candidate_headers"]:
                    tags.append(f"hdrs={len(r['candidate_headers'])}")
                if r["fpu_math_standins"]:
                    tags.append("fpu:" + ",".join(r["fpu_math_standins"]))
                tag_s = ("  [" + "; ".join(tags) + "]") if tags else ""
                fns_s = f"{r['manifest_fns']}+{r['equiv_fns']}" if r["equiv_fns"] else f"{r['manifest_fns']}"
                print(
                    f"  {r['roi']:5d} {r['score']:5d} {r['types']:5d} {r['readability']:5d} "
                    f"{r['copies']:3d} {r['address']:3d} {r['partial']:3d} {r['vcasts']:3d} | "
                    f"{fns_s:>4s} {r['goto_regions']:2d}  {r['file']}{tag_s}"
                )

    # Shared-header triage section
    print("\n=== Top Shared Headers Blocking Copies / Layout-Rejected Headers ===")

    print(
        f"\n1. Layout-rejected generated headers (`rejected: shifts` in src/game/include/) "
        f"referenced in scanned dirs ({len(layout_rejected_rows)}):"
    )
    if not layout_rejected_rows:
        print("  (none)")
    else:
        print(f"  {'tot':>4} {'cop':>3} {'adr':>3} {'fls':>3} {'pln':>3} {'rej':>3}  {'header':<40s}  shifts / notes")
        for r in layout_rejected_rows[:top]:
            pr_s = ("  [OPEN-PR:" + ",".join(r["open_prs"]) + "]") if r["open_prs"] else ""
            cls_s = ",".join(r["classes"][:2])
            print(
                f"  {r['total_refs']:4d} {r['copy_refs']:3d} {r['address_refs']:3d} "
                f"{r['file_count']:3d} {r['in_plan_files']:3d} {r['rejected_views']:3d}  "
                f"{r['header']:<40s}  shifts={r['shifts_sample']} ({cls_s}){pr_s}"
            )

    print(
        f"\n2. Top shared generated headers blocking copies/stand-ins "
        f"(genuine headers, excluding FPU scalar rw/math/vpu/* collisions; {len(blocking_header_rows)} unique):"
    )
    if not blocking_header_rows:
        print("  (none)")
    else:
        print(f"  {'tot':>4} {'cop':>3} {'adr':>3} {'fls':>3} {'pln':>3}  {'header':<40s}  status")
        for r in blocking_header_rows[:top]:
            st = []
            if r["rejected_views"]:
                st.append(f"REJECTED:{r['rejected_views']} views ({r['shifts_sample']})")
            else:
                st.append("layout/ns check")
            if r["open_prs"]:
                st.append("OPEN-PR:" + ",".join(r["open_prs"]))
            print(
                f"  {r['total_refs']:4d} {r['copy_refs']:3d} {r['address_refs']:3d} "
                f"{r['file_count']:3d} {r['in_plan_files']:3d}  "
                f"{r['header']:<40s}  {'; '.join(st)}"
            )

    print(
        f"\n3. FPU scalar math stand-ins colliding with rw/math/vpu/* "
        f"(NOT VPU layout mismatches — use cSPVector*/cSPQuaternion or rw::math::fpu):"
    )
    if not fpu_rows:
        print("  (none)")
    else:
        print(f"  {'tot':>4} {'cop':>3} {'adr':>3} {'fls':>3} {'pln':>3}  {'stand-in':<14s}  {'collides with':<28s}  use instead")
        for r in fpu_rows:
            print(
                f"  {r['total_refs']:4d} {r['copy_refs']:3d} {r['address_refs']:3d} "
                f"{r['file_count']:3d} {r['in_plan_files']:3d}  "
                f"{r['class']:<14s}  {r['vpu_header']:<28s}  {r['fpu_hint']}"
            )

    if no_hdr_rows:
        top_missing = ", ".join(f"{r['class']}({r['refs']}x/{r['file_count']}f)" for r in no_hdr_rows[:10])
        print(f"\n4. Top PDB-only copies with no generated header ({len(no_hdr_rows)} unique): {top_missing}")

    if json_out:
        payload = {
            "repo": repo,
            "dirs": norm_dirs,
            "filters": {
                "max_files": max_files,
                "workers": workers,
                "max_gotos": max_gotos,
                "max_score": max_score,
                "include_at": include_at,
                "include_no_manifest": include_no_manifest,
                "check_open_prs": check_open_prs,
            },
            "summary": {
                "scanned_files": stats["scanned_files"],
                "excluded_zero_score": stats["excluded_zero_score"],
                "excluded_at": stats["excluded_at"],
                "excluded_no_manifest": stats["excluded_no_manifest"],
                "excluded_gotos": stats["excluded_gotos"],
                "excluded_max_score": stats["excluded_max_score"],
                "excluded_open_pr": stats["excluded_open_pr"],
                "eligible_files": len(eligible),
                "selected_files": len(selected),
                "open_pr_numbers": open_pr_numbers,
            },
            "workers": worker_buckets,
            "shared_headers": {
                "layout_rejected": layout_rejected_rows,
                "top_blocking_headers": blocking_header_rows[:top],
                "fpu_math_collisions": fpu_rows,
                "no_generated_header_copies": no_hdr_rows[:top],
            },
        }
        out_dir = os.path.dirname(os.path.abspath(json_out))
        if out_dir and not os.path.exists(out_dir):
            os.makedirs(out_dir, exist_ok=True)
        with open(json_out, "w", encoding="utf-8") as fh:
            json.dump(payload, fh, indent=2)
        print(f"\nWrote batch plan JSON: {json_out}")


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--repo", default=os.getcwd(), help="Path to spore-decomp checkout")
    ap.add_argument("--dir", dest="scan_dir", help="Directory under src/game to cluster")
    ap.add_argument("--log", dest="log_path", help="Optional replace_copies.py JSONL log to summarize")
    ap.add_argument("--top", type=int, default=25)

    # Batch-plan mode options
    ap.add_argument("--batch-plan", action="store_true",
                    help="Run cross-directory Phase 2 planning and worker partitioning")
    ap.add_argument("--dirs", nargs="+", default=list(DEFAULT_BATCH_DIRS), metavar="DIR",
                    help="Directories under src/game to scan in --batch-plan mode")
    ap.add_argument("--max-files", type=int, default=20, metavar="N",
                    help="Maximum number of files to select in --batch-plan mode (default: 20)")
    ap.add_argument("--workers", type=int, default=4, metavar="W",
                    help="Number of load-balanced worker buckets (default: 4)")
    ap.add_argument("--max-gotos", type=int, default=0, metavar="G",
                    help="Skip files with more than G goto regions (default: 0)")
    ap.add_argument("--max-score", type=int, default=None, metavar="S",
                    help="Optional cap on per-file Phase 2 score")
    ap.add_argument("--include-at", action="store_true",
                    help="Include _at_ placeholder files in --batch-plan mode")
    ap.add_argument("--include-no-manifest", action="store_true",
                    help="Include files with 0 manifest and 0 equivalent rows in --batch-plan mode")
    ap.add_argument("--check-open-prs", action="store_true",
                    help="Exclude files touched by open GitHub PRs (paginated)")
    ap.add_argument("--json", dest="json_out", metavar="OUT",
                    help="Optional JSON output path for --batch-plan mode")
    args = ap.parse_args()

    repo = os.path.abspath(args.repo)
    if args.scan_dir:
        scan_clusters(repo, args.scan_dir, args.top)
    if args.log_path:
        summarize_log(args.log_path, args.top)
    if args.batch_plan:
        batch_plan(
            repo=repo,
            dirs=args.dirs,
            max_files=args.max_files,
            workers=args.workers,
            max_gotos=args.max_gotos,
            max_score=args.max_score,
            include_at=args.include_at,
            include_no_manifest=args.include_no_manifest,
            check_open_prs=args.check_open_prs,
            top=args.top,
            json_out=args.json_out,
        )
    if not args.scan_dir and not args.log_path and not args.batch_plan:
        ap.error("Provide --dir, --log, and/or --batch-plan")


if __name__ == "__main__":
    main()
