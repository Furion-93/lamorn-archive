// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv on 1200 hand-made states (tools/synth/Steps7542C4.py, --real --no-step-in, MP4_EQUIV_ARITY from the
// spec): REAL-EQUAL at 97 % / 97 % (uncovered: a list miss after a found pair, the probe's map hit, zero-length
// paths). Break tests caught (11 of 12): the item mode +0x2C, the record flags +0x67 / +0x80, the state constants
// 0xC / 0x20 / 4 / 1, the settings pair +0x6C and the times +0x3A4 / +0x3E4. Neutral: the range check 0x10 -> 0x11
// before the switch (state 18 then reaches the switch, which has no case for it either).
#include "types.h"
#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C1A40[] __asm__("g_71013C1A40");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013D6C7C[] __asm__("g_71013D6C7C");
extern u8 G_7101A9E428[] __asm__("g_7101A9E428") __attribute__((aligned(8)));
extern u8 G_7101A9E42C[] __asm__("g_7101A9E42C") __attribute__((aligned(4)));
extern u8 G_7101A9E430[] __asm__("g_7101A9E430") __attribute__((aligned(8)));
extern u8 G_7101A9E434[] __asm__("g_7101A9E434") __attribute__((aligned(4)));
extern u8 G_7101A9E438[] __asm__("g_7101A9E438") __attribute__((aligned(8)));
extern u8 G_7101A9E43C[] __asm__("g_7101A9E43C") __attribute__((aligned(4)));
Floats4f Fn_710018F940(u64, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710018F940") NOCAPTURE;
u64 Fn_71001B2D04(u64, void*, void*, void*, void*) __asm__("Fn_71001B2D04") NOCAPTURE;
void Fn_710021AA50(u64, u64, void*, void*) __asm__("Fn_710021AA50") NOCAPTURE;
u64 Fn_71005AE624(u64, u64) __asm__("Fn_71005AE624");
void Fn_7100755170(u64) __asm__("Fn_7100755170");
u64 Fn_710075517C(u64, f32) __asm__("Fn_710075517C");
u64 Fn_7100755198(u64, u64, u64, f32) __asm__("Fn_7100755198");
u64 Fn_710075576C(void*, void*) __asm__("Fn_710075576C");
u64 Fn_710087D748(void*, void*, u64, u64) __asm__("Fn_710087D748");
u64 Fn_710087E7A4(void*, void*, u64) __asm__("Fn_710087E7A4");
u64 Fn_710087F080(void*, u64) __asm__("Fn_710087F080");
u64 Fn_710132C870(u64, void*) __asm__("Fn_710132C870") NOCAPTURE;
u64 Fn_CEntityComponent_SendState(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Floats4f Fn_EulerQuat9225A0(void*, void*, void*, f32, f32, f32, f32) __asm__("_Z15EulerQuat9225A0PKfS0_S0_") NOCAPTURE;
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Map65DE2C_Find(u64, u64, u64) __asm__("_ZN9Map65DE2C4FindERKj");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj7542C4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA0];
    u64 mUnkD8;  // 0xD8
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x187];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x6CBC];
    u64 mUnk6F28;  // 0x6F28
    u64 mUnk6F30;  // 0x6F30
    u64 mUnk6F38;  // 0x6F38
    u64 mUnk6F40;  // 0x6F40
    u8 mPad6F48[0x10];
    u64 mUnk6F58;  // 0x6F58
    u64 mUnk6F60;  // 0x6F60
    u8 mPad6F68[0x10];
    u64 mUnk6F78;  // 0x6F78
    u64 mUnk6F80;  // 0x6F80
};

void Init7542C4(Obj7542C4* self, u8* a1, f32 f0);

// 0x71007542C4
void Init7542C4(Obj7542C4* self, u8* a1, f32 f0) {
    u64 a2 = JUNK_X(2);
    f32 f1 = JUNK_S(1), f2 = JUNK_S(2), f3 = JUNK_S(3), f4 = JUNK_S(4), f5 = JUNK_S(5), f6 = JUNK_S(6), f7 = JUNK_S(7);
    alignas(4) u8 loc0[0x4];
    alignas(4) u8 loc4[0x9C];
    u64 t0 = (u64)((u64)(u64)self + 0x72B4ull);
    u64 t1 = (u64)((u64)(u64)self + 0x6F9Cull);
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>((void*)v1, 0x81C20);
    u64 m38;
    u64 m37;
    u64 m39;
    void* m26;
    if (v2 == 0) {
        m38 = (u64)(u64)G_71013C1A40;  // cold
        m37 = a2;  // cold
        m39 = 0x0;  // cold
        m26 = self;  // cold
    } else {
        u64 t2 = (u64)(v2 + 0xA200ull);
        u64 v3 = At<u64>((void*)t2, 0x8);
        u64 v4 = (u64)(s32)At<u32>((void*)t2, 0x0);
        u64 t3 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u);
        u64 m8;
        u64 m14;
        void* m6;
        if ((s32)(u32)v4 < (s32)0x1u) {
            m8 = v3;
            m14 = a2;
            m6 = self;
        } else {
            u64 t4 = (u64)(v4 + (v4 << 2));
            u32 v5 = At<u32>((void*)t0, 0x0);
            u64 t5 = (u64)(t4 << 2);
            u64 t6 = (u64)(((unsigned __int128)(u64)t5 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t7 = (u64)(t6 >> 4);
            u64 m2;
            u64 m5;
            void* m0;
            u64 l0 = (u64)(u64)self;
            u64 l1 = v3;
            u64 l2 = t7;
            u64 l3 = 0x0;
            for (;;) {
                u64 t8 = (u64)(l2 >> 1);
                u64 t9 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                u64 t10 = (u64)(l2 + t9);
                u64 t11 = (u64)(l1 + t8 * 0x14ull);
                u32 v6 = At<u32>((void*)t11, 0x0);
                u64 t12 = (u64)((v6 < v5) ? t10 : t8);
                u64 t13 = (u64)((v6 < v5) ? (u64)((u64)t11 + 0x14) : l1);
                if ((s64)t12 > (s64)0x0ull) {
                    u64 nl0 = (u64)((u64)t11 + 0x14);
                    u64 nl1 = t13;
                    u64 nl2 = t12;
                    u64 nl3 = t8;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m2 = t13;
                    m5 = t9;
                    m0 = (u8*)t11 + 0x14;
                    break;
                }
            }
            m8 = m2;
            m14 = m5;
            m6 = m0;
        }
        u64 m24;
        u64 m25;
        if ((u8*)t3 == (u8*)m8) {
            m24 = (u64)(u64)G_71013C1A40;
            m25 = 0x0;
        } else {
            u32 v7 = At<u32>((void*)t0, 0x0);
            u32 v8 = At<u32>((void*)m8, 0x0);
            u64 m18;
            u64 m19;
            if (v7 >= v8) {
                u64 v9 = At<u64>((void*)t2, 0x18);  // warm 1
                u64 t14 = (u64)(m8 - v3);  // warm 1
                u64 t15 = (u64)((s64)t14 >> 2);  // warm 1
                u64 t16 = (u64)(v9 + t15 * 0x99999999999999B8ull);  // warm 1
                u64 t17 = (u64)(t16 + 0x30ull);  // warm 1
                u64 t18 = (u64)((v9 == 0x0ull) ? 0x0ull : t16);  // warm 1
                u64 t19 = (u64)((v9 == 0x0ull) ? (u64)(u64)G_71013C1A40 : t17);  // warm 1
                m18 = t19;  // warm 1
                m19 = t18;  // warm 1
            } else {
                m18 = (u64)(u64)G_71013C1A40;
                m19 = 0x0;
            }
            m24 = m18;
            m25 = m19;
        }
        m38 = m24;
        m37 = m14;
        m39 = m25;
        m26 = m6;
    }
    u64 v10 = At<u64>((void*)v1, 0x7F5D8);
    u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x0);
    u64 m54;
    if ((u32)v11 == 0) {
        goto tail0;
    }
    {
        u64 v12 = At<u64>((void*)v10, 0x8);
        u64 t20 = (u64)((u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x258u);
        u64 m41;
        u64 l4 = m38;
        for (;;) {
        cont1:;
            u64 v13 = At<u64>((void*)l4, 0x0);
            u64 v14 = At<u64>((void*)l4, 0x8);
            u64 l5 = v12;
            u64 l6 = t20;
            for (;;) {
                u64 v15 = At<u64>((void*)l5, 0x0);
                if ((u8*)v15 == (u8*)v13) {
                    u64 v16 = At<u64>((void*)l5, 0x8);
                    if ((u8*)v16 != (u8*)v14) {
                        goto tail1;
                    } else {
                        u32 v17 = At<u32>((void*)l5, 0x2C);
                        if (v17 == 0x1u) {
                            m41 = l5;
                            goto brk1;
                        } else {
                            l4 = (u64)((u64)l5 + 0xA0);
                            goto cont1;
                        }
                    }
                } else {
                    goto tail1;
                }
                tail1:;
                {
                    u64 t21 = (u64)(l6 - 0x258ull);
                    if (l6 != 0x258ull) {
                        u64 nl5 = (u64)((u64)l5 + 0x258);
                        u64 nl6 = t21;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        goto tail0;
                    }
                }
            }
        }
        brk1:;
        m54 = m41;
        goto tail3;
    }
    tail0:;
    {
        m54 = 0x0;
    }
    tail3:;
    u64 t22 = (u64)((m54 == 0x0ull) ? (u64)(u64)G_71013C1A40 : m54);
    u32 v18 = At<u32>((void*)t1, 0x310);
    u32 t23 = (u32)(v18 - 0x1u);
    u64 m717;
    if (t23 > 0x10u) {
        m717 = (u64)(u64)m26;
        goto tail4;
    } else {
        switch (t23) {
        case 6:
            {
                f32 v19 = At<f32>((void*)t1, 0x308);
                if (!(v19 > 0.0f)) {
                    goto tail5;
                } else {
                    f32 v20 = At<f32>((void*)t1, 0x30C);
                    if (!(v20 < v19)) {
                        goto tail5;
                    } else {
                        f32 t24 = v20 + f0;
                        u64 t25 = (u64)((u64)(u64)self + 0x7040ull);
                        u64 t26 = (u64)((u64)(u64)self + 0x70D0ull);
                        u64 t27 = (u64)((u64)(u64)self + 0x6FB0ull);
                        f32 t28 = v19 - t24;
                        f32 t29 = (t28 >= 0.0f) ? t24 : v19;
                        At<f32>((void*)t1, 0x30C) = t29;
                        f32 t30 = t29 / v19;
                        { Fn_7100755198(t25, t26, t27, t30); return; }
                    }
                }
                tail5:;
                {
                    u32 v21 = At<u32>((void*)t1, 0x314);
                    u32 m100;
                    u32 m101;
                    u32 m119;
                    u64 m102;
                    if (!(v21 != 0x1u)) {
                        u32 v23 = (u32)At<u8>((void*)m39, 0x67);
                        m100 = 0xA;
                        m101 = (u32)(v23 == 0x0u);
                        goto tail7;
                    }
                    {
                        u32 m98;
                        u64 m81;
                        if (v21 != 0x4u) {
                            if (!(v21 != 0x2u)) {  // warm 2
                                u32 v22 = (u32)At<u8>((void*)m39, 0x67);  // warm 2
                                m100 = 0xC;  // warm 2
                                m101 = (u32)(v22 == 0x0u);  // warm 2
                                goto tail7;  // warm 2
                            }
                            u64 m62;  // warm 3
                            if (v2 == 0) {  // warm 3
                                m62 = (u64)(u64)m26;  // warm 3
                            } else {
                                u64 t31 = (u64)((u64)(u64)self + 0x72B4ull);  // warm 4
                                u64 t32 = (u64)(v2 + 0xA228ull);  // warm 4
                                u64 r1 = Fn_Map65DE2C_Find(t32, t31, m37);  // warm 4
                                if (!(r1 == 0)) {  // warm 4
                                    At<u32>((void*)r1, 0x0) = 0x6;  // warm 4
                                }
                                m62 = r1;  // warm 5
                            }
                            m98 = 0x10;  // warm 6
                            m81 = m62;  // warm 6
                        } else {
                            m98 = 0xE;
                            m81 = (u64)(u64)m26;
                        }
                        m119 = m98;
                        m102 = m81;
                        goto tail8;
                    }
                    tail7:;
                    {
                        u32 t33 = (u32)((m101 != 0) ? 0x8u : m100);
                        m119 = t33;
                        m102 = (u64)(u64)m26;
                    }
                    tail8:;
                    At<u32>((void*)t1, 0x310) = m119;
                    m717 = m102;
                    goto tail4;
                }
            }
        case 4:
            {
                f32 v24 = At<f32>((void*)t1, 0x308);
                if (!(v24 > 0.0f)) {
                    goto tail9;
                } else {
                    f32 v25 = At<f32>((void*)t1, 0x30C);
                    if (v25 < v24) {
                        f32 t34 = v25 + f0;
                        u64 t35 = (u64)((u64)(u64)self + 0x7040ull);
                        u64 t36 = (u64)((u64)(u64)self + 0x70D0ull);
                        u64 t37 = (u64)((u64)(u64)self + 0x6FB0ull);
                        f32 t38 = v24 - t34;
                        f32 t39 = (t38 >= 0.0f) ? t34 : v24;
                        At<f32>((void*)t1, 0x30C) = t39;
                        f32 t40 = t39 / v24;
                        { Fn_7100755198(t35, t36, t37, t40); return; }
                    } else {
                        goto tail9;
                    }
                }
                tail9:;
                {
                    At<u32>((void*)t1, 0x310) = 0x6;
                    m717 = (u64)(u64)m26;
                    goto tail4;
                }
            }
        case 8:
            {
                f32 v26 = At<f32>((void*)t1, 0x308);
                if (!(v26 > 0.0f)) {
                    goto tail11;
                } else {
                    f32 v27 = At<f32>((void*)t1, 0x30C);
                    if (v27 < v26) {
                        f32 t41 = v27 + f0;
                        u64 t42 = (u64)((u64)(u64)self + 0x7040ull);
                        u64 t43 = (u64)((u64)(u64)self + 0x70D0ull);
                        u64 t44 = (u64)((u64)(u64)self + 0x6FB0ull);
                        f32 t45 = v26 - t41;
                        f32 t46 = (t45 >= 0.0f) ? t41 : v26;
                        At<f32>((void*)t1, 0x30C) = t46;
                        f32 t47 = t46 / v26;
                        { Fn_7100755198(t42, t43, t44, t47); return; }
                    } else {
                        goto tail11;
                    }
                }
                tail11:;
                {
                    u32 v28 = At<u32>((void*)t1, 0x314);
                    u32 m179;
                    u64 m162;
                    if (v28 != 0x1u) {
                        u32 m160;  // warm 7
                        u64 m143;  // warm 7
                        if (v28 != 0x2u) {  // warm 7
                            u64 m124;  // warm 7
                            if (v2 == 0) {  // warm 7
                                m124 = (u64)(u64)m26;  // warm 7
                            } else {
                                u64 t48 = (u64)((u64)(u64)self + 0x72B4ull);  // warm 8
                                u64 t49 = (u64)(v2 + 0xA228ull);  // warm 8
                                u64 r4 = Fn_Map65DE2C_Find(t49, t48, m37);  // warm 8
                                if (!(r4 == 0)) {  // warm 8
                                    At<u32>((void*)r4, 0x0) = 0x6;  // warm 8
                                }
                                m124 = r4;  // warm 9
                            }
                            m160 = 0x10;  // warm 10
                            m143 = m124;  // warm 10
                        } else {
                            m160 = 0xC;  // warm 11
                            m143 = (u64)(u64)m26;  // warm 11
                        }
                        m179 = m160;  // warm 12
                        m162 = m143;  // warm 12
                    } else {
                        m179 = 0xA;
                        m162 = (u64)(u64)m26;
                    }
                    At<u32>((void*)t1, 0x310) = m179;
                    m717 = m162;
                    goto tail4;
                }
            }
        case 10:
            {
                f32 v29 = At<f32>((void*)t1, 0x308);
                if (!(v29 > 0.0f)) {
                    goto tail13;
                } else {
                    f32 v30 = At<f32>((void*)t1, 0x30C);
                    if (v30 < v29) {
                        f32 t50 = v30 + f0;
                        u64 t51 = (u64)((u64)(u64)self + 0x7040ull);
                        u64 t52 = (u64)((u64)(u64)self + 0x70D0ull);
                        u64 t53 = (u64)((u64)(u64)self + 0x6FB0ull);
                        f32 t54 = v29 - t50;
                        f32 t55 = (t54 >= 0.0f) ? t50 : v29;
                        At<f32>((void*)t1, 0x30C) = t55;
                        f32 t56 = t55 / v29;
                        { Fn_7100755198(t51, t52, t53, t56); return; }
                    } else {
                        goto tail13;
                    }
                }
                tail13:;
                {
                    u32 v31 = (u32)At<u8>((void*)m39, 0x64);
                    u32 t57 = (u32)((v31 == 0x0u) ? 0xCu : 0x10u);
                    At<u32>((void*)t1, 0x310) = t57;
                    m717 = (u64)(u64)m26;
                    goto tail4;
                }
            }
        case 2:
            {
                f32 v32 = At<f32>((void*)t1, 0x308);
                if (!(v32 > 0.0f)) {
                    goto tail15;
                } else {
                    f32 v33 = At<f32>((void*)t1, 0x30C);
                    if (v33 < v32) {
                        f32 t58 = v33 + f0;
                        u64 t59 = (u64)((u64)(u64)self + 0x7040ull);
                        u64 t60 = (u64)((u64)(u64)self + 0x70D0ull);
                        u64 t61 = (u64)((u64)(u64)self + 0x6FB0ull);
                        f32 t62 = v32 - t58;
                        f32 t63 = (t62 >= 0.0f) ? t58 : v32;
                        At<f32>((void*)t1, 0x30C) = t63;
                        f32 t64 = t63 / v32;
                        { Fn_7100755198(t59, t60, t61, t64); return; }
                    } else {
                        goto tail15;
                    }
                }
                tail15:;
                {
                    u32 v34 = At<u32>((void*)t1, 0x314);
                    u32 t65 = (u32)(v34 - 0x3u);
                    u32 m183;
                    if (t65 <= 0x2u) {
                        m183 = 0xE;
                    } else {
                        u32 v35 = (u32)At<u8>((void*)m39, 0x67);
                        u32 t66 = (u32)((v35 == 0x0u) ? 0x4u : 0x6u);
                        m183 = t66;
                    }
                    At<u32>((void*)t1, 0x310) = m183;
                    m717 = (u64)(u64)m26;
                    goto tail4;
                }
            }
        case 12:
            {
                f32 v36 = At<f32>((void*)t1, 0x308);
                if (!(v36 > 0.0f)) {
                    goto tail17;  // warm 13
                }
                {
                    f32 v37 = At<f32>((void*)t1, 0x30C);
                    if (!(v37 < v36)) {
                        goto tail17;  // warm 14
                    }
                    f32 t67 = v37 + f0;
                    f32 t68 = v36 - t67;
                    f32 t69 = (t68 >= 0.0f) ? t67 : v36;
                    At<f32>((void*)t1, 0x30C) = t69;
                    f32 t70 = t69 / v36;
                    At<f32>((void*)t0, 0x40) = t70;
                    goto tail18;
                }
                tail17:;
                {
                    At<u32>((void*)t1, 0x310) = 0x10;
                }
                tail18:;
                m717 = (u64)(u64)m26;
                goto tail4;
            }
        case 16:
            {
                f32 v38 = At<f32>((void*)t1, 0x308);
                f32 m189;
                if (!(v38 > 0.0f)) {
                    m189 = f2;
                    goto tail19;
                } else {
                    f32 v39 = At<f32>((void*)t1, 0x30C);
                    if (!(v39 < v38)) {
                        m189 = v39;
                        goto tail19;
                    } else {
                        f32 t71 = v39 + f0;
                        f32 t72 = v38 - t71;
                        f32 t73 = (t72 >= 0.0f) ? t71 : v38;
                        At<f32>((void*)t1, 0x30C) = t73;
                        m717 = (u64)(u64)m26;
                        goto tail4;
                    }
                }
                tail19:;
                {
                    At<u32>((void*)t1, 0x310) = 0x0;
                    { Fn_710087E7A4(self, a1, m37); return; }
                }
            }
        case 0:
            {
                u32 v40 = At<u32>(G_7101A9E428, 0);
                u64 r8 = Fn_CEntityComponent_SendState(self, (u64)v40, a1, f0, f1, f2, f3, f4, f5, f6, f7);
                At<u32>((void*)t0, 0x54) = 0x20;
                u64 v41 = self->mUnk30;
                u64 v42 = At<u64>((void*)t22, 0x0);
                u64 v43 = At<u64>((void*)v41, 0x64);
                u32 m191;
                if ((u8*)v42 == (u8*)v43) {
                    u64 v44 = At<u64>((void*)t22, 0x8);
                    u64 v45 = At<u64>((void*)v41, 0x6C);
                    u32 t74 = (u32)(((u8*)v44 == (u8*)v45) ? 1 : 0);
                    m191 = t74;
                } else {
                    m191 = 0x0;
                }
                u32 v46 = At<u32>((void*)t1, 0x8);
                u32 m201;
                u32 m204;
                if (v46 == 0x1u) {
                    u32 t75 = (u32)(m191 ^ 0x1u);  // warm 15
                    m201 = t75;  // warm 15
                    goto tail21;  // warm 15
                }
                {
                    u64 v47 = self->mUnk6F28;
                    u32 m193;
                    if ((u8*)v42 == (u8*)v47) {
                        u64 v48 = At<u64>((void*)t22, 0x8);
                        u64 v49 = self->mUnk6F30;
                        u32 t76 = (u32)(((u8*)v48 != (u8*)v49) ? 1 : 0);
                        m193 = t76;
                    } else {
                        m193 = 0x1;
                    }
                    if (v46 != 0) {
                        m201 = m193;  // warm 16
                        goto tail21;  // warm 16
                    }
                    u32 v50 = (u32)At<u8>((void*)m39, 0x64);
                    u32 m198;
                    if (m191 != 0) {
                        u32 t77 = (u32)((v50 == 0x0u) ? 0x2u : 0xEu);  // warm 17
                        At<u32>((void*)t1, 0x310) = t77;  // warm 17
                        m198 = 0x5;  // warm 17
                    } else {
                        u32 m196;
                        if (m193 != 0) {
                            u32 t78 = (u32)((v50 == 0x0u) ? 0x2u : 0xEu);  // warm 18
                            At<u32>((void*)t1, 0x310) = t78;  // warm 18
                            m196 = 0x3;  // warm 18
                        } else {
                            u32 m194;
                            if (v50 != 0) {
                                u32 v51 = (u32)At<u8>((void*)m39, 0x67);  // warm 19
                                u32 t79 = (u32)((v51 == 0x0u) ? 0x4u : 0x6u);  // warm 19
                                m194 = t79;  // warm 19
                            } else {
                                m194 = 0x2;
                            }
                            At<u32>((void*)t1, 0x310) = m194;
                            m196 = 0x1;
                        }
                        m198 = m196;
                    }
                    m204 = m198;
                    goto tail22;
                }
                tail21:;
                {
                    u32 v52 = (u32)At<u8>((void*)m39, 0x67);
                    u32 t80 = (u32)((v52 == 0x0u) ? 0x4u : 0x6u);
                    At<u32>((void*)t1, 0x310) = t80;
                    u32 t81 = (u32)((m201 != 0x0u) ? 0x4u : 0x2u);
                    m204 = t81;
                }
                tail22:;
                At<u32>((void*)t1, 0x314) = m204;
                m717 = r8;
                goto tail4;
            }
        case 5:
            {
                u64 t82 = (u64)((u64)(u64)self + 0x6FB0ull);
                u64 t83 = (u64)((u64)(u64)self + 0x70D0ull);
                Floats4f r9 = Fn_memcpy(t83, t82, 0x90);
                u64 t84 = (u64)((u64)(u64)self + 0x7040ull);
                Fn_7100755170(t84);
                u32 v53 = At<u32>((void*)t1, 0x8);
                u64 t85 = (u64)(t1 + 0xACull);
                u64 t86 = (u64)(t1 + 0xD0ull);
                u32 v54 = At<u32>((void*)t1, 0x314);
                u64 t87 = (u64)((v53 == 0x0u) ? t85 : t86);
                u64 t88 = (u64)((v53 == 0x0u) ? 0xACull : 0xD0ull);
                u32 t89 = (u32)(v54 - 0x3u);
                u32 v55 = (u32)At<u8>((void*)m39, 0x70);
                u32 m228;
                if (v55 == 0) {
                    m228 = t89;
                } else {
                    u32 m217;
                    if (t89 < 0x3u) {
                        m217 = t89;
                    } else {
                        f32 v56 = At<f32>((void*)m39, 0x74);
                        f32 v57 = At<f32>((void*)m39, 0x78);
                        f32 v58 = At<f32>(G_71013BEF24, 0);
                        At<u32>(loc0, 0x0) = t89;
                        At<u32>(loc4, 0x14) = 0x0;
                        f32 t90 = v56 * v58;
                        f32 t91 = v57 * v58;
                        At<f32>(loc4, 0x0) = t90;
                        At<f32>(loc4, 0x34) = t91;
                        Floats4f r11 = Fn_EulerQuat9225A0((loc4 + 0x14), (loc4 + 0x0), (loc4 + 0x34), t91, t90, v57, r9.f3);
                        u64 t92 = (u64)((u8*)t1) + t88;
                        At<f32>((void*)t92, 0x0) = r11.f0;
                        At<f32>((void*)t87, 0x4) = r11.f1;
                        At<f32>((void*)t87, 0x8) = r11.f2;
                        At<f32>((void*)t87, 0xC) = r11.f3;
                        u32 v59 = (u32)At<u8>((void*)m39, 0x67);
                        if (v59 != 0) {
                            f32 v60 = At<f32>((void*)m39, 0x7C);
                            At<f32>((void*)t87, 0x10) = v60;
                        }
                        u32 v61 = At<u32>(loc0, 0x0);
                        At<u32>((void*)t1, 0x120) = 0x4;
                        m217 = v61;
                    }
                    m228 = m217;
                }
                u32 v62 = (u32)At<u8>((void*)m39, 0x80);
                u64 m414;
                if (v62 == 0) {
                    goto tail23;
                }
                {
                    u64 m259;
                    if (m228 < 0x3u) {
                        goto tail23;
                    } else {
                        u64 v63 = At<u64>((void*)m39, 0x84);
                        u32 v64 = At<u32>((void*)m39, 0x8C);
                        At<u32>((void*)t87, 0x20) = v64;
                        At<u64>((void*)t87, 0x18) = v63;
                        goto tail24;
                    }
                    tail24:;
                    {
                        f32 v65 = At<f32>((void*)m39, 0x6C);
                        void* m252;
                        f32 m247;
                        if (!(v65 > 0.0f)) {
                            f32 v66 = At<f32>((void*)t87, 0x18);
                            f32 v67 = At<f32>((void*)t87, 0x1C);
                            f32 v68 = At<f32>((void*)t87, 0x20);
                            u32 v69 = At<u32>((void*)t1, 0x8);
                            void* m246;
                            f32 m241;
                            if (v69 == 0) {
                                f32 v70 = At<f32>((void*)t1, 0x34);
                                f32 v71 = At<f32>((void*)t1, 0x38);
                                f32 t93 = v67 - v71;
                                f32 t94 = v66 - v70;
                                f32 v72 = At<f32>((void*)t1, 0x3C);
                                f32 t95 = v68 - v72;
                                f32 t96 = t94 * t94;
                                f32 t97 = __builtin_elementwise_fma(t93, t93, t96);
                                f32 t98 = __builtin_elementwise_fma(t95, t95, t97);
                                f32 m231;
                                if (!(t98 > 0.0f)) {
                                    m231 = 0.0f;  // warm 20
                                } else {
                                    v4f t99 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f64 v73 = At<f64>(G_71013BF2E0, 0);
                                    v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 0), t99, 0);
                                    v4f t101 = vcombine_f32(vget_low_f32(vmaxq_f32(t100, vreinterpretq_f32_f64(vsetq_lane_f64(v73, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t102 = vcombine_f32(vrsqrte_f32(vget_low_f32(t101)), vdup_n_f32(0));
                                    v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                                    v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
                                    v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                                    v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                                    v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t106)), vdup_n_f32(0));
                                    v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
                                    f32 t109 = t98 * vgetq_lane_f32(t108, 0);
                                    m231 = t109;
                                }
                                u64 v74 = self->mUnk30;
                                m246 = (u8*)v74 + 0x3DC;
                                m241 = m231;
                            } else {
                                f32 v75 = At<f32>((void*)t1, 0x58);
                                f32 v76 = At<f32>((void*)t1, 0x5C);
                                f32 t110 = v67 - v76;
                                f32 t111 = v66 - v75;
                                f32 v77 = At<f32>((void*)t1, 0x60);
                                f32 t112 = v68 - v77;
                                f32 t113 = t111 * t111;
                                f32 t114 = __builtin_elementwise_fma(t110, t110, t113);
                                [[gnu::nodebug]] f32 t115 = __builtin_elementwise_fma(t112, t112, t114);
                                [[gnu::nodebug]] f32 m236;
                                if (!(t115 > 0.0f)) {
                                    m236 = 0.0f;  // warm 21
                                } else {
                                    v4f t116 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f64 v78 = At<f64>(G_71013BF2E0, 0);
                                    v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), t116, 0);
                                    v4f t118 = vcombine_f32(vget_low_f32(vmaxq_f32(t117, vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t119 = vcombine_f32(vrsqrte_f32(vget_low_f32(t118)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
                                    v4f t121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                                    v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t123)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
                                    [[gnu::nodebug]] f32 t126 = t115 * vgetq_lane_f32(t125, 0);
                                    m236 = t126;
                                }
                                u64 v79 = self->mUnk30;
                                m246 = (u8*)v79 + 0x3D4;
                                m241 = m236;
                            }
                            f32 v80 = At<f32>((void*)m246, 0x0);
                            f32 t127 = m241 / v80;
                            m252 = self;
                            m247 = t127;
                        } else {
                            m252 = self;
                            m247 = v65;
                        }
                        At<u32>((void*)t1, 0x124) = 0x4;
                        u64 t128 = (u64)((u64)(u64)m252 + 0x72A4ull);
                        u64 r12 = Fn_710075517C(t128, m247);
                        At<u32>((void*)t1, 0x310) = 0x7;
                        m259 = r12;
                    }
                    m414 = m259;
                    goto tail26;
                }
                tail23:;
                {
                    u64 r13 = Fn_710075576C((u8*)self + 0x118, (u8*)m39 + 0x40);
                    u64 m402;
                    if (r13 != 0) {
                        u64 v81 = At<u64>((void*)r13, 0x0);
                        u32 v82 = At<u32>((void*)r13, 0x8);
                        At<u32>((void*)t87, 0x20) = v82;
                        At<u64>((void*)t87, 0x18) = v81;
                        goto tail27;
                    }
                    {
                        u32 v83 = At<u32>((void*)t1, 0x314);
                        u64 m357;
                        u64 m337;
                        if (v83 != 0x1u) {
                            u64 m308;  // warm 22
                            if (v83 == 0x4u) {  // warm 22
                                u64 v84 = (u64)(s32)self->mUnk268;  // warm 22
                                u64 m277;  // warm 22
                                if ((u32)v84 == 0) {  // warm 22
                                    goto tail30;  // warm 22
                                } else {
                                    u64 t129 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v84 * (u64)(s64)(s32)0x90u);  // warm 23
                                    u64 l7 = 0x1;  // warm 23
                                    u64 l8 = (u64)((u64)self + 0x270);  // warm 23
                                    for (;;) {  // warm 23
                                        u32 v85 = At<u32>((void*)l8, 0x4);  // warm 23
                                        if (v85 == 0xDu) {  // warm 23
                                            u64 v86 = At<u64>((void*)l8, 0x78);  // warm 23
                                            u64 v87 = At<u64>((void*)t22, 0x0);  // warm 23
                                            if ((u8*)v86 != (u8*)v87) {  // warm 23
                                                goto tail31;  // warm 23
                                            } else {
                                                u64 v88 = At<u64>((void*)l8, 0x80);  // warm 24
                                                u64 v89 = At<u64>((void*)t22, 0x8);  // warm 24
                                                if ((u8*)v88 != (u8*)v89) {  // warm 24
                                                    goto tail31;  // warm 24
                                                } else {
                                                    u32 v90 = (u32)At<u8>((void*)l8, 0x18);  // warm 25
                                                    if (v90 == 0) {  // warm 25
                                                        goto tail31;  // warm 25
                                                    } else {
                                                        u64 v91 = At<u64>((void*)l8, 0x8);  // warm 26
                                                        u64 v92 = At<u64>((void*)l8, 0x10);  // warm 26
                                                        At<u64>(loc4, 0x14) = v91;  // warm 26
                                                        At<u64>(loc4, 0x1C) = v92;  // warm 26
                                                        if ((u8*)((u64)l8 + 0x90) != (u8*)t129) {  // warm 26
                                                            u64 nl7 = 0x0;  // warm 26
                                                            u64 nl8 = (u64)((u64)l8 + 0x90);  // warm 26
                                                            l7 = nl7;  // warm 26
                                                            l8 = nl8;  // warm 26
                                                            continue;
                                                        } else {
                                                            u64 v93 = At<u64>(loc4, 0x14);  // warm 27
                                                            u64 t130 = (u64)((u64)(u64)self + 0x7040ull);  // warm 27
                                                            At<u64>((void*)t130, 0x44) = v93;  // warm 27
                                                            u32 v94 = At<u32>(loc4, 0x1C);  // warm 27
                                                            At<u32>((void*)t130, 0x4C) = v94;  // warm 27
                                                            goto tail28;  // warm 27
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            goto tail31;  // warm 28
                                        }
                                        tail31:;
                                        {
                                            if ((u8*)((u64)l8 + 0x90) != (u8*)t129) {  // warm 29
                                                l8 = (u64)((u64)l8 + 0x90);  // warm 29
                                                continue;
                                            } else {
                                                if ((((u32)l7 >> 0) & 1) != 0) {  // warm 30
                                                    goto tail30;  // warm 30
                                                } else {
                                                    u64 v95 = At<u64>(loc4, 0x14);  // warm 31
                                                    u64 t131 = (u64)((u64)(u64)self + 0x7040ull);  // warm 31
                                                    At<u64>((void*)t131, 0x44) = v95;  // warm 31
                                                    u32 v96 = At<u32>(loc4, 0x1C);  // warm 31
                                                    At<u32>((void*)t131, 0x4C) = v96;  // warm 31
                                                    goto tail28;  // warm 31
                                                }
                                            }
                                        }
                                    }
                                }
                                tail30:;
                                {
                                    At<u32>((void*)t1, 0x310) = 0x10;  // warm 32
                                    u64 m270;  // warm 32
                                    if (v2 == 0) {  // warm 32
                                        m270 = r13;  // warm 32
                                    } else {
                                        u64 t132 = (u64)((u64)(u64)self + 0x72B4ull);  // warm 33
                                        u64 t133 = (u64)(v2 + 0xA228ull);  // warm 33
                                        u64 r14 = Fn_Map65DE2C_Find(t133, t132, 0x0);  // warm 33
                                        if (!(r14 == 0)) {  // warm 33
                                            At<u32>((void*)r14, 0x0) = 0x6;  // warm 33
                                        }
                                        m270 = r14;  // warm 34
                                    }
                                    m277 = m270;  // warm 35
                                }
                                m308 = m277;  // warm 36
                            } else {
                                if (v83 != 0x2u) {  // warm 37
                                    goto tail27;  // warm 37
                                }
                                u64 v97 = At<u64>(a1, 0x10);  // warm 38
                                u64 v98 = At<u64>((void*)v97, 0x8);  // warm 38
                                u64 t134 = (u64)((u8*)v98) + 0x7F5D8ull;  // warm 38
                                u64 v99 = At<u64>((void*)t134, 0x0);  // warm 38
                                u64 v100 = (u64)(s32)At<u32>((void*)v99, 0x0);  // warm 38
                                u64 m286;  // warm 38
                                u64 m301;  // warm 38
                                if ((u32)v100 == 0) {  // warm 38
                                    m286 = r13;  // warm 38
                                    goto tail37;  // warm 38
                                } else {
                                    u64 v101 = At<u64>((void*)v99, 0x8);  // warm 39
                                    u64 t135 = (u64)((u64)(s64)(s32)(u32)v100 * (u64)(s64)(s32)0x258u);  // warm 39
                                    u64 v102 = At<u64>((void*)m38, 0x0);  // warm 39
                                    u64 l9 = t135;  // warm 39
                                    u64 l10 = (u64)((u64)v101 + 0x70);  // warm 39
                                    for (;;) {  // warm 39
                                        u64 v103 = At<u64>((void*)l10, -0x70);  // warm 39
                                        if ((u8*)v103 == (u8*)v102) {  // warm 39
                                            u64 v104 = At<u64>((void*)l10, -0x68);  // warm 39
                                            u64 v105 = At<u64>((void*)m38, 0x8);  // warm 39
                                            if ((u8*)v104 != (u8*)v105) {  // warm 39
                                                goto tail38;  // warm 39
                                            } else {
                                                At<u64>(loc4, 0x14) = 0x0;  // warm 40
                                                At<u64>(loc4, 0x1C) = 0x0;  // warm 40
                                                At<u64>(loc4, 0x34) = 0x0;  // warm 40
                                                At<u64>(loc4, 0xC) = 0x0;  // warm 40
                                                f32 v106 = At<f32>((void*)l10, -0x20);  // warm 40
                                                f32 v107 = At<f32>((void*)l10, -0x10);  // warm 40
                                                f32 v108 = At<f32>((void*)l10, 0x0);  // warm 40
                                                At<f32>(loc4, 0x0) = v106;  // warm 40
                                                At<f32>(loc4, 0x4) = v107;  // warm 40
                                                At<f32>(loc4, 0x8) = v108;  // warm 40
                                                u64 r15 = Fn_71001B2D04(v2, (loc4 + 0x0), (loc4 + 0x34), (loc4 + 0xC), (loc4 + 0x14));  // warm 40
                                                if ((((u32)r15 >> 0) & 1) == 0) {  // warm 40
                                                    m286 = r15;  // warm 40
                                                    goto tail37;  // warm 40
                                                } else {
                                                    u64 t136 = (u64)((u64)(u64)self + 0x6EF0ull);  // warm 41
                                                    u64 r16 = Fn_710132C870(t136, (loc4 + 0x14));  // warm 41
                                                    if (r16 == 0) {  // warm 41
                                                        m286 = r16;  // warm 41
                                                        goto tail37;  // warm 41
                                                    } else {
                                                        u64 v109 = At<u64>((void*)r16, 0x0);  // warm 42
                                                        u64 t137 = (u64)((u64)(u64)self + 0x7040ull);  // warm 42
                                                        u32 v110 = At<u32>((void*)r16, 0x8);  // warm 42
                                                        At<u32>((void*)t137, 0x4C) = v110;  // warm 42
                                                        At<u64>((void*)t137, 0x44) = v109;  // warm 42
                                                        goto tail28;  // warm 42
                                                    }
                                                }
                                            }
                                        } else {
                                            goto tail38;  // warm 43
                                        }
                                        tail38:;
                                        {
                                            u64 t138 = (u64)(l9 - 0x258ull);  // warm 44
                                            if (l9 != 0x258ull) {  // warm 44
                                                u64 nl9 = t138;  // warm 44
                                                u64 nl10 = (u64)((u64)l10 + 0x258);  // warm 44
                                                l9 = nl9;  // warm 44
                                                l10 = nl10;  // warm 44
                                                continue;
                                            } else {
                                                m286 = r13;  // warm 45
                                                goto tail37;  // warm 45
                                            }
                                        }
                                    }
                                }
                                tail37:;
                                {
                                    At<u32>((void*)t1, 0x310) = 0x10;  // warm 46
                                    u64 m294;  // warm 46
                                    if (v2 == 0) {  // warm 46
                                        m294 = m286;  // warm 46
                                    } else {
                                        u64 t139 = (u64)((u64)(u64)self + 0x72B4ull);  // warm 47
                                        u64 t140 = (u64)(v2 + 0xA228ull);  // warm 47
                                        u64 r17 = Fn_Map65DE2C_Find(t140, t139, 0x0);  // warm 47
                                        if (!(r17 == 0)) {  // warm 47
                                            At<u32>((void*)r17, 0x0) = 0x6;  // warm 47
                                        }
                                        m294 = r17;  // warm 48
                                    }
                                    m301 = m294;  // warm 49
                                }
                                m308 = m301;  // warm 50
                            }
                            m337 = m308;  // warm 51
                        } else {
                            u32 v111 = (u32)self->mUnkE0;
                            u64 m327;
                            u64 m334;
                            if (v111 == 0) {
                                m327 = r13;  // warm 52
                                goto tail42;  // warm 52
                            } else {
                                u64 v112 = self->mUnkD8;
                                if (v112 == 0) {
                                    m327 = r13;  // warm 53
                                    goto tail42;  // warm 53
                                } else {
                                    u64 r18 = Fn_710087F080((u8*)v112 + 0x18, m38);
                                    if (r18 == 0) {
                                        m327 = r18;  // warm 54
                                        goto tail42;  // warm 54
                                    } else {
                                        u64 m315;
                                        if (v2 == 0) {
                                            m315 = 0x0;  // warm 55
                                        } else {
                                            u64 r19 = Fn_71005AE624(v2, t22);
                                            m315 = r19;
                                        }
                                        Fn_710021AA50(m315, r18, (loc4 + 0x0), (loc4 + 0x14));
                                        f32 v113 = At<f32>(loc4, 0x14);
                                        f32 v114 = At<f32>(loc4, 0x18);
                                        u32 v115 = At<u32>((void*)t0, 0x54);
                                        f32 v116 = At<f32>(loc4, 0x1C);
                                        f32 v117 = At<f32>(loc4, 0x20);
                                        f32 t141 = v113 + v117;
                                        f32 v118 = At<f32>(loc4, 0x24);
                                        f32 v119 = At<f32>(loc4, 0x28);
                                        f32 t142 = v114 + v118;
                                        f32 t143 = v116 + v119;
                                        [[gnu::nodebug]] f32 t144 = t141 * 0.5f;
                                        [[gnu::nodebug]] f32 t145 = t142 * 0.5f;
                                        [[gnu::nodebug]] f32 t146 = t143 * 0.5f;
                                        At<f32>((void*)t1, 0xC4) = t144;
                                        At<f32>((void*)t1, 0xC8) = t145;
                                        At<f32>((void*)t1, 0xCC) = t146;
                                        if (!((u32)(v115 + 0x1u) == 0)) {
                                            if (!(v115 == 0x20u)) {
                                                u32 v120 = At<u32>((void*)r18, 0x34);
                                                u32 t147 = (u32)(v120 >> (v115 & 31));
                                                if (!(((t147 >> 0) & 1) != 0)) {
                                                    if (!(v120 == 0)) {
                                                        u64 l11 = (u64)v120;
                                                        u64 l12 = 0x0;
                                                        for (;;) {
                                                            if (!((((u32)l11 >> 0) & 1) == 0)) {
                                                                At<u32>((void*)t0, 0x54) = (u32)l12;
                                                            }
                                                            u32 t148 = (u32)((s32)(u32)l11 >> 1);
                                                            u32 t149 = (u32)((u32)l12 + 0x1u);
                                                            if ((u32)l11 >= 0x2u) {
                                                                u64 nl11 = (u64)t148;
                                                                u64 nl12 = (u64)t149;
                                                                l11 = nl11;
                                                                l12 = nl12;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        goto tail28;
                                    }
                                }
                            }
                            tail42:;
                            {
                                At<u32>((void*)t1, 0x310) = 0x10;
                                u64 m331;
                                if (v2 == 0) {
                                    m331 = m327;
                                } else {
                                    u64 t150 = (u64)((u64)(u64)self + 0x72B4ull);
                                    u64 t151 = (u64)(v2 + 0xA228ull);
                                    u64 r21 = Fn_Map65DE2C_Find(t151, t150, 0x0);
                                    if (!(r21 == 0)) {
                                        At<u32>((void*)r21, 0x0) = 0x6;
                                    }
                                    m331 = r21;
                                }
                                m334 = m331;
                            }
                            m337 = m334;
                        }
                        m357 = m337;
                        goto tail45;
                        tail28:;
                        {
                            goto tail27;
                        }
                        tail45:;
                        m402 = m357;
                        goto tail46;
                    }
                    tail27:;
                    {
                        f32 v121 = At<f32>((void*)m39, 0x6C);
                        [[gnu::nodebug]] f32 m392;
                        if (!(v121 > 0.0f)) {
                            f32 v122 = At<f32>((void*)t87, 0x18);
                            f32 v123 = At<f32>((void*)t87, 0x1C);
                            f32 v124 = At<f32>((void*)t87, 0x20);
                            u32 v125 = At<u32>((void*)t1, 0x8);
                            void* m391;
                            [[gnu::nodebug]] f32 m386;
                            if (v125 == 0) {
                                f32 v126 = At<f32>((void*)t1, 0x34);
                                f32 v127 = At<f32>((void*)t1, 0x38);
                                f32 t152 = v123 - v127;
                                f32 t153 = v122 - v126;
                                f32 v128 = At<f32>((void*)t1, 0x3C);
                                f32 t154 = v124 - v128;
                                [[gnu::nodebug]] f32 t155 = t153 * t153;
                                [[gnu::nodebug]] f32 t156 = __builtin_elementwise_fma(t152, t152, t155);
                                [[gnu::nodebug]] f32 t157 = __builtin_elementwise_fma(t154, t154, t156);
                                [[gnu::nodebug]] f32 m376;
                                if (!(t157 > 0.0f)) {
                                    m376 = 0.0f;  // warm 56
                                } else {
                                    v4f t158 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f64 v129 = At<f64>(G_71013BF2E0, 0);
                                    v4f t159 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t157, vdupq_n_f32(0), 0), 0), t158, 0);
                                    v4f t160 = vcombine_f32(vget_low_f32(vmaxq_f32(t159, vreinterpretq_f32_f64(vsetq_lane_f64(v129, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t161 = vcombine_f32(vrsqrte_f32(vget_low_f32(t160)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t161)), vdup_n_f32(0));
                                    v4f t163 = vcombine_f32(vrsqrts_f32(vget_low_f32(t160), vget_low_f32(t162)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t163)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
                                    v4f t166 = vcombine_f32(vrsqrts_f32(vget_low_f32(t160), vget_low_f32(t165)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t166)), vdup_n_f32(0));
                                    [[gnu::nodebug]] f32 t168 = t157 * vgetq_lane_f32(t167, 0);
                                    m376 = t168;
                                }
                                u64 v130 = self->mUnk30;
                                m391 = (u8*)v130 + 0x3DC;
                                m386 = m376;
                            } else {
                                f32 v131 = At<f32>((void*)t1, 0x58);
                                f32 v132 = At<f32>((void*)t1, 0x5C);
                                f32 t169 = v123 - v132;
                                f32 t170 = v122 - v131;
                                f32 v133 = At<f32>((void*)t1, 0x60);
                                f32 t171 = v124 - v133;
                                [[gnu::nodebug]] f32 t172 = t170 * t170;
                                [[gnu::nodebug]] f32 t173 = __builtin_elementwise_fma(t169, t169, t172);
                                [[gnu::nodebug]] f32 t174 = __builtin_elementwise_fma(t171, t171, t173);
                                [[gnu::nodebug]] f32 m381;
                                if (!(t174 > 0.0f)) {
                                    m381 = 0.0f;  // warm 57
                                } else {
                                    v4f t175 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f64 v134 = At<f64>(G_71013BF2E0, 0);
                                    v4f t176 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t174, vdupq_n_f32(0), 0), 0), t175, 0);
                                    v4f t177 = vcombine_f32(vget_low_f32(vmaxq_f32(t176, vreinterpretq_f32_f64(vsetq_lane_f64(v134, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t178 = vcombine_f32(vrsqrte_f32(vget_low_f32(t177)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t178)), vdup_n_f32(0));
                                    v4f t180 = vcombine_f32(vrsqrts_f32(vget_low_f32(t177), vget_low_f32(t179)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t181 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t180)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t181), vget_low_f32(t181)), vdup_n_f32(0));
                                    v4f t183 = vcombine_f32(vrsqrts_f32(vget_low_f32(t177), vget_low_f32(t182)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t181), vget_low_f32(t183)), vdup_n_f32(0));
                                    [[gnu::nodebug]] f32 t185 = t174 * vgetq_lane_f32(t184, 0);
                                    m381 = t185;
                                }
                                u64 v135 = self->mUnk30;
                                m391 = (u8*)v135 + 0x3D4;
                                m386 = m381;
                            }
                            f32 v136 = At<f32>((void*)m391, 0x0);
                            f32 t186 = m386 / v136;
                            m392 = t186;
                        } else {
                            m392 = v121;
                        }
                        At<u32>((void*)t1, 0x124) = 0x4;
                        u64 t187 = (u64)((u64)(u64)self + 0x72A4ull);
                        u64 r22 = Fn_710075517C(t187, m392);
                        At<u32>((void*)t1, 0x310) = 0x7;
                        m402 = r22;
                    }
                    tail46:;
                    m414 = m402;
                }
                tail26:;
                m717 = m414;
                goto tail4;
            }
        case 9:
            {
                u64 t188 = (u64)((u64)(u64)self + 0x6FB0ull);
                u64 t189 = (u64)((u64)(u64)self + 0x70D0ull);
                Floats4f r23 = Fn_memcpy(t189, t188, 0x90);
                u64 v137 = At<u64>((void*)m39, 0x40);
                if (!(v137 == 0)) {
                    goto tail47;
                }
                {
                    u64 v138 = At<u64>((void*)m39, 0x48);
                    if (v138 != 0) {
                        goto tail47;
                    }
                    At<u32>((void*)t1, 0x194) = 0x0;
                    At<u32>((void*)t1, 0x104) = 0x3F800000;
                    goto tail48;
                }
                tail47:;
                {
                    At<u32>((void*)t1, 0x198) = 0x0;
                    At<u32>((void*)t1, 0x108) = 0x3F800000;
                }
                tail48:;
                u64 t190 = (u64)((u64)(u64)self + 0x7040ull);
                Fn_7100755170(t190);
                At<u32>((void*)t1, 0x12C) = 0x1;
                u64 t191 = (u64)((u64)(u64)self + 0x72A4ull);
                u64 v139 = self->mUnk30;
                f32 v140 = At<f32>((void*)v139, 0x3E4);
                Floats3f r25 = ((Floats3f (*)(u64, f32))Fn_710075517C)(t191, v140);
                u32 v141 = At<u32>(G_7101A9E438, 0);
                u64 r26 = Fn_CEntityComponent_SendState(self, (u64)v141, a1, r25.f0, r25.f1, r25.f2, r23.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                At<u32>((void*)t1, 0x310) = 0xB;
                m717 = r26;
                goto tail4;
            }
        case 15:
            {
                At<u64>(loc4, 0x14) = 0x0;
                At<u64>(loc4, 0x1C) = 0x0;
                [[gnu::nodebug]] f32 m425;
                [[gnu::nodebug]] f32 m426;
                f32 m427;
                f32 m428;
                f32 m429;
                f32 m430;
                f32 m431;
                f32 m432;
                u32 m461;
                f32 m452;
                f32 m453;
                f32 m454;
                f32 m455;
                if (v2 == 0) {
                    self->mUnk6F60 = 0x0;  // warm 58
                    self->mUnk6F58 = 0x0;  // warm 58
                    m425 = f0;  // warm 58
                    m426 = f1;  // warm 58
                    m427 = f2;  // warm 58
                    m428 = f3;  // warm 58
                    m429 = f4;  // warm 58
                    m430 = f5;  // warm 58
                    m431 = f6;  // warm 58
                    m432 = f7;  // warm 58
                    goto tail49;  // warm 58
                }
                {
                    Floats4f r27 = Fn_710018F940(v2, 0x8, (loc4 + 0x14), f0, f1, f2, f3, f4, f5, f6, f7);
                    u32 v142 = At<u32>(loc4, 0x14);
                    self->mUnk6F58 = 0x0;
                    self->mUnk6F60 = 0x0;
                    if (!((s32)v142 >= (s32)0x1u)) {
                        m425 = r27.f0;
                        m426 = r27.f1;
                        m427 = r27.f2;
                        m428 = r27.f3;
                        m429 = 0.0f;
                        m430 = 0.0f;
                        m431 = 0.0f;
                        m432 = 0.0f;
                        goto tail49;
                    }
                    u64 t192 = (u64)((u64)(u64)self + 0x72A4ull);
                    u64 v143 = self->mUnk30;
                    f32 v144 = At<f32>((void*)v143, 0x3EC);
                    Floats3f r28 = ((Floats3f (*)(u64, f32))Fn_710075517C)(t192, v144);
                    m461 = 0x11;
                    m452 = r28.f0;
                    m453 = r28.f1;
                    m454 = r28.f2;
                    m455 = r27.f3;
                    goto tail50;
                }
                tail49:;
                {
                    u32 v145 = At<u32>(G_7101A9E43C, 0);
                    Floats4f r29 = ((Floats4f (*)(void*, u64, void*))Fn_CEntityComponent_SendState)(self, (u64)v145, a1);
                    u64 v146 = At<u64>(G_71013CB294, 0);
                    u64 v147 = At<u64>(G_71013CB294, 0x8);
                    u32 v148 = At<u32>(G_71013CB294, 0x10);
                    u64 t193 = (u64)((u64)(u64)self + 0x72B4ull);
                    At<u32>((void*)t193, 0x10) = v148;
                    At<u64>((void*)t193, 0x0) = v146;
                    At<u64>((void*)t193, 0x8) = v147;
                    m461 = 0x0;
                    m452 = r29.f0;
                    m453 = r29.f1;
                    m454 = r29.f2;
                    m455 = r29.f3;
                }
                tail50:;
                u64 v149 = At<u64>(loc4, 0x1C);
                At<u32>((void*)t1, 0x310) = m461;
                u64 r30 = Fn_Free(v149);
                m717 = r30;
                goto tail4;
            }
        case 3:
            {
                u64 t194 = (u64)((u64)(u64)self + 0x6FB0ull);
                u64 t195 = (u64)((u64)(u64)self + 0x70D0ull);
                Floats4f r31 = Fn_memcpy(t195, t194, 0x90);
                u32 v150 = At<u32>((void*)t1, 0x314);
                f32 m463;
                f32 m464;
                void* m465;
                void* m469;
                f32 m468;
                if (!(v150 != 0x1u)) {
                    u64 v154 = self->mUnk30;
                    f32 v155 = At<f32>((void*)t1, 0x2C);
                    f32 v156 = At<f32>((void*)v154, 0x3A4);
                    At<f32>((void*)t1, 0xBC) = v156;
                    m463 = v156;
                    m464 = v155;
                    m465 = (u8*)v154 + 0x3E0;
                    goto tail51;
                }
                {
                    if (!(v150 != 0x4u)) {
                        goto tail52;
                    }
                    {
                        if (v150 == 0x2u) {
                            goto tail52;
                        }
                        goto tail53;
                    }
                    tail52:;
                    {
                        u64 v151 = self->mUnk30;
                        f32 v152 = At<f32>((void*)t1, 0x50);
                        f32 v153 = At<f32>((void*)v151, 0x3C8);
                        At<f32>((void*)t1, 0xE0) = v153;
                        m463 = v153;
                        m464 = v152;
                        m465 = (u8*)v151 + 0x3D0;
                        goto tail51;
                    }
                    tail53:;
                    m469 = self;
                    m468 = 0.0f;
                    goto tail54;
                }
                tail51:;
                {
                    f32 t196 = m463 - m464;
                    f32 v157 = At<f32>((void*)m465, 0x0);
                    f32 t197 = t196 / v157;
                    f32 t198 = __builtin_fabsf(t197);
                    m469 = self;
                    m468 = t198;
                }
                tail54:;
                u64 t199 = (u64)((u64)(u64)m469 + 0x7040ull);
                Fn_7100755170(t199);
                At<u32>((void*)t1, 0x120) = 0x4;
                u64 t200 = (u64)((u64)(u64)m469 + 0x72A4ull);
                Floats3f r33 = ((Floats3f (*)(u64, f32))Fn_710075517C)(t200, m468);
                u32 v158 = At<u32>(G_7101A9E430, 0);
                u64 r34 = Fn_CEntityComponent_SendState(m469, (u64)v158, a1, r33.f0, r33.f1, r33.f2, r31.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                At<u32>((void*)t1, 0x310) = 0x5;
                m717 = r34;
                goto tail4;
            }
        case 7:
            {
                u64 t201 = (u64)((u64)(u64)self + 0x6FB0ull);
                u64 t202 = (u64)((u64)(u64)self + 0x70D0ull);
                Floats4f r35 = Fn_memcpy(t202, t201, 0x90);
                u32 v159 = At<u32>((void*)t1, 0x314);
                f32 m471;
                f32 m472;
                void* m475;
                void* m481;
                f32 m478;
                if (!(v159 != 0x1u)) {
                    u32 v164 = (u32)At<u8>((void*)m39, 0x70);
                    u64 v165 = self->mUnk30;
                    f32 v166 = At<f32>((void*)t1, 0x2C);
                    u64 t204 = (u64)((v164 == 0x0u) ? (u64)((u64)v165 + 0x39C) : (u64)((u64)m39 + 0x7C));
                    f32 v167 = At<f32>((void*)t204, 0x0);
                    At<f32>((void*)t1, 0xBC) = v167;
                    m471 = v167;
                    m472 = v166;
                    m475 = (u8*)v165 + 0x3E0;
                    goto tail55;
                }
                {
                    if (!(v159 != 0x2u)) {
                        u32 v160 = (u32)At<u8>((void*)m39, 0x70);
                        u64 v161 = self->mUnk30;
                        f32 v162 = At<f32>((void*)t1, 0x50);
                        u64 t203 = (u64)((v160 == 0x0u) ? (u64)((u64)v161 + 0x3C0) : (u64)((u64)m39 + 0x7C));
                        f32 v163 = At<f32>((void*)t203, 0x0);
                        At<f32>((void*)t1, 0xE0) = v163;
                        m471 = v163;
                        m472 = v162;
                        m475 = (u8*)v161 + 0x3D0;
                        goto tail55;
                    }
                    m481 = self;
                    m478 = 0.0f;
                    goto tail56;
                }
                tail55:;
                {
                    f32 t205 = m471 - m472;
                    f32 v168 = At<f32>((void*)m475, 0x0);
                    f32 t206 = t205 / v168;
                    f32 t207 = __builtin_fabsf(t206);
                    m481 = self;
                    m478 = t207;
                }
                tail56:;
                u64 t208 = (u64)((u64)(u64)m481 + 0x7040ull);
                Fn_7100755170(t208);
                At<u32>((void*)t1, 0x120) = 0x4;
                u64 t209 = (u64)((u64)(u64)m481 + 0x72A4ull);
                Floats3f r37 = ((Floats3f (*)(u64, f32))Fn_710075517C)(t209, m478);
                u32 v169 = At<u32>(G_7101A9E434, 0);
                u64 r38 = Fn_CEntityComponent_SendState(m481, (u64)v169, a1, r37.f0, r37.f1, r37.f2, r35.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                At<u32>((void*)t1, 0x310) = 0x9;
                m717 = r38;
                goto tail4;
            }
        case 1:
            {
                u64 t210 = (u64)((u64)(u64)self + 0x6FB0ull);
                u64 t211 = (u64)((u64)(u64)self + 0x70D0ull);
                Floats4f r39 = Fn_memcpy(t211, t210, 0x90);
                u32 v170 = (u32)At<u8>((void*)m39, 0x68);
                void* m487;
                void* m490;
                if (v170 != 0) {
                    m487 = self;
                    goto tail57;
                }
                {
                    u64 v171 = self->mUnk6F38;
                    u64 v172 = self->mUnk6F58;
                    if ((u8*)v171 == (u8*)v172) {
                        u64 v173 = self->mUnk6F40;
                        u64 v174 = self->mUnk6F60;
                        if ((u8*)v173 != (u8*)v174) {
                            goto tail58;
                        } else {
                            m487 = self;
                            goto tail57;
                        }
                    } else {
                        goto tail58;
                    }
                    tail58:;
                    {
                        At<u32>((void*)t1, 0x194) = 0x0;
                        At<u32>((void*)t1, 0x104) = 0x3F800000;
                    }
                    m490 = self;
                    goto tail60;
                }
                tail57:;
                {
                    At<u32>((void*)t1, 0x190) = 0x0;
                    At<u32>((void*)t1, 0x100) = 0x3F800000;
                    m490 = m487;
                }
                tail60:;
                u64 t212 = (u64)((u64)(u64)m490 + 0x7040ull);
                Fn_7100755170(t212);
                At<u32>((void*)t1, 0x12C) = 0x1;
                u64 t213 = (u64)((u64)(u64)m490 + 0x72A4ull);
                u64 v175 = At<u64>((void*)m490, 0x30);
                f32 v176 = At<f32>((void*)v175, 0x3E4);
                Floats3f r41 = ((Floats3f (*)(u64, f32))Fn_710075517C)(t213, v176);
                u32 v177 = At<u32>(G_7101A9E42C, 0);
                u64 r42 = Fn_CEntityComponent_SendState(m490, (u64)v177, a1, r41.f0, r41.f1, r41.f2, r39.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                At<u32>((void*)t1, 0x310) = 0x3;
                m717 = r42;
                goto tail4;
            }
        case 11:
            {
                if (!(v2 == 0)) {
                    u64 t214 = (u64)((u64)(u64)self + 0x72B4ull);
                    u64 t215 = (u64)(v2 + 0xA228ull);
                    u64 r43 = Fn_Map65DE2C_Find(t215, t214, m37);
                    if (!(r43 == 0)) {
                        At<u32>((void*)r43, 0x0) = 0x5;
                    }
                    At<u32>((void*)t0, 0x40) = 0x0;
                }
                u64 t216 = (u64)((u64)(u64)self + 0x6FB0ull);
                u64 t217 = (u64)((u64)(u64)self + 0x70D0ull);
                Fn_memcpy(t217, t216, 0x90);
                u64 t218 = (u64)((u64)(u64)self + 0x7040ull);
                Fn_7100755170(t218);
                At<u32>((void*)t1, 0x128) = 0x1;
                u64 t219 = (u64)((u64)(u64)self + 0x72A4ull);
                u64 v178 = self->mUnk30;
                f32 v179 = At<f32>((void*)v178, 0x3E4);
                u64 r46 = Fn_710075517C(t219, v179);
                At<u32>((void*)t1, 0x310) = 0xD;
                m717 = r46;
                goto tail4;
            }
        case 13:
            {
                u32 v180 = At<u32>((void*)t1, 0x314);
                u64 m611;
                if (!(v180 != 0x3u)) {
                    goto tail61;
                }
                {
                    u64 m584;
                    if (v180 == 0x5u) {
                        goto tail61;
                    }
                    {
                        u64 v181 = At<u64>((void*)t22, 0x0);
                        u64 v182 = self->mUnk6F28;
                        u64 m554;
                        if ((u8*)v181 == (u8*)v182) {
                            u64 v183 = At<u64>((void*)t22, 0x8);
                            u64 v184 = self->mUnk6F30;
                            if ((u8*)v183 != (u8*)v184) {
                                goto tail63;
                            } else {
                                goto tail62;
                            }
                        } else {
                            goto tail63;
                        }
                        tail63:;
                        {
                            u64 m535;
                            if (!(v181 == 0)) {
                                goto tail66;
                            }
                            {
                                u64 v185 = At<u64>((void*)t22, 0x8);
                                if (v185 != 0) {
                                    goto tail66;
                                }
                                At<u64>((void*)t1, 0x310) = 0x0;
                                u64 m515;
                                if (v2 != 0) {
                                    u64 t220 = (u64)((u64)(u64)self + 0x72B4ull);
                                    u64 t221 = (u64)(v2 + 0xA228ull);
                                    u64 r47 = Fn_Map65DE2C_Find(t221, t220, m37);
                                    if (!(r47 == 0)) {
                                        At<u32>((void*)r47, 0x0) = 0x6;
                                    }
                                    m515 = r47;
                                } else {
                                    m515 = (u64)(u64)m26;
                                }
                                m535 = m515;
                                goto tail67;
                            }
                            tail66:;
                            {
                                u64 v186 = At<u64>((void*)t22, 0x0);
                                u64 v187 = At<u64>((void*)t22, 0x8);
                                self->mUnk6F78 = v186;
                                self->mUnk6F80 = v187;
                                At<u32>((void*)t1, 0xC) = 0x8;
                                At<u32>((void*)t1, 0x310) = 0xF;
                                m535 = (u64)(u64)m26;
                            }
                            tail67:;
                            m554 = m535;
                        }
                        m584 = m554;
                        goto tail68;
                    }
                    tail62:;
                    {
                        u64 r48 = Fn_710087D748(self, a1, 0x8, 0x0);
                        At<u32>((void*)t1, 0x310) = 0xF;
                        m584 = r48;
                    }
                    tail68:;
                    m611 = m584;
                    goto tail69;
                }
                tail61:;
                {
                    u64 r49 = Fn_710087D748(self, a1, 0x9, 0x0);
                    At<u32>((void*)t1, 0x310) = 0xF;
                    m611 = r49;
                }
                tail69:;
                m717 = m611;
                goto tail4;
            }
        case 14:
            {
                u32 v188 = At<u32>((void*)t1, 0x0);
                u64 m689;
                if (!((s32)v188 >= (s32)0x8u)) {
                    goto tail70;
                }
                {
                    if (!(v188 < 0xCu)) {
                        goto tail70;
                    }
                    m689 = (u64)(u64)m26;
                    goto tail71;
                }
                tail70:;
                {
                    u32 v189 = At<u32>((void*)t1, 0x314);
                    u64 m670;
                    if (v189 == 0x3u) {
                        goto tail72;
                    }
                    {
                        u64 m651;
                        if (v189 == 0x4u) {
                            u32 v190 = (u32)At<u8>((void*)m39, 0x67);  // warm 59
                            u32 t222 = (u32)((v190 == 0x0u) ? 0x4u : 0x6u);  // warm 59
                            At<u32>((void*)t1, 0x310) = t222;  // warm 59
                            goto tail73;  // warm 59
                        }
                        {
                            if (!(v189 != 0x5u)) {
                                goto tail72;
                            }
                            At<u32>((void*)t1, 0x310) = 0x10;
                            u64 m632;
                            if (v2 == 0) {
                                m632 = (u64)(u64)m26;
                            } else {
                                u64 t223 = (u64)((u64)(u64)self + 0x72B4ull);
                                u64 t224 = (u64)(v2 + 0xA228ull);
                                u64 r50 = Fn_Map65DE2C_Find(t224, t223, m37);
                                if (!(r50 == 0)) {
                                    At<u32>((void*)r50, 0x0) = 0x6;
                                }
                                m632 = r50;
                            }
                            m651 = m632;
                            goto tail74;
                        }
                        tail73:;
                        {
                            At<u32>((void*)t1, 0x314) = 0x1;
                            m651 = (u64)(u64)m26;
                        }
                        tail74:;
                        m670 = m651;
                        goto tail75;
                    }
                    tail72:;
                    {
                        u32 v191 = (u32)At<u8>((void*)m39, 0x67);
                        u32 t225 = (u32)((v191 == 0x0u) ? 0x4u : 0x6u);
                        u32 t226 = (u32)((v189 == 0x3u) ? 0x4u : 0x2u);
                        At<u32>((void*)t1, 0x310) = t225;
                        At<u32>((void*)t1, 0x314) = t226;
                        m670 = (u64)(u64)m26;
                    }
                    tail75:;
                    m689 = m670;
                }
                tail71:;
                m717 = m689;
                goto tail4;
            }
        }
    }
    tail4:;
    {
        (void)m717;
    }
}
