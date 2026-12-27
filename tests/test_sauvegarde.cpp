#include "../src/NkRef/NkRefFile.h"
#include <cstdio>
#include <cstring>

int main()
{
    nkref::NkRefBoard board;

    board.AddColor(nkentseu::NkString("Rouge"), 255, 0, 0);
    board.AddColor(nkentseu::NkString("Bleu"), 0, 0, 255);

    nkref::NkRefView view;
    nkentseu::NkVector<nkentseu::uint8> octets;

    nkref::NkRefSerialize(octets, board, nullptr, view, true, true);

    nkentseu::NkVector<nkref::NkRefLoadedItem> items;
    nkentseu::NkVector<nkref::NkRefStroke> strokes;
    nkentseu::NkVector<nkref::NkRefColor> couleursChargees;

    nkref::NkRefView vueChargee;
    bool themeSombre = false;
    bool grilleVisible = false;

    if (!nkref::NkRefDeserialize(
            octets.Data(), octets.Size(),
            items, strokes, vueChargee,
            themeSombre, grilleVisible, couleursChargees))
    {
        std::printf("[ECHEC] Impossible de relire la sauvegarde.\n");
        return 1;
    }

    if (couleursChargees.Size() != 2)
    {
        std::printf("[ECHEC] Nombre de couleurs incorrect.\n");
        return 1;
    }

    const nkref::NkRefColor &rouge = couleursChargees[0];
    const nkref::NkRefColor &bleu = couleursChargees[1];

    if (std::strcmp(rouge.name.CStr(), "Rouge") != 0 ||
        rouge.r != 255 || rouge.g != 0 || rouge.b != 0)
    {
        std::printf("[ECHEC] Couleur rouge incorrecte.\n");
        return 1;
    }

    if (std::strcmp(bleu.name.CStr(), "Bleu") != 0 ||
        bleu.r != 0 || bleu.g != 0 || bleu.b != 255)
    {
        std::printf("[ECHEC] Couleur bleue incorrecte.\n");
        return 1;
    }

    std::printf("[OK] Les deux couleurs sont sauvegardees et rechargees correctement.\n");
    return 0;
}