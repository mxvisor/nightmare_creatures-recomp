#!/usr/bin/env bash
# Run the Windows build of the port of Nightmare Creatures under Wine.
# Options, environment and the layout of the data: SR-SDK/tools/run_common.sh (--help).
set -euo pipefail
GAME_REPO="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
source "$GAME_REPO/SR-SDK/tools/run_common.sh"

PROG=nightmare-creatures
ENVP=NC
DATA_DEFAULT="$GAME_REPO/../iso/iso_unpacked/DATA"
DATA_MARKER=NC.EXE
# the redump with the audio tracks, else the image of the data track alone
CD_DEFAULT="$GAME_REPO/../iso/Nightmare Creatures (USA)/Nightmare Creatures (USA).cue"
[ -f "$CD_DEFAULT" ] || CD_DEFAULT="$GAME_REPO/../iso/nightmare_creatures.cue"
WINE_NAME=nightmare-creatures-wine

run_wine "$@"
