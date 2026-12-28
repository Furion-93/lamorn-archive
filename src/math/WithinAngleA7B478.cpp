// Whether the angle between two 2D vectors is below the one whose cosine is cosLimit, without square
// roots: dot * |dot| > cos * |cos| * |a|^2 * |b|^2. Names are guesses.
#include "types.h"

struct Vec2 {
    f32 x, y;
};

static inline f32 SignedSq(f32 v) {
    f32 sq = v * v;
    return v >= 0.0f ? sq : -sq;
}

bool WithinAngle(const Vec2* a, const Vec2* b, f32 cosLimit)
    __asm__("_Z17WithinAngleA7B478PK10Vec2A7B478S1_f");  // 0x7100A7B478

// M: register choice only: the original keeps the product cos^2*|a|^2 in s7 and the final product in s0
// 0x7100A7B478
bool WithinAngle(const Vec2* a, const Vec2* b, f32 cosLimit) {
    f32 dot = a->x * b->x + a->y * b->y;
    return SignedSq(dot) > SignedSq(cosLimit) * (a->x * a->x + a->y * a->y) * (b->x * b->x + b->y * b->y);
}
