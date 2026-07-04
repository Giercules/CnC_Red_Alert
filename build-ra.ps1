# Build Command & Conquer Red Alert (SDL port)
$ErrorActionPreference = "Stop"

$Root = Split-Path -Parent $MyInvocation.MyCommand.Path
$SdlPort = Join-Path $Root "sdl-port"
$BuildDir = Join-Path $Root "build"
$SdlRoot = Join-Path $Root "deps\SDL2-2.30.10\i686-w64-mingw32"

$env:Path = "C:\Program Files\CMake\bin;C:\MinGW\bin;" + $env:Path

if (-not (Get-Command cmake -ErrorAction SilentlyContinue)) {
    Write-Error "CMake not found. Install from https://cmake.org/download/ or run: winget install Kitware.CMake"
}

if (-not (Test-Path (Join-Path $SdlRoot "lib\cmake\SDL2"))) {
    Write-Error "SDL2 not found at $SdlRoot. Re-run setup or download SDL2 MinGW dev package."
}

cmake -S $SdlPort -B $BuildDir -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Release `
    -DSDL2_DIR="$($SdlRoot -replace '\\','/')/lib/cmake/SDL2"

cmake --build $BuildDir --target rasdl --config Release -j 4

Copy-Item (Join-Path $SdlRoot "bin\SDL2.dll") (Join-Path $BuildDir "RA\SDL2.dll") -Force

Write-Host ""
Write-Host "Build complete: $BuildDir\RA\rasdl.exe"
Write-Host "Copy your Red Alert game data files (*.MIX, REDALERT.INI, etc.) into $BuildDir\RA\"
Write-Host "Then run: $BuildDir\RA\rasdl.exe"