"""Integration checks: invalid source edits must never reach a compiler."""
from contextlib import redirect_stdout
import copy
import io
import json
from pathlib import Path
import sys
import tempfile
from types import SimpleNamespace
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import experiment
from source_guard import inspect_method, read_source


SOURCE = '''namespace EA {
template<class T> class AutoRefCount {
public:
  AutoRefCount& operator=(T* value) {
    T* old = object; object = value;
    if (old) old->Release();
    return *this;
  }
  T* object;
};
}
namespace SP {
class Circle {
public:
  class Slot {
  public:
// @ 0x00001000
    void Clear() {
      Thing* old = object; object = 0;
      if (old) old->Release();
    }
    Thing* object;
  };
};
}
'''
SELECTOR = {"signature": "void Clear()", "scopes": ["namespace SP", "class Circle", "class Slot"]}
OLD = "if (old) old->Release();"
NEW = "if (old) { _ReadWriteBarrier(); old->Release(); }"


class ExperimentTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.root = Path(self.temp.name)
        self.source = self.root / "source.cpp"
        self.source.write_text(SOURCE)
        resolver = self.root / "tools/difftest/slice.py"
        resolver.parent.mkdir(parents=True)
        resolver.write_text("def _def_name_after(lines, i):\n    return 'Clear'\n"
                            "def marker_names(src, va):\n    return ['Clear']\n")
        inspected = inspect_method(SOURCE, SELECTOR)
        self.spec = {"schema_version": 1, "method": SELECTOR,
                     "expected_body_sha256": inspected["body_sha256"],
                     "expected_source_sha256": inspected["source_sha256"],
                     "replacement": {"old": OLD, "new": NEW}, "address": "0x1000",
                     "flags": ["/O2"], "symbol": "?Clear@Slot@Circle@SP@@QAEXXZ",
                     "target_definition": "Clear", "target_declaration": "void Clear()"}
        self.spec_path = self.root / "spec.json"
        self.output = self.root / "result"

    def invoke(self, action="prepare", extra=()):
        self.spec_path.write_text(json.dumps(self.spec))
        arguments = [action, "--source", str(self.source), "--spec", str(self.spec_path)]
        if action != "inspect":
            arguments += ["--output", str(self.output)]
        with redirect_stdout(io.StringIO()) as stdout:
            code = experiment.main(arguments + list(extra))
        return code, json.loads(stdout.getvalue())

    def report(self):
        return json.loads((self.output / "report.json").read_text())

    def test_prepare_preserves_earlier_lookalike_and_production_source(self):
        code, _ = self.invoke()
        self.assertEqual(code, 0)
        changed = read_source(self.output / self.source.name)
        before, after = SOURCE.split("namespace SP"), changed.split("namespace SP")
        self.assertEqual(before[0], after[0])
        self.assertIn(NEW, after[1])
        self.assertEqual(self.source.read_text(), SOURCE)
        report = self.report()
        self.assertEqual(report["validity"], "valid")
        self.assertEqual(report["trial_outcome"], "not_tested")
        self.assertFalse(report["experiment_completed"])
        self.assertFalse(report["production_match"])
        self.assertEqual(json.loads((self.output / "spec.json").read_text()), self.spec)
        self.assertIn("source_guard.py", report["tooling"])

    def test_wrong_method_global_replace_cannot_invoke_compiler(self):
        wrong = self.root / "wrong.cpp"
        wrong.write_text(SOURCE.replace(OLD, NEW, 1))
        with patch.object(experiment, "compile_comparison") as compiler:
            code, _ = self.invoke("compile", ["--repo", str(self.root), "--variant", str(wrong)])
        self.assertEqual(code, 1)
        compiler.assert_not_called()
        self.assertEqual(self.report()["validity"], "invalid_transform")
        self.assertEqual(self.report()["trial_outcome"], "not_tested")
        self.assertFalse((self.output / "builds.json").exists())

    def test_baseline_drift_outside_method_rejected_before_compiler(self):
        self.source.write_text(SOURCE.replace("return *this;", "return other;"))
        with patch.object(experiment, "compile_comparison") as compiler:
            code, _ = self.invoke("compile", ["--repo", str(self.root)])
        self.assertEqual(code, 1)
        compiler.assert_not_called()
        self.assertIn("source hash", self.report()["error"])

    def test_nonhypothesis_edit_inside_right_method_is_rejected(self):
        wrong = self.root / "wrong.cpp"
        wrong.write_text(SOURCE.replace("Thing* old = object;", "Thing* old = other;"))
        code, _ = self.invoke("verify", ["--variant", str(wrong)])
        self.assertEqual(code, 1)
        self.assertEqual(self.report()["validity"], "invalid_transform")

    def test_completed_negative_fingerprint_is_not_invalid_experiment(self):
        result = {"baseline_parity": True, "variant_fingerprint": "bytes differ", "fingerprint_passed": False}
        with patch.object(experiment, "repository", return_value=self.root), \
                patch.object(experiment, "compile_comparison", return_value=result) as compiler:
            code, _ = self.invoke("compile", ["--repo", str(self.root), "--fresh"])
        self.assertEqual(code, 0)
        self.assertTrue(compiler.call_args.args[-1])
        self.assertTrue(self.report()["experiment_completed"])
        self.assertIsNone(self.report()["trial_outcome"])
        self.assertEqual(self.report()["validity"], "valid")

    def test_fingerprint_pass_never_claims_full_production_validation(self):
        result = {"baseline_parity": True, "variant_fingerprint": "PASS", "fingerprint_passed": True}
        with patch.object(experiment, "repository", return_value=self.root), \
                patch.object(experiment, "compile_comparison", return_value=result):
            code, _ = self.invoke("compile", ["--repo", str(self.root)])
        self.assertEqual(code, 0)
        for field in ("production_match", "module_gate_passed", "target_abi_audit_passed"):
            self.assertFalse(self.report()[field], field)

    def test_setup_failure_preserves_source_validity_and_no_tested_claim(self):
        with patch.object(experiment, "repository", return_value=self.root), \
                patch.object(experiment, "compile_comparison", side_effect=experiment.ToolError("Compiler missing")):
            code, _ = self.invoke("compile", ["--repo", str(self.root)])
        self.assertEqual(code, 2)
        self.assertEqual(self.report()["validity"], "valid")
        self.assertEqual(self.report()["trial_outcome"], "not_tested")
        self.assertFalse(self.report()["experiment_completed"])

    def test_crlf_is_preserved(self):
        text = SOURCE.replace("\n", "\r\n")
        with self.source.open("w", newline="") as stream:
            stream.write(text)
        data = inspect_method(text, SELECTOR)
        self.spec.update(expected_body_sha256=data["body_sha256"], expected_source_sha256=data["source_sha256"])
        self.invoke()
        candidate = (self.output / self.source.name).read_bytes()
        self.assertEqual(candidate.count(b"\n"), candidate.count(b"\r\n"))

    def test_compile_context_drift_blocks_variant_build(self):
        calls = []
        obj = self.root / "fake.obj"
        obj.write_bytes(b"object")

        def fake_compile(driver, path, flags, *, use_cache, receipt):
            calls.append(Path(path))
            return str(obj), ""

        slices = SimpleNamespace(ROOT=str(self.root), resolve_include_flags=list, winpath=str,
                                 compiler_identity=lambda flags: {"compiler": "fake"},
                                 compile_obj=fake_compile)
        task = SimpleNamespace(fingerprint=lambda va: {"size": 4},
                               locate=lambda va: (str(self.source), "module"))
        config = copy.deepcopy(self.spec)
        config["flags"] = ["/O2"]
        self.output.mkdir()
        with patch.dict(sys.modules, {"slice": slices, "task": task,
                                      "fingerprint": SimpleNamespace(), "coff": SimpleNamespace()}), \
                patch.object(experiment, "load_repo"), \
                patch.object(experiment, "check_build_route", return_value={"route": "fixture"}), \
                patch.object(experiment.safe_compiler, "compiler_identity", return_value={"compiler": "fake"}), \
                patch.object(experiment.safe_compiler, "compile_obj", side_effect=fake_compile), \
                patch.object(experiment, "verify_receipt", return_value=({}, {})), \
                patch.object(experiment, "object_function", side_effect=[{"raw": "original"}, {"raw": "different"}]):
            with self.assertRaisesRegex(experiment.BuildContextError, "Scratch baseline differs"):
                changed, _ = experiment.validate_variant(SOURCE, config)
                experiment.compile_comparison(self.root, self.source, changed, config, self.output, True)
        self.assertEqual(len(calls), 2)
        self.assertNotIn("variant", {p.parent.name for p in calls})

    def test_compile_rechecks_frozen_baseline_after_module_loading(self):
        slices = SimpleNamespace(ROOT=str(self.root), compiler_identity=lambda flags: {},
                                 resolve_include_flags=list, winpath=str)
        task = SimpleNamespace(fingerprint=lambda va: {"size": 4},
                               locate=lambda va: (str(self.source), "module"))
        config = copy.deepcopy(self.spec)
        config["flags"] = ["/O2"]
        self.output.mkdir()
        changed, _ = experiment.validate_variant(SOURCE, config)
        self.source.write_text(SOURCE.replace("return *this;", "return other;"))
        with patch.dict(sys.modules, {"slice": slices, "task": task,
                                      "fingerprint": SimpleNamespace(), "coff": SimpleNamespace()}), \
                patch.object(experiment, "load_repo"):
            with self.assertRaisesRegex(experiment.SourceEditError, "source hash"):
                experiment.compile_comparison(self.root, self.source, changed, config, self.output, False)
        self.assertFalse((self.output / "builds.json").exists())

    def test_build_context_failure_is_distinct_from_a_wrong_method_edit(self):
        with patch.object(experiment, "repository", return_value=self.root), \
                patch.object(experiment, "compile_comparison", side_effect=experiment.BuildContextError("Scratch drift")):
            code, _ = self.invoke("compile", ["--repo", str(self.root)])
        self.assertEqual(code, 1)
        self.assertEqual(self.report()["validity"], "invalid_build_context")
        self.assertEqual(self.report()["source_validation"]["validity"], "valid")
        self.assertEqual(self.report()["trial_outcome"], "not_tested")

    def test_compile_cannot_substitute_a_different_production_source(self):
        slices = SimpleNamespace(ROOT=str(self.root), compiler_identity=lambda flags: {})
        task = SimpleNamespace(fingerprint=lambda va: {"size": 4},
                               locate=lambda va: (str(self.root / "different.cpp"), "module"))
        with patch.dict(sys.modules, {"slice": slices, "task": task,
                                      "fingerprint": SimpleNamespace(), "coff": SimpleNamespace()}), \
                patch.object(experiment, "load_repo"):
            with self.assertRaisesRegex(experiment.ToolError, "actual production source"):
                experiment.compile_comparison(self.root, self.source, SOURCE, self.spec, self.output, False)


if __name__ == "__main__":
    unittest.main()
