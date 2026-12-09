"""Regression tests for the relocation-aware triage classifier (synthetic compiler idioms, no game bytes).

The structural tests run anywhere; normalisation tests need capstone (run with the checkout's Python:
`<checkout>/.venv/bin/python -m unittest discover -s /home/d/Documents/spore/tools/tests -p 'test_triage*'`)."""
from pathlib import Path
import sys
import unittest

TOOLS = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(TOOLS))
import triage_signatures as TS

try:
    import capstone  # noqa: F401
    HAVE_CAPSTONE = True
except ImportError:
    HAVE_CAPSTONE = False

IMAGE = (0x400000, 0x2000000)
HANDLER, TLS_INDEX, COOKIE, CALLEE = 0x01234560, 0x01500010, 0x01600020, 0x00500000


def build(parts):
    """parts: (hex, fields) with fields [(offset in part, kind, retail value or None, reloc type, symbol)] ->
    (retail bytes, retail mask, our bytes, our relocs). Retail gets the linked value and a masked field; ours gets
    the addend (0) and a relocation, as an unlinked object does. A field with reloc type None is masked in retail
    only (fs:[0]: masked by the fingerprint's fs: rule, never relocated in an object)."""
    retail, ours, mask, relocs = bytearray(), bytearray(), set(), {}
    for hexs, fields in parts:
        raw = bytearray.fromhex(hexs)
        r, o = bytearray(raw), bytearray(raw)
        for off, kind, value, typ, sym in fields:
            if value is not None:
                if kind == "rel":       # value is the absolute target, relative to the next instruction
                    value = (value - (len(retail) + len(raw))) & 0xffffffff
                r[off:off + 4] = value.to_bytes(4, "little")
            o[off:off + 4] = b"\0\0\0\0"
            mask |= {len(retail) + off + k for k in range(4)}
            if typ is not None:
                for k in range(4):
                    relocs[len(ours) + off + k] = (typ, sym)
        retail += r
        ours += o
    return bytes(retail), mask, bytes(ours), relocs


PROLOGUE = ("558bec", [])
EPILOGUE = ("8be55dc3", [])
EH_FRAME = [("6aff", []), ("68" + "00" * 4, [(1, "imm", HANDLER, TS.REL_DIR32, "__ehhandler$f")]),
            ("64a1" + "00" * 4, [(2, "disp", 0, None, None)]), ("50", []),
            ("648925" + "00" * 4, [(3, "disp", 0, None, None)])]
EH_EXIT = [("8b4df4", []), ("64890d" + "00" * 4, [(3, "disp", 0, None, None)])]
TLS_READ = [("a1" + "00" * 4, [(1, "disp", TLS_INDEX, TS.REL_DIR32, "__tls_index")]),
            ("648b0d" + "00" * 4, [(3, "disp", 0x2c, TS.REL_DIR32, "__tls_array")]),
            ("8b1481", [])]


@unittest.skipUnless(HAVE_CAPSTONE, "capstone (the checkout's .venv) is needed for disassembly")
class NormalisationTests(unittest.TestCase):
    def compare(self, retail_parts, our_parts=None, **kw):
        r, mask, o, rel = build(retail_parts)
        if our_parts is not None:
            _r2, _m2, o, rel = build(our_parts)
        return TS.compare(r, mask, o, rel, IMAGE, **kw)

    def test_tls_read_is_not_an_exception_frame(self):
        # the R48 false positive: retail fs:[0x2c] against our unlinked fs:[0]
        slot_retail = ("8b8204000000", [])                                       # mov eax, [edx + 4]: a literal
        slot_ours = ("8b8200000000", [(2, "disp", None, TS.REL_SECREL, "?g@@3PAXA")])
        tail = [("8945fc", []), EPILOGUE]
        retail_parts = [PROLOGUE, ("51", [])] + TLS_READ + [slot_retail] + tail
        our_parts = [PROLOGUE, ("51", [])] + TLS_READ + [slot_ours] + tail
        r, mask, _o, _rel = build(retail_parts)
        # the retail slot displacement is not masked (a small literal), the fs: displacement is
        self.assertTrue({len(r) - 3 - 4 - 4 + k for k in range(4)}.isdisjoint(mask))
        res = self.compare(retail_parts, our_parts)
        self.assertIsNone(res["retail"]["frame"])
        self.assertIsNone(res["ours"]["frame"])
        self.assertEqual(res["retail"]["tls_reads"], 1)
        self.assertEqual(res["ours"]["tls_reads"], 1)
        self.assertEqual(res["secrel"], 1)
        self.assertNotIn("EH_RETAIL_ONLY", res["signatures"])
        self.assertNotIn("EH_OURS_ONLY", res["signatures"])
        self.assertIn("TLS", res["signatures"])
        self.assertIn("TLS_SLOT_RELOC", res["signatures"])
        body = [l for l in res["diff"] if l[:1] in "-+" and l[:3] not in ("---", "+++")]
        self.assertEqual(body, ["-mov eax, dword ptr [edx + 4]", "+mov eax, dword ptr [edx + <secrel>]"])

    def test_fixups_print_alike_on_both_sides(self):
        # retail <addr> against our 0 was misread as a wrong argument in four R48 briefs
        parts = [PROLOGUE, ("a1" + "00" * 4, [(1, "disp", TLS_INDEX, TS.REL_DIR32, "?g_x@@3HA")]),
                 ("68" + "00" * 4, [(1, "imm", 0x01470F1C, TS.REL_DIR32, "??_C@_03")]),
                 ("e8" + "00" * 4, [(1, "rel", CALLEE, TS.REL_REL32, "?f@@YAXXZ")]),
                 ("6800008043", []),                                            # push 0x43800000: a real constant
                 ("c7442404" + "00" * 4, [(4, "imm", 0x01500100, TS.REL_DIR32, "?vt@@6B@")]), EPILOGUE]
        res = self.compare(parts)
        self.assertEqual(res["diff"], [])
        self.assertEqual(res["signatures"], ["NORMALIZED_IDENTICAL"])
        r, mask, _o, _rel = build(parts)
        text = TS.lines(TS.render(r, len(r), TS.retail_decider(mask)))
        self.assertIn("mov eax, dword ptr [<addr>]", text)
        self.assertIn("call <ext>", text)
        self.assertIn("push 0x43800000", text)
        self.assertIn("mov dword ptr [esp + 4], <addr>", text)

    def test_unrelocated_image_value_mirrors_the_mask(self):
        retail_parts = [("68" + "00" * 4, [(1, "imm", 0x00401234, None, None)]), ("c3", [])]
        r, mask, _o, _rel = build(retail_parts)
        ours = bytes.fromhex("6834124000c3")                                    # literal, no relocation
        res = TS.compare(r, mask, ours, {}, IMAGE)
        self.assertEqual(res["diff"], [])
        res = TS.compare(r, mask, ours, {}, None)
        self.assertNotEqual(res["diff"], [])

    def test_real_constant_difference_is_kept(self):
        res = self.compare([("6800008043", []), ("c3", [])], [("6800000040", []), ("c3", [])])
        self.assertIn("-push 0x43800000", res["diff"])
        self.assertIn("+push 0x40000000", res["diff"])

    def test_internal_branches_are_offsets(self):
        parts = [("85c0", []), ("7402", []), ("33c0", []), ("0f8400000000", []), ("c3", [])]
        res = self.compare(parts)
        r, mask, _o, _rel = build(parts)
        text = TS.lines(TS.render(r, len(r), TS.retail_decider(mask)))
        self.assertEqual(text[1], "je <+0x6>")
        self.assertEqual(text[3], "je <+0xc>")
        self.assertEqual(res["diff"], [])

    def test_cxx_frame_on_both_sides_and_retail_only(self):
        full = [PROLOGUE] + EH_FRAME + [("51", []), ("c745fc00000000", [])] + EH_EXIT + [EPILOGUE]
        res = self.compare(full)
        self.assertEqual((res["retail"]["frame"], res["ours"]["frame"]), ("cxx", "cxx"))
        self.assertEqual(res["diff"], [])
        r, mask, _o, _rel = build(full)
        text = TS.lines(TS.render(r, len(r), TS.retail_decider(mask)))
        self.assertIn("mov eax, dword ptr fs:[0]", text)          # masked by the fs: rule, still printed literally
        self.assertIn("mov dword ptr fs:[0], esp", text)
        res = self.compare(full, [PROLOGUE, ("51", []), EPILOGUE])
        self.assertIn("EH_RETAIL_ONLY", res["signatures"])
        self.assertNotIn("TLS", res["signatures"])

    def test_vc71_except_list_frame_in_ours_only(self):
        # /vc71 objects address the chain head as fs:[__except_list], a relocated external the CRT defines as 0
        rel = (TS.REL_DIR32, "__except_list")
        vc71 = [("6aff", []), ("68" + "00" * 4, [(1, "imm", HANDLER, TS.REL_DIR32, "__ehhandler$h")]),
                ("64a1" + "00" * 4, [(2, "disp", 0) + rel]), ("50", []),
                ("648925" + "00" * 4, [(3, "disp", 0) + rel]), ("51", []), ("c3", [])]
        res = self.compare([("51", []), ("c3", [])], vc71)
        self.assertEqual(res["ours"]["frame"], "cxx")
        self.assertIn("+mov eax, dword ptr fs:[0]", res["diff"])
        self.assertIn("EH_OURS_ONLY", res["signatures"])
        self.assertEqual(TS.fs_symbol("__except_list", 0), "0")
        self.assertEqual(TS.fs_symbol("__tls_array", 0), TS.TLS_TOKEN)
        self.assertEqual(TS.fs_symbol("_abs", 0, 0x18), "0x18")
        self.assertEqual(TS.fs_symbol(None, 0x2c), TS.TLS_TOKEN)
        self.assertEqual(TS.fs_symbol("?g@@3HA", 0), "<addr>")

    def test_gs_frame_registers_through_lea(self):
        gs = [PROLOGUE, ("6aff", []), ("68" + "00" * 4, [(1, "imm", HANDLER, TS.REL_DIR32, "__ehhandler$g")]),
              ("64a1" + "00" * 4, [(2, "disp", 0, None, None)]), ("50", []), ("83ec08", []),
              ("a1" + "00" * 4, [(1, "disp", COOKIE, TS.REL_DIR32, "___security_cookie")]), ("33c5", []),
              ("50", []), ("8d45f4", []), ("64a3" + "00" * 4, [(2, "disp", 0, None, None)]), EPILOGUE]
        res = self.compare(gs, [PROLOGUE, ("83ec08", []), EPILOGUE])
        self.assertEqual(res["retail"]["frame"], "cxx")
        self.assertTrue(res["retail"]["cookie"])
        self.assertEqual(set(res["signatures"]) & {"EH_RETAIL_ONLY", "COOKIE_RETAIL_ONLY"},
                         {"EH_RETAIL_ONLY", "COOKIE_RETAIL_ONLY"})

    def test_cookie_with_esp_only_in_ours(self):
        cookie = [("83ec10", []), ("a1" + "00" * 4, [(1, "disp", COOKIE, TS.REL_DIR32, "___security_cookie")]),
                  ("33c4", []), ("8944240c", []), ("83c410", []), ("c3", [])]
        res = self.compare([("83ec10", []), ("83c410", []), ("c3", [])], cookie)
        self.assertIn("COOKIE_OURS_ONLY", res["signatures"])

    def test_seh4_frame(self):
        seh = [PROLOGUE, ("6afe", []), ("68" + "00" * 4, [(1, "imm", HANDLER, TS.REL_DIR32, "scope")]),
               ("68" + "00" * 4, [(1, "imm", HANDLER + 0x40, TS.REL_DIR32, "__except_handler4")]),
               ("64a1" + "00" * 4, [(2, "disp", 0, None, None)]), ("50", []), ("8d45f0", []),
               ("64a3" + "00" * 4, [(2, "disp", 0, None, None)]), EPILOGUE]
        res = self.compare(seh)
        self.assertEqual(res["retail"]["frame"], "seh4")
        self.assertNotIn("EH_RETAIL_ONLY", res["signatures"])

    def test_argument_pushes_are_not_a_frame(self):
        parts = [("6aff", []), ("68" + "00" * 4, [(1, "imm", HANDLER, TS.REL_DIR32, "?d@@3HA")]),
                 ("e8" + "00" * 4, [(1, "rel", CALLEE, TS.REL_REL32, "?f@@YAXHPAH@Z")]), ("83c408", []), ("c3", [])]
        res = self.compare(parts)
        self.assertIsNone(res["retail"]["frame"])


class StructureTests(unittest.TestCase):
    def seq(self, *items):
        return [(k, m, o) for k, (m, o) in enumerate(items)]

    def test_frame_needs_the_registration_store(self):
        head = [("push", "-1"), ("push", "<addr>"), ("mov", "eax, dword ptr fs:[0]"), ("push", "eax")]
        self.assertIsNone(TS.frame_kind(self.seq(*head, ("ret", ""))))
        self.assertEqual(TS.frame_kind(self.seq(*head, ("mov", "dword ptr fs:[0], esp"))), "cxx")

    def test_frame_pieces_in_any_scheduled_order(self):
        # cl 15 /O2 schedules the chain read before, between or after the two pushes
        store = ("mov", "dword ptr fs:[0], esp")
        for head in ([("mov", "eax, dword ptr fs:[0]"), ("push", "-1"), ("push", "<addr>"), ("push", "eax")],
                     [("push", "-1"), ("mov", "eax, dword ptr fs:[0]"), ("push", "<addr>"), ("push", "eax")],
                     [("push", "ebp"), ("mov", "ebp, esp"), ("and", "esp, 0xfffffff8"), ("push", "-1"),
                      ("mov", "eax, dword ptr fs:[0]"), ("push", "<addr>"), ("push", "eax")]):
            self.assertEqual(TS.frame_kind(self.seq(*head, store)), "cxx", head)
        # missing the saved chain push, or the handler: not a frame
        self.assertIsNone(TS.frame_kind(self.seq(("push", "-1"), ("push", "<addr>"),
                                                 ("mov", "eax, dword ptr fs:[0]"), store)))
        self.assertIsNone(TS.frame_kind(self.seq(("push", "-1"), ("mov", "eax, dword ptr fs:[0]"),
                                                 ("push", "eax"), store)))

    def test_epilogue_restore_is_not_a_frame(self):
        self.assertIsNone(TS.frame_kind(self.seq(("mov", "ecx, dword ptr [esp + 0x10]"),
                                                 ("mov", "dword ptr fs:[0], ecx"), ("ret", ""))))

    def test_tls_chain_head_text_alone_is_not_a_frame(self):
        # what the old substring test saw in our unlinked build of a TLS read
        ours = self.seq(("mov", "eax, dword ptr [0]"), ("mov", "ecx, dword ptr fs:[0]"),
                        ("mov", "edx, dword ptr [ecx + eax*4]"))
        self.assertIsNone(TS.frame_kind(ours))

    def test_tls_reads_need_the_slot_load(self):
        ok = self.seq(("mov", "ecx, dword ptr fs:[__tls_array]"), ("mov", "edx, dword ptr [ecx + eax*4]"))
        self.assertEqual(TS.tls_reads(ok), 1)
        self.assertEqual(TS.tls_reads(self.seq(("mov", "ecx, dword ptr fs:[__tls_array]"), ("ret", ""))), 0)

    def test_signature_rules(self):
        none = {"frame": None, "cookie": False, "tls_reads": 0}
        sig = TS.signatures("NOMATCH", "relocation at offset 23,24,25,26 where the retail bytes are fixed",
                            none, none, ["-fld dword ptr [eax]", "+movss xmm0, dword ptr [eax]"])
        self.assertEqual(sig, ["STRAY_RELOC", "FLOAT_X87_VS_SSE"])
        self.assertEqual(TS.signatures("MATCH", "PASS", none, none, []), [])
        self.assertEqual(TS.signatures("NOMATCH", "bytes differ", none, none, []), ["NORMALIZED_IDENTICAL"])


if __name__ == "__main__":
    unittest.main()
