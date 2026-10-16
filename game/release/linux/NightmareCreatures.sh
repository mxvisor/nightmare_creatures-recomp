#!/bin/sh
# Nightmare Creatures portable launcher

cd "`dirname "$0"`"

export LD_LIBRARY_PATH="`pwd`"

exec ./nightmare-creatures "$@"
