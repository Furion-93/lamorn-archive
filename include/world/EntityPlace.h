#pragma once
// Where an entity is in the world. Names are guesses.
#include "math/Types.h"

struct EntityPlace {
    // the columns are the right, up and forward axes, without the scale, and the position
    Matrix34 mToWorld;  // 0x00
    Vec3 mScale;        // 0x30
    Vec3 mPosition;     // 0x3C, the same as the last column of the matrix
};
static_assert(sizeof(EntityPlace) == 0x48);
