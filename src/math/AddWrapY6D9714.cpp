// Sum of two (x, angle, z) triples with the angle sum wrapped into [0, 2 pi).
// Names are guesses.
#include "types.h"

// returned through x8 in the original, so it is not a plain three-float aggregate
struct AngleVec6D9714 {
    f32 x, y, z;
    ~AngleVec6D9714() {}
};

AngleVec6D9714 AngleSum6D9714(const AngleVec6D9714* a, const AngleVec6D9714* b);  // 0x71006D9714

// the 1 / (2 pi) and 2 pi constants are literal pool entries (0x71013BEE04, 0x71013BE478)
// 0x71006D9714
[[gnu::cold]] AngleVec6D9714 AngleSum6D9714(const AngleVec6D9714* a, const AngleVec6D9714* b) {
    AngleVec6D9714 r;
    f32 x = a->x + b->x;
    r.x = x;
    f32 y = a->y + b->y;
    y = y - (f32)(s32)(y * 0.159154937f) * 6.28318548f;
    y = y < 0.0f ? y + 6.28318548f : y;
    r.y = y;
    r.z = a->z + b->z;
    return r;
}
