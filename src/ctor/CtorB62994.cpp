// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833118[] __asm__("g_7101833118");
extern u8 G_7101850C60[] __asm__("g_7101850C60") __attribute__((aligned(8)));
extern u8 G_7101850C80[] __asm__("g_7101850C80");
extern u8 G_7101850DD0[] __asm__("g_7101850DD0") __attribute__((aligned(8)));
u64 Fn_71000F710C(u64, u64, u64, u64, u64, f32) __asm__("Fn_71000F710C");
void Fn_AudioCommandArray_Reserve(void*, u64) __asm__("_ZN17AudioCommandArray7ReserveEl");
Pair2 Fn_AudioSlot_StopNow(u64, u64, u64, u64) __asm__("_ZN9AudioSlot7StopNowEv");
Pair2 Fn_IsSlotUntracked(u64) __asm__("_Z15IsSlotUntrackedPKj");
Pair2 Fn_ReleaseListenerRefs(void*) __asm__("_Z19ReleaseListenerRefsP9AudioSlot");
Pair2 Fn_SlotVoiceData_Stop(u64) __asm__("_ZN13SlotVoiceData4StopEv");
Pair2 Fn_nn_os() __asm__("_ZN2nn2os16GetCurrentThreadEv");
void Fn_nn_os_2(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
Pair2 Fn_nn_os_4(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjB62994 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0xC4];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x64];
    u32 mUnk228;  // 0x228
};

u64 InitB62994(ObjB62994* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100B62994
u64 InitB62994(ObjB62994* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    f32 m4;
    f32 m5;
    f32 l0 = f0;
    f32 l1 = f2;
    u64 l2 = 0x0;
    for (;;) {
        u64 t0 = (u64)((u64)(u64)self + l2);
        u32 v0 = At<u32>((void*)t0, 0x294);
        f32 m1;
        f32 m2;
        if ((u32)(v0 + 0x1u) != 0) {
            f32 v1 = At<f32>((void*)t0, 0x298);
            f32 t1 = v1 - f0;
            f32 t2 = 0.0f - t1;
            f32 t3 = (t2 >= 0.0f) ? 0.0f : t1;
            At<f32>((void*)t0, 0x298) = t3;
            if (!(!(t3 <= 0.0f))) {
                At<u32>((void*)t0, 0x294) = 0xFFFFFFFF;
            }
            m1 = t3;
            m2 = t2;
        } else {
            m1 = l0;
            m2 = l1;
        }
        if ((u64)((u64)l2 + 0x8) != 0x1E0ull) {
            f32 nl0 = m1;
            f32 nl1 = m2;
            u64 nl2 = (u64)((u64)l2 + 0x8);
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            continue;
        } else {
            m4 = m1;
            m5 = m2;
            break;
        }
    }
    u64 v2 = (u64)(s32)self->mUnkE0;
    u64 m191;
    if ((u32)v2 == 0) {
        m191 = (u64)(u64)self;
    } else {
        u64 t4 = (u64)((u64)((u64)self + 0xE4) + (v2 << 3));
        u64 m188;
        f32 l3 = m4;
        f32 l4 = m5;
        f32 l5 = f3;
        f32 l6 = f4;
        f32 l7 = f5;
        f32 l8 = f6;
        f32 l9 = f7;
        u64 l10 = (u64)(u64)self;
        u64 l11 = a1;
        u64 l12 = a2;
        u64 l13 = (u64)((u64)self + 0xE4);
        u64 l14 = a3;
        u64 l15 = a4;
        u64 l16 = a5;
        u64 l17 = a6;
        u64 l18 = a7;
        for (;;) {
            u32 v3 = At<u32>((void*)l13, 0x0);
            u64 m185;
            u64 m186;
            if ((u32)(v3 + 0x1u) != 0) {
                Pair2 p0 = Fn_IsSlotUntracked(l13);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                u64 m95;
                u64 m96;
                if ((((u32)r0 >> 0) & 1) != 0) {
                    m95 = r0;
                    m96 = y0;
                } else {
                    u32 v4 = At<u32>((void*)l13, 0x0);
                    Pair2 p1 = Fn_nn_os();
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 v5 = At<u64>(G_7101850DD0, 0);
                    u64 m92;
                    u64 m93;
                    if (v5 != r1) {
                        u64 m28;
                        u64 m29;
                        if ((u32)(v4 + 0x1u) == 0) {
                            m28 = r1;
                            m29 = y1;
                        } else {
                            Fn_nn_os_2(G_7101850C80);
                            u64 v6 = (u64)(s32)At<u32>(G_7101850C60, 0);
                            u64 v7 = (u64)(s32)At<u32>(G_7101850C60, 0x4);
                            u64 m15;
                            u64 m16;
                            if ((u64)((u64)v6 + 0x1) > v7) {
                                u32 t5 = (u32)((u32)v7 << 1);
                                u32 t6 = (u32)((t5 > 0x1u) ? t5 : 0x0u + 1);
                                u64 t7 = (u64)(s32)t6;
                                u64 l19 = t7;
                                for (;;) {
                                    u64 t8 = (u64)(l19 << 1);
                                    if (l19 < (u64)((u64)v6 + 0x1)) {
                                        l19 = t8;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_AudioCommandArray_Reserve(G_7101850C60, l19);
                                u32 v8 = At<u32>(G_7101850C60, 0);
                                u32 v9 = At<u32>(G_7101850C60, 0x4);
                                m15 = (u64)v8;
                                m16 = (u64)v9;
                            } else {
                                m15 = v6;
                                m16 = v7;
                            }
                            u64 m23;
                            if ((s32)(u32)m15 >= (s32)(u32)m16) {
                                u32 t9 = (u32)((u32)m16 << 1);
                                u32 t10 = (u32)(((u32)m16 == 0x0u) ? 0x4u : t9);
                                u64 t11 = (u64)(s32)t10;
                                Fn_AudioCommandArray_Reserve(G_7101850C60, t11);
                                u32 v10 = At<u32>(G_7101850C60, 0);
                                m23 = (u64)v10;
                            } else {
                                m23 = m15;
                            }
                            u64 v11 = At<u64>(G_7101850C60, 0x8);
                            u32 t12 = (u32)((u32)m23 + 0x1u);
                            At<u32>(G_7101850C60, 0) = t12;
                            u64 t13 = (u64)(v11 + (u64)(s64)(s32)(u32)m23 * (u64)(s64)(s32)0x38u);
                            At<u32>((void*)t13, 0x0) = 0x10;
                            At<u32>((void*)t13, 0x4) = v4;
                            Pair2 p5 = Fn_nn_os_4(G_7101850C80);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            m28 = r5;
                            m29 = y5;
                        }
                        m92 = m28;
                        m93 = m29;
                    } else {
                        u64 m85;
                        u64 m86;
                        if ((u32)(v4 + 0x1u) == 0) {
                            m85 = r1;
                            m86 = y1;
                        } else {
                            u32 t14 = (u32)(v4 & 0x7Fu);
                            u64 t15 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t14 * (u64)(u64)(u32)0x3B8u);
                            u32 v12 = At<u32>((void*)t15, 0x8);
                            u64 m77;
                            u64 m78;
                            if (v12 != v4) {
                                m77 = (u64)((u64)t15 + 0x8);
                                m78 = y1;
                            } else {
                                u64 t16 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t14 * (u64)(u64)(u32)0x3B8u);
                                u64 v13 = At<u64>((void*)t16, 0x20);
                                u32 v14 = (u32)At<u8>((void*)v13, 0x18);
                                u64 m34;
                                u64 m35;
                                if (((v14 >> 7) & 1) != 0) {
                                    At<void*>(frame, 0x8) = (u8*)t15 + 0x8;
                                    Pair2 p6 = Fn_ReleaseListenerRefs((u8*)t15 + 0x8);
                                    u64 r6 = p6.x;
                                    u64 y6 = p6.y;
                                    u64 v15 = At<u64>(frame, 0x8);
                                    m34 = v15;
                                    m35 = y6;
                                } else {
                                    m34 = (u64)((u64)t15 + 0x8);
                                    m35 = y1;
                                }
                                u64 t17 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t14 * (u64)(u64)(u32)0x3B8u);
                                u32 v16 = (u32)At<u16>((void*)t17, 0x62);
                                u64 m69;
                                u64 m70;
                                if ((u32)(v16 & 0x3u) != 0) {
                                    Pair2 p7 = Fn_AudioSlot_StopNow(m34, m35, 0x0, 0x0);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    m69 = r7;
                                    m70 = y7;
                                } else {
                                    u64 m61;
                                    u64 m62;
                                    if (((v16 >> 4) & 1) == 0) {
                                        u32 t18 = (u32)(v16 | 0x10u);
                                        At<u16>((void*)t17, 0x62) = (u16)t18;
                                        if (!(((v16 >> 5) & 1) == 0)) {
                                            u64 t19 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t14 * (u64)(u64)(u32)0x3B8u);
                                            u32 v17 = (u32)At<u8>((void*)t19, 0x28);
                                            u32 m39;
                                            if (v17 == 0) {
                                                m39 = t18;
                                            } else {
                                                u64 v18 = At<u64>((void*)t16, 0x20);
                                                u64 v19 = At<u64>((void*)v18, 0x60);
                                                u32 m37;
                                                if (v19 != 0) {
                                                    u32 v20 = At<u32>((void*)v19, 0x4);
                                                    u32 t20 = (u32)(v20 - 0x1u);
                                                    u32 m36;
                                                    if ((s32)v20 < (s32)0x1u) {
                                                        m36 = t18;
                                                    } else {
                                                        At<u32>((void*)v19, 0x4) = t20;
                                                        u32 v21 = (u32)At<u16>((void*)t17, 0x62);
                                                        m36 = v21;
                                                    }
                                                    m37 = m36;
                                                } else {
                                                    m37 = t18;
                                                }
                                                m39 = m37;
                                            }
                                            u32 t21 = (u32)(m39 & 0xFFFFFFDFu);
                                            At<u16>((void*)t17, 0x62) = (u16)t21;
                                        }
                                        u64 t22 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t14 * (u64)(u64)(u32)0x3B8u);
                                        u64 v22 = (u64)(s32)At<u32>((void*)t22, 0x1A0);
                                        u64 m53;
                                        u64 m54;
                                        if ((u32)v22 == 0) {
                                            m53 = m34;
                                            m54 = m35;
                                        } else {
                                            u64 v23 = At<u64>((void*)t22, 0x1E0);
                                            u64 t23 = (u64)(v22 << 3);
                                            u64 m46;
                                            u64 m47;
                                            u64 l20 = m34;
                                            u64 l21 = v23;
                                            u64 l22 = t23;
                                            for (;;) {
                                                u64 v24 = At<u64>((void*)l21, 0x0);
                                                Pair2 p8 = Fn_SlotVoiceData_Stop(v24);
                                                u64 r8 = p8.x;
                                                u64 y8 = p8.y;
                                                u64 t24 = (u64)(l22 - 0x8ull);
                                                if (l22 == 0x8ull) {
                                                    m46 = r8;
                                                    m47 = y8;
                                                    break;
                                                } else {
                                                    u64 nl20 = r8;
                                                    u64 nl21 = (u64)((u64)l21 + 0x8);
                                                    u64 nl22 = t24;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    l22 = nl22;
                                                    continue;
                                                }
                                            }
                                            m53 = m46;
                                            m54 = m47;
                                        }
                                        m61 = m53;
                                        m62 = m54;
                                    } else {
                                        m61 = m34;
                                        m62 = m35;
                                    }
                                    m69 = m61;
                                    m70 = m62;
                                }
                                m77 = m69;
                                m78 = m70;
                            }
                            m85 = m77;
                            m86 = m78;
                        }
                        m92 = m85;
                        m93 = m86;
                    }
                    At<u32>((void*)l13, 0x0) = 0xFFFFFFFF;
                    m95 = m92;
                    m96 = m93;
                }
                m185 = m95;
                m186 = m96;
            } else {
                Pair2 p9 = Fn_nn_os();
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                u64 v25 = At<u64>(G_7101850DD0, 0);
                u64 m182;
                u64 m183;
                if (v25 != r9) {
                    u64 m118;
                    u64 m119;
                    if ((u32)(0xFFFFFFFFu + 0x1u) == 0) {
                        m118 = r9;
                        m119 = y9;
                    } else {
                        Fn_nn_os_2(G_7101850C80);
                        u64 v26 = (u64)(s32)At<u32>(G_7101850C60, 0);
                        u64 v27 = (u64)(s32)At<u32>(G_7101850C60, 0x4);
                        u64 m105;
                        u64 m106;
                        if ((u64)((u64)v26 + 0x1) > v27) {
                            u32 t25 = (u32)((u32)v27 << 1);
                            u32 t26 = (u32)((t25 > 0x1u) ? t25 : 0x0u + 1);
                            u64 t27 = (u64)(s32)t26;
                            u64 l23 = t27;
                            for (;;) {
                                u64 t28 = (u64)(l23 << 1);
                                if (l23 < (u64)((u64)v26 + 0x1)) {
                                    l23 = t28;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_AudioCommandArray_Reserve(G_7101850C60, l23);
                            u32 v28 = At<u32>(G_7101850C60, 0);
                            u32 v29 = At<u32>(G_7101850C60, 0x4);
                            m105 = (u64)v28;
                            m106 = (u64)v29;
                        } else {
                            m105 = v26;
                            m106 = v27;
                        }
                        u64 m113;
                        if ((s32)(u32)m105 >= (s32)(u32)m106) {
                            u32 t29 = (u32)((u32)m106 << 1);
                            u32 t30 = (u32)(((u32)m106 == 0x0u) ? 0x4u : t29);
                            u64 t31 = (u64)(s32)t30;
                            Fn_AudioCommandArray_Reserve(G_7101850C60, t31);
                            u32 v30 = At<u32>(G_7101850C60, 0);
                            m113 = (u64)v30;
                        } else {
                            m113 = m105;
                        }
                        u64 v31 = At<u64>(G_7101850C60, 0x8);
                        u32 t32 = (u32)((u32)m113 + 0x1u);
                        At<u32>(G_7101850C60, 0) = t32;
                        u64 t33 = (u64)(v31 + (u64)(s64)(s32)(u32)m113 * (u64)(s64)(s32)0x38u);
                        At<u32>((void*)t33, 0x0) = 0x10;
                        At<u32>((void*)t33, 0x4) = 0xFFFFFFFF;
                        Pair2 p13 = Fn_nn_os_4(G_7101850C80);
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        m118 = r13;
                        m119 = y13;
                    }
                    m182 = m118;
                    m183 = m119;
                } else {
                    u64 m175;
                    u64 m176;
                    if ((u32)(0xFFFFFFFFu + 0x1u) == 0) {
                        m175 = r9;
                        m176 = y9;
                    } else {
                        u32 t34 = (u32)(0xFFFFFFFFu & 0x7Fu);
                        u64 t35 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t34 * (u64)(u64)(u32)0x3B8u);
                        u32 v32 = At<u32>((void*)t35, 0x8);
                        u64 m167;
                        u64 m168;
                        if (v32 != 0xFFFFFFFFu) {
                            m167 = (u64)((u64)t35 + 0x8);
                            m168 = y9;
                        } else {
                            u64 t36 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t34 * (u64)(u64)(u32)0x3B8u);
                            u64 v33 = At<u64>((void*)t36, 0x20);
                            u32 v34 = (u32)At<u8>((void*)v33, 0x18);
                            u64 m124;
                            u64 m125;
                            if (((v34 >> 7) & 1) != 0) {
                                At<void*>(frame, 0x8) = (u8*)t35 + 0x8;
                                Pair2 p14 = Fn_ReleaseListenerRefs((u8*)t35 + 0x8);
                                u64 r14 = p14.x;
                                u64 y14 = p14.y;
                                u64 v35 = At<u64>(frame, 0x8);
                                m124 = v35;
                                m125 = y14;
                            } else {
                                m124 = (u64)((u64)t35 + 0x8);
                                m125 = y9;
                            }
                            u64 t37 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t34 * (u64)(u64)(u32)0x3B8u);
                            u32 v36 = (u32)At<u16>((void*)t37, 0x62);
                            u64 m159;
                            u64 m160;
                            if ((u32)(v36 & 0x3u) != 0) {
                                Pair2 p15 = Fn_AudioSlot_StopNow(m124, m125, 0x0, 0x0);
                                u64 r15 = p15.x;
                                u64 y15 = p15.y;
                                m159 = r15;
                                m160 = y15;
                            } else {
                                u64 m151;
                                u64 m152;
                                if (((v36 >> 4) & 1) == 0) {
                                    u32 t38 = (u32)(v36 | 0x10u);
                                    At<u16>((void*)t37, 0x62) = (u16)t38;
                                    if (!(((v36 >> 5) & 1) == 0)) {
                                        u64 t39 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t34 * (u64)(u64)(u32)0x3B8u);
                                        u32 v37 = (u32)At<u8>((void*)t39, 0x28);
                                        u32 m129;
                                        if (v37 == 0) {
                                            m129 = t38;
                                        } else {
                                            u64 v38 = At<u64>((void*)t36, 0x20);
                                            u64 v39 = At<u64>((void*)v38, 0x60);
                                            u32 m127;
                                            if (v39 != 0) {
                                                u32 v40 = At<u32>((void*)v39, 0x4);
                                                u32 t40 = (u32)(v40 - 0x1u);
                                                u32 m126;
                                                if ((s32)v40 < (s32)0x1u) {
                                                    m126 = t38;
                                                } else {
                                                    At<u32>((void*)v39, 0x4) = t40;
                                                    u32 v41 = (u32)At<u16>((void*)t37, 0x62);
                                                    m126 = v41;
                                                }
                                                m127 = m126;
                                            } else {
                                                m127 = t38;
                                            }
                                            m129 = m127;
                                        }
                                        u32 t41 = (u32)(m129 & 0xFFFFFFDFu);
                                        At<u16>((void*)t37, 0x62) = (u16)t41;
                                    }
                                    u64 t42 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t34 * (u64)(u64)(u32)0x3B8u);
                                    u64 v42 = (u64)(s32)At<u32>((void*)t42, 0x1A0);
                                    u64 m143;
                                    u64 m144;
                                    if ((u32)v42 == 0) {
                                        m143 = m124;
                                        m144 = m125;
                                    } else {
                                        u64 v43 = At<u64>((void*)t42, 0x1E0);
                                        u64 t43 = (u64)(v42 << 3);
                                        u64 m136;
                                        u64 m137;
                                        u64 l24 = m124;
                                        u64 l25 = v43;
                                        u64 l26 = t43;
                                        for (;;) {
                                            u64 v44 = At<u64>((void*)l25, 0x0);
                                            Pair2 p16 = Fn_SlotVoiceData_Stop(v44);
                                            u64 r16 = p16.x;
                                            u64 y16 = p16.y;
                                            u64 t44 = (u64)(l26 - 0x8ull);
                                            if (l26 == 0x8ull) {
                                                m136 = r16;
                                                m137 = y16;
                                                break;
                                            } else {
                                                u64 nl24 = r16;
                                                u64 nl25 = (u64)((u64)l25 + 0x8);
                                                u64 nl26 = t44;
                                                l24 = nl24;
                                                l25 = nl25;
                                                l26 = nl26;
                                                continue;
                                            }
                                        }
                                        m143 = m136;
                                        m144 = m137;
                                    }
                                    m151 = m143;
                                    m152 = m144;
                                } else {
                                    m151 = m124;
                                    m152 = m125;
                                }
                                m159 = m151;
                                m160 = m152;
                            }
                            m167 = m159;
                            m168 = m160;
                        }
                        m175 = m167;
                        m176 = m168;
                    }
                    m182 = m175;
                    m183 = m176;
                }
                At<u32>((void*)l13, 0x0) = 0xFFFFFFFF;
                m185 = m182;
                m186 = m183;
            }
            if ((u64)((u64)l13 + 0x8) != t4) {
                u64 nl10 = m185;
                u64 nl11 = m186;
                u64 nl13 = (u64)((u64)l13 + 0x8);
                l10 = nl10;
                l11 = nl11;
                l13 = nl13;
                continue;
            } else {
                m188 = m185;
                break;
            }
        }
        m191 = m188;
    }
    u64 v45 = (u64)(s32)self->mUnk1C0;
    u64 m196;
    if ((u32)v45 == 0) {
        m196 = m191;
    } else {
        u64 t45 = (u64)(v45 << 3);
        u64 m194;
        u64 l27 = m191;
        u64 l28 = (u64)((u64)self + 0x1C8);
        u64 l29 = t45;
        for (;;) {
            u64 v46 = At<u64>((void*)l28, 0x0);
            u32 v47 = (u32)At<u16>((void*)v46, 0x54);
            u64 m193;
            if (((v47 >> 1) & 1) == 0) {
                u64 v48 = self->mUnk20;
                u64 v49 = At<u64>((void*)v48, 0x90);
                u64 t46 = (u64)(v49 + 0x3ECFull);
                u32 v50 = (u32)At<u8>((void*)t46, 0x0);
                u32 v51 = (u32)At<u8>((void*)t46, 0x1);
                u32 t47 = (u32)(((v50 != 0x0u) ? v51 == 0x0u : 0) ? 1 : 0);
                u64 r17 = Fn_71000F710C(v46, a1, (u64)t47, 0x0, 0x0, f0);
                m193 = r17;
            } else {
                m193 = v46;
            }
            u64 t48 = (u64)(l29 - 0x8ull);
            if (l29 != 0x8ull) {
                u64 nl27 = m193;
                u64 nl28 = (u64)((u64)l28 + 0x8);
                u64 nl29 = t48;
                l27 = nl27;
                l28 = nl28;
                l29 = nl29;
                continue;
            } else {
                m194 = m193;
                break;
            }
        }
        m196 = m194;
    }
    u64 v52 = (u64)(s32)self->mUnk228;
    if (!((u32)v52 == 0)) {
        u64 t49 = (u64)(v52 << 3);
        u64 l30 = m196;
        u64 l31 = (u64)((u64)self + 0x230);
        u64 l32 = t49;
        for (;;) {
            u64 v53 = At<u64>((void*)l31, 0x0);
            u32 v54 = (u32)At<u16>((void*)v53, 0x54);
            u64 m197;
            if (((v54 >> 1) & 1) == 0) {
                u64 v55 = self->mUnk20;
                u64 v56 = At<u64>((void*)v55, 0x90);
                u64 t50 = (u64)(v56 + 0x3ECFull);
                u32 v57 = (u32)At<u8>((void*)t50, 0x0);
                u32 v58 = (u32)At<u8>((void*)t50, 0x1);
                u32 t51 = (u32)(((v57 != 0x0u) ? v58 == 0x0u : 0) ? 1 : 0);
                u64 r18 = Fn_71000F710C(v53, a1, (u64)t51, 0x0, 0x0, f0);
                m197 = r18;
            } else {
                m197 = v53;
            }
            u64 t52 = (u64)(l32 - 0x8ull);
            if (l32 != 0x8ull) {
                u64 nl30 = m197;
                u64 nl31 = (u64)((u64)l31 + 0x8);
                u64 nl32 = t52;
                l30 = nl30;
                l31 = nl31;
                l32 = nl32;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v59 = self->mUnk1A8;
    if (!(v59 == 0)) {
        u32 v60 = (u32)At<u16>((void*)v59, 0x54);
        if (((v60 >> 1) & 1) == 0) {
            u64 v61 = self->mUnk20;
            u64 v62 = At<u64>((void*)v61, 0x38);
            u64 v63 = At<u64>((void*)v61, 0x90);
            u64 t53 = (u64)(v63 + 0x3ECFull);
            u32 v64 = (u32)At<u8>((void*)t53, 0x0);
            u32 v65 = (u32)At<u8>((void*)t53, 0x1);
            u64 v66 = At<u64>((void*)v59, 0x0);
            u32 t54 = (u32)(((v64 != 0x0u) ? v65 == 0x0u : 0) ? 1 : 0);
            u64 v67 = At<u64>((void*)v66, 0x20);
            ((void (*)(u64, u64, u64, u64, f32, f32, f32))v67)(v59, v62, a1, (u64)t54, f0, 0.0f, 0.0f);
        }
    }
    u64 v68 = self->mUnk1B0;
    if (!(v68 == 0)) {
        u32 v69 = (u32)At<u16>((void*)v68, 0x54);
        if (((v69 >> 1) & 1) == 0) {
            u64 v70 = self->mUnk20;
            u64 v71 = At<u64>((void*)v70, 0x38);
            u64 v72 = At<u64>((void*)v70, 0x90);
            u64 t55 = (u64)(v72 + 0x3ECFull);
            u32 v73 = (u32)At<u8>((void*)t55, 0x0);
            u32 v74 = (u32)At<u8>((void*)t55, 0x1);
            u64 v75 = At<u64>((void*)v68, 0x0);
            u32 t56 = (u32)(((v73 != 0x0u) ? v74 == 0x0u : 0) ? 1 : 0);
            u64 v76 = At<u64>((void*)v75, 0x20);
            ((void (*)(u64, u64, u64, u64, f32, f32, f32))v76)(v68, v71, a1, (u64)t56, f0, 0.0f, 0.0f);
        }
    }
    u64 v77 = self->mUnk1B8;
    if (v77 == 0) {
        return v77;
    } else {
        u32 v78 = (u32)At<u16>((void*)v77, 0x54);
        if (((v78 >> 1) & 1) == 0) {
            u64 v79 = self->mUnk20;
            u64 v80 = At<u64>((void*)v79, 0x38);
            u64 v81 = At<u64>((void*)v79, 0x90);
            u64 t57 = (u64)(v81 + 0x3ECFull);
            u32 v82 = (u32)At<u8>((void*)t57, 0x0);
            u32 v83 = (u32)At<u8>((void*)t57, 0x1);
            u64 v84 = At<u64>((void*)v77, 0x0);
            u32 t58 = (u32)(((v82 != 0x0u) ? v83 == 0x0u : 0) ? 1 : 0);
            u64 v85 = At<u64>((void*)v84, 0x20);
            return ((u64 (*)(u64, u64, u64, u64, u64, f32, f32, f32))v85)(v77, v80, a1, (u64)t58, v85, f0, 0.0f, 0.0f);
        } else {
            return v77;
        }
    }
}
