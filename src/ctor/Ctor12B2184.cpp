// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Get12B2430(void*, u64, void*, u64, u64, f32) __asm__("_Z10Get12B2430P10Obj12B2430mPhmmf");

struct Obj12B2184 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
};

Floats3f Get12B2184(Obj12B2184* self, u8* a1, u64 a2, u64 a3, f32 f0);

// 0x71012B2184
Floats3f Get12B2184(Obj12B2184* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    u32 v0 = self->mUnk18;
    u32 t0 = v0 - 1;
    Floats3f m24;
    u64 m36;
    if (t0 > 3) {
        m24 = {At<f32>(a1, 0), At<f32>(a1, 0x4), At<f32>(a1, 0x8)};
        m36 = (u64)self;
    } else {
        Floats3f m12;
        u64 m21;
        switch (t0) {
        case 0:
            {
                Floats3f r0 = Get12B2430(self, 1, a1, a2, a3, f0);
                u64 xj0_0 = JUNK_X(0);
                m12 = r0;
                m21 = xj0_0;
            }
            break;
        case 1:
            {
                Floats3f r1 = Get12B2430(self, (u64)self->mUnk1C, a1, a2, a3, f0);
                Floats3f r2 = Get12B2430(self, (u64)self->mUnk18, a1, a2, a3, f0);
                u64 xj2_0 = JUNK_X(0);
                f32 t1 = self->mUnk20 / At<f32>((u8*)self->mUnk08, 0x6C);
                f32 t3 = ((0.0f - t1) >= 0.0f) ? 0.0f : t1;
                f32 t5 = ((t3 + -1.0f) >= 0.0f) ? 1.0f : t3;
                f32 t6 = 1.0f - t5;
                f32 t7 = r2.f0 * t5;
                f32 t8 = r2.f1 * t5;
                f32 t9 = r2.f2 * t5;
                f32 t10 = __builtin_elementwise_fma(r1.f0, t6, t7);
                m12 = {t10, __builtin_elementwise_fma(r1.f1, t6, t8), __builtin_elementwise_fma(r1.f2, t6, t9)};
                m21 = xj2_0;
            }
            break;
        case 2:
            {
                u32 v9 = self->mUnk1C;
                f32 m1;
                f32 m0;
                f32 m4;
                u64 m9;
                if (v9 != 4) {
                    Floats3f r3 = Get12B2430(self, 3, a1, a2, a3, f0);
                    u64 xj3_0 = JUNK_X(0);
                    m1 = r3.f1;
                    m0 = r3.f0;
                    m4 = r3.f2;
                    m9 = xj3_0;
                } else {
                    Floats3f r4 = Get12B2430(self, 4, a1, a2, a3, f0);
                    Floats3f r5 = Get12B2430(self, (u64)self->mUnk18, a1, a2, a3, f0);
                    u64 xj5_0 = JUNK_X(0);
                    f32 t13 = self->mUnk20 / At<f32>((u8*)self->mUnk08, 0x70);
                    f32 t15 = ((0.0f - t13) >= 0.0f) ? 0.0f : t13;
                    f32 t17 = ((t15 + -1.0f) >= 0.0f) ? 1.0f : t15;
                    f32 t18 = 1.0f - t17;
                    f32 t19 = r5.f0 * t17;
                    f32 t20 = r5.f1 * t17;
                    f32 t22 = __builtin_elementwise_fma(r4.f0, t18, t19);
                    f32 t23 = __builtin_elementwise_fma(r4.f1, t18, t20);
                    f32 t24 = __builtin_elementwise_fma(r4.f2, t18, r5.f2 * t17);
                    m1 = t23;
                    m0 = t22;
                    m4 = t24;
                    m9 = xj5_0;
                }
                m12 = {(self->mUnk28 + m0), self->mUnk2C + m1, (m4 + self->mUnk30)};
                m21 = m9;
            }
            break;
        case 3:
            {
                Floats3f r6 = Get12B2430(self, (u64)self->mUnk1C, a1, a2, a3, f0);
                Floats3f r7 = Get12B2430(self, (u64)self->mUnk18, a1, a2, a3, f0);
                u64 xj7_0 = JUNK_X(0);
                f32 t28 = self->mUnk20 / At<f32>((u8*)self->mUnk08, 0x74);
                f32 t30 = ((0.0f - t28) >= 0.0f) ? 0.0f : t28;
                f32 t32 = ((t30 + -1.0f) >= 0.0f) ? 1.0f : t30;
                f32 t33 = 1.0f - t32;
                f32 t34 = r7.f0 * t32;
                f32 t35 = r7.f1 * t32;
                f32 t36 = r7.f2 * t32;
                f32 t37 = __builtin_elementwise_fma(r6.f0, t33, t34);
                f32 t38 = __builtin_elementwise_fma(r6.f1, t33, t35);
                f32 t39 = __builtin_elementwise_fma(r6.f2, t33, t36);
                m12 = {(self->mUnk28 + t37), self->mUnk2C + t38, (self->mUnk30 + t39)};
                m21 = xj7_0;
            }
            break;
        }
        m24 = m12;
        m36 = m21;
    }
    return m24;
}
