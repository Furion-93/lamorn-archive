// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BEEB4[] __asm__("g_71013BEEB4");
void Fn_ComputeTangents(u64, u64, u64) __asm__("_Z15ComputeTangentsP8CurveKeyPKS_S2_");

struct Obj48D3E8 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u32 Fn_710048D3E8(Obj48D3E8* self, u64 a1) __asm__("Fn_710048D3E8");

// 0x710048D3E8
u32 Fn_710048D3E8(Obj48D3E8* self, u64 a1) {
    u32 v0 = self->mUnk10;
    u32 t0 = (u32)(v0 - 0x2u);
    if ((s32)t0 < (s32)(u32)a1) {
        return 0x0;  // cold
    } else {
        u64 v1 = self->mUnk18;
        u64 t1 = (u64)(s32)(u32)a1;
        u64 t2 = (u64)(t1 + 0x1ull);
        u64 t3 = (u64)(v1 + (u64)(s64)(s32)(u32)a1 * (u64)(s64)(s32)0x1Cu);
        u32 v2 = (u32)At<u8>((void*)t3, 0xA);
        u64 m11;
        if (((v2 >> 0) & 1) != 0) {
            u64 t4 = (u64)(v1 + t2 * 0x1Cull);  // warm 1
            u64 t5 = (u64)(v1 + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x1Cu);  // warm 1
            Fn_ComputeTangents(t5, 0x0, t4);  // warm 1
            u64 v3 = self->mUnk18;  // warm 1
            m11 = v3;  // warm 1
        } else {
            m11 = v1;
        }
        u64 t6 = (u64)(t1 << 5);
        u64 t7 = (u64)(t6 - (t1 << 2));
        u64 t8 = (u64)(m11 + t7);
        u64 t9 = (u64)(v1 + t7);
        f32 v4 = At<f32>((void*)t8, 0x4);
        f32 v5 = G_71013BEEAC;
        f32 v6 = At<f32>((void*)t9, 0x18);
        f32 t10 = __builtin_fabsf(v4);
        f32 m21;
        if (!(t10 < v5)) {
            goto tail0;
        }
        {
            if (v6 < 0.0f) {
                goto tail1;  // warm 2
            } else {
                goto tail0;
            }
            tail1:;
            {
            }
            m21 = 0.0f;
            goto tail3;
        }
        tail0:;
        {
            f32 t11 = v4 + -1.0f;
            f32 t12 = __builtin_fabsf(t11);
            f32 m19;
            if (!(t12 < v5)) {
                m19 = v6;
            } else {
                f32 m18;
                if (v6 > 0.0f) {
                    m18 = 0.0f;  // warm 3
                } else {
                    m18 = v6;
                }
                m19 = m18;
            }
            m21 = m19;
        }
        tail3:;
        u64 t13 = (u64)(m11 + t2 * 0x1Cull);
        u32 v7 = (u32)At<u8>((void*)t13, 0xA);
        u64 m38;
        if (((v7 >> 0) & 1) != 0) {
            u64 t14 = (u64)(m11 + t2 * 0x1Cull);  // warm 4
            Fn_ComputeTangents(t14, t8, 0x0);  // warm 4
            u64 v8 = self->mUnk18;  // warm 4
            m38 = v8;  // warm 4
        } else {
            m38 = m11;
        }
        u64 t15 = (u64)(t2 << 5);
        u64 t16 = (u64)(t15 - (t2 << 2));
        u64 t17 = (u64)(m11 + t16);
        u64 t18 = (u64)(m38 + t16);
        f32 v9 = At<f32>((void*)t18, 0x4);
        f32 v10 = At<f32>((void*)t17, 0x10);
        f32 t19 = __builtin_fabsf(v9);
        f32 m42;
        if (!(t19 < v5)) {
            goto tail4;
        }
        {
            if (v10 > 0.0f) {
                goto tail5;  // warm 5
            } else {
                goto tail4;
            }
            tail5:;
            {
            }
            m42 = 0.0f;
            goto tail7;
        }
        tail4:;
        {
            f32 t20 = v9 + -1.0f;
            f32 t21 = __builtin_fabsf(t20);
            f32 m41;
            if (!(t21 < v5)) {
                m41 = v10;
            } else {
                f32 m40;
                if (v10 < 0.0f) {
                    m40 = 0.0f;  // warm 6
                } else {
                    m40 = v10;
                }
                m41 = m40;
            }
            m42 = m41;
        }
        tail7:;
        u64 t22 = (u64)(m38 + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x1Cu);
        u32 v11 = (u32)At<u8>((void*)t22, 0x9);
        u32 t23 = (u32)(v11 << 8);
        u32 m60;
        if (t23 == 0x300u) {
            goto tail8;  // warm 7
        }
        {
            u64 t24 = (u64)(m38 + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x1Cu);
            f32 v12 = At<f32>((void*)t24, 0x4);
            f32 t25 = __builtin_fabsf(v12 - v9);
            if (t25 < v5) {
                f32 t26 = __builtin_fabsf(m21);  // warm 8
                f32 v13 = At<f32>(G_71013BEEB4, 0);  // warm 8
                if (!(t26 < v13)) {  // warm 8
                    goto tail9;  // warm 8
                } else {
                    f32 t27 = __builtin_fabsf(m42);  // warm 9
                    if (!(t27 < v13)) {  // warm 9
                        goto tail9;  // warm 9
                    } else {
                        goto tail8;  // warm 10
                    }
                }
            } else {
                goto tail9;
            }
            tail9:;
            {
            }
            m60 = 0x0;
            goto tail11;
        }
        tail8:;
        {
            m60 = 0x1;
        }
        tail11:;
        return m60;
    }
}
