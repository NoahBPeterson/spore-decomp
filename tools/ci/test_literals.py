"""literals.compare: when our constant counts as retail's.  No compiler, image or network needed.

Run: python3 -m unittest discover -s tools/ci -p 'test_literals.py'
"""
from pathlib import Path
import struct
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parent))
import literals as L  # noqa: E402

VA = 0x01400000


def entry(data, sizes=(4, 8, 16)):
    e = {"n": L.digest(VA, L.narrow(data) or b""), "w": L.digest(VA, L.wide(data) or b"")}
    if not L.readable(data):
        e["p"] = {str(n): L.digest(VA, data[:n]) for n in sizes if n <= len(data)}
    return e


def f(*values):
    return struct.pack("<%df" % len(values), *values)


class Compare(unittest.TestCase):
    def test_strings(self):
        e = entry(b"Simulator\0next")
        self.assertEqual(L.compare(e, VA, b"Simulator\0", "n"), "same")
        self.assertEqual(L.compare(e, VA, b"Simulators\0", "n"), "differs")
        self.assertEqual(L.compare(e, VA, b"Simul\0", "n"), "differs")
        self.assertEqual(L.compare(e, VA, b"Simulator\0\0\0", "p"), "same")          # const char kName[]
        self.assertEqual(L.compare(e, VA, b"App\0", "n"), "differs")

    def test_wide_string(self):
        e = entry("cGonzagoTimer\0x".encode("utf-16-le"))
        self.assertEqual(L.compare(e, VA, "cGonzagoTimer\0".encode("utf-16-le"), "w"), "same")
        self.assertEqual(L.compare(e, VA, "cGonzagoTime\0".encode("utf-16-le"), "w"), "differs")

    def test_numbers(self):
        e = entry(f(-1, 2, 3, 4))
        self.assertEqual(L.compare(e, VA, f(-1), "p"), "same")
        self.assertEqual(L.compare(e, VA, f(1), "p"), "differs")
        self.assertEqual(L.compare(e, VA, f(-1, 2, 3), "p"), "part")                 # no hash of 12 bytes: the first 8
        self.assertEqual(L.compare(e, VA, f(-1, 5, 3), "p"), "differs")

    def test_padding_after_a_constant(self):
        e = entry(f(-1, 2, 3, 4))
        self.assertEqual(L.compare(e, VA, f(-1) + b"\0" * 4, "p"), "part")
        self.assertEqual(L.compare(e, VA, f(1) + b"\0" * 4, "p"), "differs")

    def test_an_empty_placeholder_table_differs(self):
        self.assertEqual(L.compare(entry(f(-1, 2, 3, 4)), VA, b"\0" * 16, "p"), "differs")

    def test_nothing_to_compare_with(self):
        self.assertIsNone(L.compare(None, VA, f(1), "p"))
        self.assertIsNone(L.compare(entry(b"text here\0"), VA, f(1), "p"))


if __name__ == "__main__":
    unittest.main()
