#pragma once
// Directions and the empty transform that the game keeps in its data and shares among many sources. Names are guesses.
#include "math/Types.h"

extern const Vec3 kZero __asm__("g_71013BFA7C");   // (0, 0, 0)
extern const Vec3 kUnitY __asm__("g_71013BFA88");  // (0, 1, 0), up
extern const Vec3 kDown __asm__("g_71013BFA94");   // (0, -1, 0)
extern const Vec3 kUnitZ __asm__("g_71013BFD50");  // (0, 0, 1), forward
extern const Matrix34 kIdentityMatrix __asm__("g_71013C0168");
