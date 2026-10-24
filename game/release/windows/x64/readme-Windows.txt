Nightmare Creatures for Windows (x64)
Development version

Development version: the game starts, plays the movies and the menu and
the first level, with the Direct3D renderer or without it. Sound, music
and the later levels have not been checked. What follows describes this
archive as it is now.

This is a static recompilation of the game's NC.EXE (DATA/NC.EXE of the
CD, a Windows 95 executable); it replaces NC.EXE, which is not needed to
run it. The CD is not needed: the archive carries the game's directory as
its installer makes it, with what the game reads from the CD (see "What
is in this archive").


Libraries
---------

The libraries the game needs are in this archive: SDL2.dll (sdl2-compat,
which runs on SDL3.dll), SDL3.dll and SDL2_mixer.dll.
Keep them beside nightmare-creatures.exe.


What is in this archive
-----------------------

nightmare-creatures.exe the port
NightmareCreatures.cfg  the port's settings (see "Configuration")
*.dll                    the libraries above
NC.EXE, NCSETUP.*, MAP*/, PIC/, WAV/, HELP/
                        the game, as its installer puts it (Typical:
                        DATA of the CD and its HELP)
CRH/, DATA/MAP0/MAP0.001
                        what the game reads from the CD (the movies and
                        the file of its disc check), at their CD paths:
                        the directory is also the CD
AUDIO/                   the CD's audio tracks and their cue sheet;
                        the tracks come from a disc image that has them
                        (see "Music")
readme-Windows.txt       this file

Nothing is installed: the directory the archive is unpacked into is
taken as the game's directory.


Running
-------

Run the program in the directory the archive was unpacked into:

    nightmare-creatures.exe

The Windows version has so far been tested under Wine only.


Music
-----

The game's music is the CD's audio tracks, played through its MCI
cdaudio commands. The port's disc image has to carry them: the full image
(the data track and the 24 audio tracks) does. The archive's AUDIO/ then
holds the tracks as ogg files and their cue sheet:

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
(the game's own are in NCSETUP.INI); the file describes them.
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
NC_DATA_DIR    the game's directory, when it is not the program's own
NC_WRITE_ROOT  where the files the game writes go
NC_NOSOUND=1   no digital sound (=0: sound, whatever the file says)
NC_NOMUSIC=1   no music (=0: music, whatever the file says)

Under Wine the port asks SDL for its OpenGL (or software) renderer, not for
Direct3D 11: a prefix with DXVK would hang creating the Vulkan device on some
drivers. SDL_RENDER_DRIVER, when set, is left as it is.


Controls
--------

As in the game: the keyboard (and the gamepad, once input is in).
The window can be resized.


Misc
----

The game is recompiled with SR, the static recompiler: https://github.com/M-HT/SR
