#!/usr/bin/env python3
"""One-command local CI verifier for Phase 2 readability / type cleanup PRs.

Mirrors .github/workflows/byte-match.yml locally, supporting both committed HEAD,
uncommitted working-tree changes, and --files scoped verification (via an ephemeral
commit object in a temporary GIT_OBJECT_DIRECTORY that does not mutate git HEAD,
branches, reflog, or .git/objects).

Step 8 builds the changed files' unmatched functions (nonmatching, partial or no row) at base and head and compares
them with retail (tools/contrib/unmatched_check.py): CI checks none of them, so a cleanup can change what they do
without failing anything. It is a warning by default; --strict-unmatched makes it a failure.

Usage:
  phase2_verify.py --repo CHECKOUT [--base upstream/main] [--jobs 4]
                   [--files PATH [PATH ...]] [--warn-targets]
                   [--check-overlap] [--skip-gate] [--skip-unmatched] [--strict-unmatched]
"""
import argparse
import collections
import json
import re
import os
import shutil
import subprocess
import sys
import tempfile

ALLOWED_PREFIXES = ("src/game/", "match/slices/", "match/include/")


PROGRESS_RE = re.compile(r"^(compiled \d+ / \d+\b|compiling \d+ objects\b|compile \d+s, compare \d+s|prebuild \S+: )")
FAIL_CAP = 60


def capped(lines, cap=FAIL_CAP, what="line(s)"):
    """lines, at most cap of them, then how many were left out."""
    lines = list(lines)
    return lines[:cap] + ([f"... {len(lines) - cap} more {what} ({len(lines)} in all)"] if len(lines) > cap else [])


def gate_failure_report(stdout, stderr, gate_rows):
    """What a failed gate.py run said, without its progress lines: every failing row (address, file, reason, from the
    gate's JSON, else from its stdout), compile errors, dropped matches, its summary, and stderr's last lines when it
    wrote no rows at all (a crash)."""
    out_lines = [ln for ln in stdout.splitlines() if not PROGRESS_RE.match(ln)]
    rows = []
    for r in gate_rows:
        if r.get("tag") == "FAIL":
            kind = " (%s)" % r["kind"] if r.get("kind") else ""
            rows.append(f"FAIL 0x{r['va']}  {r['src']}{kind}  {r.get('result', '')}")
            rows += [f"      target {t}" for t in r.get("targets") or []]
    n_fail = sum(1 for r in gate_rows if r.get("tag") == "FAIL")
    if not gate_rows:                      # no JSON: the rows as stdout printed them
        rows = [ln for ln in out_lines if ln.startswith("FAIL ")]
        n_fail = len(rows)
    rep = [f"{n_fail} failing row(s):"] if n_fail else []
    rep += capped(rows, what="failing-row line(s)")
    comp, i = [], 0
    while i < len(out_lines):              # COMPILE FAILED <src> and its log, up to the next row
        if out_lines[i].startswith("COMPILE FAILED"):
            j = i + 1
            while j < len(out_lines) and not re.match(r"^(PASS|KNOWN|FAIL|EQUIV|COMPILE FAILED|DROPPED|dropped) ", out_lines[j]):
                j += 1
            comp += out_lines[i:min(j, i + 12)]
            i = j
        else:
            i += 1
    rep += capped(comp, what="compile-error line(s)")
    rep += capped([ln for ln in out_lines if ln.startswith(("DROPPED ", "dropped "))], what="dropped row(s)")
    tail = [ln for ln in out_lines if ln.strip() and not ln.startswith("      target ")
            and not re.match(r"^(PASS|KNOWN|FAIL|EQUIV|COMPILE FAILED|DROPPED|dropped) ", ln)]
    rep += [ln for ln in tail[-6:] if ln not in comp]          # the gate's own summary lines
    err = [ln for ln in stderr.splitlines() if ln.strip() and not PROGRESS_RE.match(ln)]
    if err and (not gate_rows or not n_fail):
        rep += ["stderr:"] + ["  " + ln for ln in err[-20:]]
    return rep


def run(cmd, cwd, env=None, check=False):
    return subprocess.run(cmd, cwd=cwd, env=env, capture_output=True, text=True, check=check)


def normalize_repo_paths(repo, paths):
    """Normalize repo-relative or absolute paths to deduplicated POSIX repo-relative paths."""
    repo_abs = os.path.abspath(repo)
    out = []
    seen = set()
    for raw in paths:
        full = os.path.abspath(raw) if os.path.isabs(raw) else os.path.abspath(os.path.join(repo_abs, raw))
        rel = os.path.relpath(full, repo_abs).replace("\\", "/")
        if rel in (".", "..") or rel.startswith("../"):
            raise ValueError(f"Path outside repository: {raw}")
        if rel not in seen:
            seen.add(rel)
            out.append(rel)
    return out


def make_temp_git_env(repo):
    """Create a temporary GIT_OBJECT_DIRECTORY backed by the repo's object store (zero writes to .git)."""
    git_common = run(["git", "rev-parse", "--git-common-dir"], cwd=repo, check=True).stdout.strip()
    orig_objdir = os.path.abspath(os.path.join(repo, git_common, "objects"))
    tmp_dir = tempfile.mkdtemp(prefix="p2verify_")
    tmp_objdir = os.path.join(tmp_dir, "objects")
    os.mkdir(tmp_objdir)
    tmp_idx = os.path.join(tmp_dir, "index")
    git_env = dict(os.environ)
    git_env["GIT_OBJECT_DIRECTORY"] = tmp_objdir
    existing_alt = git_env.get("GIT_ALTERNATE_OBJECT_DIRECTORIES", "")
    git_env["GIT_ALTERNATE_OBJECT_DIRECTORIES"] = (
        orig_objdir + os.pathsep + existing_alt if existing_alt else orig_objdir
    )
    git_idx_env = dict(git_env, GIT_INDEX_FILE=tmp_idx)
    return tmp_dir, git_env, git_idx_env


def make_ephemeral_head(repo, base_sha, scoped_files=None):
    """Create an ephemeral commit object (in a temp object dir) without touching HEAD, index, or .git/objects.

    When scoped_files is given, overlays ONLY those working-tree paths onto base_sha so every downstream
    git-diff / CI tool sees only those scoped files (whether committed in HEAD or modified in working tree).
    Returns (head_sha, label, git_env, tmp_dir).
    """
    if scoped_files is not None:
        tmp_dir, git_env, git_idx_env = make_temp_git_env(repo)
        try:
            run(["git", "read-tree", base_sha], cwd=repo, env=git_idx_env, check=True)
            for p in scoped_files:
                full = os.path.join(repo, p)
                if os.path.lexists(full):
                    run(["git", "add", "-A", "--", p], cwd=repo, env=git_idx_env, check=True)
                else:
                    exists_in_base = run(
                        ["git", "cat-file", "-e", f"{base_sha}:{p}"],
                        cwd=repo, env=git_env,
                    ).returncode == 0
                    if exists_in_base:
                        run(
                            ["git", "rm", "--cached", "-r", "--ignore-unmatch", "--", p],
                            cwd=repo, env=git_idx_env, check=True,
                        )
                    else:
                        raise FileNotFoundError(
                            f"--files path not found in working tree or base ({base_sha[:10]}): {p}"
                        )
            tree = run(["git", "write-tree"], cwd=repo, env=git_idx_env, check=True).stdout.strip()
            commit = run(
                ["git", "commit-tree", tree, "-p", base_sha, "-m", "ephemeral phase2_verify scoped snapshot"],
                cwd=repo, env=git_env, check=True,
            ).stdout.strip()
            return commit, f"scoped ({len(scoped_files)} path(s))", git_env, tmp_dir
        except Exception:
            shutil.rmtree(tmp_dir, ignore_errors=True)
            raise

    st = run(["git", "status", "--porcelain", "-uall"], cwd=repo, check=True).stdout
    if not st.strip():
        return run(["git", "rev-parse", "HEAD"], cwd=repo, check=True).stdout.strip(), "committed HEAD", None, None

    tmp_dir, git_env, git_idx_env = make_temp_git_env(repo)
    try:
        run(["git", "read-tree", "HEAD"], cwd=repo, env=git_idx_env, check=True)
        # Stage tracked modifications/deletions plus any untracked files in contribution paths
        run(["git", "add", "-u"], cwd=repo, env=git_idx_env, check=True)
        for line in st.splitlines():
            if line.startswith("?? "):
                p = line[3:].strip().strip('"')
                if p.startswith(ALLOWED_PREFIXES):
                    run(["git", "add", "--", p], cwd=repo, env=git_idx_env, check=True)
        tree = run(["git", "write-tree"], cwd=repo, env=git_idx_env, check=True).stdout.strip()
        head = run(["git", "rev-parse", "HEAD"], cwd=repo, check=True).stdout.strip()
        commit = run(
            ["git", "commit-tree", tree, "-p", head, "-m", "ephemeral phase2_verify snapshot"],
            cwd=repo, env=git_env, check=True,
        ).stdout.strip()
        return commit, "uncommitted working tree", git_env, tmp_dir
    except Exception:
        shutil.rmtree(tmp_dir, ignore_errors=True)
        raise


def git_read_blobs_batch(repo, entries, git_env=None):
    """Batch-read git blobs via one `git cat-file --batch` call. entries: [(path, sha), ...]."""
    if not entries:
        return {}
    shas = list(dict.fromkeys(sha for _p, sha in entries))
    proc = subprocess.run(
        ["git", "cat-file", "--batch"],
        cwd=repo,
        env=git_env,
        input=("\n".join(shas) + "\n").encode("ascii"),
        capture_output=True,
        check=True,
    )
    buf = proc.stdout
    pos = 0
    by_sha = {}
    for req_sha in shas:
        nl = buf.index(b"\n", pos)
        header = buf[pos:nl].decode("ascii")
        pos = nl + 1
        if header.endswith(" missing"):
            by_sha[req_sha] = None
            continue
        _oid, _typ, size_s = header.split()
        size = int(size_s)
        by_sha[req_sha] = buf[pos:pos + size].decode("utf-8", errors="replace")
        pos += size + 1
    return {p: by_sha[sha] for p, sha in entries if by_sha.get(sha) is not None}


def is_equiv_path(p):
    """Matches gate.all_equivalent(): match/slices/*/equivalent.txt and src/game/**/equivalent.txt."""
    parts = p.split("/")
    if p.startswith("src/game/") and parts[-1] == "equivalent.txt":
        return True
    if len(parts) == 4 and parts[0] == "match" and parts[1] == "slices" and parts[3] == "equivalent.txt":
        return True
    return False


def is_manifest_path(p):
    """Matches gate.all_manifests()."""
    if p in ("match/manifest.txt", "match/clones.txt"):
        return True
    parts = p.split("/")
    if p.startswith("src/game/") and parts[-1] == "manifest.txt":
        return True
    if len(parts) == 4 and parts[0] == "match" and parts[1] == "slices" and parts[3] == "manifest.txt":
        return True
    if len(parts) == 3 and parts[0] == "match" and parts[1] == "synth" and parts[2].endswith(".manifest"):
        return True
    return False


def parse_manifest_vas(text):
    """Parse lowercase 8-hex VAs from manifest.txt / equivalent.txt content (matching run_all.read_rows)."""
    vas = set()
    for line in text.splitlines():
        parts = line.split("#", 1)[0].split()
        if len(parts) >= 3:
            try:
                vas.add("%08x" % int(parts[2], 16))
            except ValueError:
                pass
    return vas


def load_rows_at_ref(repo, ref, path_pred, git_env=None):
    """Return {(va_hex, rel_path)} across all files matching path_pred at git ref."""
    tree_out = run(
        ["git", "ls-tree", "-r", ref, "--", "match", "src/game"],
        cwd=repo, env=git_env, check=True,
    ).stdout.splitlines()
    entries = []
    for line in tree_out:
        meta, path = line.split("\t", 1)
        if path_pred(path):
            sha = meta.split()[2]
            entries.append((path, sha))
    blobs = git_read_blobs_batch(repo, entries, git_env=git_env)
    pairs = set()
    for path, text in blobs.items():
        for va in parse_manifest_vas(text):
            pairs.add((va, path))
    return pairs


def check_equiv_touched(repo, base_sha, head_sha, changed, gate_rows, skip_gate, git_env=None):
    """Mirror .github/workflows/byte-match.yml eq_base / eq_head / eq_added / proof_changed / c2force logic."""
    equiv_files_changed = [
        p for p in changed
        if is_equiv_path(p) or ("/equivalent/" in p and p.endswith(".json"))
    ]
    if not equiv_files_changed:
        return {"touched": [], "dropped_eq": [], "eq_added": [], "proof_changed": [], "forced": []}

    base_pairs = load_rows_at_ref(repo, base_sha, is_equiv_path, git_env=git_env)
    head_pairs = load_rows_at_ref(repo, head_sha, is_equiv_path, git_env=git_env)

    eq_base = collections.defaultdict(list)
    for v, m in base_pairs:
        eq_base[v].append(m)
    eq_head = head_pairs
    eq_added = {(v, m) for v, m in eq_head if m not in eq_base[v]}
    heads = {v for v, _m in eq_head}
    proof_changed = {
        os.path.basename(p)[:-5].lower()
        for p in changed
        if "/equivalent/" in p and p.endswith(".json")
    }
    cand_touched = {v for v, _m in eq_added} | (proof_changed & heads)

    # Exclude c2force-equivalent rows (proof kind "c2force") from equiv_touched, matching byte-match.yml
    forced = set()
    for v, m in eq_head:
        if v not in cand_touched:
            continue
        bundle_rel = os.path.normpath(os.path.join(os.path.dirname(m), "equivalent", f"{v}.json")).replace("\\", "/")
        r = run(["git", "show", f"{head_sha}:{bundle_rel}"], cwd=repo, env=git_env)
        if r.returncode == 0:
            try:
                if json.loads(r.stdout).get("kind") == "c2force":
                    forced.add(v)
            except ValueError:
                pass

    touched = sorted(cand_touched - forced)

    passed = {r["va"].lower() for r in gate_rows if r.get("tag") == "PASS"}
    cand_dropped = {v for v, ms in eq_base.items() if ms and v not in heads and v not in passed}
    if cand_dropped:
        keep = {v for v, _m in load_rows_at_ref(repo, base_sha, is_manifest_path, git_env=git_env)}
        if skip_gate:
            keep |= {v for v, _m in load_rows_at_ref(repo, head_sha, is_manifest_path, git_env=git_env)}
        dropped_eq = sorted(v for v in cand_dropped if v not in keep)
    else:
        dropped_eq = []

    return {
        "touched": touched,
        "dropped_eq": dropped_eq,
        "eq_added": sorted(eq_added),
        "proof_changed": sorted(proof_changed),
        "forced": sorted(forced),
    }


def check_open_pr_overlap(changed_paths, repo_slug="NoahBPeterson/spore-decomp"):
    out = subprocess.run(
        [
            "gh", "pr", "list", "--repo", repo_slug, "--state", "open",
            "--limit", "100", "--json", "number,author,isDraft,title",
        ],
        capture_output=True, text=True, check=True,
    ).stdout
    prs = json.loads(out)
    changed_set = set(changed_paths)
    overlaps = []
    for pr in prs:
        num = pr["number"]
        files_raw = subprocess.run(
            ["gh", "api", "--paginate", f"repos/{repo_slug}/pulls/{num}/files", "--jq", ".[].filename"],
            capture_output=True, text=True, check=True,
        ).stdout
        hit = sorted(changed_set & {f.strip() for f in files_raw.splitlines() if f.strip()})
        if hit:
            overlaps.append((num, (pr.get("author") or {}).get("login", "?"), pr.get("isDraft"), hit))
    return overlaps


def burndown_delta(repo, base_ref, head_ref, git_env=None):
    """Compute exact burndown.py group deltas (types, readability, placement, migration) between base and head."""
    sys.path[:0] = [os.path.join(repo, "tools", "site"), os.path.join(repo, "tools", "ci")]
    import burndown as BD
    # Count only changed blobs + generated headers so it's instant!
    diff = run(
        ["git", "diff", "--name-status", "-M", base_ref, head_ref, "--", "src/game", "match/slices"],
        cwd=repo, env=git_env, check=True,
    ).stdout.splitlines()
    # Load real_classes + generated header records from head
    real = BD.real_classes()
    gen_tree = run(
        ["git", "ls-tree", "-r", head_ref, "--", BD.GEN.rstrip("/")],
        cwd=repo, env=git_env, check=True,
    ).stdout.splitlines()
    gen_entries = []
    for line in gen_tree:
        meta, path = line.split("\t", 1)
        if path.endswith(BD.EXTS):
            gen_entries.append((path, meta.split()[2]))
    for txt in git_read_blobs_batch(repo, gen_entries, git_env=git_env).values():
        real.update(BD.count_blob(txt, True)["recs"])

    def score_file(ref, path):
        if not path or not path.startswith("src/game/") or path.startswith(BD.GEN) or not path.endswith(BD.EXTS):
            return collections.Counter()
        r = run(["git", "show", f"{ref}:{path}"], cwd=repo, env=git_env)
        if r.returncode != 0:
            return collections.Counter()
        b = BD.count_blob(r.stdout, False)
        c = collections.Counter()
        for name, pad in b["recs"].items():
            if name in real:
                c["copies"] += 1
            elif BD._ADDR.search(name):
                c["address"] += 1
            elif pad:
                c["partial"] += 1
        c["view_casts"] += sum(n for name, n in b["casts"].items() if name not in real)
        for k, v in b["rd"].items():
            c["rd_" + k] += v
        return c

    before, after = collections.Counter(), collections.Counter()
    for line in diff:
        parts = line.split("\t")
        st, paths = parts[0], parts[1:]
        old, new = paths[0], paths[-1]
        if not st.startswith("A"):
            before.update(score_file(base_ref, old))
        if not st.startswith("D"):
            after.update(score_file(head_ref, new))
    return before, after


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--repo", default=os.getcwd(), help="Path to spore-decomp checkout")
    ap.add_argument("--base", default="upstream/main", help="Base git ref (default: upstream/main)")
    ap.add_argument("--jobs", type=int, default=4, help="Parallel jobs for gate.py")
    ap.add_argument(
        "--files", nargs="+",
        help="Restrict verification to only these repo-relative paths (committed or uncommitted)",
    )
    ap.add_argument(
        "--warn-targets", action="store_true",
        help="Warn instead of failing on targets.py diagnostics on changed files",
    )
    ap.add_argument("--check-overlap", action="store_true", help="Check paginated open PR file overlap on GitHub")
    ap.add_argument("--skip-gate", action="store_true",
                    help="Skip MSVC compilation: gate.py and the unmatched-functions step (fast static checks only)")
    ap.add_argument("--skip-unmatched", action="store_true", help="Skip step 8 (unmatched functions against retail)")
    ap.add_argument(
        "--strict-unmatched", action="store_true",
        help="Fail when an unmatched function moved away from retail, calls a name with no known address, "
             "is missing at head or no longer compiles, or when step 8 cannot compare with retail (no image, "
             "tool failure); default: a warning",
    )
    args = ap.parse_args()

    repo = os.path.abspath(args.repo)
    venv_py = os.path.join(repo, ".venv", "bin", "python")
    py = venv_py if os.path.exists(venv_py) else sys.executable

    scoped_files = None
    if args.files:
        try:
            scoped_files = normalize_repo_paths(repo, args.files)
        except ValueError as e:
            sys.exit(f"ERROR: {e}")

    base_sha = run(["git", "merge-base", args.base, "HEAD"], cwd=repo, check=True).stdout.strip()
    try:
        head_sha, head_label, git_env, tmp_dir = make_ephemeral_head(repo, base_sha, scoped_files=scoped_files)
    except FileNotFoundError as e:
        sys.exit(f"ERROR: {e}")

    try:
        print(f"Repo: {repo}")
        print(f"Base: {args.base} ({base_sha[:10]})  ->  Head: {head_sha[:10]} ({head_label})")

        failures = []

        # 1. Changed paths & allowed prefix check
        changed = [
            p.strip()
            for p in run(["git", "diff", "--name-only", base_sha, head_sha], cwd=repo, env=git_env, check=True).stdout.splitlines()
            if p.strip()
        ]
        if not changed:
            print("No changed files" + (" in --files scope." if scoped_files else "."))
            sys.exit(0)
        print(f"\n[1/8] Changed files ({len(changed)}):")
        bad_paths = [p for p in changed if not p.startswith(ALLOWED_PREFIXES)]
        for p in changed:
            mark = " [OUTSIDE ALLOWED PATHS]" if p in bad_paths else ""
            print(f"  {p}{mark}")
        if bad_paths:
            failures.append(f"Disallowed paths: {bad_paths}")

        # 2. Whitespace check
        ws = run(["git", "diff", "--check", base_sha, head_sha], cwd=repo, env=git_env)
        print("\n[2/8] Whitespace (git diff --check):", "PASS" if ws.returncode == 0 else "FAIL")
        if ws.returncode != 0:
            print(ws.stdout.strip())
            failures.append("git diff --check failed")

        # 3. Readability check (must be a valid cleanup!)
        with tempfile.NamedTemporaryFile(prefix="p2rd_", suffix=".json", delete=False) as tf:
            rd_json_path = tf.name
        try:
            rd = run([py, "tools/ci/readability.py", base_sha, head_sha, "--json", rd_json_path], cwd=repo, env=git_env)
            rd_data = json.load(open(rd_json_path)) if os.path.exists(rd_json_path) and os.path.getsize(rd_json_path) else {}
        finally:
            if os.path.exists(rd_json_path):
                os.unlink(rd_json_path)
        cleanup_ok = bool(rd_data.get("cleanup"))
        print(f"\n[3/8] Readability (tools/ci/readability.py): {'PASS (cleanup=True)' if cleanup_ok else 'FAIL (cleanup=False)'}")
        for ln in capped(rd.stdout.strip().splitlines(), 35 if cleanup_ok else 120):
            print("  " + ln)
        if not rd_data and rd.stderr.strip():       # no JSON: readability.py itself failed, say why
            for ln in rd.stderr.strip().splitlines()[-10:]:
                print("  stderr: " + ln)
        if not cleanup_ok:
            failures.append("readability.py did not qualify as a cleanup (total did not drop or a function/preamble increased)")

        # 4. Goto check
        gt = run([py, "tools/ci/goto_check.py", base_sha, head_sha], cwd=repo, env=git_env)
        print("\n[4/8] Goto check (tools/ci/goto_check.py):", "PASS" if gt.returncode == 0 else "FAIL")
        if gt.stdout.strip():
            for ln in capped(gt.stdout.strip().splitlines(), 25 if gt.returncode == 0 else FAIL_CAP):
                print("  " + ln)
        if gt.returncode != 0 and not gt.stdout.strip():
            for ln in gt.stderr.strip().splitlines()[-10:]:
                print("  stderr: " + ln)
        if gt.returncode != 0:
            failures.append("goto_check.py failed")

        # 5. Inline asm & license notices check
        asm = run([py, "tools/ci/asm_check.py", base_sha, head_sha], cwd=repo, env=git_env)
        lic = run([py, "tools/ci/license_check.py", base_sha, head_sha, "--notices"], cwd=repo, env=git_env)
        ok5 = (asm.returncode == 0 and lic.returncode == 0)
        print("\n[5/8] Asm & license notices:", "PASS" if ok5 else "FAIL")
        if asm.returncode != 0:
            print("  asm_check:", asm.stdout.strip())
            failures.append("asm_check.py failed")
        if lic.returncode != 0:
            print("  license_check:", lic.stdout.strip())
            failures.append("license_check.py --notices failed")

        # 6. Affected manifests + gate.py + strict targets.py + exact equiv_touched check
        aff = run([py, "tools/ci/affected.py"] + changed, cwd=repo, check=True)
        manifests = [m.strip() for m in aff.stdout.splitlines() if m.strip()]
        print(f"\n[6/8] Affected manifests ({len(manifests)}):")
        for m in manifests[:20]:
            print(f"  {m}")
        if len(manifests) > 20:
            print(f"  ... {len(manifests) - 20} more")

        gate_rows = []
        if not args.skip_gate and manifests:
            with tempfile.NamedTemporaryFile(prefix="p2gate_", suffix=".json", delete=False) as tf:
                gate_json = tf.name
            try:
                g = run([py, "tools/ci/gate.py"] + manifests + ["--jobs", str(args.jobs), "--json", gate_json], cwd=repo)
                print("  gate.py:", "PASS" if g.returncode == 0 else "FAIL")
                if os.path.exists(gate_json) and os.path.getsize(gate_json):
                    try:
                        gate_rows = json.load(open(gate_json))
                    except ValueError:
                        gate_rows = []
                if g.returncode != 0:
                    for ln in gate_failure_report(g.stdout, g.stderr, gate_rows):
                        print("    " + ln)
                    failures.append("gate.py failed")
                else:                       # the summary, without the progress lines
                    for ln in [x for x in g.stdout.strip().splitlines() if not PROGRESS_RE.match(x)][-4:]:
                        print("    " + ln)
            finally:
                if os.path.exists(gate_json):
                    os.unlink(gate_json)

            # Strict targets.py check: fail on any diagnostic on a changed file's manifest row unless --warn-targets
            row_to_manifests = collections.defaultdict(set)
            for m in manifests:
                m_rel = m.replace("\\", "/")
                m_abs = os.path.join(repo, m_rel)
                if not os.path.isfile(m_abs):
                    continue
                for line in open(m_abs, encoding="utf-8", errors="replace"):
                    parts = line.split("#", 1)[0].split()
                    if len(parts) >= 3:
                        try:
                            va_hex = "%08x" % int(parts[2], 16)
                        except ValueError:
                            continue
                        row_to_manifests[(parts[0], va_hex)].add(m_rel)

            changed_set = set(changed)
            changed_targets = []
            other_targets = []
            for r in gate_rows:
                if not r.get("targets"):
                    continue
                r_src = os.path.normpath(os.path.join("match", r["src"])).replace("\\", "/")
                r_mans = row_to_manifests.get((r["src"], r["va"].lower()), set())
                if r_src in changed_set or (r_mans & changed_set):
                    changed_targets.append((r, r_src))
                else:
                    other_targets.append((r, r_src))

            if not changed_targets and not other_targets:
                print("  targets.py: PASS (0 diagnostics)")
            else:
                if changed_targets:
                    status = "WARN (--warn-targets)" if args.warn_targets else "FAIL"
                    print(f"  targets.py: {status} ({len(changed_targets)} row(s) on changed files):")
                    for r, r_src in changed_targets:
                        print(f"    0x{r['va']} ({r_src}):")
                        for diag in r["targets"]:
                            print(f"      - {diag}")
                    if not args.warn_targets:
                        failures.append(
                            f"targets.py diagnostics on {len(changed_targets)} changed-file row(s) "
                            "(pass --warn-targets to downgrade to warning)"
                        )
                else:
                    print(
                        f"  targets.py: PASS (0 on changed files; {len(other_targets)} in unchanged header-affected file(s))"
                    )
                if other_targets:
                    print(f"  targets.py INFO ({len(other_targets)} diagnostic(s) in unchanged affected manifest(s)):")
                    for r, r_src in other_targets[:20]:
                        print(f"    0x{r['va']} ({r_src}): {'; '.join(r['targets'])}")
                    if len(other_targets) > 20:
                        print(f"    ... {len(other_targets) - 20} more")
        elif args.skip_gate:
            print("  gate.py: SKIPPED (--skip-gate)")
            print("  targets.py: SKIPPED (--skip-gate)")

        # Exact equivalent.txt equiv_touched / dropped_eq check (mirrors byte-match.yml)
        eq = check_equiv_touched(repo, base_sha, head_sha, changed, gate_rows, args.skip_gate, git_env=git_env)
        eq_ok = (not eq["touched"] and not eq["dropped_eq"])
        extra = f", c2force_excluded={len(eq['forced'])}" if eq["forced"] else ""
        print(
            f"  equiv_touched: {'PASS' if eq_ok else 'FAIL'} "
            f"(equiv_touched={len(eq['touched'])}, dropped_eq={len(eq['dropped_eq'])}{extra})"
        )
        if eq["touched"]:
            vas_str = ", ".join(f"0x{v}" for v in eq["touched"])
            print(f"    touched: {vas_str} (would require maintainer `equiv-verified` label on CI)")
            failures.append(
                f"equiv_touched non-empty ({vas_str}): would require maintainer `equiv-verified` label on CI"
            )
        if eq["dropped_eq"]:
            vas_str = ", ".join(f"0x{v}" for v in eq["dropped_eq"])
            print(f"    dropped_eq: {vas_str} (proven-equivalent row removed, leaving function neither exact nor equiv)")
            failures.append(f"Proven-equivalent row(s) dropped leaving function unmatched: {vas_str}")

        # 7. Optional open-PR overlap
        if args.check_overlap:
            overlaps = check_open_pr_overlap(changed)
            print("\n[7/8] Open PR file overlap:", "PASS (0 overlaps)" if not overlaps else f"FAIL ({len(overlaps)} PRs)")
            for num, login, draft, hit in overlaps:
                print(f"  PR #{num} ({login}, draft={draft}): {', '.join(hit)}")
            if overlaps:
                failures.append("File overlap with open PR(s)")
        else:
            print("\n[7/8] Open PR file overlap: SKIPPED (pass --check-overlap to check)")

        # 8. Unmatched functions against retail (CI checks none of them)
        unmatched_warning = None
        if args.skip_gate or args.skip_unmatched:
            print("\n[8/8] Unmatched functions: SKIPPED (%s)" % ("--skip-gate" if args.skip_gate else "--skip-unmatched"))
        else:
            with tempfile.NamedTemporaryFile(prefix="p2unm_", suffix=".json", delete=False) as tf:
                um_json = tf.name
            try:
                um = run(
                    [py, "tools/contrib/unmatched_check.py", "--repo", repo, "--base", base_sha, "--head", head_sha,
                     "--jobs", str(args.jobs), "--json", um_json],
                    cwd=repo, env=git_env,
                )
                try:
                    um_data = json.load(open(um_json)) if os.path.getsize(um_json) else None
                except ValueError:
                    um_data = None
            finally:
                os.unlink(um_json)
            lines = um.stdout.strip().splitlines()
            print("\n[8/8] Unmatched functions (tools/contrib/unmatched_check.py; CI does not check these):")
            lines = [ln for ln in lines if not PROGRESS_RE.match(ln)]
            um_cap = 40 if um.returncode == 0 else 120      # a failing run: (nearly) every flagged function
            for ln in lines[:-1][:um_cap]:
                print("  " + ln)
            if len(lines) > um_cap + 1:
                print(f"  ... {len(lines) - um_cap - 1} more lines (run tools/contrib/unmatched_check.py for all)")
            if lines:
                print("  " + lines[-1])
            if um_data is None:
                err = um.stderr.strip().splitlines()
                unmatched_warning = "unmatched_check.py failed: " + (err[-1] if err else f"exit {um.returncode}")
            else:
                parts = []
                if um_data["flagged"]:      # the summary line says when there was no retail image
                    parts.append(lines[-1].replace("SUMMARY: ", "") + " Read each before opening the PR; fix the real ones.")
                    if scoped_files and um_data["counts"].get("no longer compiles"):
                        parts.append("(--files: head is the base plus the scoped files only, so a file that needs an"
                                     " unscoped header edit shows as no longer compiling)")
                elif not um_data["retail"]:
                    parts.append("no retail image (work/SporeApp.analysis.bin, from tools/contrib/make_image.py):"
                                 " unmatched functions were not compared with retail.")
                unmatched_warning = " ".join(parts) or None
            if unmatched_warning and args.strict_unmatched:
                failures.append("Unmatched functions: " + unmatched_warning)

        # Burndown exact group delta summary
        before, after = burndown_delta(repo, base_sha, head_sha, git_env=git_env)
        t_keys = ("copies", "address", "partial", "view_casts")
        r_keys = ("rd_offsets", "rd_casts", "rd_names", "rd_locals", "rd_caselits")
        tb, ta = sum(before[k] for k in t_keys), sum(after[k] for k in t_keys)
        rb, ra = sum(before[k] for k in r_keys), sum(after[k] for k in r_keys)
        print("\n=== Burndown delta (src/game) ===")
        print(f"  Types       : {tb} -> {ta} ({ta - tb:+d})  "
              + ", ".join(f"{k} {before[k]}->{after[k]}" for k in t_keys if before[k] or after[k]))
        print(f"  Readability : {rb} -> {ra} ({ra - rb:+d})  "
              + ", ".join(f"{k[3:]} {before[k]}->{after[k]}" for k in r_keys if before[k] or after[k]))

        if unmatched_warning and not args.strict_unmatched:
            print("\nWARNING (report only): " + unmatched_warning)

        if failures:
            print("\nOVERALL: FAIL")
            for f in failures:
                print(f"  - {f}")
            sys.exit(1)
        print("\nOVERALL: PASS")
    finally:
        if tmp_dir and os.path.exists(tmp_dir):
            shutil.rmtree(tmp_dir, ignore_errors=True)


if __name__ == "__main__":
    main()
