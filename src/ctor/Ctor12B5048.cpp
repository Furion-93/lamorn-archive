// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats3f Fn_71012B5144(void*, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71012B5144");

struct Obj12B5048 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

Floats3f Get12B5048(Obj12B5048* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71012B5048
Floats3f Get12B5048(Obj12B5048* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk18;
    u32 t0 = v0 - 2;
    Floats3f m18;
    if (t0 >= 5) {
        Floats3f m0;  // cold
        u64 m8;  // cold
        if (v0 != 1) {  // cold
            m0 = {0.0f, 0.0f, 0.0f};  // cold
            m8 = (u64)self;  // cold
        } else {
            Floats3f r0 = Fn_71012B5144(self, 1, a1, a2, 0.0f, 0.0f, 0.0f, f3, f4, f5, f6, f7);  // cold
            u64 xj0_0 = JUNK_X(0);  // cold
            m0 = r0;  // cold
            m8 = xj0_0;  // cold
        }
        m18 = m0;  // cold
    } else {
        u32 v1 = self->mUnk1C;
        Floats4f r1 = ((Floats4f (*)(void*, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71012B5144)(self, (u64)v1, a1, a2, f0, f1, f2, f3, f4, f5, f6, f7);
        u32 v2 = self->mUnk18;
        Floats3f r2 = Fn_71012B5144(self, (u64)v2, a1, a2, r1.f0, r1.f1, r1.f2, r1.f3, 0.0f, 0.0f, 0.0f, 0.0f);
        u64 xj2_0 = JUNK_X(0);
        f32 t1 = self->mUnk20 / At<f32>(self->mUnk08, 0x3C);
        f32 t3 = ((0.0f - t1) >= 0.0f) ? 0.0f : t1;
        f32 t5 = ((t3 + -1.0f) >= 0.0f) ? 1.0f : t3;
        f32 t6 = 1.0f - t5;
        f32 t7 = r2.f0 * t5;
        f32 t8 = r2.f1 * t5;
        f32 t10 = __builtin_elementwise_fma(r1.f0, t6, t7);
        m18 = {t10, __builtin_elementwise_fma(r1.f1, t6, t8), __builtin_elementwise_fma(r1.f2, t6, r2.f2 * t5)};
    }
    return m18;
}
