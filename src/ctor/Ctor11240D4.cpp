// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj11240D4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    f32 mUnk1C;  // 0x1C
};

Floats4f Get11240D4(Obj11240D4* self, u8* a1, u64 a2, f32 f0);

// 0x71011240D4
Floats4f Get11240D4(Obj11240D4* self, u8* a1, u64 a2, f32 f0) {
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = self->mUnk08;
    u64 v2 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v2) + 0x7F5F0ull;
    u64 v3 = At<u64>((void*)t0, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x50);
    u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x48);
    u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u);
    u64 t2 = (u64)&((f32*)(v5))[v5];
    u64 m7;
    if ((s32)(u32)v5 < (s32)0x1u) {
        m7 = v4;
    } else {
        u64 t3 = (u64)(t2 << 2);
        u32 v6 = At<u32>((void*)v1, 0x8);
        u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t5 = (u64)(t4 >> 4);
        u64 m1;
        u64 l0 = t5;
        u64 l1 = v4;
        u64 l2 = a2;
        for (;;) {
            u64 t6 = (u64)(l0 >> 1);
            u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
            u64 t8 = (u64)(l0 + t7);
            u64 t9 = (u64)(l1 + t6 * 0x14ull);
            u32 v7 = At<u32>((void*)t9, 0x0);
            u64 t10 = (u64)((v7 < v6) ? t8 : t6);
            u64 t11 = (u64)((v7 < v6) ? (u64)(u64)((u8*)t9 + 0x14) : l1);
            if ((s64)t10 > (s64)0x0ull) {
                u64 nl0 = t10;
                u64 nl1 = t11;
                u64 nl2 = t6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m1 = t11;
                break;
            }
        }
        m7 = m1;
    }
    f32 m21;
    if (t1 == m7) {
        m21 = 0.5f;
    } else {
        u32 v8 = At<u32>((void*)v1, 0x8);
        u32 v9 = At<u32>((void*)m7, 0x0);
        f32 m16;
        if (v8 >= v9) {
            u64 v10 = At<u64>((void*)v3, 0x60);
            f32 m12;
            if (v10 == 0) {
                m12 = 0.5f;
            } else {
                u64 t12 = (u64)(m7 - v4);
                u64 t13 = (u64)((s64)t12 >> 2);
                u64 t14 = (u64)(t13 * 0x3333333333333338ull);
                u64 t15 = (u64)((u8*)v10) + t14;
                f32 v11 = At<f32>((void*)t15, 0x0);
                f32 t16 = v11 + 0.5f;
                m12 = t16;
            }
            m16 = m12;
        } else {
            m16 = 0.5f;
        }
        m21 = m16;
    }
    u64 m31;
    if ((s32)(u32)v5 < (s32)0x1u) {
        m31 = v4;
    } else {
        u64 t17 = (u64)(t2 << 2);
        u32 v12 = At<u32>((void*)v1, 0x8);
        u64 t18 = (u64)(((unsigned __int128)(u64)t17 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t19 = (u64)(t18 >> 4);
        u64 m25;
        u64 l3 = v4;
        u64 l4 = t19;
        for (;;) {
            u64 t20 = (u64)(l4 >> 1);
            u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
            u64 t22 = (u64)(l4 + t21);
            u64 t23 = (u64)(l3 + t20 * 0x14ull);
            u32 v13 = At<u32>((void*)t23, 0x0);
            u64 t24 = (u64)((v13 < v12) ? t22 : t20);
            u64 t25 = (u64)((v13 < v12) ? (u64)(u64)((u8*)t23 + 0x14) : l3);
            if ((s64)t24 > (s64)0x0ull) {
                u64 nl3 = t25;
                u64 nl4 = t24;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m25 = t25;
                break;
            }
        }
        m31 = m25;
    }
    f32 v14 = self->mUnk1C;
    f32 m45;
    if (t1 == m31) {
        m45 = 0.5f;
    } else {
        u32 v15 = At<u32>((void*)v1, 0x8);
        u32 v16 = At<u32>((void*)m31, 0x0);
        f32 m40;
        if (v15 >= v16) {
            u64 v17 = At<u64>((void*)v3, 0x60);
            f32 m36;
            if (v17 == 0) {
                m36 = 0.5f;
            } else {
                u64 t26 = (u64)(m31 - v4);
                u64 t27 = (u64)((s64)t26 >> 2);
                u64 t28 = (u64)(v17 + t27 * 0x3333333333333338ull);
                f32 v18 = At<f32>((void*)t28, 0xC);
                f32 t29 = v18 + 0.5f;
                m36 = t29;
            }
            m40 = m36;
        } else {
            m40 = 0.5f;
        }
        m45 = m40;
    }
    f32 t30 = __builtin_floorf(m21);
    f32 t31 = __builtin_bit_cast(f32, (u32)(t30 != t30 ? 0 : t30 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t30 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t30));
    f32 t32 = (f32)__builtin_bit_cast(s32, t31);
    f32 t33 = t32 - f0;
    f32 t34 = __builtin_floorf(m45);
    f32 t35 = __builtin_bit_cast(f32, (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34));
    f32 t36 = v14 - t33;
    f32 t37 = (f32)__builtin_bit_cast(s32, t35);
    f32 t38 = (t36 >= 0.0f) ? v14 : t33;
    f32 t39 = t38 - t37;
    f32 t40 = (t39 >= 0.0f) ? t37 : t38;
    return {t40, t37, t39, t36};
}
