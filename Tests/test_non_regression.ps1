$ErrorActionPreference = "Stop"

$racine = Split-Path -Parent $PSScriptRoot

Push-Location $racine

try {
    $projet = "TestPipette"

    Write-Host "`n========================================"
    Write-Host "   TESTS DE NON-REGRESSION"
    Write-Host "========================================"

    # 1. Executer les tests du nuancier
    Write-Host "`n--- Tests du nuancier ---"

    & powershell.exe -NoProfile -ExecutionPolicy Bypass `
        -File (Join-Path $PSScriptRoot "run_tests.ps1")

    if ($LASTEXITCODE -ne 0) {
        throw "Echec des tests du nuancier."
    }
    
    # 1. Compiler la pipette
    Write-Host "`n--- Compilation de $projet ---"

    & jenga build --project $projet

    if ($LASTEXITCODE -ne 0) {
        throw "Echec de compilation de $projet."
    }

    # 2. Executer les tests de la pipette
    Write-Host "`n--- Execution de $projet ---"

    & jenga run $projet

    if ($LASTEXITCODE -ne 0) {
        throw "Echec des tests de la pipette."
    }

    Write-Host "`n[OK] Tests de la pipette reussis." -ForegroundColor Green

    # 3. Compiler la version actuelle de NkRef
    Write-Host "`n--- Compilation de NkRef ---"

    & jenga build --project NkRef --config Debug --platform Windows

    if ($LASTEXITCODE -ne 0) {
        throw "Echec de compilation de NkRef."
    }

    # 4. Verifier l'ouverture d'une planche de la version originale
    Write-Host "`n--- Compatibilite avec une ancienne planche ---"

    $anciennePlanche = Join-Path $PSScriptRoot "fixtures\ancienne_planche.nkref"
    $exe = Join-Path $racine "Build\Bin\Debug-Windows\NkRef\NkRef.exe"

    if (-not (Test-Path $anciennePlanche)) {
        throw "Fichier de reference introuvable : $anciennePlanche"
    }

    if (-not (Test-Path $exe)) {
        throw "Executable NkRef introuvable : $exe"
    }

    $env:NK_FENETRE_CACHEE = "1"
    $env:NK_AGENT_OPEN = "5:$anciennePlanche"
    $env:NK_AGENT_EXIT = "30"

    try {
        $sortie = & $exe 2>&1 | Out-String
        $codeRetour = $LASTEXITCODE

        Write-Host $sortie

        if ($codeRetour -ne 0) {
            throw "NkRef s'est termine avec une erreur."
        }

        if ($sortie -notmatch "planche ouverte") {
            throw "Aucune confirmation d'ouverture de l'ancienne planche."
        }

        if ($sortie -notmatch "ancienne_planche\.nkref") {
            throw "Le fichier de reference n'apparait pas dans la confirmation."
        }
    }
    finally {
        Remove-Item Env:NK_FENETRE_CACHEE -ErrorAction SilentlyContinue
        Remove-Item Env:NK_AGENT_OPEN -ErrorAction SilentlyContinue
        Remove-Item Env:NK_AGENT_EXIT -ErrorAction SilentlyContinue
    }

    Write-Host "`n[OK] Compatibilite avec l'ancienne planche confirmee." -ForegroundColor Green

    Write-Host "`n========================================"
    Write-Host "TOUS LES TESTS DE NON-REGRESSION SONT PASSES !"
    Write-Host "========================================"
}
catch {
    Write-Host "`n[ECHEC] $($_.Exception.Message)" -ForegroundColor Red
    exit 1
}
finally {
    Pop-Location
}