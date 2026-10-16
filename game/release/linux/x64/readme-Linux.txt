Nightmare Creatures for Linux (x64)
Development version

Development version: the port does not run the game yet. It builds and
starts, and exits; the recompilation of the game's code is still being
worked on. What follows describes this archive as it is now, and what
the finished port will read.

This is a static recompilation of the game's NC.EXE (DATA/NC.EXE, a
Windows 95 executable); it replaces NC.EXE, which is not needed to run
it. The original CD is still required: the archive carries a copy of
its files (see "What is in this archive").


Libraries
---------

The game requires following 64-bit libraries: SDL2, SDL2_mixer
On debian based distributions these libraries are in following packages: libsdl2-2.0-0 libsdl2-mixer-2.0-0

The binary needs glibc 2.38 or newer.


What is in this archive
-----------------------

nightmare-creatures     the port
NightmareCreatures.sh   the launcher
NightmareCreatures.cfg  the port's settings (not read yet, see
                        "Configuration")
DATA/, CRH/, SPLASH/, DIRECTX/
                        the disc's files, as the CD carries them: the
                        game's data (DATA/MAP*, DATA/PIC, DATA/WAV,
                        DATA/NCSETUP.INI, CRH/*.CRH, ...)
AUDIO/                  the CD's audio tracks and their cue sheet;
                        empty for now, the disc image available to this
                        build has no CD audio tracks (see "Music")
readme-Linux.txt        this file

Nothing is installed: the directory the archive is unpacked into is
taken as the game's directory.


Running
-------

Run the launcher in the directory the archive was unpacked into:

    ./NightmareCreatures.sh

The window can be closed, or the port stopped, at any time; it writes
nothing outside its directory yet.


Music
-----

The game's music is the CD's audio tracks. This build's disc image
(nightmare_creatures.cue) is a single data track, so there are no
tracks to ship and AUDIO/ holds an empty cue sheet. With tracks
present, AUDIO/ looks like this:

FILE "track02.ogg" OGG
  TRACK 02 AUDIO
    INDEX 01 00:00:00
FILE "track03.ogg" OGG
  TRACK 03 AUDIO
    INDEX 01 00:00:00
...

Without them there is no music.


Configuration
-------------

The port's settings will be in NightmareCreatures.cfg in the game's
directory (the game's own are in DATA/NCSETUP.INI); the file describes
them. Another file will be given with --config-file=FILE. The
development version does not read any of it and plays without sound.

The environment variables (planned; the development version ignores
them) are:
NC_CD_IMAGE    the CD's cue sheet
NC_DATA_DIR    the game's directory, when the game is not started from it
NC_WRITE_ROOT  where the files the game writes go
NC_NOSOUND=1   no digital sound (=0: sound, whatever the file says)
NC_NOMUSIC=1   no music (=0: music, whatever the file says)


Controls
--------

As in the game: the keyboard (and the gamepad, once input is in).
The window can be resized.


Misc
----

The game is recompiled with SR, the static recompiler: https://github.com/M-HT/SR
