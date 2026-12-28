#pragma once
// A box along the axes, from its lowest to its highest corner.
#include "math/Types.h"
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

// --- 0x71007B31AC: corner of a box in a direction (support point)
struct Box {
    Vec3 mMin;  // 0x00
    Vec3 mMax;  // 0x0C
};
