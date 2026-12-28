#pragma once
// A color with its opacity.
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

// ---- blend colors for a mode: the color itself, with zero / one around it
// M: equiv EQUAL (100 %); the cases are laid out in another order
struct Color {
    f32 r, g, b, a;
};
