"""Exercise the cross-process cache-writer race without a compiler or game."""
from pathlib import Path
import select
import subprocess
import sys
import tempfile
import unittest

TOOLS = Path(__file__).resolve().parents[1]
KIT = TOOLS.parent / "codex-spore-kit/tools"
SCRIPT = '''import sys
sys.path.insert(0,sys.argv[1])
from validation_lock import validation_lock
with validation_lock(sys.argv[2]):
 print("locked",flush=True)
 sys.stdin.readline()
'''


class ValidationLockTests(unittest.TestCase):
    def start(self, module, repo):
        p = subprocess.Popen([sys.executable, '-u', '-c', SCRIPT, str(module), str(repo)],
                             stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True)
        def cleanup():
            if p.poll() is None: p.kill()
            p.communicate()
        self.addCleanup(cleanup)
        return p

    def read_lock(self, p):
        self.assertTrue(select.select([p.stdout], [], [], 5)[0], 'lock acquisition timed out')
        self.assertEqual(p.stdout.readline(), 'locked\n')

    def test_shared_gate_and_kit_cannot_write_same_checkout_concurrently(self):
        with tempfile.TemporaryDirectory() as folder:
            first = self.start(TOOLS, folder); self.read_lock(first)
            second = self.start(KIT, folder)
            self.assertFalse(select.select([second.stdout], [], [], 0.15)[0])
            first.communicate('\n', timeout=5)
            self.read_lock(second); second.communicate('\n', timeout=5)
            self.assertEqual(first.returncode, 0); self.assertEqual(second.returncode, 0)

    def test_unrelated_checkouts_can_validate_in_parallel(self):
        with tempfile.TemporaryDirectory() as folder:
            first = self.start(TOOLS, Path(folder) / 'one'); self.read_lock(first)
            second = self.start(KIT, Path(folder) / 'two'); self.read_lock(second)
            first.communicate('\n', timeout=5); second.communicate('\n', timeout=5)

    def test_shipped_lock_implementation_agrees(self):
        self.assertEqual((TOOLS / 'validation_lock.py').read_bytes(), (KIT / 'validation_lock.py').read_bytes())

    def start_shared(self, repo):
        p = subprocess.Popen([sys.executable, '-u', '-c', SCRIPT.replace('validation_lock(sys.argv[2])',
                              'validation_lock(sys.argv[2], shared=True)'), str(TOOLS), str(repo)],
                             stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True)
        def cleanup():
            if p.poll() is None: p.kill()
            p.communicate()
        self.addCleanup(cleanup)
        return p

    def test_guarded_builds_share_the_lock_and_writers_wait_for_them(self):
        # KIT-DECISIONS-20261130.md item 1: worker comparisons hold it shared, writers exclusively.
        with tempfile.TemporaryDirectory() as folder:
            first = self.start_shared(folder); self.read_lock(first)
            second = self.start_shared(folder); self.read_lock(second)
            writer = self.start(TOOLS, folder)
            self.assertFalse(select.select([writer.stdout], [], [], 0.15)[0])
            first.communicate('\n', timeout=5)
            self.assertFalse(select.select([writer.stdout], [], [], 0.15)[0])
            second.communicate('\n', timeout=5)
            self.read_lock(writer)
            build = self.start_shared(folder)
            self.assertFalse(select.select([build.stdout], [], [], 0.15)[0])
            writer.communicate('\n', timeout=5)
            self.read_lock(build); build.communicate('\n', timeout=5)

    def test_command_line_runs_a_hand_write_under_the_exclusive_lock(self):
        probe = ('import fcntl,sys\n'
                 'f=open(sys.argv[1]+"/work/scratch/locks/legacy-validation.lock","a")\n'
                 'try: fcntl.flock(f,fcntl.LOCK_SH|fcntl.LOCK_NB)\n'
                 'except BlockingIOError: sys.exit(7)\n'
                 'sys.exit(0)\n')
        with tempfile.TemporaryDirectory() as folder:
            done = subprocess.run([sys.executable, str(TOOLS / 'validation_lock.py'), '--repo', folder, '--',
                                   sys.executable, '-c', probe, folder], timeout=10)
            self.assertEqual(done.returncode, 7)
            done = subprocess.run([sys.executable, '-c', probe, folder], timeout=10)
            self.assertEqual(done.returncode, 0)
