// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D5F3A[] __asm__("g_71013D5F3A");

struct Obj6F1430 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Arg1_6F1430 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_71006F1430(Obj6F1430* self, Arg1_6F1430* a1, u64 a2, u64 a3) __asm__("Fn_71006F1430");

// 0x71006F1430
u32 Fn_71006F1430(Obj6F1430* self, Arg1_6F1430* a1, u64 a2, u64 a3) {
    u64 t0 = (u64)((u8*)At<u64>(a1->mUnk10, 0x8)) + 0x7F5F0ull;
    u64 v2 = At<u64>(t0, 0);
    u32 t1 = (u32)a2 - 1;
    u32 m89;
    if (t1 >= 2) {
        u32 m44;
        if (((u32)a2 - 3) >= 6) {
            m44 = 0;
        } else {
            u64 v3 = self->mUnk30;
            u64 v4 = At<u64>(v2, 0x50);
            u64 v5 = (u64)(s32)At<u32>(v2, 0x48);
            u64 t3 = v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u;
            u64 m8;
            if ((s32)(u32)v5 < (s32)1) {
                m8 = v4;
            } else {
                u64 t4 = (u64)&((f32*)(v5))[v5];
                u32 v6 = At<u32>(v3, 0xE8);
                u64 t5 = t4 << 2;
                u64 t6 = (u64)(((unsigned __int128)(u64)t5 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 m2;
                u64 l0 = (u64)self;
                u64 l1 = v4;
                u64 l2 = t6 >> 4;
                for (;;) {
                    u64 t8 = l2 >> 1;
                    u64 t9 = 0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1);
                    u64 t11 = l1 + t8 * 0x14ull;
                    u32 v7 = At<u32>(t11, 0);
                    u64 t12 = t8;
                    if (v7 < v6)  // cold
                        t12 = (u64)((u64)((u64)(l2 + t9)));  // cold
                    u64 t13 = (u64)((v7 < v6) ? (u64)((u8*)t11 + 0x14) : l1);
                    if ((s64)t12 > (s64)0) {
                        l0 = (u64)t11 + 0x14;
                        l1 = t13;
                        l2 = t12;
                        continue;
                    }
                    m2 = t13;
                    break;
                }
                m8 = m2;
            }
            f32 m24;
            if (t3 == m8) {
                m24 = 0.5f;
            } else {
                u32 v8 = At<u32>(v3, 0xE8);
                u32 v9 = At<u32>(m8, 0);
                f32 m19;
                if (v8 >= v9) {
                    u64 v10 = At<u64>(v2, 0x60);
                    f32 m15;
                    if (v10 == 0) {
                        m15 = 0.5f;
                    } else {
                        u64 t15 = (s64)(m8 - v4) >> 2;
                        u64 t17 = (u64)((u8*)v10) + (t15 * 0x3333333333333338ull);
                        m15 = At<f32>(t17, 0) + 0.5f;
                    }
                    m19 = m15;
                } else {
                    m19 = 0.5f;
                }
                m24 = m19;
            }
            u32 t19 = __builtin_floorf(m24) != __builtin_floorf(m24) ? 0 : __builtin_floorf(m24) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m24) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m24);
            m44 = t19;
        }
        m89 = m44;
    } else {
        u64 v12 = self->mUnk30;
        u64 v13 = At<u64>(v2, 0x50);
        u64 v14 = (u64)(s32)At<u32>(v2, 0x48);
        u64 t20 = v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x14u;
        u64 m53;
        if ((s32)(u32)v14 < (s32)1) {
            m53 = v13;
        } else {
            u32 v15 = At<u32>(v12, 0xC0);
            u64 t22 = (v14 + (v14 << 2)) << 2;
            u64 t23 = (u64)(((unsigned __int128)(u64)t22 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 m47;
            u64 l3 = (u64)self;
            u64 l4 = v13;
            u64 l5 = t23 >> 4;
            for (;;) {
                u64 t25 = l5 >> 1;
                u64 t28 = l4 + t25 * 0x14ull;
                u32 v16 = At<u32>(t28, 0);
                u64 t29 = (v16 < v15) ? (l5 + (0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1))) : t25;
                u64 t30 = (u64)((v16 < v15) ? (u64)((u8*)t28 + 0x14) : l4);
                if ((s64)t29 > (s64)0) {
                    l3 = (u64)t28 + 0x14;
                    l4 = t30;
                    l5 = t29;
                    continue;
                }
                m47 = t30;
                break;
            }
            m53 = m47;
        }
        f32 m69;
        if (t20 == m53) {
            m69 = 0.5f;
        } else {
            u32 v17 = At<u32>(v12, 0xC0);
            u32 v18 = At<u32>(m53, 0);
            f32 m64;
            if (v17 >= v18) {
                u64 v19 = At<u64>(v2, 0x60);
                f32 m60;
                if (v19 == 0) {
                    m60 = 0.5f;
                } else {
                    u64 t32 = (s64)(m53 - v13) >> 2;
                    u64 t34 = (u64)((u8*)v19) + (t32 * 0x3333333333333338ull);
                    m60 = At<f32>(t34, 0) + 0.5f;
                }
                m64 = m60;
            } else {
                m64 = 0.5f;
            }
            m69 = m64;
        }
        u32 t36 = __builtin_floorf(m69) != __builtin_floorf(m69) ? 0 : __builtin_floorf(m69) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m69) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m69);
        m89 = t36;
    }
    u32 m93;
    if (t1 > 7) {
        m93 = 0;
    } else {
        u32 m91;
        switch (t1) {
        case 0:
        case 2:
        case 4:
        case 6:
            {
                m91 = 1;
            }
            break;
        case 1:
            {
                m91 = 5;
            }
            break;
        case 7:
            {
                u32 t37 = (u32)(((u32)a3 == 1) ? 5 : 0x14u);
                m91 = t37;
            }
            break;
        case 3:
            {
                u32 t38 = (u32)(((u32)a3 == 1) ? 3 : 0xAu);
                m91 = t38;
            }
            break;
        case 5:
            {
                u32 t39 = (u32)(((u32)a3 == 1) ? 3 : 0xFu);
                m91 = t39;
            }
            break;
        }
        m93 = m91;
    }
    u32 t40 = (u32)(((s32)m89 >= (s32)m93) ? 1 : 0);
    return t40;
}
