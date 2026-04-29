param(
    [Parameter(Mandatory = $true)]
    [string]$SourceFile
)

$ErrorActionPreference = "Stop"

$compiler = "C:\msys64\ucrt64\bin\g++.exe"

if (-not (Test-Path $compiler)) {
    throw "Compiler not found: $compiler"
}

$resolvedSource = (Resolve-Path $SourceFile).Path
$sourceDir = Split-Path $resolvedSource -Parent
$outputPath = Join-Path $sourceDir ("{0}.exe" -f [System.IO.Path]::GetFileNameWithoutExtension($resolvedSource))

$sourceFiles = New-Object System.Collections.Generic.List[string]
$sourceFiles.Add($resolvedSource)

$siblingCppFiles = Get-ChildItem -Path $sourceDir -Filter "*.cpp" -File |
    Where-Object { $_.FullName -ne $resolvedSource }

foreach ($file in $siblingCppFiles) {
    $hasMain = Select-String -Path $file.FullName -Pattern '\bmain\s*\(' -Quiet
    if (-not $hasMain) {
        $sourceFiles.Add($file.FullName)
    }
}

Write-Host "Building:" $resolvedSource
if ($sourceFiles.Count -gt 1) {
    Write-Host "Linking with helper sources:"
    $sourceFiles | Select-Object -Skip 1 | ForEach-Object { Write-Host "  $_" }
}

& $compiler "-fdiagnostics-color=always" "-finput-charset=UTF-8" "-fexec-charset=UTF-8" "-g" @($sourceFiles.ToArray()) "-o" $outputPath
exit $LASTEXITCODE
