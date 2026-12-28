// Rotates a vector by one of two quaternions, or not at all, depending on a mode. Names are guesses.
#include "math/Functions.h"

Vec3 RotateByMode(const Quat& a, const Quat& b, const Vec3& v, s32 mode)
    __asm__("_Z19RotateByMode1178080RK5QuatWS1_RK5QVec3i");  // 0x7101178080

// M: the original sets up the frame before the mode checks (not shrink-wrapped) and returns from the
// copy path through the shared epilogue
// 0x7101178080
Vec3 RotateByMode(const Quat& a, const Quat& b, const Vec3& v, s32 mode) {
    const Quat* q = &a;  // hot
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
