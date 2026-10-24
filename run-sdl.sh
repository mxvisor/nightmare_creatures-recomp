#!/usr/bin/env bash
# Run the native port of Nightmare Creatures (Linux).
# Options, environment and the layout of the data: SR-SDK/tools/run_common.sh (--help).
set -euo pipefail
GAME_REPO="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
source "$GAME_REPO/SR-SDK/tools/run_common.sh"

PROG=nightmare-creatures
ENVP=NC
DATA_MARKER=DATA/NC.EXE

run_native "$@"
