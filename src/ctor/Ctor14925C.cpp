// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kRadToDeg[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 kTurnBase[] __asm__("g_71013BE8F8") __attribute__((aligned(8)));
extern u8 kPushStep[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
f32 powf(f32, f32) __asm__("powf");

struct Obj14925C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
};

u64 Fn_710014925C(Obj14925C* self, f32 f0, f32 f1) __asm__("Fn_710014925C");

// 0x710014925C
u64 Fn_710014925C(Obj14925C* self, f32 f0, f32 f1) {
    u32 v0 = self->mUnk3C;
    u64 m33;
    if (v0 != 2) {
        u64 m24;
        if (v0 != 3) {
            u64 m12;
            if (v0 != 1) {
                m12 = (u64)self;
            } else {
                f32 v1 = self->mUnk38;
                f32 v2 = At<f32>(kRadToDeg, 0);
                f32 t0 = v1 * v2;
                u64 v3 = self->mUnk30;
                f32 v4 = At<f32>(v3, 0x8);
                f32 v5 = At<f32>(v3, 0xC);
                f32 m0;
                u64 m5;
                u64 m3;
                if (!(v5 > 1.1920928955078125e-07f)) {
                    m0 = 1.0f;  // cold
                    m5 = v3;  // cold
                    m3 = (u64)self;  // cold
                } else {
                    f32 t1 = f0 / v5;
                    f32 v6 = At<f32>(kTurnBase, 0);
                    f32 r0 = powf(v6, t1);
                    u64 v7 = self->mUnk30;
                    f32 t2 = 1.0f - r0;
                    m0 = t2;
                    m5 = v7;
                    m3 = 0;
                }
                f32 t3 = v4 - t0;
                f32 t4 = __builtin_elementwise_fma(t3, m0, t0);
                f32 v8 = At<f32>(kDegToRadCF, 0);
                f32 v9 = At<f32>(kPushStep, 0);
                f32 t5 = t4 * v8;
                self->mUnk38 = t5;
                f32 t6 = t5 * v2;
                f32 v10 = At<f32>(m5, 0x8);
                f32 t7 = __builtin_fabsf(t6 - v10);
                if (!(t7 < v9)) {
                } else {
                    f32 t8 = v10 * v8;
                    self->mUnk38 = t8;
                    f32 v11 = At<f32>(m5, 0x14);
                    self->mUnk40 = v11;
                    self->mUnk3C = 2;
                }
                m12 = m3;
            }
            m24 = m12;
        } else {
            f32 v12 = self->mUnk38;
            f32 v13 = At<f32>(kRadToDeg, 0);
            f32 t9 = v12 * v13;
            u8* v14 = (u8*)self->mUnk30;
            f32 v15 = At<f32>(v14, 0x10);
            f32 m15;
            u64 m18;
            if (!(v15 > 1.1920928955078125e-07f)) {
                m15 = 1.0f;  // cold
                m18 = (u64)self;  // cold
            } else {
                f32 t10 = f0 / v15;
                f32 v16 = At<f32>(kTurnBase, 0);
                f32 r1 = powf(v16, t10);
                f32 t11 = 1.0f - r1;
                m15 = t11;
                m18 = 0;
            }
            f32 t12 = 0.0f - t9;
            f32 t13 = __builtin_elementwise_fma(t12, m15, t9);
            f32 v17 = At<f32>(kDegToRadCF, 0);
            f32 t14 = t13 * v17;
            f32 v18 = At<f32>(kPushStep, 0);
            self->mUnk38 = t14;
            f32 t15 = t14 * v13;
            f32 t16 = __builtin_fabsf(t15);
            if (t16 < v18) {
                At<u32>(self, 0x38) = 0;  // cold
                self->mUnk3C = 0;  // cold
            }
            m24 = m18;
        }
        m33 = m24;
    } else {
        f32 v19 = self->mUnk40;
        if (!(v19 >= 0.0f)) {
        } else {
            f32 t17 = v19 - f0;
            self->mUnk40 = t17;
            if (!(!(t17 < 0.0f))) {
                self->mUnk3C = 3;
            }
        }
        m33 = (u64)self;
    }
    return m33;
}
