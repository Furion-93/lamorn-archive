#pragma once
// Numbers that the game keeps in its data and shares among many sources. Names are guesses.
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

extern const f32 kPi __asm__("g_71013BED30");
extern const f32 kNegPi __asm__("g_71013BEB2C");
extern const f32 kTwoPi __asm__("g_71013BE478");
extern const f32 kNegTwoPi __asm__("g_71013BEC34");
extern const f32 kHalfPi __asm__("g_71013BE9B0");
extern const f32 kNegHalfPi __asm__("g_71013BE8F4");
extern const f32 kInvTwoPi __asm__("g_71013BEE04");  // 1 / (2 pi)
extern const f32 kDegToRad __asm__("g_71013BEF24");  // pi / 180
extern const f32 kRadToDeg __asm__("g_71013BE4D4");  // 180 / pi

// what counts as zero
extern const f32 kEpsilon __asm__("g_71013BEEAC");      // 1e-5
extern const f32 kNearEpsilon __asm__("g_71013BEE0C");  // 1e-4, places closer than this are the same
static constexpr f32 kMinLengthSqValue = 9.99999943e-29f;    // kMinLengthSq as a number in the code
extern const f32 kMinLengthSq __asm__("g_71013BE960");  // 1e-28, a vector with a smaller square cannot be normalized
extern const f32 kMinWallUp __asm__("g_71013BE8B0");    // -0.70710677, minus the cosine of 45 degrees
