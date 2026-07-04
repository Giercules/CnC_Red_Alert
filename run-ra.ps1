# Launch Red Alert (requires game data files in the same folder)
$ErrorActionPreference = "Stop"

$GameDir = Join-Path (Split-Path -Parent $MyInvocation.MyCommand.Path) "build\RA"

if (-not (Test-Path (Join-Path $GameDir "rasdl.exe"))) {
    Write-Error "rasdl.exe not found. Run build-ra.ps1 first."
}

if (-not (Test-Path (Join-Path $GameDir "MAIN.MIX"))) {
    Write-Warning "MAIN.MIX not found in $GameDir"
    Write-Warning "You need Red Alert game data files. Copy them from your purchased copy:"
    Write-Warning "  Steam: ...\steamapps\common\Command and Conquer Red Alert"
    Write-Warning "  EA App: ...\Command and Conquer Red Alert"
    Write-Warning ""
    Write-Warning "Required files include at minimum: MAIN.MIX, REDALERT.INI, and related .MIX archives."
}

Set-Location $GameDir
& ".\rasdl.exe" @args