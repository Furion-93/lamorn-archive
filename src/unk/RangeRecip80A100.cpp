// Sets a clamped length and caches its reciprocal estimate (0 for tiny values). Names are guesses.
#include <arm_neon.h>

#include "math/MinMax.h"
#include "math/Near.h"
#include "types.h"

struct RangeRecip {
    u8 mUnk000[0x9A8];
    f32 mMin;      // 0x9A8
    f32 mValue;    // 0x9AC
    f32 mRecip;    // 0x9B0
    u8 mBounded;   // 0x9B4
    u8 mUnk9B5[3];
    f32 mExtent;   // 0x9B8
};

static inline f32 Max80A100(f32 a, f32 b) {
    return Max(b, a);
}

void SetValue(RangeRecip* self, f32 v) __asm__("_Z14SetValue80A100P16RangeRecip80A100f");  // 0x710080A100

// 0x710080A100
[[gnu::cold]] void SetValue(RangeRecip* self, f32 v) {  // hot
    // Max(v, 0), or Clamp(0, v, hi) when bounded, through one shared select
    f32 x, y, diff;
    if (!self->mBounded) {
        x = v;
        y = 0.0f;
        diff = y - x;
    } else {
        f32 cur = self->mValue;  // warm 100
        f32 top = cur + self->mExtent;  // warm 100
        y = top - Max80A100(cur - self->mMin, 0.0f);  // warm 100
        x = Max80A100(v, 0.0f);  // warm 100
        diff = x - y;  // warm 100
    }
    v = diff >= 0.0f ? y : x;
    self->mValue = v;
    float32x2_t r;
    if (v > kFloatEpsilon)
        r = vrecpe_f32(vset_lane_f32(v, vdup_n_f32(1.0f), 0));
    else
        r = vdup_n_f32(0.0f);  // warm 10
    self->mRecip = vget_lane_f32(r, 0);
}
