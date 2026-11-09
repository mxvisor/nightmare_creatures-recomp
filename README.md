# Nightmare Creatures — a native port by static recompilation

A native port of the Windows version of *Nightmare Creatures* to Linux, Windows and
Android. The original `NC.EXE` is statically recompiled with
[SR](https://github.com/M-HT/SR): every instruction of the game becomes native code, and
the game runs its own logic as it did in Windows. What Windows and DirectX gave it comes
from the port's runtime, [SR-SDK](SR-SDK/README.md), on SDL2 and OpenGL.

No game data is included. The build and the game need your own copy of the game's CD.

## The original

| | |
|---|---|
| Game | *Nightmare Creatures*, a third-person action game: fighting monsters in a gothic 19th-century London |
| Developer | Kalisto Entertainment |
| Publisher | Activision |
| Year | 1997, the Windows version |
| Platform | Windows 95, DirectX 5, CD-ROM |
| Executable | `NC.EXE`, a PE32 GUI program: Microsoft Visual C++; the IJG JPEG library |
| Graphics | Direct3D 2 (`DrawPrimitive`), or the game's own software renderer on DirectDraw (`-PC`); 3dfx Glide, loaded at run time |
| Sound | DirectSound |
| Music | the CD's audio tracks, through MCI |
| Input | DirectInput: keyboard, joystick |

## How the port works

- **Recompilation.** SR's Win32 recompiler (SRW) translates `NC.EXE` into llasm, an
  intermediate language. SR-SDK lowers it to LLVM IR, and LLVM compiles it for x86-64 and
  arm64.
- **Win32 runtime** (SR-SDK `runtime/win32`): the windows and messages, the files, the
  registry, the CD drive and its volume, MCI for the CD's audio, DirectDraw, DirectSound,
  DirectInput.
- **Direct3D** (SR-SDK `WinApi-d3d.c`, `d3d_gl=yes`): the game is offered one hardware
  device, and its primitives, render states and textures are drawn with OpenGL (OpenGL
  ES 3 on Android). `3D=` of `nightmare-creatures.cfg` chooses: `direct3d` (the default),
  `software` (Direct3D drawn by the SDK's software rasteriser), or `off` (the game's own
  software renderer).

## What works

- The movies, the main menu, the levels, the fighting, sound and CD music; the game's
  settings (`DATA\NCSETUP.INI`) are saved.
- Linux (x86-64, arm64), Windows (x86-64; it also runs under Wine) and Android (arm64),
  with on-screen buttons; it starts and quits cleanly.
- The port's panel (F12): the size of the picture, the window or the full screen, the
  frame rate, the gamepad, and the port's settings, saved at once in
  `nightmare-creatures.cfg`.
- Gamepads, through SDL's game controller support.

## Mods

By default the port looks and plays as the original. A mod is a key of
`nightmare-creatures.cfg`, off by default:

| Key | What it does |
|---|---|
| `Display_Additional_Resolutions` | the game's menu of display modes lists 1024×768, 1152×864, 1280×960, 1280×1024 and 1600×1200 too (`on`); also the panel's item "More resolutions", from the next start |
| `Display_Antialiasing` | the edges of the 3D smoothed (multisampling: `on`, 2, 4, 8); with `3D=direct3d` |

## Not checked yet

- The whole game, from start to end.
- The 3dfx (Glide) mode of the game is not ported.

## Building

Requirements: Python 3, SCons, GCC or Clang, LLVM's `opt` and `llc`, SDL2 and SDL2_mixer;
MinGW-w64 for Windows; the Android SDK and NDK for Android (see
[SR-SDK's README](SR-SDK/README.md#requirements)).

The recompiler reads `NC.EXE` from the CD, so the image is needed for the build as well.
Put it where `image=` of [`game/portable.cfg`](game/portable.cfg) points, beside the
repository: `../iso/nightmare_creatures.bin` (with its cue sheet). The build checks the
executable against the SHA-256 in `game/recomp/`.

```sh
git clone --recursive <this repository>
cd nigthmare_creatures-recomp
make linux      # build/bin/x64-linux/nightmare-creatures-x64
make windows    # MinGW-w64 cross build, with the SDL DLLs
make apk        # Android, arm64
make distrib    # the release archives, in build/distrib/
```

## Running

```sh
./run-sdl.sh            # the Linux build
./run-sdl-wine.sh       # the Windows build under Wine
```

The launchers run the game on `build/distrib/data`: the game directory as the game's
"Typical" install makes it, with what the install leaves on the disc (the movies) and the
CD's audio tracks as files. `make distrib-data` makes it from the image. The port writes
into `build/run`.

## License

The code of this repository is under the MIT license, as its file headers say. SR-SDK
and SR are under the MIT license as well: see `SR-SDK/LICENSE` and `SR-SDK/NOTICE.md`.
SR is by Roman Pauer; this port stands on it.

*Nightmare Creatures* itself, its executable and its data belong to their owners and are
not part of this repository.
