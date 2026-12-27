// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kRadToDeg[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 kShortShare[] __asm__("g_71013BE564") __attribute__((aligned(4)));
extern u8 kHalfPiCF[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 kBudget[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
f32 cosf(f32) __asm__("cosf");

struct Obj650980 {
    f32 mUnk00;  // 0x00
};

Floats3f Get650980(Obj650980* self);

// 0x7100650980
[[gnu::cold]] Floats3f Get650980(Obj650980* self) {
    f32 v0 = self->mUnk00;
    f32 v1 = At<f32>(kRadToDeg, 0);
    f32 t0 = v0 * v1;
    if (t0 < -5.0f) {
        f32 t1 = 15.0f - t0;  // cold
        f32 t2 = t0 + 5.0f;  // cold
        f32 v2 = At<f32>(kHalfPiCF, 0);  // cold
        f32 t3 = (t1 >= 0.0f) ? 20.0f : t2;  // cold
        f32 t4 = t3 / 20.0f;  // cold
        f32 t5 = t4 * v2;  // cold
        f32 t6 = (t3 >= 0.0f) ? 0.0f : t5;  // cold
        f32 r0 = cosf(t6);  // cold
        f32 t7 = 1.0f - r0;  // cold
        f32 v3 = At<f32>(kBudget, 0);  // cold
        f32 v4 = At<f32>(kShortShare, 0);  // cold
        f32 t8 = __builtin_elementwise_fma(t7, v4, v3);  // cold
        return Floats3f{t8, v3, v4};  // cold
    }
    f32 t9 = -5.0f - t0;
    f32 t10 = t0 + 20.0f;
    f32 v5 = At<f32>(kBudget, 0);
    f32 t11 = (t9 >= 0.0f) ? 15.0f : t10;
    f32 t12 = t11 / 15.0f;
    f32 t13 = (t11 >= 0.0f) ? 0.0f : t12;
    f32 t14 = __builtin_elementwise_fma(t13, v5, 0.0f);
    return Floats3f{t14, t13, v5};
}
