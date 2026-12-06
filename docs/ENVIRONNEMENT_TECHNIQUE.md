# Environnement technique de NkRef

## 1. Présentation

NkRef est un tableau de références d'images développé en C++ sur le moteur Nkentseu. Le projet utilise Jenga pour sa construction et le kit NKCanvasReseau pour accéder aux fonctionnalités du moteur.

## 2. Outils et versions

| Élément | Version ou caractéristique |
|---|---|
| Système cible | Windows 10/11, 64 bits |
| NKCode | 1.7.1 |
| NKCanvasReseau | 1.0.1 |
| Jenga utilisé pour construire le kit | 2.11.0 |
| Langage | C++17 |
| Architecture | x86_64 |
| Bibliothèque C++ du kit | libc++ |

## 3. Organisation du kit NKCanvasReseau

Le kit est installé dans le dossier `Kits/NKCanvasReseau/`.

Il contient :
- `include/` : les fichiers d'en-tête ;
- `lib/` : les bibliothèques ;
- `KIT.txt` : les informations sur la construction du kit ;
- `NKCanvasReseau.jenga` : la configuration du kit.

Le kit contient 623 fichiers d'en-tête et 20 modules, notamment NKCanvas, NKGui, NKImage, NKWindow, NKFileSystem, NKLogger et NKCore.

## 4. Configuration du projet

Le fichier `NkRef.jenga` définit les paramètres de construction du projet :

- Nom du workspace : NkRef ;
- Configurations : Debug et Release ;
- Systèmes cibles : Windows et Linux ;
- Architecture : x86_64 ;
- Langage : C++17 ;
- Kit utilisé : NKCanvasReseau.

Les chaînes de compilation configurées sont :
- Windows : `clang-mingw` ;
- Linux : `clang-native`.

## 5. Configurations de compilation

Le projet possède deux configurations :

**Debug**
- Optimisation désactivée ;
- Symboles de débogage activés ;
- Définition `_DEBUG`.

**Release**
- Optimisation de vitesse activée ;
- Symboles de débogage désactivés ;
- Définition `NDEBUG`.

## 6. Dépendances Vulkan

Le fichier `KIT.txt` indique que la bibliothèque d'import Vulkan est intégrée au kit pour les configurations Debug et Release sous Windows.

Les fichiers concernés sont :
- `lib/Debug-Windows/vulkan-1.lib` ;
- `lib/Release-Windows/vulkan-1.lib`.

À l'exécution, le programme demande `vulkan-1.dll`, fournie par les pilotes graphiques.

## 7. Précautions techniques

- Le dossier `Kits/` est propre à chaque membre et n'est pas suivi par Git.
- Ne pas inclure les fichiers `.jenga` du workspace d'origine dans le workspace du projet.
- Respecter la règle du projet interdisant l'utilisation de la bibliothèque standard C++.
- Utiliser les équivalents fournis par le moteur, comme `NkVector`, `NkString`, `NkSnprintf` et `NkPrintfSortie`.
- Vérifier les dépendances et les chemins de configuration avant la compilation.

## 8. Sources consultées

- `README.md`
- `Kits/NKCanvasReseau/KIT.txt`
- `NkRef.jenga`

Date de rédaction : 6 décembre 2026.
