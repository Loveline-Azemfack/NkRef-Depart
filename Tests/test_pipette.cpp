/*
 * Fichier : test_pipette.cpp
 * Projet : AN2-12 - Les codes exacts d'une couleur
 * Fonctionnalite : Pipette de couleur
 * Responsable : Membre 1
 *
 * OBJECTIF :
 * Verifier le fonctionnement de la pipette de couleur.
 *
 * TESTS MANUELS :
 *
 * TEST 1 : Prelevement d'une couleur
 * Placer le curseur sur un pixel d'une image.
 * Resultat attendu : la couleur sous le curseur est recuperee.
 *
 * TEST 2 : Affichage HEX et RGB
 * Prelever une couleur sur une image.
 * Resultat attendu : les valeurs HEX et RGB sont affichees.
 *
 * TEST 3 : Copie du code HEX
 * Cliquer sur le bouton Copier HEX.
 * Resultat attendu : le code est copie dans le presse-papiers.
 *
 * TEST 4 : Deplacement hors de l'image
 * Deplacer le curseur dans une zone vide.
 * Resultat attendu : aucune nouvelle couleur n'est detectee.
 *
 * TEST 5 : Images transformees
 * Redimensionner, faire pivoter et inverser une image.
 * Resultat attendu : la pipette recupere le pixel vise.
 *
 * TEST 6 : Non-regression
 * Importer plusieurs images, les deplacer, les redimensionner,
 * puis enregistrer et rouvrir une planche.
 * Resultat attendu : les fonctionnalites existantes fonctionnent.
 *
 * TESTS AUTOMATIQUES :
 * Verifier les conversions RGB vers HEX.
 */

#include "NkRef/NkRefColor.h"
#include "NKCore/Text/NkSortie.h"

using namespace nkentseu;
// Compare deux chaines de caracteres.
static bool SameText(const char *a, const char *b)
{
    while (*a && *b)
    {
        if (*a != *b)
            return false;

        ++a;
        ++b;
    }

    return *a == *b;
}

int testsReussis = 0;
int testsEchoues = 0;

// Affiche le resultat d'un test.
static void Verifier(bool condition, const char *description)
{
    if (condition)
    {
        NkPrintfSortie("[OK] %s\n", description);
        ++testsReussis;
    }
    else
    {
        NkPrintfSortie("[ECHEC] %s\n", description);
        ++testsEchoues;
    }
}

int main()
{
    char hex[8];

    // Test 1 : conversion du rouge.
    nkref::ColorToHex(255, 0, 0, hex, sizeof(hex));
    Verifier(SameText(hex, "#FF0000"),
             "Conversion du rouge en HEX");

    // Test 2 : conversion du vert.
    nkref::ColorToHex(0, 255, 0, hex, sizeof(hex));
    Verifier(SameText(hex, "#00FF00"),
             "Conversion du vert en HEX");

    // Test 3 : conversion du bleu.
    nkref::ColorToHex(0, 0, 255, hex, sizeof(hex));
    Verifier(SameText(hex, "#0000FF"),
             "Conversion du bleu en HEX");

    // Test 4 : conversion de la couleur prelevee.
    nkref::ColorToHex(223, 211, 180, hex, sizeof(hex));
    Verifier(SameText(hex, "#DFD3B4"),
             "Conversion de la couleur #DFD3B4");

    // Bilan des tests.
    NkPrintfSortie("\n========== RESULTATS ==========\n");
    NkPrintfSortie("Tests reussis : %d\n", testsReussis);
    NkPrintfSortie("Tests echoues : %d\n", testsEchoues);
    NkPrintfSortie("================================\n");

    return testsEchoues == 0 ? 0 : 1;
}