#pragma once
// A vector with length 1, for vectors that may be too short or not finite. Names are guesses.
#include "math/Types.h"

bool CanNormalizeVec(const Vec3* v);            // 0x7100490D48, finite and long enough
void NormalizedSafe(Vec3* out, const Vec3* v);  // 0x7100438AC4, zero when CanNormalizeVec is false
