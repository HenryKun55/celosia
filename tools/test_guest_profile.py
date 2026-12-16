"""CLI regressions for the guest sampling profiler, using synthetic files."""

import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest


class GuestProfileTests(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory(prefix="guest profile ")
        self.addCleanup(temp.cleanup)
        self.root = Path(temp.name)
        self.script = self.root / "tools" / "guest_profile.py"
        self.script.parent.mkdir()
        shutil.copyfile(Path(__file__).with_name("guest_profile.py"), self.script)
        self.profile = self.root / "capture files" / "trace.txt"
        self.profile.parent.mkdir()
        self.profile.write_text(
            "total 16\nidle 4\n00100004 01000008 6\n"
            "00100004 00000000 2\n01170004 01000008 4\n",
            encoding="utf-8",
        )
        self.env = os.environ.copy()
        self.env.pop("CELOSIA_BUILD", None)

    def write_map(self, path, hot_name):
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(
            "Name,Start,End,Size\n"
            f"{hot_name},0x00100000,0x00100010,16\n"
            "CallerFunc,0x01000000,0x01000010,16\n"
            "ColdFunc,0x01170000,0x01170010,16\n",
            encoding="utf-8",
        )

    def run_profile(self, *args):
        return subprocess.run(
            [sys.executable, str(self.script), str(self.profile), *map(str, args)],
            cwd=self.profile.parent,
            env=self.env,
            capture_output=True,
            text=True,
            timeout=10,
        )

    def test_default_map_and_report(self):
        self.write_map(self.root / "build/recomp/game/functions.csv", "CurrentFunc")
        self.write_map(self.root / "recomp/game/functions.csv", "LegacyFunc")
        with self.profile.open("a", encoding="utf-8") as profile:
            profile.write("\n")

        result = self.run_profile("--module", "--top", 1, "--callers", 1)

        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertIn("EE busy 75.0%", result.stdout)
        self.assertIn("boot/KERNEL", result.stdout)
        self.assertIn("GAMECORE+", result.stdout)
        self.assertIn("CurrentFunc @00100000", result.stdout)
        self.assertIn("(CallerFunc 75%)", result.stdout)
        self.assertNotIn("ColdFunc", result.stdout)
        self.assertNotIn("LegacyFunc", result.stdout)

    def test_legacy_map_is_used_when_the_default_is_absent(self):
        self.write_map(self.root / "recomp/game/functions.csv", "LegacyFunc")

        result = self.run_profile()

        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertIn("LegacyFunc", result.stdout)

    def test_custom_build_and_explicit_map_take_precedence(self):
        build = self.root / "custom build"
        self.env["CELOSIA_BUILD"] = str(build)
        self.write_map(build / "recomp/game/functions.csv", "CustomBuildFunc")
        self.write_map(self.root / "build/recomp/game/functions.csv", "DefaultFunc")
        explicit = self.root / "external maps" / "custom.csv"
        self.write_map(explicit, "ExplicitFunc")

        result = self.run_profile()
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertIn("CustomBuildFunc", result.stdout)

        result = self.run_profile("--functions", explicit)
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertIn("ExplicitFunc", result.stdout)

    def test_missing_custom_map_does_not_use_stale_symbols(self):
        self.env["CELOSIA_BUILD"] = str(self.root / "missing build")
        self.write_map(self.root / "build/recomp/game/functions.csv", "DefaultFunc")
        self.write_map(self.root / "recomp/game/functions.csv", "LegacyFunc")

        result = self.run_profile()

        self.assertNotEqual(result.returncode, 0)
        self.assertIn("--functions", result.stderr)

    def test_idle_snapshot_reports_zero_busy(self):
        self.write_map(self.root / "build/recomp/game/functions.csv", "IdleFunc")
        self.profile.write_text("total 16\nidle 16\n", encoding="utf-8")

        result = self.run_profile("--module")

        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertIn("EE busy 0.0%", result.stdout)
        self.assertNotIn("IdleFunc", result.stdout)

    def test_incomplete_snapshot_fails(self):
        self.write_map(self.root / "build/recomp/game/functions.csv", "HotFunc")
        self.profile.write_text("total 16\nidle 4\n00100004 00000000 2\n", encoding="utf-8")

        result = self.run_profile()

        self.assertNotEqual(result.returncode, 0)
        self.assertIn("incomplete", result.stderr.lower())


if __name__ == "__main__":
    unittest.main()
