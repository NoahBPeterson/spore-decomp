"""Source-only regressions: bad target binding must be rejected before C++ compilation."""
import ast
import hashlib
from pathlib import Path
import sys
import tempfile
import unittest
import re

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from target_preflight import inspect_target, load_resolver
from _matching import ToolError


class TargetPreflightTests(unittest.TestCase):
    def setUp(self):
        self.calls = []

    def inspect(self, source, definition="Target::~Target", declaration="Target::~Target()", **kw):
        def resolver(lines, index):
            self.calls.append(index)
            return kw.get("observed", definition)
        resolver.marker_candidates = lambda text, va: kw.get("candidates", [definition])
        return inspect_target(source, 0x006c1380, definition, declaration,
                              kw.get("sha", hashlib.sha256(source.encode()).hexdigest()), resolver)

    def test_correct_target_and_constructor_initializer_are_supported(self):
        for source, name, declaration in [
            ("// @ 0x006c1380\nTarget::~Target() { cleanup(); }\n", "Target::~Target", "Target::~Target()"),
            ("// @ 0x006c1380\nTarget::Target() : Base() { initialize(); }\n", "Target::Target", "Target::Target()"),
        ]:
            with self.subTest(name=name):
                self.assertTrue(self.inspect(source, name, declaration)["passed"])

    def test_inserted_storage_destructor_is_rejected_before_cpp_compilation(self):
        source = ("// @ 0x006c1380\nstruct Storage { ~Storage() { free(); } };\n"
                  "Target::~Target() { destroy_elements(); }\n")
        result = self.inspect(source)
        self.assertFalse(result["passed"])
        self.assertIn("immediately", result["errors"][0])
        self.assertEqual(len(self.calls), 1)

    def test_helper_before_marker_does_not_interfere(self):
        source = ("struct Storage { ~Storage() { free(); } };\n"
                  "// @ 0x006c1380\nTarget::~Target() { cleanup(); }\n")
        self.assertTrue(self.inspect(source)["passed"])

    def test_wrong_overload_declaration_rejected_even_with_same_base_name(self):
        source = "// @ 0x006c1380\nvoid Target::Clear(int value) { cleanup(); }\n"
        result = self.inspect(source, "Target::Clear", "void Target::Clear()")
        self.assertFalse(result["passed"])

    def test_exact_checkout_resolver_must_agree(self):
        result = self.inspect("// @ 0x006c1380\nTarget::~Target() {}\n", observed="Storage::~Storage")
        self.assertFalse(result["passed"])
        self.assertIn("resolver", result["errors"][0])

    def test_stale_hash_rejected_before_binding(self):
        result = self.inspect("// @ 0x006c1380\nTarget::~Target() {}\n", sha="0" * 64)
        self.assertFalse(result["passed"])
        self.assertEqual(self.calls, [])

    def test_duplicate_missing_or_trailing_markers_rejected(self):
        for source in ["Target::~Target() {}\n",
                       "// @ 0x006c1380\nTarget::~Target() {}\n// @ 0x006c1380\nvoid Other() {}\n",
                       "void Other(); // @ 0x006c1380\nTarget::~Target() {}\n"]:
            with self.subTest(source=source):
                self.assertFalse(self.inspect(source)["passed"])

    def test_declaration_only_is_rejected(self):
        self.assertFalse(self.inspect("// @ 0x006c1380\nTarget::~Target();\n")["passed"])

    def test_comment_literal_and_continued_line_markers_are_rejected(self):
        for prefix in ["/*\n", 'const char* text = R"(\n', "// comment\\\n"]:
            with self.subTest(prefix=prefix):
                self.assertFalse(self.inspect(prefix + "// @ 0x006c1380\nTarget::~Target() {}\n")["passed"])

    def test_inactive_or_intervening_conditional_is_rejected(self):
        for source in ["#if 0\n// @ 0x006c1380\nTarget::~Target() {}\n#endif\n",
                       "// @ 0x006c1380\n#if 0\nTarget::~Target() {}\n#endif\n"]:
            self.assertFalse(self.inspect(source)["passed"])

    def test_spacing_and_crlf_do_not_change_identity(self):
        source = "// @ 0x006c1380\r\nTarget :: ~Target ( )\r\n{ cleanup(); }\r\n"
        self.assertTrue(self.inspect(source)["passed"])

    def test_mixed_lf_bare_cr_cannot_hide_an_alternate_comment_name(self):
        source = ("// @ 0x006c1380\nTarget::~Target() {}\n"
                  "// 0x006c1380 Target::~Target\r// 0x006c1380 Wrong\n")
        result = self.inspect(source)
        self.assertFalse(result["passed"])
        self.assertIn("Bare carriage", result["errors"][0])
        self.assertEqual(result["source_sha256"], hashlib.sha256(source.encode()).hexdigest())

    def test_bare_cr_declaration_and_marker_are_rejected(self):
        self.assertFalse(self.inspect("// @ 0x006c1380\rTarget::~Target() {}\r")["passed"])

    def test_actual_checkout_helper_agrees_with_ordinary_universal_newline_reader(self):
        repo = Path(__file__).resolve().parents[2] / "spore-codex"
        helper = repo / "tools/difftest/slice.py"
        if not helper.is_file(): self.skipTest("Actual checkout helper is unavailable")
        definitions = [node for node in ast.parse(helper.read_text()).body
                       if isinstance(node, ast.FunctionDef) and node.name in ("_def_name_after", "marker_names")]
        native_reader = {"re": re}
        exec(compile(ast.Module(body=definitions, type_ignores=[]), str(helper), "exec"), native_reader)
        source = ("// @ 0x006c1380\nTarget::~Target() {}\n"
                  "// 0x006c1380 Target::~Target\r// 0x006c1380 Wrong\n")
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "fixture.cpp"; path.write_bytes(source.encode())
            actual = native_reader["marker_names"](str(path), 0x006c1380)
        resolver, _ = load_resolver(repo)
        self.assertIn("Wrong", actual)
        self.assertEqual(resolver.marker_candidates(source, 0x006c1380), actual)
        result = inspect_target(source, 0x006c1380, "Target::~Target", "Target::~Target()",
                                hashlib.sha256(source.encode()).hexdigest(), resolver)
        self.assertFalse(result["passed"])
        self.assertIn("Bare carriage", result["errors"][0])

    def test_existing_marker_description_is_supported(self):
        source = "// @ 0x006c1380  [vector cleanup]\nTarget::~Target() {}\n"
        self.assertTrue(self.inspect(source)["passed"])

    def test_alternate_name_on_marker_or_elsewhere_is_rejected(self):
        for source in ["// @ 0x006c1380 Wrong\nTarget::~Target() {}\n",
                       "// 0x006c1380 Wrong\n// @ 0x006c1380\nTarget::~Target() {}\n"]:
            result = self.inspect(source, candidates=["Target::~Target", "Wrong"])
            self.assertFalse(result["passed"])
            self.assertIn("alternate", result["errors"][0])

    def test_macro_expansion_is_explicitly_outside_source_pass(self):
        result = self.inspect("#define Target Other\n// @ 0x006c1380\nTarget::~Target() {}\n")
        self.assertTrue(result["passed"])
        self.assertEqual(result["preprocessing"], "not_expanded")
        self.assertEqual(result["preprocessor_directives_before_marker"], ["define"])
        self.assertIn("compiled symbol/input identity", result["scope"])

    def test_loading_resolver_does_not_execute_module_top_level(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            path = root / "tools/difftest/slice.py"
            path.parent.mkdir(parents=True)
            path.write_text("raise RuntimeError('must never import module or invoke compiler')\n"
                            "def _def_name_after(lines, i):\n    return re.sub(' ', '', 'Target :: ~Target')\n"
                            "def marker_names(src, va):\n    return [_def_name_after([], 0)]\n")
            resolver, identity = load_resolver(root)
            self.assertEqual(resolver([], 0), "Target::~Target")
            self.assertEqual(identity["sha256"], hashlib.sha256(path.read_bytes()).hexdigest())
            self.assertEqual(resolver.marker_candidates("anything", 0), ["Target::~Target"])

    def test_resolver_defaults_are_rejected_without_evaluation(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            path = root / "tools/difftest/slice.py"
            path.parent.mkdir(parents=True)
            sentinel = root / "must-not-exist"
            path.write_text("def _def_name_after(lines, i=__import__('pathlib').Path("
                            + repr(str(sentinel)) + ").write_text('executed')):\n    return 'Target'\n"
                            "def marker_names(src, va):\n    return []\n")
            with self.assertRaisesRegex(ToolError, "defaults"):
                load_resolver(root)
            self.assertFalse(sentinel.exists())


if __name__ == "__main__":
    unittest.main()
