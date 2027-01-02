"""Queue regressions; no game image, compiler, or network access required.

Run: python3 -m unittest discover -s tools/contrib -p 'test_task.py'
"""
import contextlib
import io
from pathlib import Path
import sys
import tempfile
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent))
import check  # noqa: E402
import task  # noqa: E402
import run_all  # noqa: E402


class DiffCountTests(unittest.TestCase):
    def test_measured_counts(self):
        for token in ('12', '~12', '12?', '~12?', ' 12 ', 12):
            with self.subTest(token=token):
                self.assertEqual(task.ndiff(token), 12)

    def test_unknown_or_malformed_counts(self):
        for token in (None, '', '-', '-1', '1480/1510', '12garbage', 'abc12',
                      '12.5', '+12', '0', '~0', '0?', 0):
            with self.subTest(token=token):
                self.assertIsNone(task.ndiff(token))


class GeneratedMatchTests(unittest.TestCase):
    """a function matched only by match/synth or match/clones.txt is done, not "source none yet" (#1399)"""

    def setUp(self):
        self.directory = tempfile.TemporaryDirectory()
        self.addCleanup(self.directory.cleanup)
        self.root = Path(self.directory.name)
        files = {
            'match/manifest.txt': '',
            'match/synth/ctor.manifest': 'synth/ctor.cpp  ??__Eg_1@@YAXXZ  00000011  /Od\n',
            'match/synth/ctor.cpp': '// @ 0x00000011\nGObj g_1;\n',
            'match/clones.txt': 'slices/s1/s1.cpp  ?f@@YAXXZ  00000012  /O2  # clone of 00000010\n',
            'match/slices/s1/manifest.txt': 'slices/s1/s1.cpp  ?f@@YAXXZ  00000010  /O2\n',
            'match/slices/s1/s1.cpp': '// @ 0x00000010\nvoid f() {}\n',
        }
        for name, text in files.items():
            path = self.root / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text)
        for manager in (
            patch.object(task, 'ROOT', str(self.root)),
            patch.object(run_all, 'ROOT', str(self.root)),
            patch.object(task, 'claims', return_value={}),
            patch.object(task, 'open_prs', return_value=[]),
            patch.object(task, 'shape_only', return_value={}),
            patch.object(task, 'fingerprint', return_value={'size': 16, 'mask': []}),
        ):
            manager.start()
            self.addCleanup(manager.stop)

    def show(self, va):
        out = io.StringIO()
        with patch.object(sys, 'argv', ['task.py', va]), contextlib.redirect_stdout(out):
            self.assertEqual(task.main(), 0)
        return out.getvalue()

    def test_synth_and_clone_rows_are_done(self):
        for va, where in (('0x11', 'match/synth/ctor.manifest'), ('0x12', 'match/clones.txt')):
            with self.subTest(va=va):
                out = self.show(va)
                self.assertIn('byte-exact already', out)
                self.assertIn(where, out)
                self.assertNotIn('none yet', out)

    def test_check_says_a_generated_row_already_counts(self):
        for va, noted in (('0x11', True), ('0x12', True), ('0x13', False)):
            out = io.StringIO()
            with self.subTest(va=va), patch.object(sys, 'argv', ['check.py', va]), \
                    patch.object(task, 'locate', return_value=(None, None)), contextlib.redirect_stdout(out):
                self.assertEqual(check.main(), 2)
                self.assertEqual('already counts as byte-exact' in out.getvalue(), noted)

    def test_unmatched_function_still_gets_a_new_file(self):
        self.assertIsNone(task.generated_match(0x13))
        self.assertIn('none yet', self.show('0x13'))

    def test_hand_written_row_is_not_generated(self):
        self.assertIsNone(task.generated_match(0x10))


class QueueTests(unittest.TestCase):
    def setUp(self):
        self.directory = tempfile.TemporaryDirectory()
        self.addCleanup(self.directory.cleanup)
        self.root = Path(self.directory.name)
        files = {
            'symbols/lib_names.txt': '# libraries\n00000001 library # comment\n\n00000006 unstarted_library\n',
            'match/slices/example/nonmatching.txt':
                '00000001 1 library\n00000002 - schedule: pending\n00000003 2 already matched\n00000004 3 large\n',
            'src/game/example/nonmatching.txt': '00000002 - schedule: migrated\n',
        }
        for name, text in files.items():
            path = self.root / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text)
        for manager in (
            patch.object(task, 'ROOT', str(self.root)),
            patch.object(task, 'fingerprints', return_value={va: {'size': 16 if va != 4 else 256}
                                                            for va in range(1, 8)}),
            patch.object(run_all, 'manifests', return_value=[]),
            patch.object(run_all, 'read_rows', return_value=[('source', 'symbol', 3, ())]),
        ):
            manager.start()
            self.addCleanup(manager.stop)

    def test_open_queue_excludes_libraries_done_and_oversized(self):
        rows = task.open_work(64)
        self.assertEqual([row[1] for row in rows], [2])
        self.assertEqual(rows[0][3], str(Path('src/game/example')))
        self.assertEqual(rows[0][2], '-')

    def test_size_limit_is_inclusive(self):
        self.assertEqual({row[1] for row in task.open_work(16)}, {2})
        self.assertEqual(task.open_work(15), [])
        self.assertEqual({row[1] for row in task.open_work(256)}, {2, 4})

    def test_unstarted_queue_uses_same_library_exclusion(self):
        self.assertEqual({row[1] for row in task.never_tried(64)}, {5, 7})


class ListOrderTests(unittest.TestCase):
    """--list offers every open function, and two people do not get the same ones on top"""
    def listed(self, *args):
        rows = [(100 + i % 3000, 0x00401000 + 16 * i, '-', 'src/game/X', '') for i in range(3000)]
        out = io.StringIO()
        with patch.object(sys, 'argv', ['task.py', '--list', *args]), patch.object(task, 'open_work', lambda lim: rows), \
                patch.object(task, 'never_tried', lambda lim: []), patch.object(task, 'blocked', set), \
                patch.object(task, 'marked', set), patch.object(task, 'equivalent', dict), \
                patch.object(task, 'shape_only', dict), patch.object(task, 'tries', dict), \
                patch.object(task, 'claims', dict), contextlib.redirect_stdout(out):
            self.assertEqual(task.main(), 0)
        return out.getvalue(), [l.split()[0] for l in out.getvalue().splitlines() if l.startswith('  0x')]

    def test_every_level_is_offered(self):
        self.assertIn('3000 functions to work on', self.listed('--seed', 'a')[0])

    def test_people_start_on_different_functions(self):
        a, b = self.listed('--seed', 'a')[1], self.listed('--seed', 'b')[1]
        self.assertEqual((len(a), len(b)), (40, 40))
        self.assertLess(len(set(a) & set(b)), 8)
        self.assertEqual(a, self.listed('--seed', 'a')[1])

    def grouped(self, work, equivalents, *args):
        out = io.StringIO()
        with patch.object(sys, 'argv', ['task.py', '--list', *args]), patch.object(task, 'open_work', lambda n: work), \
                patch.object(task, 'never_tried', lambda n: []), patch.object(task, 'blocked', dict), \
                patch.object(task, 'shape_only', dict), patch.object(task, 'tries', dict), patch.object(task, 'claims', dict), \
                patch.object(task, 'equivalent', lambda: {v: {} for v in equivalents}), \
                patch.object(task, 'equivalent_dirs', dict), \
                patch.object(task, 'equivalent_kind', lambda b: 'proven'), contextlib.redirect_stdout(out):
            self.assertEqual(task.main(), 0)
        return out.getvalue(), [int(l.split()[0], 16) for l in out.getvalue().splitlines() if l.startswith('  0x')]

    def test_sorted_list_puts_equivalents_last_and_only_counts_assembly(self):
        work = [(10, 1, '9', 'd', 'complete: a hand-written asm probe'), (20, 2, '9', 'd', 'regalloc: x'), (30, 3, '9', 'd', 'frame: y')]
        text, shown = self.grouped(work, {2}, '--by', 'size')
        self.assertEqual(shown, [3, 2])
        self.assertIn('2 functions to work on', text)
        self.assertIn('Not listed: 1 more', text)
        self.assertEqual(self.grouped(work, {2}, '--category', 'assembly')[1], [1])

    def test_sorted_list_gives_each_person_other_equivalents(self):
        work = [(i, i, '9', 'd', 'regalloc: x') for i in range(1, 301)]
        for by in ('size', 'tries', 'diff'):
            a, b = (self.grouped(work, set(range(1, 301)), '--by', by, '--seed', seed)[1] for seed in 'ab')
            self.assertEqual((len(a), len(b)), (5, 5))
            self.assertNotEqual(a, b)

    def test_notes_about_assembly(self):
        for note in ('a hand-written asm wrapper', 'hand-written assembly', 'retail is an inline MMX __asm block',
                     'an EFLAGS probe and CPUID'):
            self.assertTrue(task.is_assembly(note), note)
        for note in ('regalloc: eax and ecx swapped', 'cl\'s custom register ABI (glyph in EBX)',
                     'cannot be expressed in C++ without inline asm (forbidden)', 'no inline assembly; not tried yet', None):
            self.assertFalse(task.is_assembly(note), note)


if __name__ == '__main__':
    unittest.main()
