#!/usr/bin/env bash
# Kept for older notes that name it. freeze.sh now resumes by itself: it skips every step that already happened,
# so after any stop (including "the claim index has not caught up") just run freeze.sh again.
set -euo pipefail
exec bash "$(dirname "$(realpath "$0")")/freeze.sh" "$@"
