#pragma once
// Three angles as one matrix. Names are guesses.
#include "math/Vectors.h"
#include "types.h"

struct Angles {
    f32 pitch, yaw, roll;

    Angles() {}
    Angles(const Angles& o) : pitch(o.pitch), yaw(o.yaw), roll(o.roll) {}
};

Angles MatrixAngles(const Matrix34* m) __asm__("_Z18MatrixAngles1F3140PK8Matrix34");  // 0x71001F3140
