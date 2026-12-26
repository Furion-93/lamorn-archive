// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 EvaluateCurveRaw(u64, u32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj2541B4 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x118C];
    f32 mUnk11C4;  // 0x11C4
    u8 mPad11C8[0x14];
    u32 mUnk11DC;  // 0x11DC
};

f32 Get2541B4(Obj2541B4* self, f32 f0, f32 f1, f32 f2);

// 0x71002541B4
f32 Get2541B4(Obj2541B4* self, f32 f0, f32 f1, f32 f2) {
    u8* t0 = (u8*)((u64)((u64)self + 0x11E0ull));
    u32 v0 = At<u8>(t0, 0x54);
    f32 m57;
    u64 m61;
    if (v0 != 0) {
        u8* v1 = (u8*)self->mUnk30;
        f32 v2 = self->mUnk11C4;
        f32 r0 = EvaluateCurveRaw((u64)((u64)v1 + 0x150), 0, v2, f1, f2);
        u32 v3 = (u32)(s8)At<u8>(v1, 0x17A);
        f32 m16;
        if (v3 == 1) {
            f32 v4 = At<f32>(v1, 0x170);
            f32 v5 = At<f32>(v1, 0x174);
            f32 t2 = ((v4 - r0) >= 0.0f) ? v4 : r0;
            m16 = ((t2 - v5) >= 0.0f) ? v5 : t2;
        } else {
            f32 m11;
            if (v3 != 2) {
                m11 = r0;
            } else {
                f32 v6 = At<f32>(v1, 0x174);
                f32 v7 = At<f32>(v1, 0x170);
                f32 t5 = v6 - v7;
                f32 m7;
                if (!(t5 > 0.0f)) {
                    m7 = v7;
                } else {
                    f32 m3;
                    if (r0 > (v6 + 1.1920928955078125e-07f)) {
                        f32 t8 = (r0 - v6) / t5;
                        u32 t9 = t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8;
                        f32 t11 = (f32)(s32)(t9 + 1);
                        m3 = __builtin_elementwise_fma(-t5, t11, r0);
                    } else {
                        f32 m0;
                        if (!(r0 < (v7 + -1.1920928955078125e-07f))) {
                            m0 = r0;
                        } else {
                            f32 t15 = (r0 - v7) / t5;
                            u32 t16 = t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15;
                            u32 t17 = (u32)(((s32)(t16 - 0) < 0) ? -t16 : t16);
                            f32 t19 = (f32)(s32)(t17 + 1);
                            m0 = __builtin_elementwise_fma(t5, t19, r0);
                        }
                        m3 = m0;
                    }
                    m7 = m3;
                }
                m11 = m7;
            }
            m16 = m11;
        }
        m57 = m16;
        m61 = 0;
    } else {
        u32 v8 = At<u8>(t0, 0x1);
        f32 m50;
        u64 m54;
        if (v8 != 0) {
            f32 v9 = self->mUnk11C4;
            u8* v10 = (u8*)self->mUnk30;
            u32 v11 = At<u8>(t0, 0);
            u32 v12 = self->mUnk11DC;
            u64 m21;
            if (v11 != 0) {
                m21 = At<u64>(v10, 0x58);
            } else {
                u64 v14 = At<u64>(v10, 0x38);
                m21 = v14;
            }
            u8* t21 = (u8*)((u64)(m21 + (u64)(u32)v12 * (u64)(u32)0x78u));
            f32 v15 = At<f32>(t21, 0x60);
            f32 m43;
            u64 m47;
            if (!(v9 <= v15)) {
                m43 = 1.0f;
                m47 = (u64)self;
            } else {
                u64 t22 = m21 + (u64)(u32)v12 * (u64)(u32)0x78u;
                f32 r1 = EvaluateCurveRaw(t22 + 0x30ull, 0, v9, v9, v15);
                u32 v16 = (u32)(s8)At<u8>(t22, 0x5A);
                f32 m38;
                if (v16 == 1) {
                    u8* t24 = (u8*)((u64)(m21 + (u64)(u32)v12 * (u64)(u32)0x78u));
                    f32 v17 = At<f32>(t24, 0x50);
                    f32 v18 = At<f32>(t24, 0x54);
                    f32 t26 = ((v17 - r1) >= 0.0f) ? v17 : r1;
                    m38 = ((t26 - v18) >= 0.0f) ? v18 : t26;
                } else {
                    f32 m33;
                    if (v16 != 2) {
                        m33 = r1;
                    } else {
                        u8* t29 = (u8*)((u64)(m21 + (u64)(u32)v12 * (u64)(u32)0x78u));
                        f32 v19 = At<f32>(t29, 0x50);
                        f32 v20 = At<f32>(t29, 0x54);
                        f32 t30 = v20 - v19;
                        f32 m29;
                        if (!(t30 > 0.0f)) {
                            m29 = v19;
                        } else {
                            f32 m25;
                            if (r1 > (v20 + 1.1920928955078125e-07f)) {
                                f32 t33 = (r1 - v20) / t30;
                                u32 t34 = t33 != t33 ? 0 : t33 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t33 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t33;
                                f32 t36 = (f32)(s32)(t34 + 1);
                                m25 = __builtin_elementwise_fma(-t30, t36, r1);
                            } else {
                                f32 m22;
                                if (!(r1 < (v19 + -1.1920928955078125e-07f))) {
                                    m22 = r1;
                                } else {
                                    f32 t40 = (r1 - v19) / t30;
                                    u32 t41 = t40 != t40 ? 0 : t40 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t40 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t40;
                                    u32 t42 = (u32)(((s32)(t41 - 0) < 0) ? -t41 : t41);
                                    f32 t44 = (f32)(s32)(t42 + 1);
                                    m22 = __builtin_elementwise_fma(t30, t44, r1);
                                }
                                m25 = m22;
                            }
                            m29 = m25;
                        }
                        m33 = m29;
                    }
                    m38 = m33;
                }
                m43 = m38;
                m47 = 0;
            }
            m50 = m43;
            m54 = m47;
        } else {
            m50 = 1.0f;
            m54 = (u64)self;
        }
        m57 = m50;
        m61 = m54;
    }
    return m57;
}
