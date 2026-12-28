// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj80E650 {
    f32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    f32 mUnk08;  // 0x08
};

f32 Get80E650(Obj80E650* self, u8* a1, bool a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5,
                f32 f6) __asm__("_Z9Get80E650P9Obj80E650Phjfffffff");

// 0x710080E650
[[gnu::cold]] f32 Get80E650(Obj80E650* self, u8* a1, bool a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5,
                            f32 f6) {
    f32 dx = self->mUnk00 - At<f32>(a1, 0);
    f32 dz = self->mUnk08 - At<f32>(a1, 0x8);
    f32 square = __builtin_elementwise_fma(dz, dz, (dx * dx));
    f32 distance;
    if (!(square > 0.0f)) {
        distance = 0.0f;
    } else {
        v4f ones = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 minimum = At<f64>(kRsqrtMin, 0);
        v4f start = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(square, vdupq_n_f32(0), 0), 0), ones, 0);
        v4f least = vreinterpretq_f32_f64(vsetq_lane_f64(minimum, vdupq_n_f64(0), 0));
        v4f x = vcombine_f32(vget_low_f32(vmaxq_f32(start, least)), vdup_n_f32(0));
        v4f y0 = vcombine_f32(vrsqrte_f32(vget_low_f32(x)), vdup_n_f32(0));
        v4f yy0 = vcombine_f32(vmul_f32(vget_low_f32(y0), vget_low_f32(y0)), vdup_n_f32(0));
        v4f step0 = vcombine_f32(vrsqrts_f32(vget_low_f32(x), vget_low_f32(yy0)), vdup_n_f32(0));
        v4f y1 = vcombine_f32(vmul_f32(vget_low_f32(y0), vget_low_f32(step0)), vdup_n_f32(0));
        v4f yy1 = vcombine_f32(vmul_f32(vget_low_f32(y1), vget_low_f32(y1)), vdup_n_f32(0));
        v4f step1 = vcombine_f32(vrsqrts_f32(vget_low_f32(x), vget_low_f32(yy1)), vdup_n_f32(0));
        v4f y2 = vcombine_f32(vmul_f32(vget_low_f32(y1), vget_low_f32(step1)), vdup_n_f32(0));
        distance = (square * vgetq_lane_f32(y2, 0));
    }
    f32 order = f1 - f2;
    f32 low = (order >= 0.0f) ? f2 : f1;
    f32 high = (order >= 0.0f) ? f1 : f2;
    f32 share;
    if (__builtin_fabsf(high - low) < At<f32>(kEpsilon, 0)) {
        share = 1.0f;  // cold
    } else {
        f32 clamped = ((low - distance) >= 0.0f) ? low : distance;
        share = (((((clamped - high) >= 0.0f) ? high : clamped) - low) / (high - low));
    }
    f32 wanted = share * f5;
    f32 value;
    if (wanted < f0) {
        value = wanted;
    } else {
        f32 sum = f3 + f4;
        f32 time = ((0.0f - sum) >= 0.0f) ? 0.0f : sum;
        f32 over = time + -20.0f;
        f32 part = time / 20.0f;
        f32 gain = ((over >= 0.0f) ? 1.0f : part) * f6;
        f32 limit = gain + f0;
        value = (((limit - wanted) >= 0.0f) ? wanted : limit);
    }
    return (a2 ? value : 1.0f);
}
