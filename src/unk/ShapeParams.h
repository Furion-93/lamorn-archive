#pragma once
// The parameters of a shape. Names are guesses.
#include "types.h"

struct ShapeParams {
    s32 mType;       // 0x00
    f32 mPos[3];     // 0x04
    u64 mUnk10;      // 0x10
    f32 mScale[3];   // 0x18
    f32 mUnk24[7];   // 0x24
};

void InitShapeParams(ShapeParams* self, s32 type, f32 scale, f32 x, f32 y, f32 z)
    __asm__("_Z22InitShapeParams11EF4BCP18ShapeParams11EF4BCiffff");  // 0x71011EF4BC
