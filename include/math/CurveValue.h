#pragma once
// The value of a curve asset at one place. Names are guesses.
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

f32 EvaluateCurveAt(const void* curve, f32 x, const void* cache);   // 0x7100018B48
f32 EvaluateCurveRaw(const void* curve, f32 x, const void* cache);  // 0x7100018C20
