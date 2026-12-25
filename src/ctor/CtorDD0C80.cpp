// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_7101851000[] __asm__("g_7101851000");
extern u32 G_71018513B8 __asm__("g_71018513B8");
extern u64 G_71018513C0 __asm__("g_71018513C0");
extern u8 G_71018513D8[] __asm__("g_71018513D8");
Pair2 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");
Floats4f Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_3(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjDD0C80 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100DD0C80(ObjDD0C80* self) __asm__("Fn_7100DD0C80");

// 0x7100DD0C80
u64 Fn_7100DD0C80(ObjDD0C80* self) {
    alignas(16) u8 frame[0x50];
    Floats4f r0 = Fn_nn_os(G_71018513D8);
    u32 v0 = G_71018513B8;
    u64 m283;
    if (v0 == 0) {
        m283 = (u64)(u64)G_7101851000;
    } else {
        u64 v1 = G_71018513C0;
        u64 m252;
        u64 m248;
        u64 m251;
        u64 m249;
        u64 m250;
        u64 m247;
        f32 l0 = r0.f0;
        f32 l1 = r0.f1;
        f32 l2 = r0.f2;
        f32 l3 = r0.f3;
        u64 l4 = 0x0;
        u64 l5 = 0x88;
        u64 l6 = 0x278;
        u64 l7 = (u64)(u64)G_7101851000;
        u64 l8 = v1;
        u64 l9 = (u64)(u64)G_710182C000;
        u64 l10 = v1;
        u64 l11 = (u64)(u64)G_710182C348;
        u64 l12 = (u64)v0;
        u64 l13 = 0xD8;
        for (;;) {
            u64 v2 = At<u64>((void*)l10, 0x0);
            u64 m236;
            u64 m237;
            u64 m232;
            u64 m234;
            u64 m227;
            u64 m228;
            u64 m229;
            u64 m231;
            u64 m233;
            u64 m235;
            if (v2 == 0) {
                goto tail0;
            }
            {
                u64 v3 = At<u64>((void*)l10, 0x20);
                u64 v4 = self->mUnk00;
                u64 v5 = At<u64>((void*)v3, 0x34);
                u64 m221;
                u64 m219;
                u64 m220;
                u64 m218;
                if (!((u8*)v5 == (u8*)v4)) {
                    goto tail1;
                }
                {
                    u64 v6 = At<u64>((void*)v3, 0x3C);
                    u64 v7 = self->mUnk08;
                    u64 m70;
                    u64 m68;
                    u64 m69;
                    u64 m67;
                    if ((u8*)v6 != (u8*)v7) {
                        goto tail1;
                    } else {
                        goto tail2;
                    }
                    tail2:;
                    {
                        u32 v8 = (u32)At<u8>((void*)v2, 0x4);
                        At<u64>(frame, 0x8) = l10;
                        if (v8 == 0) {
                            At<u8>((void*)v2, 0x4) = 0x1;
                        }
                        u64 v9 = At<u64>(frame, 0x8);
                        At<u32>((void*)v2, 0x0) = 0xFFFFFFFF;
                        u64 v10 = At<u64>((void*)v9, 0x8);
                        u32 m1;
                        for (;;) {
                            u32 t0 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t1 = (u32)(t0 - 0x1u);
                            u32 t2 = t0;
                            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t3 != 0) {
                                continue;
                            } else {
                                m1 = t1;
                                break;
                            }
                        }
                        if (!((s32)m1 > (s32)0x0u)) {
                            u64 v11 = At<u64>(frame, 0x8);
                            u64 v12 = At<u64>((void*)v11, 0x8);
                            u64 v13 = At<u64>((void*)v12, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x8);
                            ((void (*)(u64))v14)(v12);
                        }
                        u64 v15 = At<u64>(frame, 0x8);
                        At<u64>((void*)v15, 0x0) = 0x0;
                        u64 v16 = (u64)Got_7101822E08;
                        At<u64>((void*)v15, 0x8) = v16;
                        for (;;) {
                            u32 t4 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t5 = (u32)(t4 + 0x1u);
                            u32 t6 = t4;
                            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t7 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v17 = At<u64>(frame, 0x8);
                        u64 v18 = At<u64>((void*)v17, 0xD0);
                        u64 m19;
                        if (v18 != 0) {
                            u64 v19 = At<u64>(G_710182C348, 0x10);
                            u64 v20 = At<u64>(G_710182C348, 0);
                            u64 t8 = (u64)(v18 - v20);
                            u64 t9 = (u64)(t8 >> 17);
                            u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
                            u64 t11 = (u64)((u8*)v19) + t10;
                            u64 v21 = At<u64>((void*)t11, 0x0);
                            u64 v22 = At<u64>(G_710182C348, 0x20);
                            u64 t12 = (u64)((v21 == 0x0ull) ? v22 : v21);
                            u64 m14;
                            if (t12 == 0) {
                                m14 = v18;
                            } else {
                                u64 v23 = At<u64>((void*)t12, 0x0);
                                u64 v24 = At<u64>((void*)v23, 0x30);
                                Pair2 p2 = ((Pair2 (*)(u64, u64))v24)(t12, v18);
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                m14 = y2;
                            }
                            m19 = m14;
                        } else {
                            m19 = v18;
                        }
                        Pair2 p3 = Fn_7100019F00((u8*)v9 + 0x10);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u64 v25 = At<u64>(frame, 0x8);
                        u64 v26 = At<u64>((void*)v25, 0x8);
                        u32 m21;
                        for (;;) {
                            u32 t13 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t14 = (u32)(t13 - 0x1u);
                            u32 t15 = t13;
                            u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t16 != 0) {
                                continue;
                            } else {
                                m21 = t14;
                                break;
                            }
                        }
                        u64 m26;
                        u64 m27;
                        if ((s32)m21 > (s32)0x0u) {
                            m26 = r3;
                            m27 = y3;
                        } else {
                            u64 v27 = At<u64>(frame, 0x8);
                            u64 v28 = At<u64>((void*)v27, 0x8);
                            u64 v29 = At<u64>((void*)v28, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x8);
                            Pair2 p4 = ((Pair2 (*)(u64))v30)(v28);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            m26 = r4;
                            m27 = y4;
                        }
                        u64 v31 = At<u64>(frame, 0x8);
                        u64 v32 = G_71018513C0;
                        u64 t17 = (u64)(v31 - v32);
                        u64 t18 = (u64)((s64)t17 >> 3);
                        u64 t19 = (u64)(t18 * 0x84BDA12F684BDA13ull);
                        u64 v33 = (u64)(s32)G_71018513B8;
                        u64 t20 = (u64)(v32 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0xD8u);
                        u64 m57;
                        u64 m56;
                        u64 m53;
                        if (t20 == (u64)(u64)((u8*)v31 + 0xD8)) {
                            m57 = t19;
                            m56 = v32;
                            m53 = m27;
                        } else {
                            u64 m46;
                            u64 m43;
                            u64 l14 = m26;
                            u64 l15 = t19;
                            u64 l16 = (u64)(u64)(u8*)v31 + 0xD8;
                            for (;;) {
                                u64 v34 = At<u64>((void*)l16, 0x0);
                                u64 t21 = (u64)(v32 + l15 * 0xD8ull);
                                At<u64>((void*)t21, 0x0) = v34;
                                u64 v35 = At<u64>((void*)l16, 0x8);
                                At<u64>((void*)t21, 0x8) = v35;
                                At<u64>((void*)l16, 0x0) = 0x0;
                                At<void*>((void*)l16, 0x8) = G_7101825338;
                                for (;;) {
                                    u32 t22 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t23 = (u32)(t22 + 0x1u);
                                    u32 t24 = t22;
                                    u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t25 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 t26 = (u64)(v32 + l15 * 0xD8ull);
                                u64 v36 = At<u64>((void*)l16, 0x10);
                                At<u64>((void*)l16, 0x10) = 0x0;
                                At<u64>((void*)t26, 0x10) = v36;
                                u64 t27 = (u64)(t26 + 0x28ull);
                                u32 v37 = (u32)At<u8>((void*)l16, 0x18);
                                At<u8>((void*)l16, 0x18) = 0x0;
                                At<u8>((void*)t26, 0x18) = (u8)v37;
                                u64 v38 = At<u64>((void*)l16, 0x20);
                                At<u64>((void*)l16, 0x20) = 0x0;
                                At<u64>((void*)t26, 0x20) = v38;
                                Fn_memcpy(t27, (u8*)l16 + 0x28, 0xA0);
                                u32 v39 = At<u32>((void*)l16, 0xC8);
                                At<u32>((void*)t26, 0xC8) = v39;
                                u32 v40 = At<u32>((void*)l16, 0xCC);
                                At<u32>((void*)t26, 0xCC) = v40;
                                u64 v41 = At<u64>((void*)l16, 0xD0);
                                At<u64>((void*)t26, 0xD0) = v41;
                                At<u64>((void*)l16, 0xC8) = 0x0;
                                At<u64>((void*)l16, 0xD0) = 0x0;
                                Pair2 p6 = Fn_7100019F00((u8*)l16 + 0x10);
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                u64 v42 = At<u64>((void*)l16, 0x8);
                                u32 m31;
                                for (;;) {
                                    u32 t28 = __atomic_load_n((u32*)((u8*)v42 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t29 = (u32)(t28 - 0x1u);
                                    u32 t30 = t28;
                                    u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v42 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t31 != 0) {
                                        continue;
                                    } else {
                                        m31 = t29;
                                        break;
                                    }
                                }
                                u64 m36;
                                u64 m37;
                                if ((s32)m31 > (s32)0x0u) {
                                    m36 = r6;
                                    m37 = y6;
                                } else {
                                    u64 v43 = At<u64>((void*)l16, 0x8);
                                    u64 v44 = At<u64>((void*)v43, 0x0);
                                    u64 v45 = At<u64>((void*)v44, 0x8);
                                    Pair2 p7 = ((Pair2 (*)(u64))v45)(v43);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    m36 = r7;
                                    m37 = y7;
                                }
                                u64 v46 = (u64)(s32)G_71018513B8;
                                u64 v47 = G_71018513C0;
                                u64 t32 = (u64)(v47 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0xD8u);
                                if ((u8*)((u8*)l16 + 0xD8) != (u8*)t32) {
                                    u64 nl14 = m36;
                                    u64 nl15 = (u64)(u64)(u8*)l15 + 0x1;
                                    u64 nl16 = (u64)(u64)(u8*)l16 + 0xD8;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    m46 = v47;
                                    m43 = m37;
                                    break;
                                }
                            }
                            m57 = (u64)(u64)(u8*)l15 + 0x1;
                            m56 = m46;
                            m53 = m43;
                        }
                        u64 v48 = At<u64>(frame, 0x8);
                        G_71018513B8 = (u32)m57;
                        m70 = m57;
                        m68 = m56;
                        m69 = v48;
                        m67 = m53;
                    }
                    m221 = m70;
                    m219 = m68;
                    m220 = m69;
                    m218 = m67;
                    goto tail4;
                }
                tail1:;
                {
                    u64 v49 = (u64)(s32)At<u32>((void*)v3, 0x50);
                    if ((u32)v49 == 0) {
                        goto tail0;
                    }
                    u64 v50 = At<u64>((void*)v3, 0x58);
                    u64 t33 = (u64)(v50 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)(u32)l5);
                    u64 m212;
                    u64 m210;
                    u64 m211;
                    u64 m209;
                    u64 l17 = v50;
                    for (;;) {
                        u64 v51 = (u64)(s32)At<u32>((void*)l17, 0x28);
                        if ((u32)v51 == 0) {
                            goto tail5;
                        } else {
                            u64 v52 = At<u64>((void*)l17, 0x30);
                            u64 t34 = (u64)((u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)(u32)l6);
                            u64 l18 = (u64)(u64)(u8*)v52 + 0x20;
                            u64 l19 = t34;
                            for (;;) {
                                u64 v53 = At<u64>((void*)l18, -0x10);
                                if ((u8*)v53 == (u8*)v4) {
                                    u64 v54 = At<u64>((void*)l18, -0x8);
                                    u64 v55 = self->mUnk08;
                                    if ((u8*)v54 != (u8*)v55) {
                                        goto tail6;
                                    } else {
                                        u32 v56 = (u32)At<u8>((void*)v2, 0x4);
                                        At<u64>(frame, 0x8) = l10;
                                        if (v56 == 0) {
                                            At<u8>((void*)v2, 0x4) = 0x1;
                                        }
                                        u64 v57 = At<u64>(frame, 0x8);
                                        At<u32>((void*)v2, 0x0) = 0xFFFFFFFF;
                                        u64 v58 = At<u64>((void*)v57, 0x8);
                                        u32 m73;
                                        for (;;) {
                                            u32 t35 = __atomic_load_n((u32*)((u8*)v58 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t36 = (u32)(t35 - 0x1u);
                                            u32 t37 = t35;
                                            u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v58 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t38 != 0) {
                                                continue;
                                            } else {
                                                m73 = t36;
                                                break;
                                            }
                                        }
                                        if (!((s32)m73 > (s32)0x0u)) {
                                            u64 v59 = At<u64>(frame, 0x8);
                                            u64 v60 = At<u64>((void*)v59, 0x8);
                                            u64 v61 = At<u64>((void*)v60, 0x0);
                                            u64 v62 = At<u64>((void*)v61, 0x8);
                                            ((void (*)(u64))v62)(v60);
                                        }
                                        u64 v63 = At<u64>(frame, 0x8);
                                        At<u64>((void*)v63, 0x0) = 0x0;
                                        u64 v64 = (u64)Got_7101822E08;
                                        At<u64>((void*)v63, 0x8) = v64;
                                        for (;;) {
                                            u32 t39 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t40 = (u32)(t39 + 0x1u);
                                            u32 t41 = t39;
                                            u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t42 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v65 = At<u64>(frame, 0x8);
                                        u64 v66 = At<u64>((void*)v65, 0xD0);
                                        u64 m93;
                                        if (v66 != 0) {
                                            u64 v67 = At<u64>(G_710182C348, 0x10);
                                            u64 v68 = At<u64>(G_710182C348, 0);
                                            u64 t43 = (u64)(v66 - v68);
                                            u64 t44 = (u64)(t43 >> 17);
                                            u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
                                            u64 t46 = (u64)((u8*)v67) + t45;
                                            u64 v69 = At<u64>((void*)t46, 0x0);
                                            u64 v70 = At<u64>(G_710182C348, 0x20);
                                            u64 t47 = (u64)((v69 == 0x0ull) ? v70 : v69);
                                            u64 m87;
                                            if (t47 == 0) {
                                                m87 = v66;
                                            } else {
                                                u64 v71 = At<u64>((void*)t47, 0x0);
                                                u64 v72 = At<u64>((void*)v71, 0x30);
                                                Pair2 p9 = ((Pair2 (*)(u64, u64))v72)(t47, v66);
                                                u64 r9 = p9.x;
                                                u64 y9 = p9.y;
                                                m87 = y9;
                                            }
                                            m93 = m87;
                                        } else {
                                            m93 = v66;
                                        }
                                        Pair2 p10 = Fn_7100019F00((u8*)v57 + 0x10);
                                        u64 r10 = p10.x;
                                        u64 y10 = p10.y;
                                        u64 v73 = At<u64>(frame, 0x8);
                                        u64 v74 = At<u64>((void*)v73, 0x8);
                                        u32 m95;
                                        for (;;) {
                                            u32 t48 = __atomic_load_n((u32*)((u8*)v74 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t49 = (u32)(t48 - 0x1u);
                                            u32 t50 = t48;
                                            u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v74 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t51 != 0) {
                                                continue;
                                            } else {
                                                m95 = t49;
                                                break;
                                            }
                                        }
                                        u64 m100;
                                        u64 m101;
                                        if ((s32)m95 > (s32)0x0u) {
                                            m100 = r10;
                                            m101 = y10;
                                        } else {
                                            u64 v75 = At<u64>(frame, 0x8);
                                            u64 v76 = At<u64>((void*)v75, 0x8);
                                            u64 v77 = At<u64>((void*)v76, 0x0);
                                            u64 v78 = At<u64>((void*)v77, 0x8);
                                            Pair2 p11 = ((Pair2 (*)(u64))v78)(v76);
                                            u64 r11 = p11.x;
                                            u64 y11 = p11.y;
                                            m100 = r11;
                                            m101 = y11;
                                        }
                                        u64 v79 = At<u64>(frame, 0x8);
                                        u64 v80 = G_71018513C0;
                                        u64 t52 = (u64)(v79 - v80);
                                        u64 t53 = (u64)((s64)t52 >> 3);
                                        u64 t54 = (u64)(t53 * 0x84BDA12F684BDA13ull);
                                        u64 v81 = (u64)(s32)G_71018513B8;
                                        u64 t55 = (u64)(v80 + (u64)(s64)(s32)(u32)v81 * (u64)(s64)(s32)0xD8u);
                                        u64 m131;
                                        u64 m130;
                                        u64 m127;
                                        if (t55 == (u64)(u64)((u8*)v79 + 0xD8)) {
                                            m131 = t54;
                                            m130 = v80;
                                            m127 = m101;
                                        } else {
                                            u64 m120;
                                            u64 m117;
                                            u64 l20 = m100;
                                            u64 l21 = t54;
                                            u64 l22 = (u64)(u64)(u8*)v79 + 0xD8;
                                            for (;;) {
                                                u64 v82 = At<u64>((void*)l22, 0x0);
                                                u64 t56 = (u64)(v80 + l21 * 0xD8ull);
                                                At<u64>((void*)t56, 0x0) = v82;
                                                u64 v83 = At<u64>((void*)l22, 0x8);
                                                At<u64>((void*)t56, 0x8) = v83;
                                                At<u64>((void*)l22, 0x0) = 0x0;
                                                At<void*>((void*)l22, 0x8) = G_7101825338;
                                                for (;;) {
                                                    u32 t57 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t58 = (u32)(t57 + 0x1u);
                                                    u32 t59 = t57;
                                                    u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t60 != 0) {
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 t61 = (u64)(v80 + l21 * 0xD8ull);
                                                u64 v84 = At<u64>((void*)l22, 0x10);
                                                At<u64>((void*)l22, 0x10) = 0x0;
                                                At<u64>((void*)t61, 0x10) = v84;
                                                u64 t62 = (u64)(t61 + 0x28ull);
                                                u32 v85 = (u32)At<u8>((void*)l22, 0x18);
                                                At<u8>((void*)l22, 0x18) = 0x0;
                                                At<u8>((void*)t61, 0x18) = (u8)v85;
                                                u64 v86 = At<u64>((void*)l22, 0x20);
                                                At<u64>((void*)l22, 0x20) = 0x0;
                                                At<u64>((void*)t61, 0x20) = v86;
                                                Fn_memcpy(t62, (u8*)l22 + 0x28, 0xA0);
                                                u32 v87 = At<u32>((void*)l22, 0xC8);
                                                At<u32>((void*)t61, 0xC8) = v87;
                                                u32 v88 = At<u32>((void*)l22, 0xCC);
                                                At<u32>((void*)t61, 0xCC) = v88;
                                                u64 v89 = At<u64>((void*)l22, 0xD0);
                                                At<u64>((void*)t61, 0xD0) = v89;
                                                At<u64>((void*)l22, 0xC8) = 0x0;
                                                At<u64>((void*)l22, 0xD0) = 0x0;
                                                Pair2 p13 = Fn_7100019F00((u8*)l22 + 0x10);
                                                u64 r13 = p13.x;
                                                u64 y13 = p13.y;
                                                u64 v90 = At<u64>((void*)l22, 0x8);
                                                u32 m105;
                                                for (;;) {
                                                    u32 t63 = __atomic_load_n((u32*)((u8*)v90 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t64 = (u32)(t63 - 0x1u);
                                                    u32 t65 = t63;
                                                    u32 t66 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v90 + 0x8), &t65, t64, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t66 != 0) {
                                                        continue;
                                                    } else {
                                                        m105 = t64;
                                                        break;
                                                    }
                                                }
                                                u64 m110;
                                                u64 m111;
                                                if ((s32)m105 > (s32)0x0u) {
                                                    m110 = r13;
                                                    m111 = y13;
                                                } else {
                                                    u64 v91 = At<u64>((void*)l22, 0x8);
                                                    u64 v92 = At<u64>((void*)v91, 0x0);
                                                    u64 v93 = At<u64>((void*)v92, 0x8);
                                                    Pair2 p14 = ((Pair2 (*)(u64))v93)(v91);
                                                    u64 r14 = p14.x;
                                                    u64 y14 = p14.y;
                                                    m110 = r14;
                                                    m111 = y14;
                                                }
                                                u64 v94 = (u64)(s32)G_71018513B8;
                                                u64 v95 = G_71018513C0;
                                                u64 t67 = (u64)(v95 + (u64)(s64)(s32)(u32)v94 * (u64)(s64)(s32)0xD8u);
                                                if ((u8*)((u8*)l22 + 0xD8) != (u8*)t67) {
                                                    u64 nl20 = m110;
                                                    u64 nl21 = (u64)(u64)(u8*)l21 + 0x1;
                                                    u64 nl22 = (u64)(u64)(u8*)l22 + 0xD8;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    l22 = nl22;
                                                    continue;
                                                } else {
                                                    m120 = v95;
                                                    m117 = m111;
                                                    break;
                                                }
                                            }
                                            m131 = (u64)(u64)(u8*)l21 + 0x1;
                                            m130 = m120;
                                            m127 = m117;
                                        }
                                        u64 v96 = At<u64>(frame, 0x8);
                                        G_71018513B8 = (u32)m131;
                                        m212 = m131;
                                        m210 = m130;
                                        m211 = v96;
                                        m209 = m127;
                                        goto brk7;
                                    }
                                } else {
                                    goto tail6;
                                }
                                tail6:;
                                {
                                    u64 v97 = At<u64>((void*)l18, 0x0);
                                    u64 v98 = At<u64>((void*)v97, 0x1C);
                                    if ((u8*)v98 == (u8*)v4) {
                                        u64 v99 = At<u64>((void*)v97, 0x24);
                                        u64 v100 = self->mUnk08;
                                        if ((u8*)v99 != (u8*)v100) {
                                            goto tail8;
                                        } else {
                                            u32 v101 = (u32)At<u8>((void*)v2, 0x4);
                                            At<u64>(frame, 0x8) = l10;
                                            if (v101 == 0) {
                                                At<u8>((void*)v2, 0x4) = 0x1;
                                            }
                                            u64 v102 = At<u64>(frame, 0x8);
                                            At<u32>((void*)v2, 0x0) = 0xFFFFFFFF;
                                            u64 v103 = At<u64>((void*)v102, 0x8);
                                            u32 m138;
                                            for (;;) {
                                                u32 t68 = __atomic_load_n((u32*)((u8*)v103 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t69 = (u32)(t68 - 0x1u);
                                                u32 t70 = t68;
                                                u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v103 + 0x8), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t71 != 0) {
                                                    continue;
                                                } else {
                                                    m138 = t69;
                                                    break;
                                                }
                                            }
                                            if (!((s32)m138 > (s32)0x0u)) {
                                                u64 v104 = At<u64>(frame, 0x8);
                                                u64 v105 = At<u64>((void*)v104, 0x8);
                                                u64 v106 = At<u64>((void*)v105, 0x0);
                                                u64 v107 = At<u64>((void*)v106, 0x8);
                                                ((void (*)(u64))v107)(v105);
                                            }
                                            u64 v108 = At<u64>(frame, 0x8);
                                            At<u64>((void*)v108, 0x0) = 0x0;
                                            u64 v109 = (u64)Got_7101822E08;
                                            At<u64>((void*)v108, 0x8) = v109;
                                            for (;;) {
                                                u32 t72 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t73 = (u32)(t72 + 0x1u);
                                                u32 t74 = t72;
                                                u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t75 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v110 = At<u64>(frame, 0x8);
                                            u64 v111 = At<u64>((void*)v110, 0xD0);
                                            u64 m158;
                                            if (v111 != 0) {
                                                u64 v112 = At<u64>(G_710182C348, 0x10);
                                                u64 v113 = At<u64>(G_710182C348, 0);
                                                u64 t76 = (u64)(v111 - v113);
                                                u64 t77 = (u64)(t76 >> 17);
                                                u64 t78 = (u64)(t77 & 0x7FFFFFFFFFF8ull);
                                                u64 t79 = (u64)((u8*)v112) + t78;
                                                u64 v114 = At<u64>((void*)t79, 0x0);
                                                u64 v115 = At<u64>(G_710182C348, 0x20);
                                                u64 t80 = (u64)((v114 == 0x0ull) ? v115 : v114);
                                                u64 m152;
                                                if (t80 == 0) {
                                                    m152 = v111;
                                                } else {
                                                    u64 v116 = At<u64>((void*)t80, 0x0);
                                                    u64 v117 = At<u64>((void*)v116, 0x30);
                                                    Pair2 p16 = ((Pair2 (*)(u64, u64))v117)(t80, v111);
                                                    u64 r16 = p16.x;
                                                    u64 y16 = p16.y;
                                                    m152 = y16;
                                                }
                                                m158 = m152;
                                            } else {
                                                m158 = v111;
                                            }
                                            Pair2 p17 = Fn_7100019F00((u8*)v102 + 0x10);
                                            u64 r17 = p17.x;
                                            u64 y17 = p17.y;
                                            u64 v118 = At<u64>(frame, 0x8);
                                            u64 v119 = At<u64>((void*)v118, 0x8);
                                            u32 m160;
                                            for (;;) {
                                                u32 t81 = __atomic_load_n((u32*)((u8*)v119 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t82 = (u32)(t81 - 0x1u);
                                                u32 t83 = t81;
                                                u32 t84 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v119 + 0x8), &t83, t82, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t84 != 0) {
                                                    continue;
                                                } else {
                                                    m160 = t82;
                                                    break;
                                                }
                                            }
                                            u64 m165;
                                            u64 m166;
                                            if ((s32)m160 > (s32)0x0u) {
                                                m165 = r17;
                                                m166 = y17;
                                            } else {
                                                u64 v120 = At<u64>(frame, 0x8);
                                                u64 v121 = At<u64>((void*)v120, 0x8);
                                                u64 v122 = At<u64>((void*)v121, 0x0);
                                                u64 v123 = At<u64>((void*)v122, 0x8);
                                                Pair2 p18 = ((Pair2 (*)(u64))v123)(v121);
                                                u64 r18 = p18.x;
                                                u64 y18 = p18.y;
                                                m165 = r18;
                                                m166 = y18;
                                            }
                                            u64 v124 = At<u64>(frame, 0x8);
                                            u64 v125 = G_71018513C0;
                                            u64 t85 = (u64)(v124 - v125);
                                            u64 t86 = (u64)((s64)t85 >> 3);
                                            u64 t87 = (u64)(t86 * 0x84BDA12F684BDA13ull);
                                            u64 v126 = (u64)(s32)G_71018513B8;
                                            u64 t88 = (u64)(v125 + (u64)(s64)(s32)(u32)v126 * (u64)(s64)(s32)0xD8u);
                                            u64 m196;
                                            u64 m195;
                                            u64 m192;
                                            if (t88 == (u64)(u64)((u8*)v124 + 0xD8)) {
                                                m196 = t87;
                                                m195 = v125;
                                                m192 = m166;
                                            } else {
                                                u64 m185;
                                                u64 m182;
                                                u64 l23 = m165;
                                                u64 l24 = t87;
                                                u64 l25 = (u64)(u64)(u8*)v124 + 0xD8;
                                                for (;;) {
                                                    u64 v127 = At<u64>((void*)l25, 0x0);
                                                    u64 t89 = (u64)(v125 + l24 * 0xD8ull);
                                                    At<u64>((void*)t89, 0x0) = v127;
                                                    u64 v128 = At<u64>((void*)l25, 0x8);
                                                    At<u64>((void*)t89, 0x8) = v128;
                                                    At<u64>((void*)l25, 0x0) = 0x0;
                                                    At<void*>((void*)l25, 0x8) = G_7101825338;
                                                    for (;;) {
                                                        u32 t90 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                                        u32 t91 = (u32)(t90 + 0x1u);
                                                        u32 t92 = t90;
                                                        u32 t93 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t92, t91, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t93 != 0) {
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 t94 = (u64)(v125 + l24 * 0xD8ull);
                                                    u64 v129 = At<u64>((void*)l25, 0x10);
                                                    At<u64>((void*)l25, 0x10) = 0x0;
                                                    At<u64>((void*)t94, 0x10) = v129;
                                                    u64 t95 = (u64)(t94 + 0x28ull);
                                                    u32 v130 = (u32)At<u8>((void*)l25, 0x18);
                                                    At<u8>((void*)l25, 0x18) = 0x0;
                                                    At<u8>((void*)t94, 0x18) = (u8)v130;
                                                    u64 v131 = At<u64>((void*)l25, 0x20);
                                                    At<u64>((void*)l25, 0x20) = 0x0;
                                                    At<u64>((void*)t94, 0x20) = v131;
                                                    Fn_memcpy(t95, (u8*)l25 + 0x28, 0xA0);
                                                    u32 v132 = At<u32>((void*)l25, 0xC8);
                                                    At<u32>((void*)t94, 0xC8) = v132;
                                                    u32 v133 = At<u32>((void*)l25, 0xCC);
                                                    At<u32>((void*)t94, 0xCC) = v133;
                                                    u64 v134 = At<u64>((void*)l25, 0xD0);
                                                    At<u64>((void*)t94, 0xD0) = v134;
                                                    At<u64>((void*)l25, 0xC8) = 0x0;
                                                    At<u64>((void*)l25, 0xD0) = 0x0;
                                                    Pair2 p20 = Fn_7100019F00((u8*)l25 + 0x10);
                                                    u64 r20 = p20.x;
                                                    u64 y20 = p20.y;
                                                    u64 v135 = At<u64>((void*)l25, 0x8);
                                                    u32 m170;
                                                    for (;;) {
                                                        u32 t96 = __atomic_load_n((u32*)((u8*)v135 + 0x8), __ATOMIC_ACQUIRE);
                                                        u32 t97 = (u32)(t96 - 0x1u);
                                                        u32 t98 = t96;
                                                        u32 t99 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v135 + 0x8), &t98, t97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t99 != 0) {
                                                            continue;
                                                        } else {
                                                            m170 = t97;
                                                            break;
                                                        }
                                                    }
                                                    u64 m175;
                                                    u64 m176;
                                                    if ((s32)m170 > (s32)0x0u) {
                                                        m175 = r20;
                                                        m176 = y20;
                                                    } else {
                                                        u64 v136 = At<u64>((void*)l25, 0x8);
                                                        u64 v137 = At<u64>((void*)v136, 0x0);
                                                        u64 v138 = At<u64>((void*)v137, 0x8);
                                                        Pair2 p21 = ((Pair2 (*)(u64))v138)(v136);
                                                        u64 r21 = p21.x;
                                                        u64 y21 = p21.y;
                                                        m175 = r21;
                                                        m176 = y21;
                                                    }
                                                    u64 v139 = (u64)(s32)G_71018513B8;
                                                    u64 v140 = G_71018513C0;
                                                    u64 t100 = (u64)(v140 + (u64)(s64)(s32)(u32)v139 * (u64)(s64)(s32)0xD8u);
                                                    if ((u8*)((u8*)l25 + 0xD8) != (u8*)t100) {
                                                        u64 nl23 = m175;
                                                        u64 nl24 = (u64)(u64)(u8*)l24 + 0x1;
                                                        u64 nl25 = (u64)(u64)(u8*)l25 + 0xD8;
                                                        l23 = nl23;
                                                        l24 = nl24;
                                                        l25 = nl25;
                                                        continue;
                                                    } else {
                                                        m185 = v140;
                                                        m182 = m176;
                                                        break;
                                                    }
                                                }
                                                m196 = (u64)(u64)(u8*)l24 + 0x1;
                                                m195 = m185;
                                                m192 = m182;
                                            }
                                            u64 v141 = At<u64>(frame, 0x8);
                                            G_71018513B8 = (u32)m196;
                                            m212 = m196;
                                            m210 = m195;
                                            m211 = v141;
                                            m209 = m192;
                                            goto brk7;
                                        }
                                    } else {
                                        goto tail8;
                                    }
                                    tail8:;
                                    {
                                        u64 t101 = (u64)(l19 - 0x278ull);
                                        if (l19 != 0x278ull) {
                                            u64 nl18 = (u64)(u64)(u8*)l18 + 0x278;
                                            u64 nl19 = t101;
                                            l18 = nl18;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            goto tail5;
                                        }
                                    }
                                }
                            }
                        }
                        tail5:;
                        {
                            if ((u8*)((u8*)l17 + 0x88) != (u8*)t33) {
                                l17 = (u64)(u64)(u8*)l17 + 0x88;
                                continue;
                            } else {
                                goto tail0;
                            }
                        }
                    }
                    brk7:;
                    m221 = m212;
                    m219 = m210;
                    m220 = m211;
                    m218 = m209;
                }
                tail4:;
                m236 = m221;
                m237 = 0xD8;
                m232 = m219;
                m234 = m220;
                m227 = m218;
                m228 = 0x88;
                m229 = 0x278;
                m231 = (u64)(u64)G_7101851000;
                m233 = (u64)(u64)G_710182C000;
                m235 = (u64)(u64)G_710182C348;
                goto tail11;
            }
            tail0:;
            {
                m236 = l12;
                m237 = l13;
                m232 = l8;
                m234 = (u64)(u64)(u8*)l10 + 0xD8;
                m227 = l4;
                m228 = l5;
                m229 = l6;
                m231 = l7;
                m233 = l9;
                m235 = l11;
            }
            tail11:;
            u64 t102 = (u64)(m232 + (u64)(s64)(s32)(u32)m236 * (u64)(s64)(s32)(u32)m237);
            if ((u8*)m234 != (u8*)t102) {
                u64 nl4 = m227;
                u64 nl5 = m228;
                u64 nl6 = m229;
                u64 nl7 = m231;
                u64 nl8 = m232;
                u64 nl9 = m233;
                u64 nl10 = m234;
                u64 nl11 = m235;
                u64 nl12 = m236;
                u64 nl13 = m237;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m252 = m236;
                m248 = m232;
                m251 = m235;
                m249 = m233;
                m250 = m234;
                m247 = m231;
                break;
            }
        }
        if (!((u32)m252 == 0)) {
            u64 l26 = m248;
            for (;;) {
                u64 v142 = At<u64>((void*)l26, 0xD0);
                u64 m256;
                if (v142 != 0) {
                    u64 v143 = At<u64>((void*)m251, 0x0);
                    u64 t103 = (u64)(v142 - v143);
                    u64 v144 = At<u64>((void*)m251, 0x10);
                    u64 t104 = (u64)(t103 >> 17);
                    u64 t105 = (u64)(t104 & 0x7FFFFFFFFFF8ull);
                    u64 t106 = (u64)((u8*)v144) + t105;
                    u64 v145 = At<u64>((void*)t106, 0x0);
                    u64 v146 = At<u64>((void*)m249, 0x368);
                    u64 t107 = (u64)((v145 == 0x0ull) ? v146 : v145);
                    u64 m255;
                    if (t107 == 0) {
                        m255 = v142;
                    } else {
                        u64 v147 = At<u64>((void*)t107, 0x0);
                        u64 v148 = At<u64>((void*)v147, 0x30);
                        Pair2 p22 = ((Pair2 (*)(u64, u64))v148)(t107, v142);
                        u64 r22 = p22.x;
                        u64 y22 = p22.y;
                        m255 = y22;
                    }
                    m256 = m255;
                } else {
                    m256 = v142;
                }
                Fn_7100019F00((u8*)l26 + 0x10);
                u64 v149 = At<u64>((void*)l26, 0x8);
                u32 m258;
                for (;;) {
                    u32 t108 = __atomic_load_n((u32*)((u8*)v149 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t109 = (u32)(t108 - 0x1u);
                    u32 t110 = t108;
                    u32 t111 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v149 + 0x8), &t110, t109, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t111 != 0) {
                        continue;
                    } else {
                        m258 = t109;
                        break;
                    }
                }
                if (!((s32)m258 > (s32)0x0u)) {
                    u64 v150 = At<u64>((void*)l26, 0x8);
                    u64 v151 = At<u64>((void*)v150, 0x0);
                    u64 v152 = At<u64>((void*)v151, 0x8);
                    ((void (*)(u64))v152)(v150);
                }
                if ((u8*)((u8*)l26 + 0xD8) != (u8*)m250) {
                    l26 = (u64)(u64)(u8*)l26 + 0xD8;
                    continue;
                } else {
                    break;
                }
            }
        }
        m283 = m247;
    }
    At<u32>((void*)m283, 0x3B8) = 0x0;
    return Fn_nn_os_3(G_71018513D8);
}
