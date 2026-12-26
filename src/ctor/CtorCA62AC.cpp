// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjCA62AC {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    f32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x20];
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u8 mPad50[0x2];
    u8 mUnk52;  // 0x52
    u8 mPad53[0x5];
    f32 mUnk58;  // 0x58
};

u64 InitCA62AC(ObjCA62AC* self, f32 f0);

// 0x7100CA62AC
u64 InitCA62AC(ObjCA62AC* self, f32 f0) {
    f32 r0 = ((f32 (*)(void*))At<u64>((u8*)self->mUnk00, 0x48))(self);
    f32 r1 = ((f32 (*)(void*))At<u64>((u8*)self->mUnk00, 0x50))(self);
    f32 t0 = __builtin_fabsf(r0 - r1);
    f32 v4 = G_71013BEEAC;
    f32 m1;
    if (t0 < v4) {
        m1 = 0.0f;
    } else {
        f32 v5 = self->mUnk20;
        m1 = (((r0 - r1) >= 0.0f) ? v5 : -v5) * f0;
    }
    f32 v6 = self->mUnk18;
    f32 t5 = m1 + self->mUnk1C;
    f32 t6 = __builtin_fabsf(v6);
    self->mUnk1C = t5;
    f32 m2;
    f32 m3;
    if (t6 < v4) {
        m2 = v6;
        m3 = v4;
    } else {
        f32 t7 = -v6;
        f32 t9 = ((t7 - t5) >= 0.0f) ? t7 : t5;
        f32 t11 = ((t9 - v6) >= 0.0f) ? v6 : t9;
        self->mUnk1C = t11;
        m2 = t11;
        m3 = t9;
    }
    f32 r2 = EvaluateCurveRaw((u8*)self + 0x28, 0, t0, m2, m3);
    u32 v8 = (u32)(s8)self->mUnk52;
    f32 m22;
    if (v8 == 1) {
        f32 v9 = self->mUnk48;  // cold
        f32 v10 = self->mUnk4C;  // cold
        f32 t13 = ((v9 - r2) >= 0.0f) ? v9 : r2;  // cold
        m22 = ((t13 - v10) >= 0.0f) ? v10 : t13;  // cold
    } else {
        f32 m17;
        if (v8 == 2) {
            f32 v11 = self->mUnk48;  // cold
            f32 v12 = self->mUnk4C;  // cold
            f32 t16 = v12 - v11;  // cold
            f32 m13;  // cold
            if (!(t16 > 0.0f)) {  // cold
                m13 = v11;  // cold
            } else {
                f32 m9;  // cold
                if (r2 > (v12 + 1.1920928955078125e-07f)) {  // cold
                    f32 t19 = (r2 - v12) / t16;  // cold
                    u32 t20 = t19 != t19 ? 0 : t19 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t19 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t19;  // cold
                    f32 t22 = (f32)(s32)(t20 + 1);  // cold
                    m9 = __builtin_elementwise_fma(-t16, t22, r2);  // cold
                } else {
                    f32 m6;  // cold
                    if (!(r2 < (v11 + -1.1920928955078125e-07f))) {  // cold
                        m6 = r2;  // cold
                    } else {
                        f32 t26 = (r2 - v11) / t16;  // cold
                        u32 t27 = t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26;  // cold
                        u32 t28 = (u32)(((s32)(t27 - 0) < 0) ? -t27 : t27);  // cold
                        f32 t30 = (f32)(s32)(t28 + 1);  // cold
                        m6 = __builtin_elementwise_fma(t16, t30, r2);  // cold
                    }
                    m9 = m6;  // cold
                }
                m13 = m9;  // cold
            }
            m17 = m13;  // cold
        } else {
            m17 = r2;
        }
        m22 = m17;
    }
    u8* v13 = (u8*)self->mUnk00;
    self->mUnk58 = m22;
    u64 v14 = At<u64>(v13, 0x58);
    f32 r3 = ((f32 (*)(void*, f32, f32, f32, f32, f32))v14)(self, m22, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
    f32 r4 = ((f32 (*)(void*))At<u64>((u8*)self->mUnk00, 0x50))(self);
    f32 v17 = self->mUnk10;
    f32 t32 = __builtin_elementwise_fma(r3, f0, r4);
    f32 v18 = self->mUnk24;
    f32 t33 = v17 - v18;
    f32 t34 = v17 + v18;
    f32 t36 = ((t33 - t32) >= 0.0f) ? t33 : t32;
    f32 t37 = t36 - t34;
    f32 t38 = (t37 >= 0.0f) ? t34 : t36;
    f32 r5 = ((f32 (*)(void*, f32, f32, f32, f32))At<u64>((u8*)self->mUnk00, 0x50))(self, t36, t34, t37, t33);
    ((void (*)(void*, f32))At<u64>((u8*)self->mUnk00, 0x38))(self, t38);
    f32 v24 = self->mUnk10;
    f32 t39 = v24 - r5;
    f32 r7 = ((f32 (*)(void*))At<u64>((u8*)self->mUnk00, 0x50))(self);
    f32 t40 = v24 - r7;
    if (!(t39 < 0.0f)) {
        if (!(!(t39 > 0.0f))) {
            if (!(!(t40 < 0.0f))) {
                ((void (*)(void*, f32))At<u64>((u8*)self->mUnk00, 0x38))(self, self->mUnk10);
                At<u32>(self, 0x1C) = 0;
            }
        }
    } else {
        if (t40 > 0.0f) {
            ((void (*)(void*, f32))At<u64>((u8*)self->mUnk00, 0x38))(self, self->mUnk10);
            At<u32>(self, 0x1C) = 0;
        } else {
            if (!(!(t39 > 0.0f))) {
                if (!(!(t40 < 0.0f))) {
                    ((void (*)(void*, f32))At<u64>((u8*)self->mUnk00, 0x38))(self, self->mUnk10);
                    At<u32>(self, 0x1C) = 0;
                }
            }
        }
    }
    u64 v36 = At<u64>((u8*)self->mUnk00, 0x50);
    return ((u64 (*)(void*, u64, f32))v36)(self, v36, JUNK_S(0));
}
