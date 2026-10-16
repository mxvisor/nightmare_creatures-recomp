#!/usr/bin/env bash
# Run the ORIGINAL Nightmare Creatures under Wine (the reference for the port).
# Options, environment and the layout of the data: SR-SDK/tools/run_orig_common.sh (--help).
set -euo pipefail
GAME_REPO="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
source "$GAME_REPO/SR-SDK/tools/run_orig_common.sh"

ENVP=NC
DATA_DEFAULT="$GAME_REPO/../iso/iso_unpacked"
CD_DEFAULT="$GAME_REPO/../iso/iso_unpacked"
WIN_EXE=DATA/NC.EXE
WINE_NAME=nightmare-creatures-wine

run_orig_wine "$@"
