// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kParallelDot[] __asm__("g_71013BEA08") __attribute__((aligned(8)));

struct ObjD5B8DC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

Floats4f GetD5B8DC(ObjD5B8DC* self, u8* a1, u8* a2);

// 0x7100D5B8DC
Floats4f GetD5B8DC(ObjD5B8DC* self, u8* a1, u8* a2) {
    f32 v0 = At<f32>(a2, 0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a1, 0);
    f32 t1 = v0 - v2;
    f32 v3 = At<f32>(a1, 0x4);
    f32 t0 = v1 - v3;
    f32 v4 = At<f32>(a2, 0x8);
    f32 v6 = At<f32>(a1, 0x8);
    f32 t2 = v4 - v6;
    f32 v5 = At<f32>(kParallelDot, 0);
    f32 v7 = self->mUnk00;
    f32 v8 = self->mUnk04;
    f32 t4 = __builtin_elementwise_fma(t1, v7, t0 * v8);
    f32 v9 = self->mUnk08;
    f32 t5 = __builtin_elementwise_fma(t2, v9, t4);
    if (__builtin_fabsf(t5) < v5) {
        return Floats4f{1.0f, v3, v6, v7};  // cold
    }
    [[gnu::nodebug]] f32 t7 = v3 * v8;
    [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(v7, v2, t7);
    f32 t12 = (-(__builtin_elementwise_fma(v9, v6, t8) - self->mUnk0C)) / t5;
    f32 t13 = 0.0f - t12;
    f32 t14 = (t13 >= 0.0f) ? 0.0f : t12;
    return Floats4f{(((t14 + -1.0f) >= 0.0f) ? 1.0f : t14), 1.0f, t13, v7};
}
