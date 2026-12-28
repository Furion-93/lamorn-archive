#pragma once
// The game's fast sine and cosine as functions of their own (src/math/WrapAngle.cpp); util/FastTrig.h has the bodies
// for the places where they are inlined.
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

f32 FastSin(f32 a) __asm__("_Z13FastSin6FEC20f");  // 0x71006FEC20
f32 FastCos(f32 a) __asm__("_Z13FastCos66BB40f");  // 0x710066BB40
