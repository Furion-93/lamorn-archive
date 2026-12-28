// Rotates a vector about the y axis by an angle in degrees; the same code as RotateYA130C0.cpp.
// Names are guesses.
#include "math/Constants.h"
#include "math/Functions.h"

struct FlatMtx33 {
    f32 m[9];
};

Vec3 MulVec(const FlatMtx33* m, const Vec3* v)
    __asm__("_Z12MulVec633650PK12Mtx33_633650PK11Vec3_8ECE60");  // 0x7100633650

Vec3 RotateY(const Vec3* v, f32 degrees) __asm__("_Z13RotateYA43900PK11Vec3_8ECE60f");  // 0x7100A43900

// 0x7100A43900
Vec3 RotateY(const Vec3* v, f32 degrees) {
    asm("" : "+w"(degrees));  // keeps the argument as the first factor
    f32 angle = degrees * kDegToRad;
    Matrix33 m = RotationY(angle);
    return MulVec((const FlatMtx33*)&m, v);
}
