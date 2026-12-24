"""pdb_func.py parsing and lookup; made-up records, so no dev build or game file is needed.

Run: python3 -m unittest discover -s tools -p 'test_pdb_func.py'
"""
from pathlib import Path
import struct
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parent))
import pdb_func  # noqa: E402


def rec(kind, body):
    return struct.pack("<HH", len(body) + 2, kind) + body


def tpi(*records):
    body = b"".join(records)
    return struct.pack("<IIIII", 0, 20, 0x1000, 0x1000 + len(records), len(body)) + body


TYPES = pdb_func.Types(tpi(
    rec(0x1505, struct.pack("<HHIIIH", 0, 0, 0, 0, 0, 4) + b"SP::cFoo\0"),    # 0x1000 struct
    rec(0x1002, struct.pack("<II", 0x1000, 0x0A)),                            # 0x1001 SP::cFoo*
    rec(0x1001, struct.pack("<IH", 0x1000, 1)),                               # 0x1002 const SP::cFoo
    rec(0x1002, struct.pack("<II", 0x1002, 0x2A)),                            # 0x1003 const SP::cFoo&
    rec(0x1201, struct.pack("<III", 2, 0x1003, 0x40)),                        # 0x1004 argument list
    rec(0x1009, struct.pack("<IIIBBHII", 0x30, 0x1000, 0x1001, 11, 0, 2, 0x1004, 0)),   # 0x1005 method
))


class TypeTests(unittest.TestCase):
    def test_spellings(self):
        for ti, want in ((0x40, "float"), (0x0474, "int*"), (0x1001, "SP::cFoo*"), (0x1003, "const SP::cFoo&"),
                         (0x1005, "bool (const SP::cFoo&, float)"), (0x9999, "?")):
            with self.subTest(ti=hex(ti)):
                self.assertEqual(TYPES.name(ti), want)


class VariableTests(unittest.TestCase):
    def test_places_names_and_end_of_function(self):
        inner = (rec(0x1106, struct.pack("<IH", 0x1001, 19) + b"this\0")
                 + rec(0x110B, struct.pack("<iI", 8, 0x40) + b"start\0")
                 + rec(0x1111, struct.pack("<iIH", 12, 0x74, 20) + b"count\0")
                 + rec(0x1103, b"\0" * 12) + rec(0x110B, struct.pack("<iI", -8, 0x75) + b"i\0") + rec(6, b""))
        size = 4 + 35 + len(b"f\0")
        proc = rec(0x1110, struct.pack("<II", 0, 4 + size + len(inner)) + b"\0" * 27 + b"f\0")
        self.assertEqual(len(proc), size)
        after = rec(6, b"") + rec(0x110B, struct.pack("<iI", 8, 0x74) + b"next_function\0")
        out, frame = pdb_func.variables(b"\4\0\0\0" + proc + inner + after, 4, TYPES)
        self.assertEqual(out, [(0, "ecx", "SP::cFoo*", "this"), (0, "[ebp+0x8]", "float", "start"),
                               (0, "[ebx+0xc]", "int", "count"), (1, "[ebp-0x8]", "unsigned int", "i")])
        self.assertEqual(frame, {8: "start", -8: "i"})


class LookupTests(unittest.TestCase):
    def test_names_win_and_candidates_are_marked(self):
        names, candidates = {"00401000": {"name": "a"}}, {"00401000": {"name": "b"}, "00402000": {"name": "c"}}
        self.assertEqual(pdb_func.lookup("00401000", names, candidates)[0]["name"], "a")
        hit, source = pdb_func.lookup("00402000", names, candidates)
        self.assertEqual(hit["name"], "c")
        self.assertIn("UNCERTAIN", source)
        self.assertEqual(pdb_func.lookup("00403000", names, candidates), (None, None))


class UndecodableTests(unittest.TestCase):
    def test_detection(self):
        self.assertFalse(pdb_func.undecodable([("push", 1), ("ret", 1)], 2))
        self.assertTrue(pdb_func.undecodable([("push", 1), ("outsd", 1)], 2))
        self.assertTrue(pdb_func.undecodable([("push", 1)], 40))


if __name__ == "__main__":
    unittest.main()
