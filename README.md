# Command & Conquer: Red Alert — Build Setup

Windows build environment for the EA [CnC_Red_Alert](https://github.com/electronicarts/CnC_Red_Alert) source release, using the community [SDL port](https://github.com/Daft-Freak/CnC_and_Red_Alert).

## Layout

| Path | Description |
|------|-------------|
| `CnC_Red_Alert/` | Original EA source archive |
| `sdl-port/` | SDL/CMake port (with MinGW build fixes) |
| `build-ra.ps1` | Configure and build `rasdl.exe` |
| `run-ra.ps1` | Launch the game (requires game data) |

## Requirements

- Windows 10+
- [MinGW](https://www.mingw.org/) (`g++`, `mingw32-make`) on `PATH`
- [CMake](https://cmake.org/) — `winget install Kitware.CMake`
- **Game data files** from a legitimately owned copy of Red Alert

## Build

```powershell
.\build-ra.ps1
```

Output: `build\RA\rasdl.exe`

## Run

Copy your purchased game's `.MIX` files and `REDALERT.INI` into `build\RA\`, then:

```powershell
.\run-ra.ps1
```

## License

Source code is licensed under GPL v3 with additional EA terms. Game assets are not included and remain property of Electronic Arts.