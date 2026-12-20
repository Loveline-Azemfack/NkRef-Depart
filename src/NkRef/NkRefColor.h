#pragma once

#include "NKCore/Text/NkSnprintf.h"
#include "NKContainers/String/NkString.h"

namespace nkref {

    /// Une couleur enregistrée dans le nuancier.
    struct NkRefColor {
        nkentseu::NkString name;
        nkentseu::uint8 r = 0;
        nkentseu::uint8 g = 0;
        nkentseu::uint8 b = 0;
    };

    // Convertit une couleur RGB en code HEX.
    inline void ColorToHex(nkentseu::uint8 r,
                           nkentseu::uint8 g,
                           nkentseu::uint8 b,
                           char *buffer,
                           nkentseu::usize capacity)
    {
        nkentseu::NkSnprintf(
            buffer,
            capacity,
            "#%02X%02X%02X",
            (unsigned)r,
            (unsigned)g,
            (unsigned)b
        );
    }

}