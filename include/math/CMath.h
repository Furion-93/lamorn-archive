#pragma once
// The math functions of the C library.
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

extern "C" f32 sinf(f32 x);
extern "C" f32 cosf(f32 x);
extern "C" f32 tanf(f32 x);
extern "C" f32 asinf(f32 x);
extern "C" f32 acosf(f32 x);
extern "C" f32 atanf(f32 x);
extern "C" f32 atan2f(f32 y, f32 x);
extern "C" f32 powf(f32 x, f32 y);
extern "C" f32 expf(f32 x);
extern "C" f32 exp2f(f32 x);
extern "C" f32 logf(f32 x);
extern "C" f32 fabsf(f32 x);
extern "C" f32 floorf(f32 x);
extern "C" f32 fmodf(f32 x, f32 y);

extern "C" f64 sin(f64 x);
extern "C" f64 cos(f64 x);
extern "C" f64 acos(f64 x);
extern "C" f64 atan2(f64 y, f64 x);
extern "C" f64 pow(f64 x, f64 y);
