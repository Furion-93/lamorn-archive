// Rotates a vector about the y axis by an angle in degrees; the same code as RotateYA130C0.cpp.
// Names are guesses.
#include "types.h"

struct Vec3_8ECE60 {
    f32 x, y, z;
};

struct Mtx33_633650 {
    f32 m[9];
};

struct Mtx33_633694 {
    f32 m[3][3];
};

extern const f32 kGraphDegToRad;  // 0x71013BEF24

Mtx33_633694 RotationY633694(const f32& angle);  // 0x7100633694
Vec3_8ECE60 MulVec633650(const Mtx33_633650* m, const Vec3_8ECE60* v);  // 0x7100633650

Vec3_8ECE60 RotateYA43900(const Vec3_8ECE60* v, f32 degrees);  // 0x7100A43900

// 0x7100A43900
Vec3_8ECE60 RotateYA43900(const Vec3_8ECE60* v, f32 degrees) {
    asm("" : "+w"(degrees));  // keeps the argument as the first factor
    f32 angle = degrees * kGraphDegToRad;
    Mtx33_633694 m = RotationY633694(angle);
    return MulVec633650((const Mtx33_633650*)&m, v);
}
