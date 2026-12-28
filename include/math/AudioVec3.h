#pragma once
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

// The vector of the whole game; this name stands in the symbols of functions that take one, from the first of them that
// were decompiled. math/Types.h calls it Vec3.
struct AudioVec3 {
    f32 x, y, z;
};
