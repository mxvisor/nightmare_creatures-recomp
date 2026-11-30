# Nightmare Creatures — a native port by static recompilation

A native port of the Windows version of *Nightmare Creatures* to Linux, Windows and
Android. The original `NC.EXE` is statically recompiled with
[SR](https://github.com/M-HT/SR): every instruction of the game becomes native code, and
the game runs its own logic as it did in Windows. What Windows and DirectX gave it comes
from the port's runtime, [SR-SDK](https://github.com/mxvisor/SR-SDK), on SDL2 and OpenGL.

No game data is included. The build and the game need your own copy of the game's CD.

![The first level on an Android phone, with the port's on-screen buttons](docs/android.jpg)

*The first level on an Android phone: the Direct3D renderer on OpenGL ES, and the port's
on-screen buttons in the bars beside the picture.*

## The original

| | |
|---|---|
| Game | *Nightmare Creatures*, a third-person action game: fighting monsters in a gothic 19th-century London |
| Developer | Kalisto Entertainment |
| Publisher | Activision |
| Year | 1997, the Windows version |
| Platform | Windows 95, DirectX 5, CD-ROM |
| Executable | `NC.EXE` (`DATA/NC.EXE` of the CD, v1.0), a PE32 GUI program: Microsoft Visual C++; the IJG JPEG library |
| Graphics | Direct3D 2 (`DrawPrimitive`), or the game's own software renderer on DirectDraw (`-PC`); 3dfx Glide, loaded at run time |
| Sound | DirectSound |
| Music | the CD's audio tracks, through MCI |
| Input | DirectInput: keyboard, joystick (the game does not use the mouse) |

## How the port works

- **Recompilation.** SR's Win32 recompiler (SRW) translates `NC.EXE` into llasm, an
  intermediate language. SR-SDK lowers it to LLVM IR, and LLVM compiles it for x86-64 and
  arm64. Nothing of the original runs in an emulator or an interpreter.
- **Win32 runtime** (SR-SDK `runtime/win32`): the windows and messages, the files, the
  registry, the CD drive and its volume, MCI for the CD's audio, DirectDraw, DirectSound,
  DirectInput.
- **Direct3D** (SR-SDK `WinApi-d3d.c`, `d3d_gl=yes`): the game is offered one hardware
  device, and its primitives, render states, textures, fog and alpha test are drawn with
  OpenGL (OpenGL ES 3 on Android).
- **The CD.** The port finds the disc in the game's directory: the files the game reads
  from the CD are at their CD paths, and the audio tracks are ogg files with a cue sheet
  (`AUDIO/`). No drive and no image is needed to play.

## What works

- The movies, the main menu, the levels, the fighting, sound and CD music; the first
  level played through, saved after the level ("Save Level And Continue") and loaded
  from the main menu ("Load Game"); the game's settings (`NCSETUP.INI`) are kept.
- Linux (x86-64, arm64), Windows (x86-64; it also runs under Wine) and Android (arm64,
  checked on a device: sound, music, controls, losing and getting back the focus); it
  starts and quits cleanly.

## What the port adds

![The port's panel over the game on Windows](docs/windows.jpg)

*Windows: the port's panel (F12) over the game in 1024×768 (a mod), with antialiasing
and an XInput gamepad.*

By default the port looks and plays as the original. What it adds:

- **Direct3D on today's systems.** The game's 3D mode is drawn with OpenGL, so it runs
  on any card and driver with OpenGL 2 (or GLES 3), in a window or on the whole screen.
  `3D=software` draws the same Direct3D with the port's own rasteriser, `3D=off` gives
  the game's own software renderer.
- **The shadow under the hero is whole.** The installer wrote `ZBuffer=0` for almost
  every card of its time, and the game then draws in its own order; the shadow and the
  ground lie in one plane and z-fight with a Z-buffer. The port writes the same
  `ZBuffer=0`, so the shadow does not flicker.
- **A window that can be resized**, the picture in its proportions with black bars, or
  the whole screen (`Display_Fullscreen`, or the panel).
- **The port's panel** (F12, `Display_OSD_Key`): the size of the picture, the window or
  the whole screen, the frame rate, the gamepad's name, and the mods below; every change
  is saved at once in `nightmare-creatures.cfg`. It opens with the keyboard, the mouse, a
  gamepad or a touch.
- **Gamepads** through SDL's game controller support, seen by the game as its
  DirectInput joystick (choose it in the game's controls).
- **On-screen buttons on Android.**
- **A steady frame rate**: the game's page flips wait for the port's retrace clock, 60
  per second, as they waited for the monitor's retrace.

### Mods

A mod is a key of `nightmare-creatures.cfg`, off by default, and an item of the panel:

| Key | What it does |
|---|---|
| `Display_Additional_Resolutions` | the game's Display Options, Resolution lists 1024×768, 1152×864, 1280×960, 1280×1024 and 1600×1200 too (`on`; the original lists 640×480 and 800×600); from the next start |
| `Display_Antialiasing` | the edges of the 3D smoothed by multisampling (`on` = 4, or 2, 4, 8); with `3D=direct3d` |
| `Display_Shader` | a filter of the whole picture: `smooth`, `pixelart`, `scanlines`, `crt`, `xbr`, `super-xbr` |
| `Display_Widescreen` | the game's Resolution lists the 16:9 and 16:10 modes too, 854×480 … 1920×1200 (`on`; also the panel's item "Widescreen (next start)"): the 3D sees further at the sides, the HUD goes to the edges, the menus and the movies keep their 4:3 in the middle |

![The same place in 4:3, 16:10 and 16:9 with Display_Widescreen](docs/widescreen.gif)

*Display_Widescreen: the first level in 1280×960, 1280×800 and 1280×720.*

## Not done yet

- The game has not been played from start to end; the levels after the first one are not
  checked one by one.
- The 3dfx (Glide) mode of the game is not ported: Direct3D is.

## Building

The port is built on Linux, for Linux, Windows (cross-built with MinGW-w64) and Android.

### 1. What is needed

- Python 3 and [SCons](https://scons.org/)
- GCC or Clang
- LLVM's `opt` and `llc` (the package `llvm`)
- SDL2 and SDL2_mixer, with their headers
- for Windows: MinGW-w64 with SDL2 and SDL2_mixer for it
- for Android: the Android SDK with an NDK and a JDK, CMake, Ninja and curl (SDL itself is
  downloaded and built by the SDK)

On Fedora, for example:

```sh
sudo dnf install python3 scons gcc llvm SDL2-devel SDL2_mixer-devel \
                 mingw64-gcc mingw64-SDL2 mingw64-SDL2_mixer
```

On Debian or Ubuntu (Linux build):

```sh
sudo apt install python3 scons gcc llvm libsdl2-dev libsdl2-mixer-dev
```

No D compiler is needed: SR-SDK has its own llasm translator in Python. More in
[SR-SDK's README](https://github.com/mxvisor/SR-SDK#requirements).

### 2. The sources

```sh
git clone --recursive https://github.com/mxvisor/nightmare_creatures-recomp.git
cd nightmare_creatures-recomp
```

`--recursive` brings [SR-SDK](https://github.com/mxvisor/SR-SDK) into `SR-SDK/` and SR
into `SR-SDK/SR/`. In a clone made without it: `git submodule update --init --recursive`.

### 3. The CD image

The recompiler reads `NC.EXE` from the CD, so the image is needed for the build as well.
Put it beside the repository, where `image=` of [`game/distrib.cfg`](game/distrib.cfg)
points:

```
NIGHTMARE_CREATURES/
  iso/nightmare_creatures.bin     the image: the data track and the 24 audio tracks
  iso/nightmare_creatures.cue     its cue sheet
  nightmare_creatures-recomp/     this repository
```

An image with the audio tracks gives the music; one with the data track only builds and
plays, without music. The build checks `NC.EXE` against the SHA-256 in
`game/recomp/Game-main/default/sha256`: another version of the executable (the 1.2a
patch, the "Glide fix" builds) is refused.

### 4. Build

From the repository (`nightmare_creatures-recomp/`):

```sh
make linux      # build/bin/x64-linux/nightmare-creatures-x64
make windows    # build/bin/x64-windows/nightmare-creatures-x64.exe, with the SDL DLLs
make apk        # Android, arm64 (ANDROID_HOME set to the Android SDK)
make distrib    # build/distrib/nightmare-creatures-x64.zip: the game, ready to play
```

Do not run `make linux` and `make windows` at the same time. What a build does, in its
stages (all of it in `build/`):

1. **host** — SR is built from `SR-SDK/SR`.
2. **input** — the CD image is unpacked into `build/disc`, and `NC.EXE` is checked
   against its SHA-256.
3. **recomp** — SR translates `NC.EXE` into llasm, with the inputs of
   `game/recomp/Game-main/default/` (`SR.cfg`, `*.sci`).
4. **gen**, **obj** — llasm becomes LLVM IR, `opt` and `llc` make objects; the runtime
   and `game/` are compiled.
5. **bin** — the program is linked.

`scons stage=recomp` (or `host`, `input`, `gen`, `obj`) stops after a stage. Most of a
first build's time is `llc` on the game's code.

### 5. The release

`make distrib` makes `build/distrib/nightmare-creatures-x64.zip`: the Linux and the
Windows programs in one directory with the game as its installer puts it ("Typical": the
CD's `DATA` and `HELP`), what the game reads from the CD at its CD paths (the movies in
`CRH`), and the audio tracks as ogg files in `AUDIO`. Unpack it anywhere and run the
program for your system: it takes its own directory as the game's directory and the CD.
`make distrib-data` makes only that directory, `build/distrib/data`.

## Running

```sh
./run-sdl.sh            # the Linux build (--build: build first)
./run-sdl-wine.sh       # the Windows build under Wine
./run-orig-wine.sh      # the original NC.EXE under Wine, for comparison
```

The launchers run the game on `build/distrib/data` (made on the first run) and the port
writes into `build/run`: `nightmare-creatures.cfg`, the saves, `NCSETUP.INI`.

## Configuration

`nightmare-creatures.cfg`, beside the program, describes its keys. The main ones:

| Key | |
|---|---|
| `3D=direct3d` | the game's Direct3D drawn with OpenGL (the default) |
| `3D=software` | Direct3D drawn by the port's software rasteriser |
| `3D=off` | the game's own software renderer (the original's `-PC`) |
| `Sound`, `Music` | `on` / `off` |
| `Display_Fullscreen` | `on`: the whole screen; `off`: a window |
| `Display_OSD_Key` | the key of the panel (`F12`), or `off` |

The environment overrides the file: `NC_NOSOUND=1`, `NC_NOMUSIC=1`, `NC_D3D=0` (Direct3D
off), `NC_D3D_GL=0` (the software rasteriser), `NC_FPS=1` (the frame rate on stderr),
`NC_DATA_DIR` (the game's directory), `NC_WRITE_ROOT` (where the game writes).

## License

The code of this repository is under the MIT license: see [`LICENSE`](LICENSE). SR-SDK
and SR are under the MIT license as well: see `SR-SDK/LICENSE` and `SR-SDK/NOTICE.md`.
SR is by Roman Pauer; this port stands on it.

*Nightmare Creatures* itself, its executable and its data belong to their owners and are
not part of this repository.
