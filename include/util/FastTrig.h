#pragma once
// Polynomial sine/cosine (the angle is wrapped first), as the rotation nodes compute them inline. Names are guesses.
#include "math/AngleMath.h"

static inline f32 FastSin(f32 a) { return SinPolynomial(WrapPi(a)); }
static inline f32 FastCos(f32 a) { return CosPolynomial(WrapPi(a)); }
