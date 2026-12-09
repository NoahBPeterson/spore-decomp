"""Ownership regressions: no network, Wine, or private game bytes."""
from pathlib import Path
import base64
import copy
import json
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import eh_scan
from _matching import ToolError


def contents(text):
    data = text.encode()
    return {'content': base64.b64encode(data).decode(), 'encoding': 'base64', 'size': len(data)}


class OwnershipTests(unittest.TestCase):
    def test_pagination_does_not_lose_later_prs(self):
        self.assertEqual(eh_scan.decode_pages('[{"number":1}]\n[{"number":2}]'),
                         [{'number': 1}, {'number': 2}])
        with self.assertRaises(ToolError):
            eh_scan.decode_pages('')

    def test_invalid_claims_never_imply_free(self):
        for text in ['', '<html>offline</html>', '# Functions in open pull requests\nbroken']:
            with self.assertRaises(ToolError):
                eh_scan.parse_claims(text)

    def test_old_open_claim_still_excludes_function(self):
        snapshot = {'claims': eh_scan.parse_claims(
            '# Functions in open pull requests\n0x006c0710 #7 contributor 2020-01-01\n'),
            'pull_requests': [], 'checked_at': 'now'}
        self.assertFalse(eh_scan.ownership_hits(0x6c0710, [], snapshot)['unclaimed'])

    def test_draft_batch_diff_blocks_even_without_public_claim(self):
        snapshot = {'claims': {}, 'checked_at': 'now', 'pull_requests': [
            {'number': 7, 'author': 'other', 'draft': True, 'url': 'https://example.test/7',
             'title': 'Batch', 'body': '', 'diff': '+// @ 0x006c0710\n', 'files': ['x.cpp']} ]}
        result = eh_scan.ownership_hits(0x6c0710, [], snapshot)
        self.assertFalse(result['unclaimed'])
        self.assertEqual(result['pr_mentions'][0]['where'], ['diff'])

    def test_source_reservation_is_not_a_function_claim(self):
        snapshot = {'claims': {}, 'checked_at': 'now', 'pull_requests': [
            {'number': 7, 'author': 'other', 'draft': True, 'url': 'https://example.test/7',
             'title': 'Batch', 'body': '', 'diff': 'another function', 'files': ['x.cpp']} ]}
        result = eh_scan.ownership_hits(0x6c0710, ['x.cpp'], snapshot)
        self.assertTrue(result['unclaimed'])
        self.assertFalse(result['source_available'])

    def test_address_match_is_not_hex_suffix(self):
        rx = eh_scan.address_regex(0x6c0710)
        self.assertTrue(rx.search('0x006c0710'))
        self.assertTrue(rx.search('0x6c0710'))
        self.assertFalse(rx.search('0x1006c0710'))
        self.assertFalse(rx.search('006c07100'))

    def test_complete_diff_counts_ignore_headers_and_keep_code_punctuation(self):
        diff = ('diff --git a/x.cpp b/x.cpp\n--- a/x.cpp\n+++ b/x.cpp\n'
                '@@ -1,2 +1,2 @@\n---old_expression;\n+++new_expression;\n keep;\n')
        self.assertEqual(eh_scan.diff_stats(diff),
                         {'additions': 1, 'deletions': 1, 'changed_files': 1})

    def test_pure_rename_and_copy_include_both_resource_paths(self):
        for operation in ('rename', 'copy'):
            diff = ('diff --git a/src/game/Old.cpp b/src/game/New.cpp\n'
                    'similarity index 100%\n' + operation + ' from src/game/Old.cpp\n'
                    + operation + ' to src/game/New.cpp\n')
            self.assertEqual(eh_scan.diff_paths(diff), ['src/game/New.cpp', 'src/game/Old.cpp'])
            self.assertEqual(eh_scan.diff_stats(diff), {'additions': 0, 'deletions': 0, 'changed_files': 1})

    def test_mode_only_and_binary_sections_still_reserve_paths(self):
        for suffix in ('old mode 100644\nnew mode 100755\n', 'Binary files a/x.cpp and b/x.cpp differ\n'):
            self.assertEqual(eh_scan.diff_paths('diff --git a/x.cpp b/x.cpp\n' + suffix), ['x.cpp'])

    def test_git_quoted_paths_decode_spaces_tabs_and_utf8_octal(self):
        diff = ('diff --git "a/src/game/Sp ace\\t\\303\\251.cpp" "b/src/game/New.cpp"\n'
                'similarity index 100%\nrename from "src/game/Sp ace\\t\\303\\251.cpp"\n'
                'rename to src/game/New.cpp\n')
        self.assertEqual(eh_scan.diff_paths(diff), ['src/game/New.cpp', 'src/game/Sp ace\té.cpp'])

    def test_unknown_diff_paths_fail_closed(self):
        for diff in ('', 'diff --git malformed\n', 'diff --git a/x b/y b/x b/y\n',
                     'diff --git "a/\\q.cpp" "b/x.cpp"\n'):
            with self.subTest(diff=diff), self.assertRaises(ToolError): eh_scan.diff_paths(diff)

    def test_hunk_lines_cannot_be_reinterpreted_as_path_metadata(self):
        diff = ('diff --git a/x.cpp b/x.cpp\n--- a/x.cpp\n+++ b/x.cpp\n@@ -1 +1 @@\n'
                '--- a/spurious.cpp\n+++ b/also-spurious.cpp\n')
        self.assertEqual(eh_scan.diff_paths(diff), ['x.cpp'])

    def test_known_failure_registration_is_labeled_with_its_reason(self):
        notes = eh_scan.known_failure_notes('# assembly transcription\n00711010\n\n# size differs\n00a20700\n')
        self.assertEqual(notes[0x711010], 'assembly transcription')
        self.assertEqual(notes[0xa20700], 'size differs')


class SnapshotRefreshTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory(); self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name); self.calls = []
        self.diff = 'diff --git a/x.cpp b/x.cpp\n--- a/x.cpp\n+++ b/x.cpp\n@@ -0,0 +1 @@\n+work\n'
        self.prs = [{"number": 7,
                     "head": {"sha": "a" * 40, "ref": "contribution", "repo": {"full_name": "other/project"}},
                     "base": {"sha": "b" * 40, "ref": "main", "repo": {"full_name": "fixture/project"}},
                     "state": "open", "user": {"login": "other"}, "draft": True,
                     "html_url": "https://example.invalid/7", "title": "batch", "body": "",
                     **eh_scan.diff_stats(self.diff)}]
        self.claims = ('# Functions in open pull requests (claims). Generated 2026-11-19 12:00 UTC from 1 open pull requests.\n'
                       '# A claim lasts while its pull request is open; the project tracks stale claims.\n'
                       '# address    pr     author                 last update\n')
        self.mock = patch.object(eh_scan, 'gh', side_effect=self.gh); self.mock.start(); self.addCleanup(self.mock.stop)

    def gh(self, *args):
        self.calls.append(args)
        if args[0] == 'pr': return self.diff
        route = args[-1]
        if 'contents/claims.txt' in route:
            return json.dumps(contents(self.claims))
        if 'pulls?state=open' in route: return json.dumps(self.prs)
        if '/pulls/' in route: return json.dumps(next(p for p in self.prs if p['number'] == int(route.rsplit('/', 1)[1])))
        if '/commits/' in route: return json.dumps({'sha': 'c' * 40})
        raise AssertionError(args)

    def initial(self):
        eh_scan.snapshot_ownership('fixture/project', 'main', self.root / 'first')
        self.calls.clear()

    def refresh(self):
        return eh_scan.snapshot_ownership('fixture/project', 'main', self.root / 'second',
                                          previous=self.root / 'first/snapshot.json')

    def test_claim_only_pr_with_no_files_is_recorded_as_empty(self):
        # a draft that only claims (#819) changes no files: GitHub serves an empty diff and reports 0/0/0
        self.diff = ''; self.prs[0].update(additions=0, deletions=0, changed_files=0)
        self.claims += '0x006c0710 #7 other 2026-11-17\n'
        self.initial(); result = self.refresh(); row = result['pull_requests'][0]
        self.assertEqual((row['diff'], row['files']), ('', []))
        self.assertEqual(row['verified_diff_stats'], {'additions': 0, 'deletions': 0, 'changed_files': 0})
        self.assertIn(('pr', 'diff', '7', '--repo', 'fixture/project'), self.calls)   # never reused: fetched again
        self.assertFalse(eh_scan.ownership_hits(0x6c0710, [], result)['unclaimed'])    # its claims still count

    def test_empty_diff_of_a_pr_that_changes_files_fails_closed(self):
        self.diff = ''                       # GitHub's detail still says one file and one added line
        with self.assertRaisesRegex(ToolError, 'No complete diff'):
            eh_scan.snapshot_ownership('fixture/project', 'main', self.root / 'x')
        self.assertFalse((self.root / 'x/snapshot.json').exists())

    def test_unchanged_diff_reused_but_claims_body_and_metadata_are_live(self):
        self.initial(); self.prs[0]['body'] = 'claim: 0x006c0710'; self.prs[0]['title'] = 'new title'
        self.claims += '0x006c0710 #7 other 2026-11-17\n'
        result = self.refresh(); row = result['pull_requests'][0]
        self.assertFalse(any(c[0] == 'pr' for c in self.calls))
        self.assertTrue(any('contents/claims.txt' in c[-1] for c in self.calls))
        self.assertTrue(any('/pulls/7' in c[-1] for c in self.calls))
        self.assertEqual(row['body'], self.prs[0]['body']); self.assertEqual(row['title'], 'new title')
        self.assertEqual(row['diff_provenance']['mode'], 'revalidated_unchanged')
        self.assertFalse(eh_scan.ownership_hits(0x6c0710, [], result)['unclaimed'])

    def test_changed_head_or_base_forces_complete_new_diff(self):
        for key in ('head', 'base'):
            with self.subTest(key=key), tempfile.TemporaryDirectory() as folder:
                self.root = Path(folder); self.prs[0]['head']['sha'] = 'a' * 40; self.prs[0]['base']['sha'] = 'b' * 40
                self.initial(); self.prs[0][key]['sha'] = 'd' * 40; result = self.refresh()
                self.assertTrue(any(c[0] == 'pr' for c in self.calls))
                self.assertEqual(result['pull_requests'][0]['diff_provenance']['mode'], 'fetched')

    def test_new_draft_is_fetched_and_closed_pr_is_not_reused(self):
        self.initial(); new = copy.deepcopy(self.prs[0]); new.update(number=8, body='claim: 0x006c0710')
        self.prs = [new]; result = self.refresh()
        self.assertEqual([p['number'] for p in result['pull_requests']], [8])
        self.assertIn(('pr', 'diff', '8', '--repo', 'fixture/project'), self.calls)

    def test_corrupt_cached_file_falls_back_to_full_verified_diff(self):
        self.initial(); (self.root / 'first/pr-7.diff').write_text('corrupt')
        result = self.refresh(); self.assertEqual(result['pull_requests'][0]['diff_provenance']['mode'], 'fetched')

    def test_cache_does_not_hide_live_api_or_new_diff_failure(self):
        self.initial()
        with patch.object(eh_scan, 'gh', side_effect=ToolError('offline')):
            with self.assertRaises(ToolError): self.refresh()
        self.assertFalse((self.root / 'second/snapshot.json').exists())

    def test_wrong_project_cannot_reuse_a_snapshot(self):
        self.initial()
        with self.assertRaisesRegex(ToolError, 'another project'):
            eh_scan.snapshot_ownership('different/project', 'main', self.root / 'second',
                                        previous=self.root / 'first')

    def test_partial_claim_contents_fail_closed(self):
        full_claims = self.claims
        for index, response in enumerate((contents(full_claims.splitlines()[0] + '\n'),
                                           {**contents(full_claims), 'size': len(full_claims) + 1})):
            with self.subTest(response=response), patch.object(eh_scan, 'gh', return_value=json.dumps(response)):
                directory = self.root / str(index)
                with self.assertRaises(ToolError):
                    eh_scan.snapshot_ownership('fixture/project', 'main', directory)
                self.assertFalse((directory / 'snapshot.json').exists())

    def test_same_sha_different_pr_identity_fails_closed(self):
        def response(*args):
            if args[-1].endswith('/pulls/7'):
                changed = copy.deepcopy(self.prs[0])
                changed['head']['repo']['full_name'] = 'different/project'
                return json.dumps(changed)
            return self.gh(*args)

        with patch.object(eh_scan, 'gh', side_effect=response):
            with self.assertRaisesRegex(ToolError, 'changed while checking'):
                self.initial()

    def test_body_only_diff_reserves_function_at_merge_base(self):
        def git(*args):
            return subprocess.run(['git', *args], cwd=self.root, check=True, capture_output=True, text=True).stdout

        git('init', '-q')
        source = self.root / 'x.cpp'
        original = '// @ 0x006c0710\n' + 'body\n' * 12
        source.write_text(original)
        git('add', 'x.cpp')
        git('-c', 'user.name=Test', '-c', 'user.email=test@example.invalid', 'commit', '-qm', 'base')
        base = git('rev-parse', 'HEAD').strip()
        source.write_text(original + 'added\n')
        self.diff = git('diff')
        self.prs[0].update(eh_scan.diff_stats(self.diff))
        self.prs[0]['base']['sha'] = base
        self.assertNotIn('006c0710', self.diff)

        def response(*args):
            if '/compare/' in args[-1]:
                return json.dumps({'merge_base_commit': {'sha': base}})
            if '/contents/x.cpp' in args[-1]:
                self.assertTrue(args[-1].endswith(f'?ref={base}'))
                return json.dumps(contents(original))
            return self.gh(*args)

        with patch.object(eh_scan, 'gh', side_effect=response):
            snapshot = eh_scan.snapshot_ownership('fixture/project', 'main', self.root / 'check',
                                                  attribute_source=True)
        hit = eh_scan.ownership_hits(0x6c0710, [], snapshot)
        self.assertFalse(hit['unclaimed'])
        self.assertEqual(hit['pr_mentions'][0]['where'], ['diff'])


if __name__ == '__main__':
    unittest.main()
