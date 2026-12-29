#pragma once
// The box of the sound shapes. Names are guesses.
#include "types.h"

// an oriented box: frame (position in column 3) and half sizes
struct OrientedBox {
    f32 mTransform[3][4];
    f32 mExtent[3];
};
