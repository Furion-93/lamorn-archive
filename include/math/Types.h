#pragma once
// The vectors, rotations and matrices of src/math. Names are guesses.
#include "math/AudioVec3.h"
#include "math/Matrix34.h"

using Vec3 = AudioVec3;

struct Vec2 {
    f32 x, y;
};

struct Vec4 {
    f32 x, y, z, w;
};

// a rotation, w first
struct Quat {
    f32 w, x, y, z;
};

struct Matrix33 {
    f32 m[3][3];  // rows
};
