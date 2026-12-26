// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
void Fn_71000CECC4(void*, u64, void*) __asm__("Fn_71000CECC4");
Floats4f CurveVec4_Evaluate(void*, f32, f32, f32) __asm__("_ZNK9CurveVec48EvaluateEf");
f32 EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjCEA94 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    u8 mPadA0[0x20];
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    u8 mPadCC[0x8];
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0xF];
    u8 mUnkE4;  // 0xE4
};

u64 Fn_71000CEA94(ObjCEA94* self, u64 a1, f32 f0) __asm__("Fn_71000CEA94");

// 0x71000CEA94
u64 Fn_71000CEA94(ObjCEA94* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    f32 v0 = self->mUnkC0;
    f32 v1 = self->mUnkC4;
    if ((v0 > v1) ? v1 >= f0 : 0) {
        if (!((u32)(self->mUnkD4 & 0xFFFFFFBFu) != 0)) {  // cold
            self->mUnkD4 = 0;  // cold
        }
    }
    f32 v3 = self->mUnkC8;
    if ((v0 < v3) ? v3 <= f0 : 0) {
        u32 t0 = self->mUnkD4 & 0xFFFFFFBFu;  // cold
        if (t0 == 1) {  // cold
            self->mUnkD4 = (u8)t0;  // cold
        }
    }
    u8* v5 = (u8*)self->mUnk30;
    self->mUnkC0 = f0;
    f32 r0 = EvaluateCurveRaw(v5 + 0xF0, 0, f0, v0, v3);
    u32 v6 = (u32)(s8)At<u8>(v5, 0x11A);
    f32 m16;
    if (v6 == 1) {
        f32 v7 = At<f32>(v5, 0x110);  // cold
        f32 t1 = v7 - r0;  // cold
        f32 v8 = At<f32>(v5, 0x114);  // cold
        f32 t2 = (t1 >= 0.0f) ? v7 : r0;  // cold
        m16 = ((t2 - v8) >= 0.0f) ? v8 : t2;  // cold
    } else {
        f32 m11;
        if (v6 == 2) {
            f32 v9 = At<f32>(v5, 0x114);  // cold
            f32 v10 = At<f32>(v5, 0x110);  // cold
            f32 t5 = v9 - v10;  // cold
            f32 m7;  // cold
            if (!(t5 > 0.0f)) {  // cold
                m7 = v10;  // cold
            } else {
                f32 t6 = v9 + 1.1920928955078125e-07f;  // cold
                f32 m3;  // cold
                if (r0 > t6) {  // cold
                    f32 t8 = (r0 - v9) / t5;  // cold
                    u32 t9 = t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8;  // cold
                    f32 t11 = (f32)(s32)(t9 + 1);  // cold
                    m3 = __builtin_elementwise_fma(-t5, t11, r0);  // cold
                } else {
                    f32 t13 = v10 + -1.1920928955078125e-07f;  // cold
                    f32 m0;  // cold
                    if (!(r0 < t13)) {  // cold
                        m0 = r0;  // cold
                    } else {
                        f32 t15 = (r0 - v10) / t5;  // cold
                        u32 t16 = t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15;  // cold
                        u32 t17 = (u32)(((s32)(t16 - 0) < 0) ? -t16 : t16);  // cold
                        f32 t19 = (f32)(s32)(t17 + 1);  // cold
                        m0 = __builtin_elementwise_fma(t5, t19, r0);  // cold
                    }
                    m3 = m0;  // cold
                }
                m7 = m3;  // cold
            }
            m11 = m7;  // cold
        } else {
            m11 = r0;
        }
        m16 = m11;
    }
    f32 t21 = __builtin_fabsf(m16);
    f32 v11 = At<f32>(kEpsilon, 0);
    u8* v12 = (u8*)self->mUnk30;
    u32 v13 = At<u8>(v12, 0x129);
    f32 t22 = (t21 < v11) ? 0.0f : m16;
    f32 t25 = (__builtin_fabsf(t22 + -1.0f) < v11) ? 1.0f : t22;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m24;
    if (v13 != 0) {
        Floats4f r1 = CurveVec4_Evaluate(v12 + 0x28, t25, t22, v11);  // cold
        m21 = r1.f0;  // cold
        m22 = r1.f1;  // cold
        m23 = r1.f2;  // cold
        m24 = r1.f3;  // cold
    } else {
        f32 t26 = 1.0f - t25;
        f32 v14 = self->mUnk90;
        f32 v15 = self->mUnk94;
        f32 v16 = self->mUnk80;
        f32 v17 = self->mUnk84;
        f32 t27 = t25 * v15;
        f32 v18 = self->mUnk88;
        f32 v19 = self->mUnk8C;
        f32 t29 = __builtin_elementwise_fma(v16, t26, t25 * v14);
        f32 t30 = __builtin_elementwise_fma(v17, t26, t27);
        f32 v20 = self->mUnk98;
        f32 v21 = self->mUnk9C;
        f32 t32 = __builtin_elementwise_fma(v18, t26, t25 * v20);
        f32 t34 = __builtin_elementwise_fma(v19, t26, t25 * v21);
        m21 = t29;
        m22 = t30;
        m23 = t32;
        m24 = t34;
    }
    At<f32>(frame, 0) = m21;
    At<f32>(frame, 0x4) = m22;
    At<f32>(frame, 0x8) = m23;
    At<f32>(frame, 0xC) = m24;
    Fn_71000CECC4(self, a1, frame);
    u64 v22 = self->mUnk48;
    if (v22 == 0) {
        return v22;  // cold
    } else {
        u32 t35 = self->mUnk1C & 0xF8u;
        u32 m29;
        if (t35 != 0xD8u) {
            m29 = 0;  // cold
        } else {
            u32 v24 = self->mUnkD4;
            u32 m27;
            if (((v24 >> 6) & 1) == 0) {
                m27 = 0;  // cold
            } else {
                m27 = self->mUnkE4 == 0;
            }
            m29 = m27;
        }
        u64 v27 = (u64)VtableEntry(v22, 0x10);
        return ((u64 (*)(u64, void*, u64, u64))v27)(v22, (u8*)self + 0x40, (u64)m29, v27);
    }
}
