// Difference of two (x, angle, z) triples with the angle difference wrapped into [0, 2 pi) twice.
// Names are guesses.
#include "types.h"

// returned through x8 in the original, so it is not a plain three-float aggregate
struct AngleVec6D9768 {
    f32 x, y, z;
    ~AngleVec6D9768() {}
};

static inline f32 Wrap2Pi6D9768(f32 a) {
    a = a - (f32)(s32)(a * 0.159154937f) * 6.28318548f;
    return a < 0.0f ? a + 6.28318548f : a;
}

AngleVec6D9768 AngleDelta(const AngleVec6D9768* a, const AngleVec6D9768* b);  // 0x71006D9768

// the 1 / (2 pi) and 2 pi constants are literal pool entries (0x71013BEE04, 0x71013BE478)
// 0x71006D9768
[[gnu::cold]] AngleVec6D9768 AngleDelta(const AngleVec6D9768* a, const AngleVec6D9768* b) {
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 w = Wrap2Pi6D9768(y);
    w = Wrap2Pi6D9768(w);
    f32 z = a->z - b->z;
    return AngleVec6D9768{x, w, z};
}

// --- 0x71006D97D8: scales an (x, angle, z) triple in place; the angle goes through degrees (folded
// into (-180, 180]) and is wrapped into [0, 2 pi) once
void ScaleAngles(AngleVec6D9768* v, f32 t);  // 0x71006D97D8

// the 180 / pi, pi / 180, 1 / (2 pi) and 2 pi constants are literal pool entries (0x71013BE4D4,
// 0x71013BEF24, 0x71013BEE04, 0x71013BE478)
// m: register choice
// 0x71006D97D8
[[gnu::cold]] void ScaleAngles(AngleVec6D9768* v, f32 t) {
    f32 x = v->x * t;
    f32 deg = v->y * 57.2957764f;
    if (deg > 180.0f)
        deg = -(360.0f - deg);
    f32 prod1 = deg * t;
    f32 a = Wrap2Pi6D9768(prod1 * 0.0174532924f);
    f32 z = v->z;
    v->x = x;
    v->y = a;
    v->z = z * t;
}
