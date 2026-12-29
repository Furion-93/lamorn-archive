#pragma once
// Numbers of mathematics that the compiler writes into the code. Those that the game loads from its data
// are in math/Constants.h. Names are guesses.
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

namespace numbers {
static constexpr f32 kPi = 3.14159265f;
static constexpr f32 kTwoPi = 6.28318548f;
static constexpr f32 kHalfPi = 1.57079637f;
static constexpr f32 kQuarterPi = 0.785398185f;
static constexpr f32 kInvTwoPi = 0.159154937f;  // 1 / (2 pi)
static constexpr f32 kSqrt2 = 1.41421354f;
static constexpr f32 kSqrtHalf = 0.707106769f;  // also the cosine of 45 degrees
}  // namespace numbers

static constexpr f32 kRadiansPerDegree = 0.0174532924f;
static constexpr f32 kDegreesPerRadian = 57.2957764f;
static constexpr f32 kMaxFloat = 3.40282347e+38f;  // the largest number
