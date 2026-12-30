"""name_check.added and new_names: which wrong names count as new. No compiler or network needed.

Run: python3 -m unittest discover -s tools/ci -p 'test_name_check.py'
"""
from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parent))
import name_check as N  # noqa: E402

X, Y = 0x00401000, 0x00402000


class Added(unittest.TestCase):
    def test_new_reference(self):
        self.assertEqual(N.added({"a": {}}, {"a": {X: {"n"}}}), [(X, "a", ["n"])])

    def test_new_file(self):
        self.assertEqual(N.added({}, {"a": {X: {"n"}}}), [(X, "a", ["n"])])

    def test_old_one_stays(self):
        self.assertEqual(N.added({"a": {X: {"n"}}}, {"a": {X: {"n"}}}), [])

    def test_old_one_renamed(self):
        self.assertEqual(N.added({"a": {X: {"n"}}}, {"a": {X: {"m"}}}), [])

    def test_moved_to_another_file(self):
        self.assertEqual(N.added({"a": {X: {"n"}}}, {"a": {}, "b": {X: {"n"}}}), [])
        self.assertEqual(N.added({"a": {X: {"n"}}}, {"b": {X: {"n"}}}), [])       # a was deleted

    def test_copied_to_another_file(self):
        self.assertEqual(N.added({"a": {X: {"n"}}}, {"a": {X: {"n"}}, "b": {X: {"n"}}}), [(X, "b", ["n"])])

    def test_fixing_one_does_not_pay_for_another(self):
        self.assertEqual(N.added({"a": {X: {"n"}}}, {"a": {Y: {"m"}}}), [(Y, "a", ["m"])])


class Identifier(unittest.TestCase):
    def test_function(self):
        self.assertEqual(N.identifier("?Foo@Bar@@QAEXXZ"), "Foo")
        self.assertEqual(N.identifier("??$Make@H@@YAXH@Z"), "Make")
        self.assertEqual(N.identifier("_FUN_00401000"), "FUN_00401000")

    def test_constructor_and_operator_give_the_class(self):         # #2526: read as '??4SocialTargetRefPtr'
        self.assertEqual(N.identifier("??4SocialTargetRefPtr@@QAEAAU0@PAUSocialTargetRef@@@Z"), "SocialTargetRefPtr")
        self.assertEqual(N.identifier("??0cActionCircle_s00af_ab70@SP@@QAE@XZ"), "cActionCircle_s00af_ab70")
        self.assertEqual(N.identifier("??1?$AutoRefCount@UFoo@@@@QAE@XZ"), "AutoRefCount")
        self.assertEqual(N.identifier("??_GFoo@@UAEPAXI@Z"), "Foo")


class NewNames(unittest.TestCase):
    def test_new_and_old(self):
        self.assertEqual(N.new_names({"a": {"n"}}, {"a": {"n", "m"}}), {"a": {"m"}})

    def test_moved(self):
        self.assertEqual(N.new_names({"a": {"n"}}, {"a": set(), "b": {"n"}}), {"a": set(), "b": set()})

    def test_copied(self):
        self.assertEqual(N.new_names({"a": {"n"}}, {"a": {"n"}, "b": {"n"}}), {"a": set(), "b": {"n"}})


if __name__ == "__main__":
    unittest.main()
