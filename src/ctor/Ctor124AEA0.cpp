// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 G_71013BF418[] __asm__("g_71013BF418") __attribute__((aligned(8)));

struct Obj124AEA0 {
    u8 mPad00[0x90];
    f32 mUnk90;  // 0x90
};

f32 Fn_710124AEA0(Obj124AEA0* self) __asm__("Fn_710124AEA0");

// 0x710124AEA0
f32 Fn_710124AEA0(Obj124AEA0* self) {
    f32 v0 = self->mUnk90;
    f32 m0;
    if (!(v0 <= 0.0f)) {
        m0 = 0.0f;
    } else {
        float32x2_t t0 = vrecpe_f32(vreinterpret_f32_f64(vdup_n_f64(At<f64>(G_71013BF418, 0))));
        m0 = v0 * vget_lane_f32(t0, 0);
    }
    return m0;
}
