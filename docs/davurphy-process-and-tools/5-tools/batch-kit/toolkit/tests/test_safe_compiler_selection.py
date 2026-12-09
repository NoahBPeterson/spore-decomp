"""Fresh explicit selection regressions; fake compiler packages, no Wine/game files."""
import copy
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
from types import SimpleNamespace
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import safe_compiler
import safe_compiler_selection as C


class ExplicitSelectionTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.root = Path(self.temp.name)
        self.repo = self.root / "repo"
        self.source = self.repo / "source/sample.cpp"
        self.source.parent.mkdir(parents=True)
        self.source.write_text("int sample() { return VALUE; }\n")
        self.headers = [self.repo / "work/toolchain/vc9sp1/VC/include",
                        self.repo / "work/toolchain/vc9sp1/WinSDK/Include",
                        self.repo / "match/include"]
        for folder in self.headers:
            folder.mkdir(parents=True)
            (folder / "header.h").write_text("#define VALUE 1\n")
        for folder in ("VC/lib", "WinSDK/Lib"):
            (self.repo / "work/toolchain/vc9sp1" / folder).mkdir(parents=True)
        self.prefix = self.repo / "wine-prefix"
        self.runtime = self.prefix / "drive_c/windows/syswow64/msvcr90.dll"
        self.runtime.parent.mkdir(parents=True)
        self.runtime.write_bytes(b"runtime")
        self.wine = self.root / "wine"
        self.wine.write_bytes(b"fake wine launcher")
        self.driver_file = self.repo / "driver.py"
        self.driver_file.write_text("# fake driver\n")
        self.driver = SimpleNamespace(ROOT=str(self.repo), OBJDIR=str(self.repo / "objects"),
                                      NATIVE=False, __file__=str(self.driver_file),
                                      INCLUDE="/I" + self.winpath(self.headers[2]),
                                      resolve_include_flags=lambda flags: flags,
                                      winpath=self.winpath,
                                      _quoted_includes=lambda source: [source])
        self.binaries, profiles = {}, {}
        for profile in ("vc9sp1", "vc9rtm"):
            folder = self.root / profile / "bin"
            files = {}
            for name in sorted(C._CORE):
                path = folder / name
                path.parent.mkdir(parents=True, exist_ok=True)
                path.write_bytes((profile + ":" + name).encode())
                files[name] = hashlib.sha256(path.read_bytes()).hexdigest()
            self.binaries[profile] = folder
            profiles[profile] = {"version": profile + "-test", "files": files}
        self.registry = self.root / "packages.json"
        self.registry.write_text(json.dumps({"schema_version": 1, "profiles": profiles}))
        self.calls, self.behavior = [], None
        for patch in (mock.patch.object(C, "PACKAGES_FILE", self.registry),
                      mock.patch.dict(os.environ, {"PATH": "/fake-path", "HOME": str(self.root),
                                                  "PRIVATE_TOKEN": "must-not-be-recorded"}, clear=True),
                      mock.patch.object(C.shutil, "which", return_value=str(self.wine)),
                      mock.patch.object(C.subprocess, "run", side_effect=self.fake_run)):
            patch.start()
            self.addCleanup(patch.stop)

    @staticmethod
    def winpath(path):
        return "Z:" + str(path).replace("/", "\\")

    @staticmethod
    def hostpath(path):
        assert path.startswith("Z:")
        return Path(path[2:].replace("\\", "/"))

    def fake_run(self, command, **kwargs):
        self.calls.append((list(command), copy.deepcopy({k: v for k, v in kwargs.items()
                                                      if k != "stdout"})))
        output = self.hostpath(next(a[3:] for a in command if a.startswith("/Fo")))
        if self.behavior:
            return self.behavior(command, kwargs, output)
        output.write_bytes(b"new object " + str(len(self.calls)).encode())
        kwargs["stdout"].write("sample.cpp\nNote: including file: " +
                                self.winpath(self.headers[0] / "header.h") + "\n")
        return subprocess.CompletedProcess(command, 0)

    def build(self, profile="vc9sp1", flags=None, **kwargs):
        args = dict(profile=profile, binary_root=self.binaries[profile], wine_prefix=self.prefix)
        args.update(kwargs)
        return C.compile_obj(self.driver, self.source, flags or ["/O2", "/MD", "/Gy", "/EHsc", "/TP"], **args)

    def assert_rejected(self, **kwargs):
        receipt = {}
        output, log = self.build(receipt=receipt, **kwargs)
        self.assertIsNone(output, log)
        self.assertFalse(receipt["verified"])
        self.assertFalse(receipt["cache_hit"])
        return receipt, log

    def test_both_profiles_use_same_executor_and_fixed_headers(self):
        identities = []
        for profile in ("vc9sp1", "vc9rtm"):
            receipt = {}
            obj, log = self.build(profile, receipt=receipt)
            self.assertIsNotNone(obj, log)
            self.assertTrue(receipt["compiler_invoked"])
            self.assertTrue(receipt["verified"])
            self.assertTrue(receipt["fresh_only"])
            self.assertFalse(receipt["cache_hit"])
            command, actual = self.calls[-1]
            self.assertEqual(command[:2], [str(self.wine), str(self.binaries[profile] / "cl.exe")])
            self.assertEqual(actual["env"], receipt["environment"])
            self.assertEqual(actual["cwd"], str(self.repo))
            self.assertEqual(actual["env"]["WINEPATH"], self.winpath(self.binaries[profile]))
            self.assertNotIn("PRIVATE_TOKEN", json.dumps(receipt))
            identities.append(receipt["compiler"])
        self.assertEqual(identities[0]["default_include_roots"], identities[1]["default_include_roots"])
        self.assertEqual(identities[0]["library_roots"], identities[1]["library_roots"])
        self.assertNotEqual(identities[0]["package"], identities[1]["package"])

    def test_repeat_builds_are_unique_even_with_same_inputs(self):
        first, _ = self.build()
        second, _ = self.build()
        self.assertNotEqual(first, second)
        self.assertEqual(len(self.calls), 2)
        self.assertNotEqual(Path(first).read_bytes(), Path(second).read_bytes())

    def test_sidecar_pins_object_source_dependencies_and_full_launch(self):
        receipt = {}
        obj, log = self.build(receipt=receipt)
        self.assertIsNotNone(obj, log)
        sidecar = json.loads(Path(receipt["sidecar"]).read_text())
        self.assertEqual(sidecar["object_sha256"], hashlib.sha256(Path(obj).read_bytes()).hexdigest())
        self.assertEqual(sidecar["source_sha256"], hashlib.sha256(self.source.read_bytes()).hexdigest())
        self.assertEqual(sidecar["command"], self.calls[0][0])
        self.assertEqual(sidecar["environment"], self.calls[0][1]["env"])
        self.assertEqual(len(sidecar["dependencies"]), 1)
        self.assertIn("/showIncludes", sidecar["command"])

    def test_failed_build_never_reuses_prior_output(self):
        first, _ = self.build()
        before = Path(first).read_bytes()
        def fail(command, kwargs, output):
            output.write_bytes(b"partial")
            return subprocess.CompletedProcess(command, 1)
        self.behavior = fail
        receipt, _ = self.assert_rejected()
        self.assertTrue(receipt["compiler_invoked"])
        self.assertFalse(Path(receipt["object"]).exists())
        self.assertFalse(Path(receipt["sidecar"]).exists())
        self.assertEqual(Path(first).read_bytes(), before)

    def test_success_without_new_output_is_rejected(self):
        self.build()
        self.behavior = lambda command, kwargs, output: subprocess.CompletedProcess(command, 0)
        self.assert_rejected()

    def test_empty_and_symlink_outputs_are_rejected(self):
        for symlink in (False, True):
            def invalid(command, kwargs, output):
                output.symlink_to(self.source) if symlink else output.touch()
                return subprocess.CompletedProcess(command, 0)
            self.behavior = invalid
            receipt, _ = self.assert_rejected()
            self.assertFalse(Path(receipt["object"]).exists())

    def test_core_or_dependency_replacement_is_rejected_before_launch(self):
        for name in ("cl.exe", "c1xx.dll", "c2.dll", "msobj80.dll", "1033/clui.dll", "cl.exe.config"):
            path = self.binaries["vc9sp1"] / name
            before = path.read_bytes()
            path.write_bytes(before + b"changed")
            self.assert_rejected()
            path.write_bytes(before)
        self.assertFalse(self.calls)

    def test_missing_dependency_is_rejected_before_launch(self):
        (self.binaries["vc9sp1"] / "mspdb80.dll").unlink()
        self.assert_rejected()
        self.assertFalse(self.calls)

    def test_added_local_dll_shadow_is_rejected(self):
        (self.binaries["vc9sp1"] / "kernel32.dll").write_bytes(b"shadow")
        self.assert_rejected()
        self.assertFalse(self.calls)

    def test_wrong_package_and_unknown_profile_are_rejected(self):
        self.assert_rejected(binary_root=self.binaries["vc9rtm"])
        result, _ = C.compile_obj(self.driver, self.source, ["/O2"], profile="arbitrary",
                                 binary_root=self.binaries["vc9sp1"], wine_prefix=self.prefix)
        self.assertIsNone(result)
        self.assertFalse(self.calls)

    def test_nonabsolute_roots_are_rejected(self):
        for kwargs in ({"binary_root": "relative"}, {"wine_prefix": "relative"}):
            self.assert_rejected(**kwargs)
        self.assertFalse(self.calls)

    def test_native_mode_is_rejected_without_changing_driver(self):
        self.driver.NATIVE = True
        self.assert_rejected()
        self.assertTrue(self.driver.NATIVE)
        self.assertFalse(self.calls)

    def test_vc71_conflict_and_indirect_options_are_rejected(self):
        for flag in ("/vc71", "-VC71", "@response.txt", "/B1other.exe", "/B2other.exe",
                     "/FIforced.h", "/Yuprefix.h", "/Ycprefix.h", "/Fpprefix.pch",
                     "/Foelsewhere.obj", "/Zi", "/GL", "/link", "/Tcextra.cpp",
                     "/showIncludes-", "/O2 /B2other", '"/O2"', "/FUassembly.dll", "/clr"):
            with self.subTest(flag=flag):
                self.assert_rejected(flags=["/O2", flag])
        self.assertFalse(self.calls)

    def test_ambient_compiler_overrides_are_rejected(self):
        for name in C._AMBIENT_OVERRIDES:
            with self.subTest(name=name), mock.patch.dict(os.environ, {name: "override"}):
                self.assert_rejected()
        self.assertFalse(self.calls)

    def test_fp_option_is_not_mistaken_for_pch(self):
        obj, log = self.build(flags=["/O2", "/fp:fast", "/TP"])
        self.assertIsNotNone(obj, log)

    def test_environment_snapshot_does_not_follow_later_ambient_changes(self):
        def mutate(command, kwargs, output):
            os.environ["PATH"] = "changed-after-selection"
            os.environ["CL"] = "/B2should-not-be-used"
            self.assertEqual(kwargs["env"]["PATH"], "/fake-path")
            self.assertNotIn("CL", kwargs["env"])
            output.write_bytes(b"object")
            return subprocess.CompletedProcess(command, 0)
        self.behavior = mutate
        obj, log = self.build()
        self.assertIsNotNone(obj, log)

    def test_compiler_input_mutation_during_build_discards_output(self):
        def mutate(command, kwargs, output):
            output.write_bytes(b"object")
            (self.binaries["vc9sp1"] / "c2.dll").write_bytes(b"replaced")
            return subprocess.CompletedProcess(command, 0)
        self.behavior = mutate
        receipt, _ = self.assert_rejected()
        self.assertFalse(Path(receipt["object"]).exists())

    def test_source_header_driver_registry_runtime_and_launcher_mutations_discard_output(self):
        for path in (self.source, self.headers[0] / "header.h", self.driver_file,
                     self.registry, self.runtime, self.wine):
            before = path.read_bytes()
            def mutate(command, kwargs, output):
                output.write_bytes(b"object")
                path.write_bytes(before + b" ")
                return subprocess.CompletedProcess(command, 0)
            self.behavior = mutate
            with self.subTest(path=path):
                receipt, _ = self.assert_rejected()
                self.assertFalse(Path(receipt["object"]).exists())
            path.write_bytes(before)

    def test_new_header_shadow_during_build_is_rejected(self):
        def mutate(command, kwargs, output):
            output.write_bytes(b"object")
            self.source.with_name("new.h").write_text("new shadow")
            return subprocess.CompletedProcess(command, 0)
        self.behavior = mutate
        self.assert_rejected()

    def test_dependency_outside_prehashed_roots_is_rejected(self):
        outside = self.root / "outside.h"
        outside.write_text("extern int outside;\n")
        def emit(command, kwargs, output):
            output.write_bytes(b"object")
            kwargs["stdout"].write("Note: including file: " + self.winpath(outside) + "\n")
            return subprocess.CompletedProcess(command, 0)
        self.behavior = emit
        self.assert_rejected()

    def test_explicit_include_root_is_prehashed_and_recorded(self):
        extra = self.root / "extra headers"
        extra.mkdir()
        (extra / "x.h").write_text("extern int x;\n")
        receipt = {}
        obj, log = self.build(flags=["/O2", "/I" + self.winpath(extra)], receipt=receipt)
        self.assertIsNotNone(obj, log)
        self.assertIn(str(extra), [x["lexical_path"] for x in receipt["compiler"]["include_roots"]])

    def test_lexical_source_and_include_symlinks_are_preserved(self):
        alias = self.repo / "source-alias"
        alias.symlink_to(self.source.parent, target_is_directory=True)
        header_alias = self.repo / "header-alias"
        header_alias.symlink_to(self.headers[0], target_is_directory=True)
        receipt = {}
        obj, log = C.compile_obj(self.driver, alias / self.source.name,
                                 ["/O2", "/I" + self.winpath(header_alias)],
                                 profile="vc9sp1", binary_root=self.binaries["vc9sp1"],
                                 wine_prefix=self.prefix, receipt=receipt)
        self.assertIsNotNone(obj, log)
        self.assertEqual(receipt["compiler"]["source"]["path"], str(alias / self.source.name))
        self.assertIn(str(header_alias), [x["lexical_path"] for x in receipt["compiler"]["include_roots"]])

    def test_outputs_inside_input_roots_are_rejected(self):
        self.driver.OBJDIR = str(self.source.parent / "outputs")
        self.assert_rejected()
        self.assertFalse(self.calls)

    def test_include_symlink_retarget_during_build_is_rejected(self):
        alias = self.repo / "header-alias"
        alias.symlink_to(self.headers[0], target_is_directory=True)
        def mutate(command, kwargs, output):
            output.write_bytes(b"object")
            alias.unlink()
            alias.symlink_to(self.headers[1], target_is_directory=True)
            return subprocess.CompletedProcess(command, 0)
        self.behavior = mutate
        self.assert_rejected(flags=["/O2", "/I" + self.winpath(alias)])

    def test_driver_include_cannot_route_a_compiler_override(self):
        self.driver.INCLUDE = "/B2other.exe"
        self.assert_rejected()
        self.assertFalse(self.calls)

    def test_type_library_and_assembly_directives_are_rejected(self):
        for directive in ('#import "external.dll"', '#us\\\ning "external.dll"',
                          '/*prefix*/ #import "external.dll"'):
            self.source.write_text(directive + "\nint sample() { return 1; }\n")
            self.assert_rejected()
        self.assertFalse(self.calls)

    def test_import_in_actual_dependency_is_rejected_after_build(self):
        (self.headers[0] / "header.h").write_text('#import "external.dll"\n')
        receipt, _ = self.assert_rejected()
        self.assertTrue(receipt["compiler_invoked"])
        self.assertFalse(Path(receipt["object"]).exists())

    def test_timeout_discards_partial_output(self):
        def timeout(command, kwargs, output):
            output.write_bytes(b"partial")
            raise subprocess.TimeoutExpired(command, 1)
        self.behavior = timeout
        receipt, _ = self.assert_rejected()
        self.assertFalse(Path(receipt["object"]).exists())

    def test_missing_wine_and_fixed_library_root_fail_before_launch(self):
        with mock.patch.object(C.shutil, "which", return_value=None):
            self.assert_rejected()
        (self.repo / "work/toolchain/vc9sp1/VC/lib").rmdir()
        self.assert_rejected()
        self.assertFalse(self.calls)

    def test_explicit_api_never_calls_or_changes_default_api(self):
        existing = [Path(safe_compiler.__file__), Path(C._engine.__file__), Path(C._identity.__file__)]
        before = {str(p): hashlib.sha256(p.read_bytes()).hexdigest() for p in existing}
        with mock.patch.object(safe_compiler, "compile_obj", side_effect=AssertionError("default compile")), \
             mock.patch.object(C._engine, "compile_obj", side_effect=AssertionError("default cache")), \
             mock.patch.object(C._engine, "cl_run", side_effect=AssertionError("default executor")):
            obj, log = self.build()
            self.assertIsNotNone(obj, log)
        self.assertEqual(before, {str(p): hashlib.sha256(p.read_bytes()).hexdigest() for p in existing})


if __name__ == "__main__":
    unittest.main()
