// Normalizes a 2D vector in place with the NEON square root estimate. Names are guesses.
#include "math/Constants.h"
#include "math/FloatBits.h"
#include "math/IsFinite.h"
#include "math/Types.h"
#include "util/FastMath.h"

void Normalize2D(Vec2* v) __asm__("_Z17Normalize2D2C0158P11Vec2_2C0158");  // 0x71002C0158

// 0x71002C0158
void Normalize2D(Vec2* v) {  // hot
    f32 x = v->x;
    f32 y = v->y;
    f32 len = FastSqrt(y * y + x * x);
    Vec2 r = {x * (1.0f / len), y * (1.0f / len)};
    *v = r;
}

f32 SafeNormalize2D(Vec2* v) __asm__("_Z21SafeNormalize2D200CE0P11Vec2_2C0158");  // 0x7100200CE0

// normalizes in place and returns the length; a non-finite or near-zero vector becomes zero
// M: the near-zero length block comes before the zero block in the original; scheduling differs.
// 0x7100200CE0
f32 SafeNormalize2D(Vec2* v) {
    u32 bx = ((u32*)v)[0];
    u32 by = ((u32*)v)[1];
    f32 y = FloatFromBits(by);
    f32 x = FloatFromBits(bx);
    if (IsFiniteBits(bx) && IsFiniteBits(by) && x * x + y * y >= kMinLengthSq) {
        f32 sq = y * y + x * x;
        f32 len;
        if (sq > 0.0f)
            len = sq * FastRsqrt(sq);
        else
            len = 0.0f;  // warm 1
        f32 inv = 1.0f / len;
        Vec2 r = {inv * x, inv * y};
        *v = r;
        return len;
    }
    Vec2 z = {0.0f, 0.0f};  // cold
    *v = z;  // cold
    return 0.0f;  // cold
}
