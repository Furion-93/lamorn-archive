// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB000[] __asm__("g_71013CB000");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
u64 Fn_7100AE30F0(u64, u64) __asm__("Fn_7100AE30F0");
void Fn_71011FE3E0(u64, u64, u64, u64, u64, u64) __asm__("Fn_71011FE3E0");

struct Obj69AD0 {
    u8 mPad0[0x148];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u64 mUnk160;  // 0x160
};

void Fn_7100069AD0(Obj69AD0* self, u64 a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_7100069AD0");

// 0x7100069AD0
void Fn_7100069AD0(Obj69AD0* self, u64 a1, u8* a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 m69;
    if (!(f0 == 1.0f)) {
        u64 v0 = self->mUnk150;
        u64 v1 = (u64)(s32)self->mUnk148;
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
        u64 m6;
        void* m15;
        if ((s32)(u32)v1 < (s32)0x1u) {
            m6 = v0;
            m15 = a2;
        } else {
            u64 t1 = (u64)(v1 + (v1 << 2));
            u32 v2 = At<u32>(a2, 0x0);
            u64 t2 = (u64)(t1 << 2);
            u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t4 = (u64)(t3 >> 4);
            u64 m0;
            u64 l0 = v0;
            u64 l1 = t4;
            u64 l2 = 0x0;
            for (;;) {
                u64 t5 = (u64)(l1 >> 1);
                u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t7 = (u64)(l1 + t6);
                u64 t8 = (u64)(l0 + t5 * 0x14ull);
                u32 v3 = At<u32>((void*)t8, 0x0);
                u64 t9 = (u64)((v3 < v2) ? t7 : t5);
                u64 t10 = (u64)((v3 < v2) ? (u64)((u64)t8 + 0x14) : l0);
                if ((s64)t9 > (s64)0x0ull) {
                    u64 nl0 = t10;
                    u64 nl1 = t9;
                    u64 nl2 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m0 = t10;
                    break;
                }
            }
            m6 = m0;
            m15 = a2;
        }
        if (!((u8*)m6 == (u8*)t0)) {
            u32 v4 = At<u32>((void*)m15, 0x0);
            u32 v5 = At<u32>((void*)m6, 0x0);
            if (v4 >= v5) {
                u64 v6 = self->mUnk160;  // cold
                if (!(v6 == 0)) {  // cold
                    u64 t11 = (u64)(m6 - v0);  // cold
                    u64 t12 = (u64)(t11 >> 2);  // cold
                    u64 t13 = (u64)(v6 + t12 * 0x6666666666666668ull);  // cold
                    f32 v7 = At<f32>((void*)t13, 0x0);  // cold
                    if (!(v7 == f0)) {  // cold
                        At<f32>((void*)t13, 0x0) = f0;  // cold
                    }
                }
            }
        }
        m69 = (u64)(u64)self;
    } else {
        u64 m43;
        f32 l3 = f0;
        f32 l4 = 1.0f;
        u64 l5 = (u64)(u64)self;
        u64 l6 = a1;
        u64 l7 = 0xCCCCCCCCCCCCCCCD;
        u64 l8 = 0xFFFFFFFFFFFFFFFF;
        u64 l9 = 0x6666666666666668;
        u64 l10 = 0x3F800000;
        u64 l11 = (u64)(u64)a2;
        u64 l12 = a3;
        u64 l13 = (u64)((u64)self + 0x170);
        u64 l14 = 0x14;
        for (;;) {
            u64 v8 = (u64)(s32)At<u32>((void*)l5, 0x148);
            u64 v9 = At<u64>((void*)l5, 0x150);
            u64 m36;
            u64 m38;
            u64 m39;
            u64 m40;
            if ((s32)(u32)v8 < (s32)0x1u) {
                m36 = v9;
                m38 = l12;
                m39 = 0x0;
                m40 = 0x0;
            } else {
                u64 t14 = (u64)&((f32*)(v8))[v8];
                u32 v10 = At<u32>((void*)l11, 0x0);
                u64 t15 = (u64)(t14 << 2);
                u64 t16 = (u64)(((unsigned __int128)(u64)t15 * (unsigned __int128)(u64)l7) >> 64);
                u64 t17 = (u64)(t16 >> 4);
                u64 m30;
                u64 m31;
                u32 m32;
                u64 m33;
                u64 l15 = t16;
                u64 l16 = v9;
                u64 l17 = t17;
                for (;;) {
                    u64 t18 = (u64)(l17 >> 1);
                    u64 t19 = (u64)(l8 ^ (l17 >> 1));
                    u64 t20 = (u64)(l17 + t19);
                    u64 t21 = (u64)(l16 + t18 * l14);
                    u32 v11 = At<u32>((void*)t21, 0x0);
                    u64 t22 = (u64)((v11 < v10) ? t20 : t18);
                    u64 t23 = (u64)((v11 < v10) ? (u64)((u64)t21 + 0x14) : l16);
                    if ((s64)t22 > (s64)0x0ull) {
                        u64 nl15 = t18;
                        u64 nl16 = t23;
                        u64 nl17 = t22;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        m30 = t23;
                        m31 = t22;
                        m32 = v11;
                        m33 = t19;
                        break;
                    }
                }
                m36 = m30;
                m38 = m31;
                m39 = (u64)m32;
                m40 = m33;
            }
            u64 t24 = (u64)(v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)(u32)l14);
            if ((u8*)m36 == (u8*)t24) {
                m43 = l5;
                break;
            } else {
                u32 v12 = At<u32>((void*)l11, 0x0);
                u32 v13 = At<u32>((void*)m36, 0x0);
                if (v12 < v13) {
                    m43 = l5;
                    break;
                } else {
                    u64 v14 = At<u64>((void*)l5, 0x160);
                    if (v14 == 0) {
                        m43 = l5;
                        break;
                    } else {
                        u64 t25 = (u64)(m36 - v9);
                        u64 t26 = (u64)(t25 >> 2);
                        u64 t27 = (u64)(v14 + t26 * l9);
                        f32 v15 = At<f32>((void*)t27, 0x0);
                        if (v15 == l4) {
                            m43 = l5;
                            break;
                        } else {
                            At<u64>(frame, 0x28) = l5;
                            At<u32>((void*)t27, 0x0) = (u32)l10;
                            At<u64>(frame, 0x0) = l13;
                            At<u64>(frame, 0x8) = l6;
                            Fn_71011FE3E0(l13, l6, l11, m38, m39, m40);
                            u64 v16 = At<u64>(frame, 0x28);
                            u64 r1 = Fn_7100AE30F0(v16, l11);
                            u64 v17 = At<u64>(frame, 0x0);
                            u64 v18 = At<u64>(frame, 0x8);
                            u64 v19 = At<u64>(frame, 0x28);
                            if (r1 == 0) {
                                m43 = v19;
                                break;
                            } else {
                                u32 v20 = At<u32>((void*)r1, 0x14);
                                u32 v21 = G_71013CB294;
                                if (v20 == v21) {
                                    m43 = v19;
                                    break;
                                } else {
                                    f32 nl4 = 1.0f;
                                    u64 nl5 = v19;
                                    u64 nl6 = v18;
                                    u64 nl7 = 0xCCCCCCCCCCCCCCCD;
                                    u64 nl8 = 0xFFFFFFFFFFFFFFFF;
                                    u64 nl9 = 0x6666666666666668;
                                    u64 nl10 = 0x3F800000;
                                    u64 nl11 = (u64)((u64)r1 + 0x14);
                                    u64 nl13 = v17;
                                    u64 nl14 = 0x14;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                }
                            }
                        }
                    }
                }
            }
        }
        m69 = m43;
    }
}
