Nightmare Creatures for Linux (x64)
Development version

Development version: the game starts, plays the movies and the menu and
the first level, with the Direct3D renderer or without it. Sound, music
and the later levels have not been checked. What follows describes this
archive as it is now.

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
NightmareCreatures.cfg  the port's settings (see "Configuration")
DATA/, CRH/, SPLASH/, DIRECTX/
                        the disc's files, as the CD carries them: the
                        game's data (DATA/MAP*, DATA/PIC, DATA/WAV,
                        DATA/NCSETUP.INI, CRH/*.CRH, ...)
AUDIO/                  the CD's audio tracks and their cue sheet;
                        the tracks come from a disc image that has them
                        (see "Music")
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

The game's music is the CD's audio tracks, played through its MCI
cdaudio commands. The port's disc image has to carry them: the redump of
the USA disc (one file per track, 24 audio tracks) does, and its data is
the same as the old single-track image's. The archive's AUDIO/ then holds
the tracks as ogg files and their cue sheet:

FILE "track02.ogg" OGG
  TRACK 02 AUDIO
    INDEX 01 00:00:00
FILE "track03.ogg" OGG
  TRACK 03 AUDIO
    INDEX 01 00:00:00
...

An archive made from a disc image with only the data track has an empty
cue sheet and no music. Music=off in the cfg (or NC_NOMUSIC=1) turns it off.


Configuration
-------------

The port's settings are in NightmareCreatures.cfg beside the program
(the game's own are in DATA/NCSETUP.INI); the file describes them.
Another file is given with --config-file=FILE. The main one:

3D=direct3d  the game's Direct3D renderer drawn with OpenGL (the default;
             the software rasteriser below when no OpenGL window can be made)
3D=software  Direct3D drawn by the port's software rasteriser
3D=off       the game's own software renderer (DirectDraw)

The game takes Direct3D by itself; the port adds the game's -D3D to its
command line. What is not drawn yet in either Direct3D renderer: fog,
alpha test, bilinear texture filtering.

The environment variables override the file:
NC_D3D=0/1     Direct3D off/on
NC_D3D_GL=0/1  Direct3D on the software rasteriser / on OpenGL
NC_FPS=1       print the frames per second to stderr every 2 seconds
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
