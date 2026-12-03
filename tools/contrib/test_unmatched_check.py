"""unmatched_check.py: pairing, address notes, offsets and the retail classification, on small inline fixtures.

No repository, compiler or retail image is used (capstone is needed for the offset, constant and classification
tests; they are skipped without it).

Run: .venv/bin/python -m unittest discover -s tools/contrib -p 'test_unmatched_check.py'
"""
from pathlib import Path
import struct
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parent))
import unmatched_check as U  # noqa: E402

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



    @unittest.skipUnless(HAVE_CAPSTONE, "capstone")
    def test_mem_offsets_skip_stack_and_relocated(self):
        code = bytes.fromhex("8b4108" "8b442404" "8b0d00000000" "c3")   # [ecx+8], [esp+4], [abs]
        self.assertEqual(U.mem_offsets(code, {9, 10, 11, 12}), {8})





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


class FakeRetail:
    """retail's function at 0x401000 (no base relocations) and 8 bytes of data at 0x1500000"""

    def __init__(self, code, data=b""):
        self.code, self.data = code, data

    def get(self, va, n):
        return self.code[:n], set(), []

    def read(self, va, n):
        return self.data[:n] if va == 0x1500000 and len(self.data) >= n else None


def fn(body, relocs=(), helpers=()):
    return {"name": "?f@@YAXXZ", "data": body, "relocs": list(relocs), "helpers": list(helpers)}


class Classification(unittest.TestCase):
    def test_away_new_and_lost(self):
        b = {"offsets": {8, 12}, "constants": set(), "targets": set(), "floats": set()}
        h = {"offsets": {12, 16}, "constants": set(), "targets": set(), "floats": set()}
        self.assertEqual(U.away(b, h, {"offsets": {8}, "constants": set(), "targets": set(), "floats": set()}),
                         {"offsets": ([16], [8])})
        # head moved to what retail uses: nothing away
        self.assertEqual(U.away(b, h, {"offsets": {12, 16}, "constants": set(), "targets": set(),
                                       "floats": set()}), {})

    @unittest.skipUnless(HAVE_CAPSTONE, "capstone")
    def test_signals_floats_unplaced_and_helper_targets(self):
        data = b"\xa1" + struct.pack("<I", 4) + b"\xc3"                 # mov eax, [x + 4]
        f = fn(data, [(1, U.REL_DIR32, ("name", "__real@3f800000")), (1, U.REL_DIR32, ("name", "??_7cFoo@@6B@")),
                      (1, U.REL_DIR32, ("name", "?Slot@cWin_s0001_0002@@QAEXXZ"))],
               helpers=[(data, [(1, U.REL_DIR32, ("va", 0x1500000))])])
        s = U.signals(f)
        self.assertEqual(s["floats"], {"3f800000"})
        self.assertEqual(s["unplaced"], {"Slot"})                         # stand-in suffix and vtable dropped
        self.assertEqual(s["targets"], {0x1500004})                       # the helper's target, addend included

    @unittest.skipUnless(HAVE_CAPSTONE, "capstone")
    def test_classify_member_offset_moved_away(self):
        base = fn(bytes.fromhex("8b4108c3"))                              # mov eax, [ecx+8]
        head = fn(bytes.fromhex("8b410cc3"))                              # mov eax, [ecx+0xc]
        res, d = U.classify(base, head, FakeRetail(bytes.fromhex("8b4108c3")), 0x401000, 4)
        self.assertEqual(res, "away from retail")
        self.assertEqual(d["away"], {"offsets": ([12], [8])})
        res, _d = U.classify(head, base, FakeRetail(bytes.fromhex("8b4108c3")), 0x401000, 4)
        self.assertEqual(res, "changed")                                  # back to retail's offset

    @unittest.skipUnless(HAVE_CAPSTONE, "capstone")
    def test_classify_float_constant_and_unplaced(self):
        code = b"\xd9\x05" + struct.pack("<I", 0x1500000) + b"\xc3"     # fld dword [x]
        retail = FakeRetail(code, struct.pack("<I", 0x3f800000) + b"\0" * 4)
        retail.get = lambda va, n: (code[:n], {2, 3, 4, 5}, [2])
        b = fn(b"\xd9\x05\0\0\0\0\xc3", [(2, U.REL_DIR32, ("name", "__real@3f800000"))])
        h = fn(b"\xd9\x05\0\0\0\0\xc3", [(2, U.REL_DIR32, ("name", "__real@3f000000"))])
        res, d = U.classify(b, h, retail, 0x401000, len(code))
        self.assertEqual((res, d["away"]), ("away from retail", {"floats": (["3f000000"], ["3f800000"])}))
        h2 = fn(b"\xd9\x05\0\0\0\0\xc3", [(2, U.REL_DIR32, ("name", "__real@3f800000")),
                                             (2, U.REL_DIR32, ("name", "?DevOnly@cFoo@@QAEXXZ"))])
        res, d = U.classify(b, h2, retail, 0x401000, len(code))
        self.assertEqual((res, d["unplaced"]), ("unplaced name", ["DevOnly"]))

    @unittest.skipUnless(HAVE_CAPSTONE, "capstone")
    def test_classify_without_retail(self):
        base, head = fn(bytes.fromhex("8b4108c3")), fn(bytes.fromhex("8b410cc3"))
        self.assertEqual(U.classify(base, head, None, 0x401000, 4)[0], "changed (no retail image)")
        self.assertEqual(U.classify(base, fn(bytes.fromhex("8b4108c3")), None, 0x401000, 4)[0], "codegen only")
        dev = fn(bytes.fromhex("8b4108c3"), [(1, U.REL_REL32, ("name", "?DevOnly@cFoo@@QAEXXZ"))])
        self.assertEqual(U.classify(base, dev, None, 0x401000, 4)[0], "unplaced name")   # flagged without retail too


if __name__ == "__main__":
    unittest.main()
