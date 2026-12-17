/*
 * Fichier : test_pipette.cpp
 * Projet : AN2-12 - Les codes exacts d'une couleur
 * Fonctionnalite : Pipette de couleur
 * Responsable : Membre 1
 *
 * OBJECTIF :
 * Verifier la conversion des couleurs RGB en code HEX.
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