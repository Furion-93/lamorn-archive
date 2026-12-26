// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct Obj11240D4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    f32 mUnk1C;  // 0x1C
};

Floats4f Get11240D4(Obj11240D4* self, u8* a1, u64 a2, f32 f0);

// 0x71011240D4
Floats4f Get11240D4(Obj11240D4* self, u8* a1, u64 a2, f32 f0) {
    u64 v1 = self->mUnk08;
    u64 t0 = (u64)((u8*)At<u64>(At<u64>(a1, 0x10), 0x8)) + 0x7F5F0ull;
    u64 v3 = At<u64>(t0, 0);
    u64 v4 = At<u64>(v3, 0x50);
    u64 v5 = (u64)(s32)At<u32>(v3, 0x48);
    u64 t1 = v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u;
    u64 t2 = (u64)&((f32*)(v5))[v5];
    u64 m7;
    if ((s32)(u32)v5 < (s32)1) {
        m7 = v4;
    } else {
        u64 t3 = t2 << 2;
        u32 v6 = At<u32>(v1, 0x8);
        u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m1;
        u64 l0 = t4 >> 4;
        u64 l1 = v4;
        u64 l2 = a2;
        for (;;) {
            u64 t6 = l0 >> 1;
            u64 t9 = l1 + t6 * 0x14ull;
            u32 v7 = At<u32>(t9, 0);
            u64 t10 = (v7 < v6) ? (l0 + (0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1))) : t6;
            u64 t11 = (u64)((v7 < v6) ? (u64)((u8*)t9 + 0x14) : l1);
            if ((s64)t10 > (s64)0) {
                l0 = t10;
                l1 = t11;
                l2 = t6;
                continue;
            }
            m1 = t11;
            break;
        }
        m7 = m1;
    }
    f32 m21;
    if (t1 == m7) {
        m21 = 0.5f;
    } else {
        u32 v8 = At<u32>(v1, 0x8);
        u32 v9 = At<u32>(m7, 0);
        f32 m16;
        if (v8 >= v9) {
            u64 v10 = At<u64>(v3, 0x60);
            f32 m12;
            if (v10 == 0) {
                m12 = 0.5f;
            } else {
                u64 t13 = (s64)(m7 - v4) >> 2;
                u64 t15 = (u64)((u8*)v10) + (t13 * 0x3333333333333338ull);
                m12 = At<f32>(t15, 0) + 0.5f;
            }
            m16 = m12;
        } else {
            m16 = 0.5f;
        }
        m21 = m16;
    }
    u64 m31;
    if ((s32)(u32)v5 < (s32)1) {
        m31 = v4;
    } else {
        u64 t17 = t2 << 2;
        u32 v12 = At<u32>(v1, 0x8);
        u64 t18 = (u64)(((unsigned __int128)(u64)t17 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m25;
        u64 l3 = v4;
        u64 l4 = t18 >> 4;
        for (;;) {
            u64 t20 = l4 >> 1;
            u64 t23 = l3 + t20 * 0x14ull;
            u32 v13 = At<u32>(t23, 0);
            u64 t24 = (v13 < v12) ? (l4 + (0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1))) : t20;
            u64 t25 = (u64)((v13 < v12) ? (u64)((u8*)t23 + 0x14) : l3);
            if ((s64)t24 > (s64)0) {
                l3 = t25;
                l4 = t24;
                continue;
            }
            m25 = t25;
            break;
        }
        m31 = m25;
    }
    f32 v14 = self->mUnk1C;
    f32 m45;
    if (t1 == m31) {
        m45 = 0.5f;
    } else {
        u32 v15 = At<u32>(v1, 0x8);
        u32 v16 = At<u32>(m31, 0);
        f32 m40;
        if (v15 >= v16) {
            u64 v17 = At<u64>(v3, 0x60);
            f32 m36;
            if (v17 == 0) {
                m36 = 0.5f;
            } else {
                u64 t27 = (s64)(m31 - v4) >> 2;
                m36 = At<f32>(v17 + t27 * 0x3333333333333338ull, 0xC) + 0.5f;
            }
            m40 = m36;
        } else {
            m40 = 0.5f;
        }
        m45 = m40;
    }
    f32 t30 = __builtin_floorf(m21);
    f32 t31 = __builtin_bit_cast(f32, (u32)(t30 != t30 ? 0 : t30 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t30 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t30));
    f32 t33 = ((f32)__builtin_bit_cast(s32, t31)) - f0;
    f32 t34 = __builtin_floorf(m45);
    f32 t35 = __builtin_bit_cast(f32, (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34));
    f32 t36 = v14 - t33;
    f32 t37 = (f32)__builtin_bit_cast(s32, t35);
    f32 t38 = (t36 >= 0.0f) ? v14 : t33;
    f32 t39 = t38 - t37;
    return {((t39 >= 0.0f) ? t37 : t38), t37, t39, t36};
}
