// Rotates a vector by one of two quaternions, or not at all, depending on a mode. Names are guesses.
#include "types.h"

struct QuatW {
    f32 w, x, y, z;
};

struct QVec3 {
    f32 x, y, z;
};

QVec3 QuatRotate(const QuatW& q, const QVec3& v);  // 0x71001FC7D0

QVec3 RotateByMode(const QuatW& a, const QuatW& b, const QVec3& v, s32 mode)
    __asm__("_Z19RotateByMode1178080RK5QuatWS1_RK5QVec3i");  // 0x7101178080

// M: the original sets up the frame before the mode checks (not shrink-wrapped) and returns from the
// copy path through the shared epilogue
// 0x7101178080
QVec3 RotateByMode(const QuatW& a, const QuatW& b, const QVec3& v, s32 mode) {
    const QuatW* q = &a;  // hot
    if (mode != 2) {
        if (mode == 0)  // cold
            return v;  // cold
        if (mode != 1) {  // cold
            __asm__ volatile("");  // cold
            return {0.0f, 0.0f, 0.0f};  // cold
        }  // cold
        q = &b;  // cold
    }
    return QuatRotate(*q, v);
}
