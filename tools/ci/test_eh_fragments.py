"""eh_fragments.py and fingerprint.extract on cleanup fragments.  No compiler, image or network needed.

Run: python3 -m unittest discover -s tools/ci -p 'test_eh_fragments.py'
"""
import os, sys, unittest

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import eh_fragments as EH  # noqa: E402
import fingerprint as F  # noqa: E402

STUB = b"\xb8\0\0\0\0\xe9\0\0\0\0"
ONE = b"\x8b\x4d\xf0\xe9\0\0\0\0" + STUB                 # mov ecx,[ebp-10h] ; jmp ~T ; handler
TWO = b"\x8d\x4d\xe0\xe9\0\0\0\0" + STUB


def fp(data, mask):
    return {"size": len(data), "mask": F.pack_mask(mask), "sha256": F.mhash(data, mask), "fixups": []}


MASK = {4, 5, 6, 7, 9, 10, 11, 12, 14, 15, 16, 17}


def obj(data, syms):
    rel = [(o + k, 0, 6) for o in range(0, len(data), 18) for k in (4, 9, 14)]
    return [{"name": ".text$x", "data": data, "relocs": rel}], syms


class Fragments(unittest.TestCase):
    def setUp(self):
        # two functions' fragments in one section, as cl writes them without /Gy
        self.secs, self.syms = obj(ONE + TWO, {
            "__unwindfunclet$?f@@YAXXZ$0": (0, 0), "__ehhandler$?f@@YAXXZ": (0, 8),
            "__unwindfunclet$?g@@YAXXZ$0": (0, 18), "__ehhandler$?g@@YAXXZ": (0, 26)})

    def test_extract_stops_at_the_handler(self):
        self.assertEqual(F.extract(self.secs, self.syms, "__unwindfunclet$?f@@YAXXZ$0")[0], ONE)
        self.assertEqual(F.extract(self.secs, self.syms, "__unwindfunclet$?g@@YAXXZ$0")[0], TWO)

    def test_each_function_gets_its_own_fragment(self):
        fps = {0x1210000: fp(ONE, MASK), 0x1210020: fp(TWO, MASK)}
        cmp = lambda frag, name: EH.compare(fps, frag, 8, self.secs, self.syms, name)[0]
        self.assertEqual(cmp(0x1210000, "?f@@YAXXZ"), "SAME")
        self.assertEqual(cmp(0x1210020, "?g@@YAXXZ"), "SAME")
        self.assertTrue(cmp(0x1210000, "?g@@YAXXZ").startswith("DIFFERS"))
        self.assertTrue(cmp(0x1210000, "?h@@YAXXZ").startswith("DIFFERS: builds no"))

    def test_pairs_from_the_pushed_handler(self):
        f = {"size": 20, "mask": [[3, 4]], "masked": (0x1210008).to_bytes(4, "little").hex(), "fixups": [3]}
        self.assertEqual(EH.pairs({0x401000: f, 0x1210000: fp(ONE, MASK)}), {0x401000: (0x1210000, 8)})

    def test_wrong_starts(self):
        fps = {0x1210000: fp(ONE + b"\xcc" * 14 + TWO, MASK), 0x1210039: fp(ONE, MASK)}
        self.assertEqual([v for v, _ in EH.wrong_starts(fps, {1: (0x1210000, 8)})], [0x1210020, 0x1210039])

    def test_published_starts(self):
        fps = EH.fingerprints()
        self.assertEqual(EH.wrong_starts(fps, EH.pairs(fps)), [])


if __name__ == "__main__":
    unittest.main()
