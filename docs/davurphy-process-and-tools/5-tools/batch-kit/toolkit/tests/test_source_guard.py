"""Regression tests for experiment validity, independent of compilers/game files."""
import hashlib
from pathlib import Path
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from source_guard import SourceEditError, edit_method, inspect_method, read_source, verify_method_edit


RELEASE = "if (old) old->Release();"
REPLACEMENT = "if (old) { Target target = old->Table()->Release; barrier(); target(old); }"
SELECTOR = {"signature": "void Clear()", "scopes": ["namespace SP", "class cActionCircle", "class tSlot"]}
SOURCE = '''#include "types.h"
namespace EA {
template<class T> class AutoRefCount {
 public:
  AutoRefCount& operator=(T* incoming) {
    T* old = mpObject;
    mpObject = incoming;
    if (old) old->Release();
    return *this;
  }
};
}
namespace SP {
class cActionCircle {
 public:
  class tSlot {
   public:
    void Clear() {
      occupied = false;
      reservingId = 0;
      cGameData* old = mpObject;
      mpObject = 0;
      if (old) old->Release();
    }
  };
};
}
'''


class SourceGuardTests(unittest.TestCase):
    def baseline(self, source=SOURCE, selector=SELECTOR):
        return inspect_method(source, selector)["body_sha256"]

    def edit(self, source=SOURCE, selector=SELECTOR, **kwargs):
        return edit_method(source, selector, RELEASE, REPLACEMENT,
                           kwargs.pop("expected_body_sha256", self.baseline(source, selector)), **kwargs)

    def test_r18_identical_earlier_operator_statement_is_untouched(self):
        after, evidence = self.edit()
        self.assertEqual(after.count(RELEASE), 1)
        self.assertIn(RELEASE, after.split("namespace SP")[0])
        self.assertIn(REPLACEMENT, inspect_method(after, SELECTOR)["body"])
        self.assertTrue(evidence["outside_body_unchanged"])
        self.assertEqual(evidence["validity"], "valid")
        self.assertNotEqual(evidence["before_body_sha256"], evidence["after_body_sha256"])
        self.assertEqual(evidence["before_source_sha256"], hashlib.sha256(SOURCE.encode()).hexdigest())
        self.assertIn("-      if (old) old->Release();", evidence["unified_diff"])

    def test_original_global_first_replacement_bug_is_rejected(self):
        wrong = SOURCE.replace(RELEASE, REPLACEMENT, 1)
        with self.assertRaisesRegex(SourceEditError, "outside the selected"):
            verify_method_edit(SOURCE, wrong, SELECTOR, self.baseline(), old=RELEASE, new=REPLACEMENT)

    def test_wrong_method_and_correct_method_edits_together_are_rejected(self):
        after, _ = self.edit()
        after = after.replace("mpObject = incoming;", "mpObject = changed;", 1)
        with self.assertRaisesRegex(SourceEditError, "outside the selected"):
            verify_method_edit(SOURCE, after, SELECTOR, self.baseline())

    def test_external_candidate_must_equal_expected_transformation(self):
        after, _ = self.edit()
        after = after.replace("occupied = false;", "occupied = true;")
        with self.assertRaisesRegex(SourceEditError, "expected scoped transformation"):
            verify_method_edit(SOURCE, after, SELECTOR, self.baseline(), old=RELEASE, new=REPLACEMENT)

    def test_baseline_body_hash_is_required_and_must_match(self):
        for value in (None, "", "0" * 64, "F" * 64):
            with self.subTest(value=value), self.assertRaises(SourceEditError):
                self.edit(expected_body_sha256=value)

    def test_noop_and_unchanged_candidate_are_rejected(self):
        with self.assertRaisesRegex(SourceEditError, "No-op"):
            edit_method(SOURCE, SELECTOR, RELEASE, RELEASE, self.baseline())
        with self.assertRaisesRegex(SourceEditError, "unchanged"):
            verify_method_edit(SOURCE, SOURCE, SELECTOR, self.baseline())

    def test_zero_and_multiple_occurrences_fail_expected_count(self):
        for old in ("this statement does not exist;", "mpObject"):
            with self.subTest(old=old), self.assertRaisesRegex(SourceEditError, "occurrence"):
                edit_method(SOURCE, SELECTOR, old, "changed", self.baseline())
        with self.assertRaises(SourceEditError):
            self.edit(expected_count=True)
        with self.assertRaises(SourceEditError):
            self.edit(expected_count=0)

    def test_zero_and_duplicate_definitions_are_rejected(self):
        for source in (SOURCE.replace("void Clear()", "void Different()"), SOURCE + SOURCE):
            with self.subTest(length=len(source)), self.assertRaisesRegex(SourceEditError, "exactly one"):
                inspect_method(source, SELECTOR)

    def test_scope_path_disambiguates_identical_signatures(self):
        source = "namespace SP { class First { public: void Clear() { first(); } }; " \
                 "class Second { public: void Clear() { second(); } }; }"
        selector = {"signature": "void Clear()", "scopes": ["namespace SP", "class Second"]}
        self.assertIn("second();", inspect_method(source, selector)["body"])
        with self.assertRaisesRegex(SourceEditError, "found 2"):
            inspect_method(source, {"signature": "void Clear()"})
        with self.assertRaisesRegex(SourceEditError, "found 0"):
            inspect_method(source, {"signature": "void Clear()", "scopes": ["class Second"]})

    def test_out_of_class_definition_and_prototype(self):
        source = "class A { void Clear(); };\nvoid A::Clear() { if (old) old->Release(); }"
        selector = {"signature": "void A::Clear()", "scopes": []}
        after, evidence = self.edit(source, selector)
        self.assertIn("class A { void Clear(); };", after)
        self.assertEqual(evidence["scopes"], [])

    def test_unrecognized_enclosing_class_header_fails_closed(self):
        source = "class __declspec(novtable) A { public: void Clear() { call(); } };"
        with self.assertRaisesRegex(SourceEditError, "unsupported enclosing"):
            inspect_method(source, {"signature": "void Clear()"})

    def test_anonymous_namespace_and_language_linkage_blocks(self):
        selector = {"signature": "void Clear()", "scopes": []}
        for source in ('namespace { void Clear() { if (old) old->Release(); } }',
                       'extern "C" { void Clear() { if (old) old->Release(); } }'):
            after, _ = self.edit(source, selector)
            self.assertIn(REPLACEMENT, after)

    def test_comments_strings_chars_raw_strings_and_nested_braces(self):
        source = '''// void Clear() { if (old) old->Release(); }
const char* fake = "void Clear() { }";
void Clear() {
  // if (old) old->Release();
  /* if (old) old->Release(); } */
  const char* text = "if (old) old->Release(); \\\" }";
  const char* raw = R"tag( } " void Clear() { )tag";
  char brace = '}';
  if (outer) { nested(); }
  if (old) old->Release();
}
'''
        selector = {"signature": "void Clear()"}
        after, _ = self.edit(source, selector)
        self.assertEqual(after.count(REPLACEMENT), 1)
        self.assertIn("// " + RELEASE, after)
        self.assertIn('R"tag( } " void Clear() { )tag"', after)

    def test_line_spliced_comment_does_not_expose_fake_definition(self):
        source = '// hidden \\\nvoid Clear() { invalid(); }\nvoid Clear() { if (old) old->Release(); }\n'
        after, _ = self.edit(source, {"signature": "void Clear()"})
        self.assertIn("invalid();", after)
        self.assertIn(REPLACEMENT, after)

    def test_preprocessor_macro_body_does_not_expose_fake_definition(self):
        source = '#define FAKE void Clear() { bad(); }\nvoid Clear() { if (old) old->Release(); }'
        after, _ = self.edit(source, {"signature": "void Clear()"})
        self.assertIn("#define FAKE void Clear() { bad(); }", after)

    def test_directive_cannot_hide_a_multiline_comment_or_literal(self):
        for source in ('#define OMIT /*\n; void Clear() { dead(); }\n*/\nvoid Other() {}\n',
                       '#define OMIT R"tag(\n; void Clear() { dead(); }\n)tag"\nvoid Other() {}\n',
                       '#define OMIT "unterminated\n; void Clear() { dead(); }\n'):
            with self.subTest(source=source), self.assertRaises(SourceEditError):
                inspect_method(source, {"signature": "void Clear()"})

    def test_macro_stringify_and_paste_are_supported_without_expansion(self):
        source = '#define STRINGIFY(x) #x\n#define PASTE(a,b) a##b\nvoid Clear() { if (old) old->Release(); }'
        after, _ = self.edit(source, {"signature": "void Clear()"})
        self.assertIn("#define PASTE(a,b) a##b", after)

    def test_preprocessor_conditional_affecting_target_fails_closed(self):
        for source in ("#if 0\nvoid Clear() { call(); }\n#endif\n",
                       "void Clear() {\n#if FLAG\ncall();\n#endif\n}",
                       "/* whitespace */ #if 0\nnamespace SP { void Clear() { dead(); } }\n/* whitespace */ #endif\n",
                       "#i\\\nf 0\nvoid Clear() { dead(); }\n#end\\\nif\n",
                       "#/**/if 0\nvoid Clear() { dead(); }\n#/**/endif\n"):
            with self.subTest(source=source), self.assertRaisesRegex(SourceEditError, "preprocessing conditional"):
                inspect_method(source, {"signature": "void Clear()"})

    def test_conditionals_outside_target_do_not_prevent_edit(self):
        source = "#if FLAG\nvoid Other() {}\n#endif\nvoid Clear() { if (old) old->Release(); }"
        self.edit(source, {"signature": "void Clear()"})

    def test_unbalanced_or_unterminated_source_is_rejected(self):
        for source in ("void Clear() {", "void Clear() { f(]; }", "/* void Clear() {}",
                       'void Clear() { const char* s = "oops; }', 'void Clear() { auto s = R"(oops; }'):
            with self.subTest(source=source), self.assertRaises(SourceEditError):
                inspect_method(source, {"signature": "void Clear()"})

    def test_constructor_initializers_and_function_try_blocks_fail_closed(self):
        for source, signature in (("A::A() : value(0) {}", "A::A()"),
                                  ("A::A() : value{0} {}", "A::A() : value"),
                                  ("void Clear() try {} catch (...) {}", "void Clear()"),
                                  ("void Clear() try {} catch (...) {}", "void Clear() try")):
            with self.subTest(source=source), self.assertRaises(SourceEditError):
                inspect_method(source, {"signature": signature})

    def test_control_statement_cannot_be_selected_as_method(self):
        with self.assertRaisesRegex(SourceEditError, "method definition"):
            inspect_method("void f() { if (old) { release(); } }", {"signature": "if (old)"})

    def test_body_escape_in_replacement_is_rejected(self):
        with self.assertRaises(SourceEditError):
            edit_method(SOURCE, SELECTOR, RELEASE, "} void Injected() {", self.baseline())

    def test_crlf_is_preserved_by_read_and_edit(self):
        source = SOURCE.replace("\n", "\r\n")
        with tempfile.TemporaryDirectory() as temporary:
            path = Path(temporary) / "source.cpp"
            path.write_bytes(source.encode())
            self.assertEqual(read_source(path), source)
        after, evidence = self.edit(source)
        self.assertEqual(after.count("\r\n"), source.count("\r\n"))
        self.assertNotIn("\n", after.replace("\r\n", ""))
        self.assertEqual(evidence["before_source_sha256"], hashlib.sha256(source.encode()).hexdigest())

    def test_invalid_selector_fields_are_rejected(self):
        for selector in ({"signature": ""}, {"signature": "void Clear()", "scope": "SP"},
                         {"signature": "void Clear()", "scopes": "SP"},
                         {"signature": "void Clear()", "scopes": ["cActionCircle"]}):
            with self.subTest(selector=selector), self.assertRaises(SourceEditError):
                inspect_method(SOURCE, selector)

    def test_numeric_literal_substrings_are_not_code_token_matches(self):
        selector = {"signature": "void Clear()"}
        for literal in ("10", "0x10", "1.0", "1e3", "1e+3", "1UL", "1i64", ".1f"):
            source = "void Clear() { value = " + literal + "; }"
            with self.subTest(literal=literal), self.assertRaisesRegex(SourceEditError, "found 0"):
                edit_method(source, selector, "1", "2", self.baseline(source, selector))
        source = "void Clear() { value = 0; other = 10; }"
        after, _ = edit_method(source, selector, "0", "1", self.baseline(source, selector))
        self.assertEqual(after, "void Clear() { value = 1; other = 10; }")

    def test_unsupported_translation_tokens_fail_closed(self):
        for source in ("namespace SP <% void Clear() { call(); } %>",
                       "void Clear() <% call(); %>",
                       "// hidden ??/\nvoid Clear() { call(); }",
                       "/\\\n/ ; void Clear() { dead(); }\nvoid Other() {}\n",
                       "class \\u0041 { void Clear() { call(); } };",
                       "class A\\\nBC { void Clear() { call(); } };"):
            with self.subTest(source=source), self.assertRaises(SourceEditError):
                inspect_method(source, {"signature": "void Clear()"})


if __name__ == "__main__":
    unittest.main()
