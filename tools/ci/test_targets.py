"""targets.reorder: which swapped address operands keep the behaviour. No game image, compiler or network needed
(capstone, as CI installs it).

Run: python3 -m unittest discover -s tools/ci -p 'test_targets.py'
"""
from pathlib import Path
import os
import struct
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parent))
import targets  # noqa: E402

A, B, C = 0x01600000, 0x01600010, 0x01600020


def build(parts):
    """parts: bytes, or ("addr", ours, retail) for a 4-byte address field. -> (code, findings, relocated) as
    targets.check() would see them: ours is the address our name claims, retail the one retail uses there."""
    code, findings, relocated = bytearray(), [], set()
    for p in parts:
        if isinstance(p, tuple):
            _k, ours, retail = p
            o = len(code)
            findings.append((o, "g_%08x" % ours, "agree" if ours == retail else "disagree", ours, retail, "hex-name"))
            relocated.update(range(o, o + 4))
            code += b"\0\0\0\0"
        else:
            code += p
    return bytes(code), findings, relocated


def verdicts(parts, entries=None):
    code, findings, relocated = build(parts)
    return [v for _o, _n, v, _w, _a, _h in targets.reorder(findings, code, relocated, entries)]


def addr(ours, retail):
    return ("addr", ours, retail)


class ReorderTests(unittest.TestCase):
    def test_exception_data_of_a_function_claims_no_address(self):
        self.assertIsNone(targets.hex_claim("__ehfuncinfo$_FUN_0072fff0", 0x012112F0))
        self.assertEqual(targets.hex_claim("_FUN_0072fff0", 0x012112F0), 0x0072FFF0)

    def test_swapped_call_arguments_fail(self):
        # memcpy(g_A, g_B) where retail has memcpy(g_B, g_A): push, push, call (audit R2's reproduction)
        v = verdicts([b"\x68", addr(B, A), b"\x68", addr(A, B), b"\xe8\0\0\0\0\x83\xc4\x08\xc3"])
        self.assertEqual(v, ["swapped", "swapped"])

    def test_identical_immediate_stores_may_swap(self):
        v = verdicts([b"\xc7\x05", addr(A, B), b"\0\0\0\0", b"\xc7\x05", addr(B, A), b"\0\0\0\0", b"\xc3"])
        self.assertEqual(v, ["reordered", "reordered"])

    def test_one_register_stored_twice_may_swap(self):
        v = verdicts([b"\xa3", addr(A, B), b"\xa3", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["reordered", "reordered"])

    def test_register_written_between_fails(self):
        # g_A = x; ++x; g_B = x
        v = verdicts([b"\xa3", addr(A, B), b"\x40", b"\xa3", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["swapped", "swapped"])

    def test_stores_of_different_registers_fail(self):
        v = verdicts([b"\x89\x05", addr(A, B), b"\x89\x0d", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["swapped", "swapped"])

    def test_memory_read_between_fails(self):
        v = verdicts([b"\xa3", addr(A, B), b"\x8b\x0d", addr(C, C), b"\xa3", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["swapped", "agree", "swapped"])

    def test_stack_store_between_is_allowed(self):
        v = verdicts([b"\xa3", addr(A, B), b"\x89\x4c\x24\x04", b"\xa3", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["reordered", "reordered"])

    def test_branch_into_the_span_fails(self):
        # je lands on the second store
        v = verdicts([b"\x74\x05", b"\xa3", addr(A, B), b"\xa3", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["swapped", "swapped"])

    def test_popping_fpu_stores_fail(self):
        # fstp pops: two identical ones store different values
        v = verdicts([b"\xd9\x1d", addr(A, B), b"\xd9\x1d", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["swapped", "swapped"])

    def test_fst_twice_may_swap(self):
        v = verdicts([b"\xd9\x15", addr(A, B), b"\xd9\x15", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["reordered", "reordered"])

    def test_commuted_product_may_swap(self):
        # fld [X]; fmul [Y] in place of retail's fld [Y]; fmul [X] (0x012d7850): X*Y == Y*X
        v = verdicts([b"\xd9\x05", addr(A, B), b"\xd8\x0d", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["reordered", "reordered"])
        v = verdicts([b"\x8b\x05", addr(A, B), b"\x03\x05", addr(B, A), b"\xc3"])     # mov eax,[X]; add eax,[Y]
        self.assertEqual(v, ["reordered", "reordered"])

    def test_non_commuting_or_mixed_operations_fail(self):
        v = verdicts([b"\xd9\x05", addr(A, B), b"\xd8\x35", addr(B, A), b"\xc3"])     # fld; fdiv: X/Y != Y/X
        self.assertEqual(v, ["swapped", "swapped"])
        v = verdicts([b"\xd9\x05", addr(A, B), b"\xdc\x0d", addr(B, A), b"\xc3"])     # fld dword; fmul qword
        self.assertEqual(v, ["swapped", "swapped"])
        v = verdicts([b"\x8b\x05", addr(A, B), b"\x2b\x05", addr(B, A), b"\xc3"])     # mov; sub
        self.assertEqual(v, ["swapped", "swapped"])
        v = verdicts([b"\x8b\x05", addr(A, B), b"\x03\x0d", addr(B, A), b"\xc3"])     # mov eax; add ecx
        self.assertEqual(v, ["swapped", "swapped"])

    def test_unmatched_addresses_stay_disagree(self):
        v = verdicts([b"\xa3", addr(A, B), b"\xa3", addr(C, A), b"\xc3"])
        self.assertEqual(v, ["disagree", "disagree"])

    def test_groups_are_judged_apart(self):
        # a harmless pair of stores, then a swapped pair of pushes
        D, E = 0x01600030, 0x01600040
        v = verdicts([b"\xa3", addr(A, B), b"\xa3", addr(B, A),
                      b"\x68", addr(D, E), b"\x68", addr(E, D), b"\xe8\0\0\0\0\xc3"])
        self.assertEqual(v, ["reordered", "reordered", "swapped", "swapped"])

    def test_overlapping_stores_of_one_value_fail(self):
        # g[0..3] = x; g[2..5] = x in place of the other order: the two bytes they share end up different
        v = verdicts([b"\xa3", addr(A, A + 2), b"\xa3", addr(A + 2, A), b"\xc3"])
        self.assertEqual(v, ["swapped", "swapped"])

    def test_branch_into_a_commuted_pair_fails(self):
        # je lands on the fmul: on that path st0 is not [X], so st0*[Y] and st0*[X] differ
        v = verdicts([b"\x74\x06", b"\xd9\x05", addr(A, B), b"\xd8\x0d", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["swapped", "swapped"])

    def test_describe_reports_swaps_not_reorders(self):
        code, findings, relocated = build([b"\x68", addr(B, A), b"\x68", addr(A, B), b"\xc3"])
        lines = targets.describe(targets.reorder(findings, code, relocated))
        self.assertEqual(len(lines), 2)
        self.assertIn("put them in retail's order", lines[0])
        code, findings, relocated = build([b"\xa3", addr(A, B), b"\xa3", addr(B, A), b"\xc3"])
        self.assertEqual(targets.describe(targets.reorder(findings, code, relocated)), [])


class WidenedReorderTests(unittest.TestCase):
    """the three harmless patterns of the audit's step 2 R2 measurement, and what must stay "swapped" next to them"""

    def test_commuted_pairs_in_one_group(self):
        # 0x00782d40: fld [X]; fmul [Y] twice on the same two addresses (the second with add esp, 8 between)
        v = verdicts([b"\xd9\x05", addr(A, B), b"\xd8\x0d", addr(B, A), b"\xde\xf9",
                      b"\xd9\x05", addr(A, B), b"\x83\xc4\x08", b"\xd8\x0d", addr(B, A), b"\xde\xc9\xc3"])
        self.assertEqual(v, ["reordered"] * 4)
        # one of the two pairs not commutative (fdiv): the group fails
        v = verdicts([b"\xd9\x05", addr(A, B), b"\xd8\x0d", addr(B, A), b"\xde\xf9",
                      b"\xd9\x05", addr(A, B), b"\xd8\x35", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["swapped"] * 4)

    def test_commuted_pair_with_unrelated_instructions_between(self):
        # 0x00e0a950: mov eax, [X]; sub esp, 8; or eax, [Y]
        v = verdicts([b"\xa1", addr(A, B), b"\x83\xec\x08", b"\x0b\x05", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["reordered", "reordered"])
        # an instruction between that reads the register sees [X] here and [Y] in retail: mov ecx, eax
        v = verdicts([b"\xa1", addr(A, B), b"\x8b\xc8", b"\x0b\x05", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["swapped", "swapped"])
        # one that writes memory: mov [esi], ecx could change [Y]
        v = verdicts([b"\xa1", addr(A, B), b"\x89\x0e", b"\x0b\x05", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["swapped", "swapped"])
        # x87: anything on the FPU stack between (fxch)
        v = verdicts([b"\xd9\x05", addr(A, B), b"\xd9\xc9", b"\xd8\x0d", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["swapped", "swapped"])

    def test_chained_products_stay_swapped(self):
        # 0x0137ea90: movss xmm0, [X]; mulss xmm0, [Z]; mulss xmm0, [Y] for retail's Y*Z*X: (X*Z)*Y is not (Y*Z)*X
        # under rounding, and the mulss between uses the register
        v = verdicts([b"\xf3\x0f\x10\x05", addr(A, B), b"\xf3\x0f\x59\x05", addr(C, C),
                      b"\xf3\x0f\x59\x05", addr(B, A), b"\xc3"])
        self.assertEqual(v, ["swapped", "agree", "swapped"])

    def test_whole_stores_in_another_order(self):
        # 0x013c0570: g_A = &V; g_B = &W in place of g_B = &W; g_A = &V (both fields relocated)
        D, E = 0x01600030, 0x01600040
        stores = [b"\xc7\x05", addr(A, B), addr(D, E), b"\xc7\x05", addr(B, A), addr(E, D)]
        self.assertEqual(verdicts(stores + [b"\xc3"]), ["reordered"] * 4)
        # an indirect call elsewhere reaches a function's entry, not these stores
        self.assertEqual(verdicts([b"\xff\x15", addr(C, C)] + stores + [b"\xc3"]), ["agree"] + ["reordered"] * 4)
        # the values stay where they were: g_A = &V; g_B = &W against retail's g_B = &V; g_A = &W
        v = verdicts([b"\xc7\x05", addr(A, B), addr(D, D), b"\xc7\x05", addr(B, A), addr(E, E), b"\xc3"])
        self.assertEqual(v, ["swapped", "agree", "swapped", "agree"])

    def test_indirect_jumps_need_the_entries(self):
        # jmp eax somewhere: with the relocated places unknown it could land between the stores
        stores = [b"\xa3", addr(A, B), b"\x90", b"\xa3", addr(B, A)]
        self.assertEqual(verdicts([b"\xff\xe0"] + stores + [b"\xc3"]), ["swapped", "swapped"])
        # known (check() collects every place a relocation points at): none in the span, or the nop is one
        self.assertEqual(verdicts([b"\xff\xe0"] + stores + [b"\xc3"], entries={0}), ["reordered", "reordered"])
        self.assertEqual(verdicts([b"\xff\xe0"] + stores + [b"\xc3"], entries={7}), ["swapped", "swapped"])


# switch (x) { case 0: return 1; case 1: return 2; case 2: return 3; } return 0; as cl lays it out: the jump table
# after the code, its entries DIR32 relocations to $LN labels in the function's own section
SWITCH = (b"\x8b\x44\x24\x04" b"\x83\xf8\x02" b"\x77\x19" b"\xff\x24\x85\0\0\0\0"     # mov, cmp, ja +0x19, jmp [table+eax*4]
          b"\xb8\x01\0\0\0\xc3" b"\xb8\x02\0\0\0\xc3" b"\xb8\x03\0\0\0\xc3" b"\x33\xc0\xc3")
CASES, TABLE, VA = (0x10, 0x16, 0x1c), 0x25, 0x00401000


def switch_obj(path):
    """a COFF object holding SWITCH as _f, its table at TABLE: [(offset, label)] of the relocated fields"""
    data = SWITCH + bytes(4 * len(CASES))
    syms = [("_f", 0, 0x20, 2), ("$LN9", TABLE, 0, 6)] + [("$LN%d" % k, c, 0, 6) for k, c in enumerate(CASES)]
    rel = [(12, 1)] + [(TABLE + 4 * k, 2 + k) for k in range(len(CASES))]
    symptr = 60 + len(data) + 10 * len(rel)
    out = struct.pack("<HHIIIHH", 0x14C, 1, 0, symptr, len(syms), 0, 0)
    out += struct.pack("<8sIIIIIIHHI", b".text", 0, 0, len(data), 60, 60 + len(data), 0, len(rel), 0, 0x60500020)
    out += data + b"".join(struct.pack("<IIH", o, i, 6) for o, i in rel)
    out += b"".join(struct.pack("<8sIhHBB", n.encode(), v, 1, t, c, 0) for n, v, t, c in syms) + struct.pack("<I", 4)
    with open(path, "wb") as f:
        f.write(out)
    return [(o, syms[i][0]) for o, i in rel]


def switch_fp(cases):
    """the fingerprint of retail's copy at VA, its table entries pointing at `cases`"""
    fields = [VA + TABLE] + [VA + c for c in cases]
    return {"va": "%08x" % VA, "size": len(SWITCH) + 4 * len(CASES), "mask": [[12, 4], [TABLE, 4 * len(CASES)]],
            "masked": b"".join(struct.pack("<I", x) for x in fields).hex()}


class DataScopeTests(unittest.TestCase):
    """data.txt rows speak first for the sources of the manifest they sit beside (targets.data_claim)"""
    FLOAT_MAX, TWO_PI, SHARED, BOTH = "?kFloatMax@@3MB", "?gTwoPi@@3MA", "?gShared@@3HA", "?gBoth@@3HA"

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.saved = (targets.ROOT, targets._DATA)
        targets.ROOT, targets._DATA = self.tmp.name, None
        row = "../src/game/M/%s  ?f@@YAXXZ  %08x  /O2\n"
        self.write("M/A/manifest.txt", "# source  symbol  va  flags\n" + row % ("A.cpp", 0x401000) +
                   "slices/s00401100/s00401100.cpp  ?g@@YAXXZ  00401100  /O2\n")
        self.write("M/A/data.txt", "01500000 kFloatMax  # A's own\n01500010 gShared\n01500020 gBoth\n01500024 gBoth\n")
        self.write("M/B/manifest.txt", row % ("B.cpp", 0x402000))
        self.write("M/B/data.txt", "01600000 kFloatMax\n01500010 gShared\n01600020 gBoth\n")
        self.write("M/C/data.txt", "01700000 gTwoPi\n")            # no manifest yet: the file the directory names
        self.write("M/E/equivalent.txt", row % ("Other.cpp", 0x403000))
        self.write("M/E/data.txt", "01800000 gTwoPi\n")

    def tearDown(self):
        targets.ROOT, targets._DATA = self.saved
        self.tmp.cleanup()

    def write(self, rel, text):
        p = os.path.join(self.tmp.name, "src", "game", rel)
        os.makedirs(os.path.dirname(p), exist_ok=True)
        with open(p, "w", encoding="utf-8") as f:
            f.write(text)

    def test_own_row_wins_over_another_files(self):
        self.assertEqual(targets.data_claim(self.FLOAT_MAX, "../src/game/M/A.cpp"), 0x01500000)
        self.assertEqual(targets.data_claim(self.FLOAT_MAX, "../src/game/M/B.cpp"), 0x01600000)
        self.assertEqual(targets.claim(self.FLOAT_MAX, 0x402000, src="../src/game/M/B.cpp"), (0x01600000, "data"))

    def test_every_source_of_the_manifest_is_in_scope(self):
        self.assertEqual(targets.data_claim(self.FLOAT_MAX, "slices/s00401100/s00401100.cpp"), 0x01500000)
        self.assertEqual(targets.data_claim(self.TWO_PI, "../src/game/M/C.cpp"), 0x01700000)
        self.assertEqual(targets.data_claim(self.TWO_PI, "../src/game/M/Other.cpp"), 0x01800000)

    def test_extern_c_name(self):
        self.assertEqual(targets.data_claim("_gShared", "../src/game/M/A.cpp"), 0x01500010)
        self.assertEqual(targets.data_claim("_kFloatMax", "../src/game/M/B.cpp"), 0x01600000)
        self.assertIsNone(targets.data_claim("_kFloatMax", "../src/game/M/C.cpp"))      # two addresses, neither its own
        self.assertIsNone(targets.data_claim("_gShared@4"))
        self.assertIsNone(targets.data_claim("__imp_gShared"))

    def test_absolute_path_and_backslashes(self):
        p = os.path.join(self.tmp.name, "src", "game", "M", "B.cpp")
        self.assertEqual(targets.data_claim(self.FLOAT_MAX, p), 0x01600000)
        self.assertEqual(targets.data_claim(self.FLOAT_MAX, "..\\src\\game\\M\\B.cpp"), 0x01600000)

    def test_another_file_needs_one_address_overall(self):
        self.assertIsNone(targets.data_claim(self.FLOAT_MAX, "../src/game/M/Z.cpp"))     # two files, two addresses
        self.assertIsNone(targets.data_claim(self.FLOAT_MAX))
        self.assertEqual(targets.data_claim(self.SHARED, "../src/game/M/Z.cpp"), 0x01500010)
        self.assertEqual(targets.data_claim(self.SHARED), 0x01500010)
        self.assertEqual(targets.claim(self.SHARED, 0x401000), (0x01500010, "data"))

    def test_two_addresses_in_the_files_own_rows_claim_nothing(self):
        self.assertIsNone(targets.data_claim(self.BOTH, "../src/game/M/A.cpp"))
        self.assertEqual(targets.data_claim(self.BOTH, "../src/game/M/B.cpp"), 0x01600020)

    def test_functions_and_unknown_names_claim_nothing(self):
        self.assertIsNone(targets.data_claim("?f@@YAXXZ", "../src/game/M/A.cpp"))
        self.assertIsNone(targets.data_claim("?gNoRow@@3HA", "../src/game/M/A.cpp"))


class JumpTableTests(unittest.TestCase):
    def setUp(self):
        import shutil, tempfile
        d = tempfile.mkdtemp(prefix="test_targets_")
        self.addCleanup(shutil.rmtree, d, True)
        self.path = str(Path(d) / "switch.obj")
        switch_obj(self.path)

    def test_same_table_agrees(self):
        found = targets.check(switch_fp(CASES), self.path, "_f", {})
        self.assertEqual([(o, v, h) for o, _n, v, _w, _a, h in found],
                         [(12, "agree", "label")] + [(TABLE + 4 * k, "agree", "label") for k in range(3)])
        self.assertEqual(targets.describe(found), [])

    def test_permuted_table_fails(self):
        # cases 0 and 1 trade bodies: every byte outside the masked fields is the same, so only this check sees it
        found = targets.check(switch_fp((CASES[1], CASES[0], CASES[2])), self.path, "_f", {})
        self.assertEqual([v for _o, _n, v, _w, _a, _h in found], ["agree", "disagree", "disagree", "agree"])
        lines = targets.describe(found)
        self.assertEqual(len(lines), 2)
        self.assertIn("jump-table entry", lines[0])
        self.assertIn("0x%08x" % (VA + CASES[0]), lines[0])

    def test_table_moved_fails(self):
        fp = switch_fp(CASES)
        fp["masked"] = struct.pack("<I", VA + TABLE + 4).hex() + fp["masked"][8:]
        self.assertEqual([v for _o, _n, v, _w, _a, _h in targets.check(fp, self.path, "_f")][0], "disagree")


if __name__ == "__main__":
    unittest.main()
