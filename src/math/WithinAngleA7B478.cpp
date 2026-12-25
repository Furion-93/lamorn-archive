// Whether the angle between two 2D vectors is below the one whose cosine is cosLimit, without square
// roots: dot * |dot| > cos * |cos| * |a|^2 * |b|^2. Names are guesses.
#include "types.h"

struct Vec2A7B478 {
    f32 x, y;
};

static inline f32 SignedSqA7B478(f32 v) {
    f32 sq = v * v;
    return v >= 0.0f ? sq : -sq;
}

bool WithinAngleA7B478(const Vec2A7B478* a, const Vec2A7B478* b, f32 cosLimit);  // 0x7100A7B478

// M: register choice only: the original keeps the product cos^2*|a|^2 in s7 and the final product in s0
// 0x7100A7B478
bool WithinAngleA7B478(const Vec2A7B478* a, const Vec2A7B478* b, f32 cosLimit) {
    f32 dot = a->x * b->x + a->y * b->y;
    return SignedSqA7B478(dot) > SignedSqA7B478(cosLimit) * (a->x * a->x + a->y * a->y) * (b->x * b->x + b->y * b->y);
}
