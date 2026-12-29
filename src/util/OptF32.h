#pragma once
// A number that may be missing.
#include "types.h"

struct OptF32 {
    f32 value;
    bool has;
};
