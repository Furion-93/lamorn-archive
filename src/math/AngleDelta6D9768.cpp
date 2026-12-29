// Difference of two (x, angle, z) triples with the angle difference wrapped into [0, 2 pi) twice.
// Names are guesses.
#include "math/AngleMath.h"
#include "math/Numbers.h"
#include "types.h"

// returned through x8 in the original, so it is not a plain three-float aggregate
struct AngleVec {
    f32 x, y, z;
    ~AngleVec() {}
};

AngleVec AngleDelta(const AngleVec* a, const AngleVec* b)
    __asm__("_Z10AngleDeltaPK14AngleVec6D9768S1_");  // 0x71006D9768

// the 1 / (2 pi) and 2 pi constants are literal pool entries (0x71013BEE04, 0x71013BE478)
// 0x71006D9768
[[gnu::cold]] AngleVec AngleDelta(const AngleVec* a, const AngleVec* b) {
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 w = WrapTwoPi(y);
    w = WrapTwoPi(w);
    f32 z = a->z - b->z;
    return AngleVec{x, w, z};
}

// --- 0x71006D97D8: scales an (x, angle, z) triple in place; the angle goes through degrees (folded
// into (-180, 180]) and is wrapped into [0, 2 pi) once
void ScaleAngles(AngleVec* v, f32 t) __asm__("_Z11ScaleAnglesP14AngleVec6D9768f");  // 0x71006D97D8

// the 180 / pi, pi / 180, 1 / (2 pi) and 2 pi constants are literal pool entries (0x71013BE4D4,
// 0x71013BEF24, 0x71013BEE04, 0x71013BE478)
// 0x71006D97D8
[[gnu::cold]] void ScaleAngles(AngleVec* v, f32 t) {
    f32 x = t * v->x;
    v->x = x;
    f32 deg = kDegreesPerRadian * v->y;
    if (deg > 180.0f)
        deg = -(360.0f - deg);
    f32 prod1 = deg * t;
    f32 a = WrapTwoPi(prod1 * kRadiansPerDegree);
    v->y = a;
    f32 z = v->z;
    asm volatile("" : : "w"(t));
    v->z = z * t;
}
