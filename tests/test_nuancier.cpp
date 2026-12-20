#include "../src/NkRef/NkRefBoard.h"
#include <cstdio>

using namespace nkref;

int testsReussis = 0;
int testsEchoues = 0;

void Verifier(bool condition, const char* description)
{
    if (condition)
    {
        ++testsReussis;
        std::printf("[OK] %s\n", description);
    }
    else
    {
        ++testsEchoues;
        std::printf("[ECHEC] %s\n", description);
    }
}

bool MemeTexte(const char* a, const char* b)
{
    if (a == nullptr || b == nullptr)
        return false;

    while (*a && *b)
    {
        if (*a != *b)
            return false;

        ++a;
        ++b;
    }

    return *a == *b;
}

int main()
{
    NkRefBoard board;

    // TEST 1 : ajout d'une couleur
    board.AddColor(NkString("Rouge"), 255, 0, 0);

    Verifier(board.colors.Size() == 1,
             "Ajouter une couleur au nuancier");

    // TEST 2 : vérifier le nom
    Verifier(MemeTexte(board.colors[0].name.CStr(), "Rouge"),
             "Enregistrer le nom de la couleur");

    // TEST 3 : vérifier les composantes RGB
    Verifier(board.colors[0].r == 255 &&
             board.colors[0].g == 0 &&
             board.colors[0].b == 0,
             "Enregistrer les valeurs RGB");

    // TEST 4 : conversion HEX
    NkString hex = board.GetColorHex(0);

    Verifier(MemeTexte(hex.CStr(), "#FF0000"),
             "Convertir une couleur en HEX");

    // TEST 5 : suppression
    board.RemoveColor(0);

    Verifier(board.colors.Empty(),
             "Supprimer une couleur du nuancier");

    // TEST 6 : contraste noir et blanc
    NkRefColor noir;
    noir.r = 0;
    noir.g = 0;
    noir.b = 0;

    NkRefColor blanc;
    blanc.r = 255;
    blanc.g = 255;
    blanc.b = 255;

    float32 contraste = NkRefBoard::ContrastRatio(noir, blanc);

    Verifier(contraste > 20.99f && contraste < 21.01f,
             "Contraste entre noir et blanc égal à 21");

    // TEST 7 : contraste d'une couleur avec elle-même
    contraste = NkRefBoard::ContrastRatio(noir, noir);

    Verifier(contraste > 0.99f && contraste < 1.01f,
             "Contraste d'une couleur avec elle-même égal à 1");

    std::printf("\n========== RESULTATS ==========\n");
    std::printf("Tests reussis : %d\n", testsReussis);
    std::printf("Tests echoues : %d\n", testsEchoues);
    std::printf("================================\n");

    return testsEchoues == 0 ? 0 : 1;
}