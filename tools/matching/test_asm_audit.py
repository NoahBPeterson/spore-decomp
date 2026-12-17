"""asm_audit: a `// @`-marked naked helper is a separate function, so its C++ callers still count."""
import os, sys
sys.path.insert(0, os.path.dirname(__file__))
import asm_audit


def test_marked_naked_helper_does_not_taint_callers(tmp_path):
    src = tmp_path / "s.cpp"
    src.write_text(
        "struct C { bool F(int a, int b); };\n"
        "// @ 0x00001000  C::F\n"
        "__declspec(naked) bool C::F(int a, int b)\n"
        "{\n    __asm { ret 8 }\n}\n"
        "// @ 0x00002000\n"
        "int Caller(C& c, int a, int b)\n"
        "{\n    return c.F(a, b) ? 1 : 0;\n}\n")
    r = asm_audit.transcribed(str(src))
    assert "00001000" in r          # the naked helper itself does not count
    assert "00002000" not in r      # its caller reaches it through a call: C++ only
