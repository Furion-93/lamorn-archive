// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDF31A4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x3];
    u32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

u32 InitDF31A4(ObjDF31A4* self, u64 a1, u64 a2, u8* a3);

// 0x7100DF31A4
u32 InitDF31A4(ObjDF31A4* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnk40;
    At<u32>(locC, 0x0) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (locC + 0x0));
    u32 v3 = self->mUnk2C;
    u32 t0 = (u32)(v3 - 0x1u);
    f32 v4 = self->mUnk3C;
    f32 v5 = self->mUnk34;
    f32 v6 = self->mUnk38;
    f32 v7 = At<f32>(locC, 0x0);
    u32 v8 = (u32)self->mUnk28;
    f32 m3;
    if (v8 != 0) {
        f32 t1 = (f32)(s32)t0;
        f32 t2 = __builtin_elementwise_fma(t1, v4, v5);
        f32 m1;
        if (!(v7 >= t2)) {
            m1 = v7;
        } else {
            f32 v9 = self->mUnk30;
            f32 t3 = v7 - t2;
            f32 t4 = t2 - v9;
            f32 l0 = t3;
            for (;;) {
                if (!(l0 >= t4)) {
                    break;
                } else {
                    f32 t5 = l0 - t4;
                    l0 = t5;
                    continue;
                }
            }
            f32 t6 = v9 + l0;
            At<f32>(locC, 0x0) = t6;
            m1 = t6;
        }
        m3 = m1;
    } else {
        m3 = v7;
    }
    f32 t7 = m3 - v5;
    f32 t8 = v6 * t7;
    u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);
    u32 t10 = (u32)(((s32)t0 < (s32)t9) ? t0 : t9);
    u32 t11 = (u32)(((s32)t9 < (s32)0x0u) ? 0x0u : t10);
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    if (((t11 >> 31) & 1) != 0) {
        u64 v10 = self->mUnk20;
        u64 t12 = (u64)((u8*)v10) + ((u64)(s32)t11 << 2);
        f32 v11 = At<f32>((void*)t12, 0x0);
        m10 = v11;
        m11 = v4;
        m12 = t7;
        m13 = t8;
    } else {
        f32 m4;
        f32 m5;
        f32 m6;
        f32 m7;
        if ((s32)t0 <= (s32)t11) {
            u64 v12 = self->mUnk20;
            u64 t13 = (u64)((u8*)v12) + ((u64)(s32)t11 << 2);
            f32 v13 = At<f32>((void*)t13, 0x0);
            m4 = v13;
            m5 = v4;
            m6 = t7;
            m7 = t8;
        } else {
            f32 t14 = (f32)(s32)t11;
            f32 t15 = __builtin_elementwise_fma(-t14, v4, t7);
            u64 v14 = self->mUnk20;
            f32 t16 = v6 * t15;
            f32 t17 = 0.0f - t16;
            u64 t18 = (u64)((u8*)v14) + ((u64)(u32)t11 << 2);
            f32 v15 = At<f32>((void*)t18, 0x0);
            u32 t19 = (u32)(t11 + 0x1u);
            u64 t20 = (u64)((u8*)v14) + ((u64)(u32)t19 << 2);
            f32 v16 = At<f32>((void*)t20, 0x0);
            f32 t21 = (t17 >= 0.0f) ? 0.0f : t16;
            f32 t22 = t21 + -1.0f;
            f32 t23 = (t22 >= 0.0f) ? 1.0f : t21;
            f32 t24 = 1.0f - t23;
            f32 t25 = t23 * v16;
            f32 t26 = __builtin_elementwise_fma(v15, t24, t25);
            m4 = t26;
            m5 = t24;
            m6 = v15;
            m7 = v16;
        }
        m10 = m4;
        m11 = m5;
        m12 = m6;
        m13 = m7;
    }
    At<f32>(a3, 0x0) = m10;
    return 0x1;
}
