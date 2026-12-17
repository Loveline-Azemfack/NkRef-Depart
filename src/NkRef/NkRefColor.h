#pragma once

#include "NKCore/Text/NkSnprintf.h"

namespace nkref {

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
