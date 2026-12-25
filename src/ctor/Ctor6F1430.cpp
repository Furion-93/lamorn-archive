// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D5F3A[] __asm__("g_71013D5F3A");

struct Obj6F1430 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Fn_71006F1430(Obj6F1430* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71006F1430");

// 0x71006F1430
u32 Fn_71006F1430(Obj6F1430* self, u8* a1, u64 a2, u64 a3) {
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5F0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u32 t1 = (u32)((u32)a2 - 0x1u);
    u32 m89;
    if (t1 >= 0x2u) {
        u32 t2 = (u32)((u32)a2 - 0x3u);
        u32 m44;
        if (t2 >= 0x6u) {
            m44 = 0x0;
        } else {
            u64 v3 = self->mUnk30;
            u64 v4 = At<u64>((void*)v2, 0x50);
            u64 v5 = (u64)(s32)At<u32>((void*)v2, 0x48);
            u64 t3 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u);
            u64 m8;
            if ((s32)(u32)v5 < (s32)0x1u) {
                m8 = v4;
            } else {
                u64 t4 = (u64)&((f32*)(v5))[v5];
                u32 v6 = At<u32>((void*)v3, 0xE8);
                u64 t5 = (u64)(t4 << 2);
                u64 t6 = (u64)(((unsigned __int128)(u64)t5 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t7 = (u64)(t6 >> 4);
                u64 m2;
                u64 l0 = (u64)(u64)self;
                u64 l1 = v4;
                u64 l2 = t7;
                for (;;) {
                    u64 t8 = (u64)(l2 >> 1);
                    u64 t9 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                    u64 t11 = (u64)(l1 + t8 * 0x14ull);
                    u32 v7 = At<u32>((void*)t11, 0x0);
                    u64 t12 = (u64)(t8);
                    if ((v7 < v6))  // cold
                        t12 = (u64)((u64)((u64)(l2 + t9)));  // cold
                    u64 t13 = (u64)((v7 < v6) ? (u64)(u64)((u8*)t11 + 0x14) : l1);
                    if ((s64)t12 > (s64)0x0ull) {
                        u64 nl0 = (u64)(u64)(u8*)t11 + 0x14;
                        u64 nl1 = t13;
                        u64 nl2 = t12;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m2 = t13;
                        break;
                    }
                }
                m8 = m2;
            }
            f32 m24;
            if (t3 == m8) {
                m24 = 0.5f;
            } else {
                u32 v8 = At<u32>((void*)v3, 0xE8);
                u32 v9 = At<u32>((void*)m8, 0x0);
                f32 m19;
                if (v8 >= v9) {
                    u64 v10 = At<u64>((void*)v2, 0x60);
                    f32 m15;
                    if (v10 == 0) {
                        m15 = 0.5f;
                    } else {
                        u64 t14 = (u64)(m8 - v4);
                        u64 t15 = (u64)((s64)t14 >> 2);
                        u64 t16 = (u64)(t15 * 0x3333333333333338ull);
                        u64 t17 = (u64)((u8*)v10) + t16;
                        f32 v11 = At<f32>((void*)t17, 0x0);
                        f32 t18 = v11 + 0.5f;
                        m15 = t18;
                    }
                    m19 = m15;
                } else {
                    m19 = 0.5f;
                }
                m24 = m19;
            }
            u32 t19 = (u32)(__builtin_floorf(m24) != __builtin_floorf(m24) ? 0 : __builtin_floorf(m24) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m24) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m24));
            m44 = t19;
        }
        m89 = m44;
    } else {
        u64 v12 = self->mUnk30;
        u64 v13 = At<u64>((void*)v2, 0x50);
        u64 v14 = (u64)(s32)At<u32>((void*)v2, 0x48);
        u64 t20 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x14u);
        u64 m53;
        if ((s32)(u32)v14 < (s32)0x1u) {
            m53 = v13;
        } else {
            u64 t21 = (u64)(v14 + (v14 << 2));
            u32 v15 = At<u32>((void*)v12, 0xC0);
            u64 t22 = (u64)(t21 << 2);
            u64 t23 = (u64)(((unsigned __int128)(u64)t22 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t24 = (u64)(t23 >> 4);
            u64 m47;
            u64 l3 = (u64)(u64)self;
            u64 l4 = v13;
            u64 l5 = t24;
            for (;;) {
                u64 t25 = (u64)(l5 >> 1);
                u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                u64 t27 = (u64)(l5 + t26);
                u64 t28 = (u64)(l4 + t25 * 0x14ull);
                u32 v16 = At<u32>((void*)t28, 0x0);
                u64 t29 = (u64)((v16 < v15) ? t27 : t25);
                u64 t30 = (u64)((v16 < v15) ? (u64)(u64)((u8*)t28 + 0x14) : l4);
                if ((s64)t29 > (s64)0x0ull) {
                    u64 nl3 = (u64)(u64)(u8*)t28 + 0x14;
                    u64 nl4 = t30;
                    u64 nl5 = t29;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m47 = t30;
                    break;
                }
            }
            m53 = m47;
        }
        f32 m69;
        if (t20 == m53) {
            m69 = 0.5f;
        } else {
            u32 v17 = At<u32>((void*)v12, 0xC0);
            u32 v18 = At<u32>((void*)m53, 0x0);
            f32 m64;
            if (v17 >= v18) {
                u64 v19 = At<u64>((void*)v2, 0x60);
                f32 m60;
                if (v19 == 0) {
                    m60 = 0.5f;
                } else {
                    u64 t31 = (u64)(m53 - v13);
                    u64 t32 = (u64)((s64)t31 >> 2);
                    u64 t33 = (u64)(t32 * 0x3333333333333338ull);
                    u64 t34 = (u64)((u8*)v19) + t33;
                    f32 v20 = At<f32>((void*)t34, 0x0);
                    f32 t35 = v20 + 0.5f;
                    m60 = t35;
                }
                m64 = m60;
            } else {
                m64 = 0.5f;
            }
            m69 = m64;
        }
        u32 t36 = (u32)(__builtin_floorf(m69) != __builtin_floorf(m69) ? 0 : __builtin_floorf(m69) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m69) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m69));
        m89 = t36;
    }
    u32 m93;
    if (t1 > 0x7u) {
        m93 = 0x0;
    } else {
        u32 m91;
        switch (t1) {
        case 0:
        case 2:
        case 4:
        case 6:
            {
                m91 = 0x1;
            }
            break;
        case 1:
            {
                m91 = 0x5;
            }
            break;
        case 7:
            {
                u32 t37 = (u32)(((u32)a3 == 0x1u) ? 0x5u : 0x14u);
                m91 = t37;
            }
            break;
        case 3:
            {
                u32 t38 = (u32)(((u32)a3 == 0x1u) ? 0x3u : 0xAu);
                m91 = t38;
            }
            break;
        case 5:
            {
                u32 t39 = (u32)(((u32)a3 == 0x1u) ? 0x3u : 0xFu);
                m91 = t39;
            }
            break;
        }
        m93 = m91;
    }
    u32 t40 = (u32)(((s32)m89 >= (s32)m93) ? 1 : 0);
    return t40;
}
