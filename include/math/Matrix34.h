#pragma once
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

struct Matrix34 {
    f32 m[3][4];  // rows; column 3 is the translation
};
