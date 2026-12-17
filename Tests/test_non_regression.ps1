$ErrorActionPreference = "Stop"

# Retourner à la racine du projet
$racine = Split-Path -Parent $PSScriptRoot
Set-Location $racine

$projet = "TestPipette"
$erreurs = 0

Write-Host "`n========================================"
Write-Host "   TESTS DE NON-REGRESSION - PIPETTE"
Write-Host "========================================"

Write-Host "`n--- Compilation de $projet ---"

& jenga build --project $projet

if ($LASTEXITCODE -ne 0) {
    Write-Host "[ECHEC] Compilation de $projet"
    exit 1
}

Write-Host "`n--- Execution de $projet ---"

& jenga run $projet

if ($LASTEXITCODE -ne 0) {
    Write-Host "[ECHEC] Execution de $projet"
    exit 1
}

Write-Host "`n========================================"
Write-Host "TOUS LES TESTS DE LA PIPETTE SONT PASSES !"
Write-Host "========================================"

exit 0