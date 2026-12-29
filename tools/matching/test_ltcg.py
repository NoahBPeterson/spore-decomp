"""ltcg.cut: which bytes of a linked function count as addresses. No compiler or game needed (pefile and capstone).

Run: python3 -m unittest discover -s tools/matching -p 'test_ltcg.py'
"""
import os, struct, sys, tempfile, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import ltcg

BASE, TEXT = 0x10000000, 0x24000


def write_dll(path, code, relocs):
    """A minimal 32-bit DLL: `code` at BASE + TEXT, with a HIGHLOW base relocation at each offset in relocs."""
    ents = [0x3000 | o for o in relocs] + ([0] if len(relocs) % 2 else [])
    reloc = struct.pack("<II", TEXT, 8 + 2 * len(ents)) + struct.pack("<%dH" % len(ents), *ents)
    dirs = [(0, 0)] * 16
    dirs[5] = (TEXT + 0x1000, len(reloc))
    opt = struct.pack("<HBB9I", 0x10b, 9, 0, 0x200, 0x200, 0, 0, TEXT, TEXT + 0x1000, BASE, 0x1000, 0x200)
    opt += struct.pack("<6H4I2H6I", 5, 0, 0, 0, 5, 0, 0, TEXT + 0x2000, 0x200, 0, 2, 0, 0x100000, 0x1000, 0x100000, 0x1000, 0, 16)
    opt += b"".join(struct.pack("<II", *d) for d in dirs)
    hdr = b"MZ" + b"\0" * 58 + struct.pack("<I", 64) + b"PE\0\0"
    hdr += struct.pack("<HHIIIHH", 0x14c, 2, 0, 0, 0, len(opt), 0x2102) + opt
    for name, data, rva, raw, ch in ((b".text", code, TEXT, 0x200, 0x60000020),
                                     (b".reloc", reloc, TEXT + 0x1000, 0x400, 0x42000040)):
        hdr += struct.pack("<8s6I2HI", name, len(data), rva, 0x200, raw, 0, 0, 0, 0, ch)
    with open(path, "wb") as f:
        f.write(hdr.ljust(0x200, b"\0") + code.ljust(0x200, b"\0") + reloc.ljust(0x200, b"\0"))


class Cut(unittest.TestCase):
    def cut(self, code, relocs):
        with tempfile.TemporaryDirectory(prefix="test_ltcg_") as d:
            dll = os.path.join(d, "a.dll")
            write_dll(dll, code, relocs)
            data, rel = ltcg.cut(dll, BASE + TEXT, len(code))
        self.assertEqual(data, code)
        return rel

    def test_jump_table_entry_is_not_read_as_a_jump(self):
        # ret; three int3; a one-entry table holding 0x100244e9, whose bytes start with E9 (jmp rel32); an index table
        code = b"\xc3\xcc\xcc\xcc" + struct.pack("<I", 0x100244e9) + b"\x00\x01\x1f\x1f"
        self.assertEqual(self.cut(code, [4]), {4, 5, 6, 7})      # the table entry only, not the index byte at 8

    def test_calls_that_leave_the_function_still_count(self):
        # mov eax, [address]; call <outside>; ret
        code = b"\xa1" + struct.pack("<I", 0x10030000) + b"\xe8" + struct.pack("<i", 0x500) + b"\xc3"
        self.assertEqual(self.cut(code, [1]), {1, 2, 3, 4} | {6, 7, 8, 9})


if __name__ == "__main__":
    unittest.main()
