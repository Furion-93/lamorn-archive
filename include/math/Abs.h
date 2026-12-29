#pragma once
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

static inline f32 Abs(f32 v) { return __builtin_fabsf(v); }
