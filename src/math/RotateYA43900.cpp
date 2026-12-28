// Rotates a vector about the y axis by an angle in degrees; the same code as RotateYA130C0.cpp.
// Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

struct Mtx33_633650 {
    f32 m[9];
};

struct Mtx33_633694 {
    f32 m[3][3];
};

extern const f32 kGraphDegToRad;  // 0x71013BEF24

Mtx33_633694 RotationY(const f32& angle) __asm__("_Z15RotationY633694RKf");  // 0x7100633694
Vec3 MulVec(const Mtx33_633650* m, const Vec3* v)
    __asm__("_Z12MulVec633650PK12Mtx33_633650PK11Vec3_8ECE60");  // 0x7100633650

Vec3 RotateY(const Vec3* v, f32 degrees) __asm__("_Z13RotateYA43900PK11Vec3_8ECE60f");  // 0x7100A43900

// 0x7100A43900
Vec3 RotateY(const Vec3* v, f32 degrees) {
    asm("" : "+w"(degrees));  // keeps the argument as the first factor
    f32 angle = degrees * kGraphDegToRad;
    Mtx33_633694 m = RotationY(angle);
    return MulVec((const Mtx33_633650*)&m, v);
}
