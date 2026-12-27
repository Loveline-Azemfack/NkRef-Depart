param(
    [string]$KitPath = $env:NKCANVAS_KIT
)

$ErrorActionPreference = "Stop"

# Déterminer le dossier principal du projet.
$ProjectRoot = Split-Path -Parent $PSScriptRoot

Push-Location $ProjectRoot

try {
    Write-Host ""
    Write-Host "========== TESTS DU NUANCIER ==========" -ForegroundColor Cyan

    # Définir le chemin du kit.
    if ([string]::IsNullOrWhiteSpace($KitPath)) {
        $KitPath = Join-Path $ProjectRoot "Kits\NKCanvasReseau"
    }

    # Vérifier la présence du kit.
    if (-not (Test-Path "$KitPath\include")) {
        throw "Dossier include introuvable dans le kit : $KitPath"
    }

    if (-not (Test-Path "$KitPath\lib\Debug-Windows")) {
        throw "Dossier des bibliothèques introuvable dans le kit."
    }

    # Vérifier la présence du compilateur.
    $Compiler = Get-Command clang++ -ErrorAction SilentlyContinue

    if (-not $Compiler) {
        throw "clang++ est introuvable. Vérifie l'installation de NKCode."
    }

    # Bibliothèques du kit.
    $Modules = @(
        "NKAudio",
        "NKCanvas",
        "NKMedia",
        "NKGui",
        "NKWindow",
        "NKImage",
        "NKNetwork",
        "NKEvent",
        "NKStream",
        "NKFont",
        "NKTime",
        "NKFileSystem",
        "NKLogger",
        "NKMath",
        "NKThreading",
        "NKContainers",
        "NKMemory",
        "NKCore",
        "NKGlad",
        "NKPlatform"
    )

    $Libraries = $Modules | ForEach-Object {
        "$KitPath\lib\Debug-Windows\$_.lib"
    }

    # Vérifier que toutes les bibliothèques existent.
    foreach ($Library in $Libraries) {
        if (-not (Test-Path $Library)) {
            throw "Bibliothèque introuvable : $Library"
        }
    }

    # Bibliothèques système Windows.
    $SystemLibraries = @(
        "-lwinmm",
        "-lws2_32",
        "-lsecur32",
        "-lcrypt32",
        "-luser32",
        "-lgdi32",
        "-lopengl32",
        "-ldwmapi",
        "-lshell32",
        "-lcomdlg32",
        "-lmf",
        "-lmfplat",
        "-lmfreadwrite",
        "-lmfuuid",
        "-luuid",
        "-lole32",
        "-lshlwapi",
        "-ldinput8",
        "-ldxguid",
        "-ld3d11",
        "-ld3d12",
        "-ldxgi",
        "-ld3dcompiler",
        "-lavrt"
    )

    # Ajouter Vulkan depuis le kit.
    $VulkanLibrary = "$KitPath\lib\Debug-Windows\vulkan-1.lib"

    if (-not (Test-Path $VulkanLibrary)) {
        throw "Bibliothèque Vulkan introuvable : $VulkanLibrary"
    }

    $SystemLibraries += $VulkanLibrary

    # Fichiers de tests.
    $TestSources = @(
        ".\tests\test_nuancier.cpp",
        ".\tests\test_sauvegarde.cpp"
    )

    # Compiler et exécuter chaque test.
    foreach ($TestSource in $TestSources) {

        $TestExecutable = [System.IO.Path]::ChangeExtension($TestSource, ".exe")

        if (-not (Test-Path $TestSource)) {
            throw "Fichier de test introuvable : $TestSource"
        }

        $CompilerArguments = @(
            "-std=c++17",
            "-Wall",
            "-Wextra",
            "-pedantic",
            "-I",
            ".\src",
            "-I",
            "$KitPath\include",
            $TestSource
        ) + $Libraries + $SystemLibraries + @(
            "-o",
            $TestExecutable
        )

        Write-Host ""
        Write-Host "Compilation de $TestSource..." -ForegroundColor Yellow

        & $Compiler.Source @CompilerArguments

        if ($LASTEXITCODE -ne 0) {
            throw "La compilation a échoué : $TestSource"
        }

        Write-Host "Compilation réussie." -ForegroundColor Green

        Write-Host "Exécution de $TestExecutable..." -ForegroundColor Yellow

        & $TestExecutable

        if ($LASTEXITCODE -ne 0) {
            throw "Le test a échoué : $TestSource"
        }

        Write-Host "Test réussi : $TestSource" -ForegroundColor Green
    }

    Write-Host ""
    Write-Host "Tous les tests sont passés." -ForegroundColor Green
}
catch {
    Write-Host ""
    Write-Host "ERREUR : $($_.Exception.Message)" -ForegroundColor Red
    exit 1
}
finally {
    Pop-Location
}