"""audit_matches' instruction assertions on functions that end in switch tables (r1decl-pilot-20261201, 0x0061fdb0 and
0x0061fee0; big20b, 0x01049040). Offline; needs capstone (run with a checkout's .venv python)."""
from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import audit_matches as A
from _matching import ToolError

try:
    import capstone
except ImportError:
    capstone = None

VA = 0x401000
# mov eax, [esp+4]; jmp dword ptr [eax*4 + T]; ret 8; nop; nop; then the table at +0x10
CODE = bytes.fromhex("8b442404" "ff2485") + b"%s" + bytes.fromhex("c20800" "9090")
OBJECT = CODE % (0x10).to_bytes(4, "little") + b"\xff\xff\xff\xff" * 2        # addends: not instructions
OBJECT_RELOCATED = set(range(7, 11)) | set(range(16, 24))                     # the jmp's table operand, the entries
RETAIL = CODE % (VA + 0x10).to_bytes(4, "little") + (VA + 0xc3).to_bytes(4, "little") * 2   # c3: a stray `ret`


@unittest.skipUnless(capstone, "needs capstone (run with a checkout's .venv python)")
class SwitchTables(unittest.TestCase):
    def setUp(self):
        self.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)

    def test_object_bytes_stop_at_the_first_relocated_instruction_start(self):
        ins, end, table = A.code_instructions(OBJECT, VA, self.md, OBJECT_RELOCATED)
        self.assertEqual((end, table), (0x10, True))
        self.assertEqual([i.mnemonic for i in ins], ["mov", "jmp", "ret", "nop", "nop"])
        self.assertEqual(A.instruction_checks(OBJECT, VA, {"returns": [8]}, self.md, OBJECT_RELOCATED), 1)

    def test_object_bytes_without_relocations_still_fail(self):
        # the old behaviour: the addends are not instructions
        with self.assertRaisesRegex(ToolError, "did not decode the full extent"):
            A.instruction_checks(OBJECT, VA, {"returns": [8]}, self.md)

    def test_retail_bytes_stop_at_the_table_the_jump_names(self):
        ins, end, table = A.code_instructions(RETAIL, VA, self.md)
        self.assertEqual((end, table), (0x10, True))
        self.assertEqual(A.instruction_checks(RETAIL, VA, {"returns": [8]}, self.md), 1)
        # decoded through, the entries give a stray plain `ret` (the 0x01049040 trap)
        whole = list(self.md.disasm(RETAIL, VA))
        self.assertIn(0, {int(i.op_str, 0) if i.op_str else 0 for i in whole if i.mnemonic == "ret"})

    def test_index_byte_table_named_by_movzx(self):
        # movzx eax, byte ptr [eax + B]; jmp dword ptr [eax*4 + T]; ret; B: 2 index bytes; T: 1 entry
        code = bytes.fromhex("0fb680") + (VA + 0xf).to_bytes(4, "little") + bytes.fromhex("ff2485") + \
            (VA + 0x11).to_bytes(4, "little") + bytes.fromhex("c3")          # 15 bytes of code
        data = code + bytes.fromhex("0000") + (VA + 0xe).to_bytes(4, "little")
        ins, end, table = A.code_instructions(data, VA, self.md)
        self.assertEqual((end, table, ins[-1].mnemonic), (0xf, True, "ret"))

    def test_code_assertions_see_only_the_code(self):
        rules = {"suffix": [["ret", "8"], ["nop", ""], ["nop", ""]], "contains": [["jmp", "dword ptr [eax*4 + 0x401010]"]]}
        self.assertEqual(A.instruction_checks(RETAIL, VA, rules, self.md), 2)

    def test_a_function_without_tables_is_unchanged(self):
        data = bytes.fromhex("8b442404c3")
        self.assertEqual(A.code_instructions(data, VA, self.md)[1:], (5, False))
        self.assertEqual(A.instruction_checks(data, VA, {"exact": [["mov", "eax, dword ptr [esp + 4]"], ["ret", ""]]},
                                              self.md), 1)
        with self.assertRaisesRegex(ToolError, "did not decode the full extent"):
            A.instruction_checks(data + b"\xff\xff", VA, {"returns": [0]}, self.md)


if __name__ == "__main__":
    unittest.main()
