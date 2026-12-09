"""unmatched_bytes_check.py: pairing, masking, verdicts and the helpers around them, on small inline fixtures.

No repository, compiler or retail executable is used (capstone is needed for the instruction and offset measures;
those tests are skipped without it).
"""
from pathlib import Path
import struct
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import unmatched_bytes_check as U

try:
    import capstone  # noqa: F401
    HAVE_CAPSTONE = True
except ImportError:
    HAVE_CAPSTONE = False


# ---------------------------------------------------------------- a fake coff.Coff

class Sym:
    def __init__(self, index, name, secno, value=0, func=True, cls=2):
        self.index, self.name, self.secno, self.value, self.cls = index, name, secno, value, cls
        self.type = 0x20 if func else 0

    @property
    def defined(self):
        return self.secno > 0

    @property
    def is_func(self):
        return (self.type >> 4) == 2


class Section:
    def __init__(self, name, data, relocs=(), code=True):
        self.name, self.data, self.relocs, self.is_code = name, data, list(relocs), code


class Coff:
    def __init__(self, sections, syms):
        self.sections = sections
        self.syms = {s.index: s for s in syms}

    def section_of(self, sym):
        return self.sections[sym.secno - 1]


def call_obj(callee, body=b"\x55\xe8\x00\x00\x00\x00\x5d\xc3", helper_body=None):
    """f calls `callee` (REL32 at offset 2); with helper_body, the callee is defined in the object"""
    secs = [Section(".text$f", body, [(2, 1, 0x14)])]
    syms = [Sym(0, "?f@@YAXXZ", 1), Sym(1, callee, 0 if helper_body is None else 2)]
    if helper_body is not None:
        secs.append(Section(".text$h", helper_body))
    return Coff(secs, syms)


class Rows(unittest.TestCase):
    def test_parse_rows_ranks_and_source_column(self):
        texts = {
            "manifest.txt": "# src sym va flags\n../src/game/A/B.cpp ?f@@YAXXZ 00401000 /O2\n"
                            "../src/game/A/Other.cpp ?g@@YAXXZ 00401010 /O2\n",
            "equivalent.txt": "../src/game/A/B.cpp ?h@@YAXXZ 00401020 /O2\n",
            "partial.txt": "00401030 12 PARTIAL flags: /Od\n00401000 3 also listed\n",
            "nonmatching.txt": "0x00401040 99 reason\n# 00401050 commented\n",
        }
        st = U.parse_rows(texts, "src/game/A/B.cpp")
        self.assertEqual(st, {0x401000: "exact", 0x401020: "equivalent", 0x401030: "partial",
                              0x401040: "nonmatching"})

    def test_markers_skip_source_in_pointers(self):
        text = "// @ 0x00401000\nint f();\n  // @ 0x401010 (source in X.cpp)\n// @ 0x00401020 ?g@@YAXXZ\n"
        self.assertEqual(U.markers(text), [0x401000, 0x401020])


class Pairing(unittest.TestCase):
    def test_bound_target_is_its_address_whatever_its_name(self):
        a = U.Identities(call_obj("?Old@A@@QAEXXZ"), {"?Old@A@@QAEXXZ": 0x500000})
        b = U.Identities(call_obj("?New@B@@QAEXXZ"), {"?New@B@@QAEXXZ": 0x500000})
        fa = a.function(a.coff.syms[0], 0x401000)
        fb = b.function(b.coff.syms[0], 0x401000)
        self.assertTrue(U.same_function(fa, fb))

    def test_helper_compared_by_body_not_name(self):
        same = b"\x8b\x41\x08\xc3"
        a = U.Identities(call_obj("?get@Local_s0001_0002@@QAEHXZ", helper_body=same), {})
        b = U.Identities(call_obj("?get@Header@@QAEHXZ", helper_body=same), {})
        c = U.Identities(call_obj("?get@Header@@QAEHXZ", helper_body=b"\x8b\x41\x0c\xc3"), {})
        f = lambda i: i.function(i.coff.syms[0], 0x401000)
        self.assertTrue(U.same_function(f(a), f(b)))
        self.assertFalse(U.same_function(f(a), f(c)))          # the helper reads another offset
        self.assertEqual(U.unknown_targets(f(a)) == U.unknown_targets(f(c)), False)

    def test_claims_carry_across_builds(self):
        a = U.Identities(call_obj("?Lock@MutexView@@QAEHPBX@Z"), {}, lambda n, own: 0x9221b0)
        b = U.Identities(call_obj("?Lock@MutexView@@QAEHPBX@Z"), {})
        fa, fb = a.function(a.coff.syms[0], 1), b.function(b.coff.syms[0], 1)
        self.assertFalse(U.same_function(fa, fb))
        self.assertTrue(U.same_function(fa, U.with_claims(fb, a.claims)))

    def test_eh_handler_names_do_not_count(self):
        a = U.Identities(call_obj("__ehhandler$?f_s0001_0002@@YAXXZ"), {})
        b = U.Identities(call_obj("__ehhandler$?f@@YAXXZ"), {})
        self.assertTrue(U.same_function(a.function(a.coff.syms[0], 1), b.function(b.coff.syms[0], 1)))

    def test_overload_fixed_by_parameter_count(self):
        funcs = {"?ProcessQueue@Server@Messaging@EA@@UAEIXZ": None,
                 "?ProcessQueue@Server@Messaging@EA@@UAEIIII@Z": None}
        bind = {0x884100: "?ProcessQueue@Server@Messaging@EA@@UAEIXZ"}
        how = {}
        bodies = {0x884100: "unsigned int EA::Messaging::Server::ProcessQueue(unsigned int a, unsigned int b, "
                            "unsigned int c) { return 0; }"}
        U.fix_overloads(bind, how, funcs, bodies)
        self.assertEqual(bind[0x884100], "?ProcessQueue@Server@Messaging@EA@@UAEIIII@Z")

    def test_mangled_params(self):
        cases = {"?MainArguments@cArguments@ArgScript@EA@@QBEPBQBDH@Z": 1,
                 "?MainArguments@cArguments@ArgScript@EA@@QBEPBQBDPAHHH@Z": 3,
                 "??0cRenderTargetRectID@SP@@QAE@XZ": 0,
                 "?assign@?$basic_string@DVallocator@eastl@@@eastl@@QAEXPBD0@Z": 2,
                 "?CalculateTextSize@@YA?AUTextSize2@@HHHPAX@Z": 4,
                 "?EAAllocate@@YAPAXIPBDHH0H@Z": 6,
                 "_memset": None}
        for name, n in cases.items():
            self.assertEqual(U.mangled_params(name), n, name)

    def test_address_notes_pick_overload_and_respect_classes(self):
        text = ("class cArguments {\n public:\n"
                "  char const *const * MainArguments(int *, int, int) const;   // 0x00838020\n"
                "  char const *const * MainArguments(int) const;               // 0x00838320\n"
                "};\nvoid* RBTreeIncrement(void* node);   // 0x00921580 cdecl\n"
                "int Init();   // 0x00500000\nstruct IMEProxy {\n  bool Init(void*, int);  // 0x007f30e0\n};\n")
        notes = U.AddressNotes(U.note_entries(text))
        self.assertEqual(notes.lookup("?MainArguments@cArguments@ArgScript@EA@@QBEPBQBDH@Z"), 0x838320)
        self.assertEqual(notes.lookup("?MainArguments@cArguments@ArgScript@EA@@QBEPBQBDPAHHH@Z"), 0x838020)
        self.assertEqual(notes.lookup("?RBTreeIncrement@@YAPAXPAX@Z"), 0x921580)
        self.assertEqual(notes.lookup("?Init@IMEProxy@@QAE_NPAXH@Z"), 0x7f30e0)
        self.assertIsNone(notes.lookup("?Init@IMEProxy2@@QAE_NXZ"))   # not a free Init: another class's method?
        self.assertEqual(notes.lookup("?Init@@YAHXZ"), 0x500000)

    def test_destructor_note_binds_the_body(self):
        # the generator's note on a virtual destructor names the scalar deleting destructor first, then the body
        text = ("namespace EA { namespace IO {\nclass FileStream {\n public:\n"
                "  virtual ~FileStream();   // slot 0, 0x0094f7c0, dtor body 0x00931e70\n"
                "  bool Close();   // slot 9, 0x00931ea0\n};\n} }\nstruct Plain {\n  ~Plain();   // 0x00500010\n};\n")
        notes = U.AddressNotes(U.note_entries(text))
        self.assertEqual(notes.lookup("??1FileStream@IO@EA@@UAE@XZ"), 0x931e70)
        self.assertEqual(notes.lookup("?Close@FileStream@IO@EA@@QAE_NXZ"), 0x931ea0)
        self.assertEqual(notes.lookup("??1Plain@@QAE@XZ"), 0x500010)

    def test_destructor_note_without_a_body_does_not_bind(self):
        # "dtor body dev only": the only address is the scalar deleting destructor, which a direct ~X() call is not
        text = ("class Widget {\n public:\n  virtual ~Widget();   // slot 0, 0x00600010, dtor body dev only\n"
                "  void Draw();   // slot 1, 0x00600020\n};\n")
        notes = U.AddressNotes(U.note_entries(text))
        self.assertIsNone(notes.lookup("??1Widget@@UAE@XZ"))
        self.assertEqual(notes.lookup("?Draw@Widget@@QAEXXZ"), 0x600020)

    def test_anonymous_namespace_names_bind(self):
        # the compiler decorates names in an anonymous namespace with a ?A0x... scope; the declaration is top-level
        text = ("namespace {\nint FindU16(int key);   // 0x00892970\nstruct SlotHash {\n"
                "  void ReleaseBuckets();   // 0x00693230\n};\n}\n")
        notes = U.AddressNotes(U.note_entries(text))
        self.assertEqual(notes.lookup("?FindU16@?A0xb1057b13@@YAHH@Z"), 0x892970)
        self.assertEqual(notes.lookup("?ReleaseBuckets@SlotHash@?A0xb1057b13@@QAEXXZ"), 0x693230)

    def test_fp_fast_is_kept(self):
        self.assertIsNone(U.BAD_FLAG.match("/fp:fast"))
        self.assertIsNone(U.BAD_FLAG.match("/fp:precise"))
        self.assertIsNotNone(U.BAD_FLAG.match("/Fpwork/x.pch"))
        self.assertIsNotNone(U.BAD_FLAG.match("/Fo:x.obj"))

    def test_wrapped_declaration_note_binds(self):
        # wave #879 wrapped long declarations and left the address on the last line; a "(" inside a string does
        # not start a wrap, and __declspec(...) is not the name
        text = ('extern "C" void* __cdecl EASTL_allocator_allocate(unsigned int size, const char* name,\n'
                '                                             const char* file, int line);  // 0x00f473a0\n'
                'void Log(const char* s = "(");\n'
                'int Plain(int a);   // 0x00500020\n'
                'struct PropList {\n'
                '  bool Get(int key,   // the key\n'
                '           int* out) const;   // 0x00500030\n'
                '};\n'
                '__declspec(noinline) int* DestructRange(int* first, int* last, int* dest); // 0x00612a90\n')
        notes = U.AddressNotes(U.note_entries(text))
        self.assertEqual(notes.lookup("_EASTL_allocator_allocate"), 0xf473a0)
        self.assertEqual(notes.lookup("?Plain@@YAHH@Z"), 0x500020)
        self.assertEqual(notes.lookup("?Get@PropList@@QBE_NHPAH@Z"), 0x500030)
        self.assertEqual(notes.lookup("?DestructRange@@YAPAHPAH00@Z"), 0x612a90)
        self.assertNotIn("Log", [e[1] for e in U.note_entries(text)])


class Masking(unittest.TestCase):
    def test_our_and_retail_masks_both_apply(self):
        ours = bytes.fromhex("e8 00000000 8b4108 c3".replace(" ", ""))
        retail = bytes.fromhex("e8 10203040 8b410c c3".replace(" ", ""))
        omask = U.our_mask([(1, 0x14, ("va", 1))])
        self.assertEqual(U.byte_distance(ours, omask, retail, set(), len(retail)), 1)   # only the 08/0c
        self.assertEqual(U.byte_distance(ours, set(), retail, {1, 2, 3, 4}, len(retail)), 1)
        self.assertEqual(U.byte_distance(ours, set(), retail, set(), len(retail)), 5)

    def test_length_differences_count(self):
        self.assertEqual(U.byte_distance(b"\x90\x90", set(), b"\x90\x90\x90\x90", set(), 4), 2)
        self.assertEqual(U.byte_distance(b"\x90" * 6, set(), b"\x90" * 4, set(), 4), 2)

    def test_target_distance_uses_addend_and_ignores_position(self):
        data = b"\xa1" + struct.pack("<I", 8) + b"\xc3"          # mov eax, [g + 8]
        relocs = [(1, U.REL_DIR32, ("va", 0x1500000))]
        self.assertEqual(U.target_distance(data, relocs, {0x1500008}), (0, 1))
        self.assertEqual(U.target_distance(data, relocs, {0x1500000}), (1, 1))

    @unittest.skipUnless(HAVE_CAPSTONE, "capstone")
    def test_mem_offsets_skip_stack_and_relocated(self):
        code = bytes.fromhex("8b4108" "8b442404" "8b0d00000000" "c3")   # [ecx+8], [esp+4], [abs]
        self.assertEqual(U.mem_offsets(code, {9, 10, 11, 12}), {8})

    @unittest.skipUnless(HAVE_CAPSTONE, "capstone")
    def test_insn_tokens_mask_relocated_operands_and_calls(self):
        ours = bytes.fromhex("e8 00000000 a1 08000000 c3".replace(" ", ""))
        retail = bytes.fromhex("e8 10203040 a1 08004001 c3".replace(" ", ""))
        a = U.insn_tokens(ours, 0, U.our_mask([(1, 0x14, None), (6, 0x06, None)]))
        b = U.insn_tokens(retail, 0, {6, 7, 8, 9})
        self.assertEqual(a, b)
        self.assertEqual(U.insn_distance(a, b), 0)


class Verdicts(unittest.TestCase):
    def d(self, b, i, o=0, t=0):
        return {"bytes": b, "insns": i, "offs": o, "tbad": t}

    def test_bytes_decide_when_lengths_agree(self):
        self.assertEqual(U.verdict(self.d(10, 5), self.d(4, 3))[0], "closer")
        self.assertEqual(U.verdict(self.d(4, 3), self.d(10, 5))[0], "further")

    def test_instructions_decide_when_length_changed(self):
        self.assertEqual(U.verdict(self.d(10, 9), self.d(50, 3), ), ("can't tell", "bytes further, insns closer"))
        self.assertEqual(U.verdict(self.d(10, 9), self.d(50, 3), same_len=False), ("closer", "insns"))

    def test_checks_against_primary_give_cant_tell(self):
        self.assertEqual(U.verdict(self.d(10, 5, 1), self.d(4, 3, 3))[0], "can't tell")
        self.assertEqual(U.verdict(self.d(10, 5, 0, 0), self.d(4, 3, 0, 2))[0], "can't tell")

    def test_level_primary(self):
        self.assertEqual(U.verdict(self.d(5, 5, 2), self.d(5, 5, 1))[0], "closer")
        self.assertEqual(U.verdict(self.d(5, 5, 2, 0), self.d(5, 5, 1, 1))[0], "can't tell")
        after = dict(self.d(5, 5), unknown_changed=True)
        self.assertEqual(U.verdict(self.d(5, 5), after)[0], "can't tell")
        self.assertEqual(U.verdict(self.d(5, 5), self.d(5, 5))[0], "same distance")

    def test_suspects_and_shift(self):
        retail = {"offs": {0xc, 0x40, 0x44}, "addrs": set()}
        before = {"offset_set": {0xc, 0x40, 0x44}, "addr_set": set()}
        after = {"offset_set": {0x2c, 0x60, 0x64}, "addr_set": set()}
        s = U.suspects(before, after, retail)
        self.assertEqual(s["offsets"], ([0x2c, 0x60, 0x64], [0xc, 0x40, 0x44], 0x20))
        after = {"offset_set": {0xc, 0x48, 0x44}, "addr_set": set()}     # one member moved
        self.assertEqual(U.suspects(before, after, retail)["offsets"], ([0x48], [0x40], None))
        self.assertEqual(U.suspects(before, before, retail), {})

    def test_mem_shape(self):
        self.assertEqual(U.mem_shape("mov edx, dword ptr [ebx + 4]"), ("mov edx, dword ptr [ebx + D]", "ebx", 4))
        self.assertEqual(U.mem_shape("lea eax, [ecx - 0x10]"), ("lea eax, [ecx + D]", "ecx", -0x10))
        self.assertEqual(U.mem_shape("mov eax, dword ptr [esi]")[2], 0)
        self.assertIsNone(U.mem_shape("mov eax, dword ptr [A]"))       # absolute (relocated) address
        self.assertIsNone(U.mem_shape("add esp, 0xc"))

    def test_moved_offsets_vote_with_retail(self):
        # the same body built against a layout where mpEnd moved from +4 to +8 (the positive case)
        base = ["push ebx", "mov edx, dword ptr [ebx + 4]", "sub edx, edi", "add dword ptr [ebx + 4], esi",
                "mov eax, dword ptr [esp + 8]"]
        head = ["push ebx", "mov edx, dword ptr [ebx + 8]", "sub edx, edi", "add dword ptr [ebx + 8], esi",
                "mov eax, dword ptr [esp + 0xc]"]
        retail = ["mov ecx, dword ptr [edi + 4]", "mov ecx, dword ptr [edi + 8]", "add dword ptr [edi + 4], eax"]
        moves, votes = U.moved_offsets(base, head, retail)
        self.assertEqual(moves, {(4, 8): 2})                  # the stack slot is not a move
        self.assertEqual(votes, {"further": 1, "unknown": 1})
        moves, votes = U.moved_offsets(head, base, retail)
        self.assertEqual(votes, {"closer": 1, "unknown": 1})
        self.assertEqual(U.moved_offsets(base, base, retail), ({}, {}))

    def test_moves_verdict(self):
        fu, cl, unk = {"further": 1, "unknown": 1}, {"closer": 2}, {"unknown": 2}
        self.assertEqual(U.moves_verdict("same distance", "", fu, "same")[0], "further")
        self.assertEqual(U.moves_verdict("same distance", "", cl, "renamed")[0], "closer")
        self.assertEqual(U.moves_verdict("same distance", "", unk, "same")[0], "can't tell")
        self.assertEqual(U.moves_verdict("closer", "bytes", fu, "same")[0], "can't tell")
        self.assertEqual(U.moves_verdict("further", "bytes", fu, "same"), ("further", "bytes"))
        self.assertEqual(U.moves_verdict("same distance", "", fu, "edited"), ("same distance", ""))

    def test_short_names_and_pdb_hint(self):
        self.assertEqual(U.short_name("?assign@?$basic_string@DVallocator@eastl@@@eastl@@QAEAAV12@PBD@Z"), "assign")
        self.assertEqual(U.short_name("??0cOptionsSpec@ArgScript@EA@@QAE@ABU012@@Z"), "cOptionsSpec")
        self.assertEqual(U.short_name("??1ArgStr@@QAE@XZ"), "~ArgStr")
        self.assertEqual(U.short_name("_EASTL_allocator_allocate"), "EASTL_allocator_allocate")
        self.assertIsNone(U.short_name("??4VecArgInfo@@QAEAAU0@ABU0@@Z"))
        self.assertEqual(U.pdb_short("eastl::basic_string<char,eastl::allocator>::append"), "append")
        pdb = {"0060c4e0": {"name": "eastl::basic_string<char,eastl::allocator>::append"}}
        assign = ("name", "?assign@?$basic_string@DVallocator@eastl@@@eastl@@QAEAAV12@PBD@Z")
        append = ("fn", "h", None, "?append@?$basic_string@DVallocator@eastl@@@eastl@@QAEAAV12@PBD@Z")
        self.assertTrue(U.swap_hint(("va", 0x60c4e0), assign, pdb).startswith("NAME DIFFERS"))
        self.assertEqual(U.swap_hint(("va", 0x60c4e0), append, pdb), "name agrees")
        self.assertEqual(U.swap_hint(("va", 0x8387a0), ("va", 0x838760), pdb), "ADDRESS CHANGED")
        self.assertEqual(U.swap_hint(assign, append, pdb), "")

    @unittest.skipUnless(HAVE_CAPSTONE, "capstone")
    def test_target_swaps_pair_by_instruction(self):
        # call rel32; call rel32: the second call goes elsewhere at head
        code = bytes.fromhex("e8 00000000 e8 00000000 c3")
        fb = {"data": code, "relocs": [(1, 0x14, ("va", 0x1000)), (6, 0x14, ("va", 0x60c4e0))]}
        fh = {"data": code, "relocs": [(1, 0x14, ("va", 0x1000)), (6, 0x14, ("name", "?assign@x@@QAEXXZ"))]}
        self.assertEqual(U.target_swaps(fb, fh), {(("va", 0x60c4e0), ("name", "?assign@x@@QAEXXZ")): 1})
        self.assertEqual(U.target_swaps(fb, fb), {})

    @unittest.skipUnless(HAVE_CAPSTONE, "capstone")
    def test_meaning_diff(self):
        # mov eax, [ecx+4]; push 5; call X; ret  vs  mov eax, [ecx+8]; push 5; call (same function by name); ret
        b = bytes.fromhex("8b4104 6a05 e8 00000000 c3")
        h = bytes.fromhex("8b4108 6a05 e8 00000000 c3")
        pdb = {"0060c4e0": {"name": "eastl::basic_string<char,eastl::allocator>::append"}}
        fb = {"data": b, "relocs": [(6, 0x14, ("va", 0x60c4e0))], "helpers": []}
        fh = {"data": h, "relocs": [(6, 0x14, ("name", "?append@?$basic_string@D@eastl@@QAEXPBD@Z"))], "helpers": []}
        self.assertEqual(U.meaning_diff(fb, fh, pdb), {"offs": ([4], [8])})
        fh2 = dict(fh, data=b, relocs=[(6, 0x14, ("name", "?assign@?$basic_string@D@eastl@@QAEXPBD@Z"))])
        m = U.meaning_diff(fb, fh2, pdb)
        self.assertEqual(list(m), ["targets"])
        self.assertEqual(U.meaning_diff(fb, fb, pdb), {})
        self.assertIn("codegen only", U.fmt_meaning({}))


class Sources(unittest.TestCase):
    def test_body_change(self):
        t1 = "// @ 0x00401000\nint f(Foo_s0001_0002* p) { return p->m; } // x\nstruct S { int a; };\n"
        t2 = "// @ 0x00401000\nint f(Foo* p) { return p->mCount; }\nstruct T {};\n"
        t3 = "// @ 0x00401000\nint f(Foo* p) { return p->m + 1; }\n"
        b1, b2, b3 = U.bodies(t1), U.bodies(t2), U.bodies(t3)
        self.assertEqual(U.body_change(b1[0x401000], b1[0x401000]), "same")
        self.assertEqual(U.body_change(b1[0x401000], b2[0x401000]), "renamed")
        self.assertEqual(U.body_change(b1[0x401000], b3[0x401000]), "edited")

    def test_obj_names_differ_beyond_case(self):
        base = lambda src, flags: "/o/" + src.replace("/", "_") + "_" + "".join(f.strip("/") for f in flags) + ".obj"
        p = U.case_safe_obj_path(base)
        a = p("src/game/x.cpp", ["/O2", "/EHsc"])
        b = p("src/game/x.cpp", ["/O2", "/EHSc"])
        self.assertNotEqual(a.lower(), b.lower())
        self.assertEqual(a, p("src/game/x.cpp", ["/O2", "/EHsc"]))
        self.assertIs(U.case_safe_obj_path(p), p)

    def test_include_reach(self):
        files = {"src/game/A/B.cpp": '#include "x.h"\n', "src/game/A/x.h": '#include "EA/y.h"\n',
                 "src/game/include/EA/y.h": "", "src/game/A/C.cpp": "int c;\n"}
        g = U.include_graph(sorted(files), files.get)
        self.assertEqual(U.reaching(g, ["src/game/include/EA/y.h"]),
                         {"src/game/include/EA/y.h", "src/game/A/x.h", "src/game/A/B.cpp"})


if __name__ == "__main__":
    unittest.main()
