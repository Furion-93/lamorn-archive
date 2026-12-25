// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE0A4[] __asm__("g_71013CE0A4");
extern u8 G_7101806CD8[] __asm__("g_7101806CD8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_710004349C(void*, u64, f32) __asm__("Fn_710004349C");
u64 Fn_71000434C8(void*, u64, f32) __asm__("Fn_71000434C8");
u64 Fn_7100043914(void*, void*) __asm__("Fn_7100043914");
void Fn_710005ECE0(void*, u64, void*) __asm__("Fn_710005ECE0");
void Fn_710005EEA8(void*, u64) __asm__("Fn_710005EEA8");
u64 Fn_710005F46C(u64, u64) __asm__("Fn_710005F46C");
u64 Fn_710006F314(u64, u64, f32) __asm__("Fn_710006F314");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init5EB6C(void*, u64, void*) __asm__("_Z9Init5EB6CP8Obj5EB6CmPh");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5DEB4 {
    u8 mPad0[0x68];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x34];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u64 mUnkC8;  // 0xC8
};

u64 Fn_710005DEB4(Obj5DEB4* self, u8* a1) __asm__("Fn_710005DEB4");

// 0x710005DEB4
u64 Fn_710005DEB4(Obj5DEB4* self, u8* a1) {
    alignas(16) u8 frame[0xE0];
    u32 v0 = self->mUnkB0;
    u32 v1 = self->mUnkB4;
    u32 v2 = self->mUnkC4;
    self->mUnkC0 = v0;
    self->mUnkC4 = v1;
    u64 v3 = self->mUnkB8;
    u64 v4 = self->mUnkC8;
    self->mUnkB0 = 0x0;
    self->mUnkB4 = v2;
    self->mUnkB8 = v4;
    self->mUnkC8 = v3;
    u64 v5 = At<u64>(a1, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x18);
    u64 r0 = ((u64 (*)(void*))v6)(a1);
    u64 v7 = (u64)(s32)At<u32>((void*)r0, 0x30);
    u32 v8 = self->mUnkB4;
    u64 m10;
    if (v8 < (u32)(u64)((u64)v7 + 0x8)) {
        u64 t0 = (u64)((u64)((u64)v7 + 0x8) + ((u64)((u64)v7 + 0x8) << 2));
        u64 t1 = (u64)(t0 << 2);
        u64 r1 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u64 v9 = self->mUnkB8;
        u64 v10 = (u64)(s32)self->mUnkB0;
        u64 m4;
        if ((u32)v10 != 0) {
            u64 t2 = (u64)(v10 + (v10 << 2));
            u64 t3 = (u64)(t2 << 2);
            u64 l0 = v9;
            u64 l1 = t3;
            u64 l2 = r1;
            for (;;) {
                u64 v11 = At<u64>((void*)l0, 0x0);
                u64 v12 = At<u64>((void*)l0, 0x8);
                u64 t4 = (u64)(l1 - 0x14ull);
                u32 v13 = At<u32>((void*)l0, 0x10);
                At<u32>((void*)l2, 0x10) = v13;
                At<u64>((void*)l2, 0x0) = v11;
                At<u64>((void*)l2, 0x8) = v12;
                if (l1 != 0x14ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x14);
                    u64 nl1 = t4;
                    u64 nl2 = (u64)((u64)l2 + 0x14);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v14 = self->mUnkB8;
            m4 = v14;
        } else {
            m4 = v9;
        }
        u64 m8;
        if (m4 != 0) {
            u64 v15 = At<u64>(G_710182C348, 0x10);
            u64 v16 = At<u64>(G_710182C348, 0);
            u64 t5 = (u64)(m4 - v16);
            u64 t6 = (u64)(t5 >> 17);
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
            u64 t8 = (u64)((u8*)v15) + t7;
            u64 v17 = At<u64>((void*)t8, 0x0);
            u64 v18 = At<u64>(G_710182C368, 0);
            u64 t9 = (u64)((v17 == 0x0ull) ? v18 : v17);
            u64 m6;
            if (t9 == 0) {
                m6 = t9;
            } else {
                u64 v19 = At<u64>((void*)t9, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x30);
                u64 r2 = ((u64 (*)(u64, u64))v20)(t9, m4);
                m6 = r2;
            }
            m8 = m6;
        } else {
            m8 = r1;
        }
        self->mUnkB8 = r1;
        self->mUnkB4 = (u32)(u64)((u64)v7 + 0x8);
        m10 = m8;
    } else {
        m10 = r0;
    }
    At<u64>(frame, 0x18) = r0;
    u64 l3 = m10;
    u64 l4 = 0x0;
    for (;;) {
        if ((u32)l4 == 0x9u) {
            break;
        } else {
            u64 m264;
            if ((u32)l4 == 0) {
                m264 = l3;
            } else {
                u64 v21 = At<u64>(a1, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x28);
                u64 r3 = ((u64 (*)(void*, u64))v22)(a1, (u64)(u32)l4);
                u32 v23 = At<u32>((void*)r3, 0x0);
                u32 v24 = At<u32>(G_71013CB294, 0);
                u64 m261;
                if (v23 == v24) {
                    m261 = r3;
                } else {
                    u64 v25 = (u64)(s32)self->mUnkC0;
                    u64 v26 = self->mUnkC8;
                    u64 m18;
                    if ((s32)(u32)v25 < (s32)0x1u) {
                        m18 = v26;
                    } else {
                        u64 t10 = (u64)(v25 + (v25 << 2));
                        u64 t11 = (u64)(t10 << 2);
                        u64 t12 = (u64)(((unsigned __int128)(u64)t11 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t13 = (u64)(t12 >> 4);
                        u64 m12;
                        u64 l5 = v26;
                        u64 l6 = t13;
                        for (;;) {
                            u64 t14 = (u64)(l6 >> 1);
                            u64 t15 = (u64)(l5 + t14 * 0x14ull);
                            u64 t16 = (u64)(~t14);
                            u64 t17 = (u64)(l6 + t16);
                            u32 v27 = At<u32>((void*)t15, 0x0);
                            u64 t18 = (u64)((v27 < v23) ? t17 : t14);
                            u64 t19 = (u64)((v27 < v23) ? (u64)((u64)t15 + 0x14) : l5);
                            if ((s64)t18 > (s64)0x0ull) {
                                u64 nl5 = t19;
                                u64 nl6 = t18;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m12 = t19;
                                break;
                            }
                        }
                        m18 = m12;
                    }
                    u64 t20 = (u64)((u8*)r0 + 0x8) + (l4 << 2);
                    f32 v28 = At<f32>((void*)t20, 0x0);
                    u64 t21 = (u64)(v26 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x14u);
                    if ((u8*)t21 == (u8*)m18) {
                        u64 v29 = self->mUnkA8;
                        u64 v30 = At<u64>((void*)v29, 0x40);
                        u64 v31 = (u64)(s32)At<u32>((void*)v29, 0x38);
                        u64 t22 = (u64)(v31 + (v31 << 2));
                        u64 m25;
                        if ((s32)(u32)v31 < (s32)0x1u) {
                            m25 = v30;
                        } else {
                            u64 t23 = (u64)(t22 << 2);
                            u64 t24 = (u64)(((unsigned __int128)(u64)t23 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t25 = (u64)(t24 >> 4);
                            u64 m20;
                            u64 l7 = t25;
                            u64 l8 = v30;
                            for (;;) {
                                u64 t26 = (u64)(l7 >> 1);
                                u64 t27 = (u64)(l8 + t26 * 0x14ull);
                                u64 t28 = (u64)(~t26);
                                u64 t29 = (u64)(l7 + t28);
                                u32 v32 = At<u32>((void*)t27, 0x0);
                                u64 t30 = (u64)((v32 < v23) ? t29 : t26);
                                u64 t31 = (u64)((v32 < v23) ? (u64)((u64)t27 + 0x14) : l8);
                                if ((s64)t30 > (s64)0x0ull) {
                                    u64 nl7 = t30;
                                    u64 nl8 = t31;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    m20 = t31;
                                    break;
                                }
                            }
                            m25 = m20;
                        }
                        u64 t32 = (u64)(v30 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x14u);
                        if ((u8*)t32 == (u8*)m25) {
                            At<u64>(frame, 0x50) = 0x100000000;
                            u64 v33 = At<u64>((void*)r3, 0x0);
                            u64 v34 = At<u64>((void*)r3, 0x8);
                            u32 v35 = At<u32>((void*)r3, 0x10);
                            At<u32>(frame, 0x30) = v35;
                            At<u64>(frame, 0x20) = v33;
                            At<u64>(frame, 0x28) = v34;
                            u64 m32;
                            if ((s32)(u32)v31 < (s32)0x1u) {
                                m32 = v30;
                            } else {
                                u64 t33 = (u64)(t22 << 2);
                                u64 t34 = (u64)(((unsigned __int128)(u64)t33 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                u64 t35 = (u64)(t34 >> 4);
                                u32 v36 = At<u32>(frame, 0x20);
                                u64 m26;
                                u64 l9 = v30;
                                u64 l10 = t35;
                                u64 l11 = t22;
                                for (;;) {
                                    u64 t36 = (u64)(l10 >> 1);
                                    u64 t37 = (u64)(l9 + t36 * 0x14ull);
                                    u64 t38 = (u64)(~t36);
                                    u64 t39 = (u64)(l10 + t38);
                                    u32 v37 = At<u32>((void*)t37, 0x0);
                                    u64 t40 = (u64)((v37 < v36) ? t39 : t36);
                                    u64 t41 = (u64)((v37 < v36) ? (u64)((u64)t37 + 0x14) : l9);
                                    if ((s64)t40 > (s64)0x0ull) {
                                        u64 nl9 = t41;
                                        u64 nl10 = t40;
                                        u64 nl11 = t36;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        m26 = t41;
                                        break;
                                    }
                                }
                                m32 = m26;
                            }
                            u64 v38 = At<u64>((void*)v29, 0x50);
                            if ((u8*)t32 == (u8*)m32) {
                                u64 t42 = (u64)(m32 - v30);
                                u64 t43 = (u64)(t42 >> 2);
                                u64 t44 = (u64)(v38 + t43 * 0x6666666666666668ull);
                                Fn_710005ECE0((u8*)v29 + 0x38, m32, (frame + 0x20));
                                Fn_Init5EB6C((u8*)v29 + 0x48, t44, (frame + 0x50));
                            } else {
                                u32 v39 = At<u32>(frame, 0x20);
                                u32 v40 = At<u32>((void*)m32, 0x0);
                                if (!(v39 >= v40)) {
                                    u64 t45 = (u64)(m32 - v30);
                                    u64 t46 = (u64)(t45 >> 2);
                                    u64 t47 = (u64)(v38 + t46 * 0x6666666666666668ull);
                                    Fn_710005ECE0((u8*)v29 + 0x38, m32, (frame + 0x20));
                                    Fn_Init5EB6C((u8*)v29 + 0x48, t47, (frame + 0x50));
                                }
                            }
                        } else {
                            u32 v41 = At<u32>((void*)m25, 0x0);
                            if (v23 >= v41) {
                                u64 v42 = At<u64>((void*)v29, 0x50);
                                if (v42 == 0) {
                                    At<u64>(frame, 0x50) = 0x100000000;
                                    u64 v43 = At<u64>((void*)r3, 0x0);
                                    u64 v44 = At<u64>((void*)r3, 0x8);
                                    u32 v45 = At<u32>((void*)r3, 0x10);
                                    At<u32>(frame, 0x30) = v45;
                                    At<u64>(frame, 0x20) = v43;
                                    At<u64>(frame, 0x28) = v44;
                                    u64 m48;
                                    if ((s32)(u32)v31 < (s32)0x1u) {
                                        m48 = v30;
                                    } else {
                                        u64 t48 = (u64)(t22 << 2);
                                        u64 t49 = (u64)(((unsigned __int128)(u64)t48 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                        u64 t50 = (u64)(t49 >> 4);
                                        u32 v46 = At<u32>(frame, 0x20);
                                        u64 m42;
                                        u64 l12 = v30;
                                        u64 l13 = t50;
                                        u64 l14 = t22;
                                        for (;;) {
                                            u64 t51 = (u64)(l13 >> 1);
                                            u64 t52 = (u64)(l12 + t51 * 0x14ull);
                                            u64 t53 = (u64)(~t51);
                                            u64 t54 = (u64)(l13 + t53);
                                            u32 v47 = At<u32>((void*)t52, 0x0);
                                            u64 t55 = (u64)((v47 < v46) ? t54 : t51);
                                            u64 t56 = (u64)((v47 < v46) ? (u64)((u64)t52 + 0x14) : l12);
                                            if ((s64)t55 > (s64)0x0ull) {
                                                u64 nl12 = t56;
                                                u64 nl13 = t55;
                                                u64 nl14 = t51;
                                                l12 = nl12;
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            } else {
                                                m42 = t56;
                                                break;
                                            }
                                        }
                                        m48 = m42;
                                    }
                                    u64 v48 = At<u64>((void*)v29, 0x50);
                                    if ((u8*)t32 == (u8*)m48) {
                                        u64 t57 = (u64)(m48 - v30);
                                        u64 t58 = (u64)(t57 >> 2);
                                        u64 t59 = (u64)(v48 + t58 * 0x6666666666666668ull);
                                        Fn_710005ECE0((u8*)v29 + 0x38, m48, (frame + 0x20));
                                        Fn_Init5EB6C((u8*)v29 + 0x48, t59, (frame + 0x50));
                                    } else {
                                        u32 v49 = At<u32>(frame, 0x20);
                                        u32 v50 = At<u32>((void*)m48, 0x0);
                                        if (!(v49 >= v50)) {
                                            u64 t60 = (u64)(m48 - v30);
                                            u64 t61 = (u64)(t60 >> 2);
                                            u64 t62 = (u64)(v48 + t61 * 0x6666666666666668ull);
                                            Fn_710005ECE0((u8*)v29 + 0x38, m48, (frame + 0x20));
                                            Fn_Init5EB6C((u8*)v29 + 0x48, t62, (frame + 0x50));
                                        }
                                    }
                                } else {
                                    u64 t63 = (u64)(m25 - v30);
                                    u64 t64 = (u64)(t63 >> 2);
                                    u64 t65 = (u64)(v42 + t64 * 0x6666666666666668ull);
                                    u32 v51 = At<u32>((void*)t65, 0x4);
                                    u32 t66 = (u32)(v51 + 0x1u);
                                    At<u32>((void*)t65, 0x4) = t66;
                                }
                            } else {
                                At<u64>(frame, 0x50) = 0x100000000;
                                u64 v52 = At<u64>((void*)r3, 0x0);
                                u64 v53 = At<u64>((void*)r3, 0x8);
                                u32 v54 = At<u32>((void*)r3, 0x10);
                                At<u32>(frame, 0x30) = v54;
                                At<u64>(frame, 0x20) = v52;
                                At<u64>(frame, 0x28) = v53;
                                u64 m66;
                                if ((s32)(u32)v31 < (s32)0x1u) {
                                    m66 = v30;
                                } else {
                                    u64 t67 = (u64)(t22 << 2);
                                    u64 t68 = (u64)(((unsigned __int128)(u64)t67 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                    u64 t69 = (u64)(t68 >> 4);
                                    u32 v55 = At<u32>(frame, 0x20);
                                    u64 m60;
                                    u64 l15 = v30;
                                    u64 l16 = t69;
                                    u64 l17 = t22;
                                    for (;;) {
                                        u64 t70 = (u64)(l16 >> 1);
                                        u64 t71 = (u64)(l15 + t70 * 0x14ull);
                                        u64 t72 = (u64)(~t70);
                                        u64 t73 = (u64)(l16 + t72);
                                        u32 v56 = At<u32>((void*)t71, 0x0);
                                        u64 t74 = (u64)((v56 < v55) ? t73 : t70);
                                        u64 t75 = (u64)((v56 < v55) ? (u64)((u64)t71 + 0x14) : l15);
                                        if ((s64)t74 > (s64)0x0ull) {
                                            u64 nl15 = t75;
                                            u64 nl16 = t74;
                                            u64 nl17 = t70;
                                            l15 = nl15;
                                            l16 = nl16;
                                            l17 = nl17;
                                            continue;
                                        } else {
                                            m60 = t75;
                                            break;
                                        }
                                    }
                                    m66 = m60;
                                }
                                u64 v57 = At<u64>((void*)v29, 0x50);
                                if ((u8*)t32 == (u8*)m66) {
                                    u64 t76 = (u64)(m66 - v30);
                                    u64 t77 = (u64)(t76 >> 2);
                                    u64 t78 = (u64)(v57 + t77 * 0x6666666666666668ull);
                                    Fn_710005ECE0((u8*)v29 + 0x38, m66, (frame + 0x20));
                                    Fn_Init5EB6C((u8*)v29 + 0x48, t78, (frame + 0x50));
                                } else {
                                    u32 v58 = At<u32>(frame, 0x20);
                                    u32 v59 = At<u32>((void*)m66, 0x0);
                                    if (!(v58 >= v59)) {
                                        u64 t79 = (u64)(m66 - v30);
                                        u64 t80 = (u64)(t79 >> 2);
                                        u64 t81 = (u64)(v57 + t80 * 0x6666666666666668ull);
                                        Fn_710005ECE0((u8*)v29 + 0x38, m66, (frame + 0x20));
                                        Fn_Init5EB6C((u8*)v29 + 0x48, t81, (frame + 0x50));
                                    }
                                }
                            }
                        }
                    } else {
                        u32 v60 = At<u32>((void*)m18, 0x0);
                        if (v23 >= v60) {
                            u64 t82 = (u64)(m18 - v26);
                            u64 t83 = (u64)(((__int128)(s64)t82 * (__int128)(s64)0x6666666666666667ull) >> 64);
                            u64 t84 = (u64)((s64)t83 >> 3);
                            u64 t85 = (u64)(t84 + (t83 >> 63));
                            u64 m86;
                            if (t21 == (u64)((u64)m18 + 0x14)) {
                                m86 = t85;
                            } else {
                                u64 t86 = (u64)(v26 + t85 * 0x14ull);
                                u64 l18 = (u64)((u64)m18 + 0x14);
                                u64 l19 = t86;
                                u64 l20 = t85;
                                for (;;) {
                                    u64 v61 = At<u64>((void*)l18, 0x0);
                                    u64 v62 = At<u64>((void*)l18, 0x8);
                                    u32 v63 = At<u32>((void*)l18, 0x10);
                                    At<u32>((void*)l19, 0x10) = v63;
                                    At<u64>((void*)l19, 0x0) = v61;
                                    At<u64>((void*)l19, 0x8) = v62;
                                    u64 v64 = self->mUnkC8;
                                    u64 v65 = (u64)(s32)self->mUnkC0;
                                    u64 t87 = (u64)(v64 + (u64)(s64)(s32)(u32)v65 * (u64)(s64)(s32)0x14u);
                                    if ((u8*)((u64)l18 + 0x14) != (u8*)t87) {
                                        u64 nl18 = (u64)((u64)l18 + 0x14);
                                        u64 nl19 = (u64)((u64)l19 + 0x14);
                                        u64 nl20 = (u64)((u64)l20 + 0x1);
                                        l18 = nl18;
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m86 = (u64)((u64)l20 + 0x1);
                            }
                            self->mUnkC0 = (u32)m86;
                        } else {
                            u64 v66 = self->mUnkA8;
                            u64 v67 = At<u64>((void*)v66, 0x40);
                            u64 v68 = (u64)(s32)At<u32>((void*)v66, 0x38);
                            u64 t88 = (u64)(v68 + (v68 << 2));
                            u64 m93;
                            if ((s32)(u32)v68 < (s32)0x1u) {
                                m93 = v67;
                            } else {
                                u64 t89 = (u64)(t88 << 2);
                                u64 t90 = (u64)(((unsigned __int128)(u64)t89 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                u64 t91 = (u64)(t90 >> 4);
                                u64 m88;
                                u64 l21 = t91;
                                u64 l22 = v67;
                                for (;;) {
                                    u64 t92 = (u64)(l21 >> 1);
                                    u64 t93 = (u64)(l22 + t92 * 0x14ull);
                                    u64 t94 = (u64)(~t92);
                                    u64 t95 = (u64)(l21 + t94);
                                    u32 v69 = At<u32>((void*)t93, 0x0);
                                    u64 t96 = (u64)((v69 < v23) ? t95 : t92);
                                    u64 t97 = (u64)((v69 < v23) ? (u64)((u64)t93 + 0x14) : l22);
                                    if ((s64)t96 > (s64)0x0ull) {
                                        u64 nl21 = t96;
                                        u64 nl22 = t97;
                                        l21 = nl21;
                                        l22 = nl22;
                                        continue;
                                    } else {
                                        m88 = t97;
                                        break;
                                    }
                                }
                                m93 = m88;
                            }
                            u64 t98 = (u64)(v67 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x14u);
                            if ((u8*)t98 == (u8*)m93) {
                                At<u64>(frame, 0x50) = 0x100000000;
                                u64 v70 = At<u64>((void*)r3, 0x0);
                                u64 v71 = At<u64>((void*)r3, 0x8);
                                u32 v72 = At<u32>((void*)r3, 0x10);
                                At<u32>(frame, 0x30) = v72;
                                At<u64>(frame, 0x20) = v70;
                                At<u64>(frame, 0x28) = v71;
                                u64 m100;
                                if ((s32)(u32)v68 < (s32)0x1u) {
                                    m100 = v67;
                                } else {
                                    u64 t99 = (u64)(t88 << 2);
                                    u64 t100 = (u64)(((unsigned __int128)(u64)t99 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                    u64 t101 = (u64)(t100 >> 4);
                                    u32 v73 = At<u32>(frame, 0x20);
                                    u64 m94;
                                    u64 l23 = v67;
                                    u64 l24 = t101;
                                    u64 l25 = t88;
                                    for (;;) {
                                        u64 t102 = (u64)(l24 >> 1);
                                        u64 t103 = (u64)(l23 + t102 * 0x14ull);
                                        u64 t104 = (u64)(~t102);
                                        u64 t105 = (u64)(l24 + t104);
                                        u32 v74 = At<u32>((void*)t103, 0x0);
                                        u64 t106 = (u64)((v74 < v73) ? t105 : t102);
                                        u64 t107 = (u64)((v74 < v73) ? (u64)((u64)t103 + 0x14) : l23);
                                        if ((s64)t106 > (s64)0x0ull) {
                                            u64 nl23 = t107;
                                            u64 nl24 = t106;
                                            u64 nl25 = t102;
                                            l23 = nl23;
                                            l24 = nl24;
                                            l25 = nl25;
                                            continue;
                                        } else {
                                            m94 = t107;
                                            break;
                                        }
                                    }
                                    m100 = m94;
                                }
                                u64 v75 = At<u64>((void*)v66, 0x50);
                                if ((u8*)t98 == (u8*)m100) {
                                    u64 t108 = (u64)(m100 - v67);
                                    u64 t109 = (u64)(t108 >> 2);
                                    u64 t110 = (u64)(v75 + t109 * 0x6666666666666668ull);
                                    Fn_710005ECE0((u8*)v66 + 0x38, m100, (frame + 0x20));
                                    Fn_Init5EB6C((u8*)v66 + 0x48, t110, (frame + 0x50));
                                } else {
                                    u32 v76 = At<u32>(frame, 0x20);
                                    u32 v77 = At<u32>((void*)m100, 0x0);
                                    if (!(v76 >= v77)) {
                                        u64 t111 = (u64)(m100 - v67);
                                        u64 t112 = (u64)(t111 >> 2);
                                        u64 t113 = (u64)(v75 + t112 * 0x6666666666666668ull);
                                        Fn_710005ECE0((u8*)v66 + 0x38, m100, (frame + 0x20));
                                        Fn_Init5EB6C((u8*)v66 + 0x48, t113, (frame + 0x50));
                                    }
                                }
                            } else {
                                u32 v78 = At<u32>((void*)m93, 0x0);
                                if (v23 >= v78) {
                                    u64 v79 = At<u64>((void*)v66, 0x50);
                                    if (v79 == 0) {
                                        At<u64>(frame, 0x50) = 0x100000000;
                                        u64 v80 = At<u64>((void*)r3, 0x0);
                                        u64 v81 = At<u64>((void*)r3, 0x8);
                                        u32 v82 = At<u32>((void*)r3, 0x10);
                                        At<u32>(frame, 0x30) = v82;
                                        At<u64>(frame, 0x20) = v80;
                                        At<u64>(frame, 0x28) = v81;
                                        u64 m116;
                                        if ((s32)(u32)v68 < (s32)0x1u) {
                                            m116 = v67;
                                        } else {
                                            u64 t114 = (u64)(t88 << 2);
                                            u64 t115 = (u64)(((unsigned __int128)(u64)t114 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                            u64 t116 = (u64)(t115 >> 4);
                                            u32 v83 = At<u32>(frame, 0x20);
                                            u64 m110;
                                            u64 l26 = v67;
                                            u64 l27 = t116;
                                            u64 l28 = t88;
                                            for (;;) {
                                                u64 t117 = (u64)(l27 >> 1);
                                                u64 t118 = (u64)(l26 + t117 * 0x14ull);
                                                u64 t119 = (u64)(~t117);
                                                u64 t120 = (u64)(l27 + t119);
                                                u32 v84 = At<u32>((void*)t118, 0x0);
                                                u64 t121 = (u64)((v84 < v83) ? t120 : t117);
                                                u64 t122 = (u64)((v84 < v83) ? (u64)((u64)t118 + 0x14) : l26);
                                                if ((s64)t121 > (s64)0x0ull) {
                                                    u64 nl26 = t122;
                                                    u64 nl27 = t121;
                                                    u64 nl28 = t117;
                                                    l26 = nl26;
                                                    l27 = nl27;
                                                    l28 = nl28;
                                                    continue;
                                                } else {
                                                    m110 = t122;
                                                    break;
                                                }
                                            }
                                            m116 = m110;
                                        }
                                        u64 v85 = At<u64>((void*)v66, 0x50);
                                        if ((u8*)t98 == (u8*)m116) {
                                            u64 t123 = (u64)(m116 - v67);
                                            u64 t124 = (u64)(t123 >> 2);
                                            u64 t125 = (u64)(v85 + t124 * 0x6666666666666668ull);
                                            Fn_710005ECE0((u8*)v66 + 0x38, m116, (frame + 0x20));
                                            Fn_Init5EB6C((u8*)v66 + 0x48, t125, (frame + 0x50));
                                        } else {
                                            u32 v86 = At<u32>(frame, 0x20);
                                            u32 v87 = At<u32>((void*)m116, 0x0);
                                            if (!(v86 >= v87)) {
                                                u64 t126 = (u64)(m116 - v67);
                                                u64 t127 = (u64)(t126 >> 2);
                                                u64 t128 = (u64)(v85 + t127 * 0x6666666666666668ull);
                                                Fn_710005ECE0((u8*)v66 + 0x38, m116, (frame + 0x20));
                                                Fn_Init5EB6C((u8*)v66 + 0x48, t128, (frame + 0x50));
                                            }
                                        }
                                    } else {
                                        u64 t129 = (u64)(m93 - v67);
                                        u64 t130 = (u64)(t129 >> 2);
                                        u64 t131 = (u64)(v79 + t130 * 0x6666666666666668ull);
                                        u32 v88 = At<u32>((void*)t131, 0x4);
                                        u32 t132 = (u32)(v88 + 0x1u);
                                        At<u32>((void*)t131, 0x4) = t132;
                                    }
                                } else {
                                    At<u64>(frame, 0x50) = 0x100000000;
                                    u64 v89 = At<u64>((void*)r3, 0x0);
                                    u64 v90 = At<u64>((void*)r3, 0x8);
                                    u32 v91 = At<u32>((void*)r3, 0x10);
                                    At<u32>(frame, 0x30) = v91;
                                    At<u64>(frame, 0x20) = v89;
                                    At<u64>(frame, 0x28) = v90;
                                    u64 m134;
                                    if ((s32)(u32)v68 < (s32)0x1u) {
                                        m134 = v67;
                                    } else {
                                        u64 t133 = (u64)(t88 << 2);
                                        u64 t134 = (u64)(((unsigned __int128)(u64)t133 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                        u64 t135 = (u64)(t134 >> 4);
                                        u32 v92 = At<u32>(frame, 0x20);
                                        u64 m128;
                                        u64 l29 = v67;
                                        u64 l30 = t135;
                                        u64 l31 = t88;
                                        for (;;) {
                                            u64 t136 = (u64)(l30 >> 1);
                                            u64 t137 = (u64)(l29 + t136 * 0x14ull);
                                            u64 t138 = (u64)(~t136);
                                            u64 t139 = (u64)(l30 + t138);
                                            u32 v93 = At<u32>((void*)t137, 0x0);
                                            u64 t140 = (u64)((v93 < v92) ? t139 : t136);
                                            u64 t141 = (u64)((v93 < v92) ? (u64)((u64)t137 + 0x14) : l29);
                                            if ((s64)t140 > (s64)0x0ull) {
                                                u64 nl29 = t141;
                                                u64 nl30 = t140;
                                                u64 nl31 = t136;
                                                l29 = nl29;
                                                l30 = nl30;
                                                l31 = nl31;
                                                continue;
                                            } else {
                                                m128 = t141;
                                                break;
                                            }
                                        }
                                        m134 = m128;
                                    }
                                    u64 v94 = At<u64>((void*)v66, 0x50);
                                    if ((u8*)t98 == (u8*)m134) {
                                        u64 t142 = (u64)(m134 - v67);
                                        u64 t143 = (u64)(t142 >> 2);
                                        u64 t144 = (u64)(v94 + t143 * 0x6666666666666668ull);
                                        Fn_710005ECE0((u8*)v66 + 0x38, m134, (frame + 0x20));
                                        Fn_Init5EB6C((u8*)v66 + 0x48, t144, (frame + 0x50));
                                    } else {
                                        u32 v95 = At<u32>(frame, 0x20);
                                        u32 v96 = At<u32>((void*)m134, 0x0);
                                        if (!(v95 >= v96)) {
                                            u64 t145 = (u64)(m134 - v67);
                                            u64 t146 = (u64)(t145 >> 2);
                                            u64 t147 = (u64)(v94 + t146 * 0x6666666666666668ull);
                                            Fn_710005ECE0((u8*)v66 + 0x38, m134, (frame + 0x20));
                                            Fn_Init5EB6C((u8*)v66 + 0x48, t147, (frame + 0x50));
                                        }
                                    }
                                }
                            }
                        }
                    }
                    u64 v97 = self->mUnkA8;
                    u64 v98 = At<u64>((void*)v97, 0x40);
                    u64 v99 = (u64)(s32)At<u32>((void*)v97, 0x38);
                    u64 t148 = (u64)(v99 + (v99 << 2));
                    u64 m158;
                    if ((s32)(u32)v99 < (s32)0x1u) {
                        m158 = v98;
                    } else {
                        u64 t149 = (u64)(t148 << 2);
                        u64 t150 = (u64)(((unsigned __int128)(u64)t149 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t151 = (u64)(t150 >> 4);
                        u32 v100 = At<u32>((void*)r3, 0x0);
                        u64 m152;
                        u64 l32 = v98;
                        u64 l33 = t151;
                        for (;;) {
                            u64 t152 = (u64)(l33 >> 1);
                            u64 t153 = (u64)(l32 + t152 * 0x14ull);
                            u64 t154 = (u64)(~t152);
                            u64 t155 = (u64)(l33 + t154);
                            u32 v101 = At<u32>((void*)t153, 0x0);
                            u64 t156 = (u64)((v101 < v100) ? t155 : t152);
                            u64 t157 = (u64)((v101 < v100) ? (u64)((u64)t153 + 0x14) : l32);
                            if ((s64)t156 > (s64)0x0ull) {
                                u64 nl32 = t157;
                                u64 nl33 = t156;
                                l32 = nl32;
                                l33 = nl33;
                                continue;
                            } else {
                                m152 = t157;
                                break;
                            }
                        }
                        m158 = m152;
                    }
                    u64 t158 = (u64)(v98 + (u64)(s64)(s32)(u32)v99 * (u64)(s64)(s32)0x14u);
                    u64 m211;
                    if ((u8*)t158 == (u8*)m158) {
                        At<f32>(frame, 0x50) = v28;
                        At<u32>(frame, 0x54) = 0x1;
                        u64 v102 = At<u64>((void*)r3, 0x0);
                        u64 v103 = At<u64>((void*)r3, 0x8);
                        u32 v104 = At<u32>((void*)r3, 0x10);
                        At<u32>(frame, 0x30) = v104;
                        At<u64>(frame, 0x20) = v102;
                        At<u64>(frame, 0x28) = v103;
                        u64 m165;
                        if ((s32)(u32)v99 < (s32)0x1u) {
                            m165 = v98;
                        } else {
                            u64 t159 = (u64)(t148 << 2);
                            u64 t160 = (u64)(((unsigned __int128)(u64)t159 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t161 = (u64)(t160 >> 4);
                            u32 v105 = At<u32>(frame, 0x20);
                            u64 m159;
                            u64 l34 = v98;
                            u64 l35 = t161;
                            u64 l36 = v102;
                            for (;;) {
                                u64 t162 = (u64)(l35 >> 1);
                                u64 t163 = (u64)(l34 + t162 * 0x14ull);
                                u64 t164 = (u64)(~t162);
                                u64 t165 = (u64)(l35 + t164);
                                u32 v106 = At<u32>((void*)t163, 0x0);
                                u64 t166 = (u64)((v106 < v105) ? t165 : t162);
                                u64 t167 = (u64)((v106 < v105) ? (u64)((u64)t163 + 0x14) : l34);
                                if ((s64)t166 > (s64)0x0ull) {
                                    u64 nl34 = t167;
                                    u64 nl35 = t166;
                                    u64 nl36 = t162;
                                    l34 = nl34;
                                    l35 = nl35;
                                    l36 = nl36;
                                    continue;
                                } else {
                                    m159 = t167;
                                    break;
                                }
                            }
                            m165 = m159;
                        }
                        u64 v107 = At<u64>((void*)v97, 0x50);
                        u64 m173;
                        if ((u8*)t158 == (u8*)m165) {
                            u64 t168 = (u64)(m165 - v98);
                            u64 t169 = (u64)(t168 >> 2);
                            u64 t170 = (u64)(v107 + t169 * 0x6666666666666668ull);
                            Fn_710005ECE0((u8*)v97 + 0x38, m165, (frame + 0x20));
                            u64 r29 = Fn_Init5EB6C((u8*)v97 + 0x48, t170, (frame + 0x50));
                            m173 = r29;
                        } else {
                            u32 v108 = At<u32>(frame, 0x20);
                            u32 v109 = At<u32>((void*)m165, 0x0);
                            u64 m171;
                            if (v108 >= v109) {
                                m171 = (u64)((u64)v97 + 0x38);
                            } else {
                                u64 t171 = (u64)(m165 - v98);
                                u64 t172 = (u64)(t171 >> 2);
                                u64 t173 = (u64)(v107 + t172 * 0x6666666666666668ull);
                                Fn_710005ECE0((u8*)v97 + 0x38, m165, (frame + 0x20));
                                u64 r31 = Fn_Init5EB6C((u8*)v97 + 0x48, t173, (frame + 0x50));
                                m171 = r31;
                            }
                            m173 = m171;
                        }
                        m211 = m173;
                    } else {
                        u32 v110 = At<u32>((void*)r3, 0x0);
                        u32 v111 = At<u32>((void*)m158, 0x0);
                        u64 m209;
                        if (v110 >= v111) {
                            u64 v112 = At<u64>((void*)v97, 0x50);
                            u64 m191;
                            if (v112 == 0) {
                                At<f32>(frame, 0x50) = v28;
                                At<u32>(frame, 0x54) = 0x1;
                                u64 v113 = At<u64>((void*)r3, 0x0);
                                u64 v114 = At<u64>((void*)r3, 0x8);
                                u32 v115 = At<u32>((void*)r3, 0x10);
                                At<u32>(frame, 0x30) = v115;
                                At<u64>(frame, 0x20) = v113;
                                At<u64>(frame, 0x28) = v114;
                                u64 m181;
                                if ((s32)(u32)v99 < (s32)0x1u) {
                                    m181 = v98;
                                } else {
                                    u64 t174 = (u64)(t148 << 2);
                                    u64 t175 = (u64)(((unsigned __int128)(u64)t174 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                    u64 t176 = (u64)(t175 >> 4);
                                    u32 v116 = At<u32>(frame, 0x20);
                                    u64 m175;
                                    u64 l37 = v98;
                                    u64 l38 = t176;
                                    u64 l39 = v113;
                                    for (;;) {
                                        u64 t177 = (u64)(l38 >> 1);
                                        u64 t178 = (u64)(l37 + t177 * 0x14ull);
                                        u64 t179 = (u64)(~t177);
                                        u64 t180 = (u64)(l38 + t179);
                                        u32 v117 = At<u32>((void*)t178, 0x0);
                                        u64 t181 = (u64)((v117 < v116) ? t180 : t177);
                                        u64 t182 = (u64)((v117 < v116) ? (u64)((u64)t178 + 0x14) : l37);
                                        if ((s64)t181 > (s64)0x0ull) {
                                            u64 nl37 = t182;
                                            u64 nl38 = t181;
                                            u64 nl39 = t177;
                                            l37 = nl37;
                                            l38 = nl38;
                                            l39 = nl39;
                                            continue;
                                        } else {
                                            m175 = t182;
                                            break;
                                        }
                                    }
                                    m181 = m175;
                                }
                                u64 v118 = At<u64>((void*)v97, 0x50);
                                u64 m189;
                                if ((u8*)t158 == (u8*)m181) {
                                    u64 t183 = (u64)(m181 - v98);
                                    u64 t184 = (u64)(t183 >> 2);
                                    u64 t185 = (u64)(v118 + t184 * 0x6666666666666668ull);
                                    Fn_710005ECE0((u8*)v97 + 0x38, m181, (frame + 0x20));
                                    u64 r33 = Fn_Init5EB6C((u8*)v97 + 0x48, t185, (frame + 0x50));
                                    m189 = r33;
                                } else {
                                    u32 v119 = At<u32>(frame, 0x20);
                                    u32 v120 = At<u32>((void*)m181, 0x0);
                                    u64 m187;
                                    if (v119 >= v120) {
                                        m187 = (u64)((u64)v97 + 0x38);
                                    } else {
                                        u64 t186 = (u64)(m181 - v98);
                                        u64 t187 = (u64)(t186 >> 2);
                                        u64 t188 = (u64)(v118 + t187 * 0x6666666666666668ull);
                                        Fn_710005ECE0((u8*)v97 + 0x38, m181, (frame + 0x20));
                                        u64 r35 = Fn_Init5EB6C((u8*)v97 + 0x48, t188, (frame + 0x50));
                                        m187 = r35;
                                    }
                                    m189 = m187;
                                }
                                m191 = m189;
                            } else {
                                u64 t189 = (u64)(m158 - v98);
                                u64 t190 = (u64)(t189 >> 2);
                                u64 t191 = (u64)(t190 * 0x6666666666666668ull);
                                u64 t192 = (u64)((u8*)v112) + t191;
                                At<f32>((void*)t192, 0x0) = v28;
                                m191 = (u64)((u64)v97 + 0x38);
                            }
                            m209 = m191;
                        } else {
                            At<f32>(frame, 0x50) = v28;
                            At<u32>(frame, 0x54) = 0x1;
                            u64 v121 = At<u64>((void*)r3, 0x0);
                            u64 v122 = At<u64>((void*)r3, 0x8);
                            u32 v123 = At<u32>((void*)r3, 0x10);
                            At<u32>(frame, 0x30) = v123;
                            At<u64>(frame, 0x20) = v121;
                            At<u64>(frame, 0x28) = v122;
                            u64 m199;
                            if ((s32)(u32)v99 < (s32)0x1u) {
                                m199 = v98;
                            } else {
                                u64 t193 = (u64)(t148 << 2);
                                u64 t194 = (u64)(((unsigned __int128)(u64)t193 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                u64 t195 = (u64)(t194 >> 4);
                                u32 v124 = At<u32>(frame, 0x20);
                                u64 m193;
                                u64 l40 = v98;
                                u64 l41 = t195;
                                u64 l42 = v121;
                                for (;;) {
                                    u64 t196 = (u64)(l41 >> 1);
                                    u64 t197 = (u64)(l40 + t196 * 0x14ull);
                                    u64 t198 = (u64)(~t196);
                                    u64 t199 = (u64)(l41 + t198);
                                    u32 v125 = At<u32>((void*)t197, 0x0);
                                    u64 t200 = (u64)((v125 < v124) ? t199 : t196);
                                    u64 t201 = (u64)((v125 < v124) ? (u64)((u64)t197 + 0x14) : l40);
                                    if ((s64)t200 > (s64)0x0ull) {
                                        u64 nl40 = t201;
                                        u64 nl41 = t200;
                                        u64 nl42 = t196;
                                        l40 = nl40;
                                        l41 = nl41;
                                        l42 = nl42;
                                        continue;
                                    } else {
                                        m193 = t201;
                                        break;
                                    }
                                }
                                m199 = m193;
                            }
                            u64 v126 = At<u64>((void*)v97, 0x50);
                            u64 m207;
                            if ((u8*)t158 == (u8*)m199) {
                                u64 t202 = (u64)(m199 - v98);
                                u64 t203 = (u64)(t202 >> 2);
                                u64 t204 = (u64)(v126 + t203 * 0x6666666666666668ull);
                                Fn_710005ECE0((u8*)v97 + 0x38, m199, (frame + 0x20));
                                u64 r37 = Fn_Init5EB6C((u8*)v97 + 0x48, t204, (frame + 0x50));
                                m207 = r37;
                            } else {
                                u32 v127 = At<u32>(frame, 0x20);
                                u32 v128 = At<u32>((void*)m199, 0x0);
                                u64 m205;
                                if (v127 >= v128) {
                                    m205 = (u64)((u64)v97 + 0x38);
                                } else {
                                    u64 t205 = (u64)(m199 - v98);
                                    u64 t206 = (u64)(t205 >> 2);
                                    u64 t207 = (u64)(v126 + t206 * 0x6666666666666668ull);
                                    Fn_710005ECE0((u8*)v97 + 0x38, m199, (frame + 0x20));
                                    u64 r39 = Fn_Init5EB6C((u8*)v97 + 0x48, t207, (frame + 0x50));
                                    m205 = r39;
                                }
                                m207 = m205;
                            }
                            m209 = m207;
                        }
                        m211 = m209;
                    }
                    u64 v129 = (u64)(s32)self->mUnkB0;
                    u64 t208 = (u64)(v129 + (v129 << 2));
                    u64 v130 = self->mUnkB8;
                    u64 m219;
                    if ((s32)(u32)v129 < (s32)0x1u) {
                        m219 = v130;
                    } else {
                        u64 t209 = (u64)(t208 << 2);
                        u64 t210 = (u64)(((unsigned __int128)(u64)t209 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t211 = (u64)(t210 >> 4);
                        u32 v131 = At<u32>((void*)r3, 0x0);
                        u64 m218;
                        u64 l43 = t211;
                        u64 l44 = v130;
                        for (;;) {
                            u64 t212 = (u64)(l43 >> 1);
                            u64 t213 = (u64)(l44 + t212 * 0x14ull);
                            u64 t214 = (u64)(~t212);
                            u64 t215 = (u64)(l43 + t214);
                            u32 v132 = At<u32>((void*)t213, 0x0);
                            u64 t216 = (u64)((v132 < v131) ? t215 : t212);
                            u64 t217 = (u64)((v132 < v131) ? (u64)((u64)t213 + 0x14) : l44);
                            if ((s64)t216 > (s64)0x0ull) {
                                u64 nl43 = t216;
                                u64 nl44 = t217;
                                l43 = nl43;
                                l44 = nl44;
                                continue;
                            } else {
                                m218 = t217;
                                break;
                            }
                        }
                        m219 = m218;
                    }
                    u64 t218 = (u64)(m219 - v130);
                    u64 v133 = (u64)(s32)self->mUnkB4;
                    u64 t219 = (u64)(((__int128)(s64)t218 * (__int128)(s64)0x6666666666666667ull) >> 64);
                    u64 t220 = (u64)((s64)t219 >> 3);
                    u64 t221 = (u64)(t220 + (t219 >> 63));
                    u64 m258;
                    if ((u64)((u64)v129 + 0x1) > v133) {
                        u32 t222 = (u32)((u32)v133 << 1);
                        u32 t223 = (u32)(((u32)v133 == 0x0u) ? 0x4u : t222);
                        u64 t224 = (u64)(s32)t223;
                        u64 l45 = t224;
                        for (;;) {
                            u64 t225 = (u64)(l45 << 1);
                            if (l45 < (u64)((u64)v129 + 0x1)) {
                                l45 = t225;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t226 = (u64)(l45 + (l45 << 2));
                        u64 t227 = (u64)(t226 << 2);
                        u64 m223;
                        u64 m224;
                        u64 m221;
                        if (t227 == 0) {
                            m223 = t218;
                            m224 = t221;
                            m221 = t227;
                        } else {
                            u64 r40 = Fn__ZnamPKcPv(t227, G_71013B3A56, 0x0);
                            u64 v134 = self->mUnkB8;
                            u64 t228 = (u64)(m219 - v134);
                            u64 t229 = (u64)(((__int128)(s64)t228 * (__int128)(s64)0x6666666666666667ull) >> 64);
                            u64 t230 = (u64)((s64)t229 >> 3);
                            u64 t231 = (u64)(t230 + (t229 >> 63));
                            m223 = t228;
                            m224 = t231;
                            m221 = r40;
                        }
                        u64 m232;
                        if ((s64)m223 < (s64)0x1ull) {
                            m232 = 0x0;
                        } else {
                            u64 t232 = (u64)(((s64)m224 > (s64)0x1ull) ? m224 : 0x0ull + 1);
                            u64 l46 = 0x0;
                            u64 l47 = t232;
                            for (;;) {
                                u64 v135 = self->mUnkB8;
                                u64 t233 = (u64)(m221 + l46);
                                u64 t234 = (u64)(l47 - 0x1ull);
                                u64 t235 = (u64)(v135 + l46);
                                u64 v136 = At<u64>((void*)t235, 0x0);
                                u64 v137 = At<u64>((void*)t235, 0x8);
                                u32 v138 = At<u32>((void*)t235, 0x10);
                                At<u32>((void*)t233, 0x10) = v138;
                                At<u64>((void*)t233, 0x0) = v136;
                                At<u64>((void*)t233, 0x8) = v137;
                                if (l47 != 0x1ull) {
                                    u64 nl46 = (u64)((u64)l46 + 0x14);
                                    u64 nl47 = t234;
                                    l46 = nl46;
                                    l47 = nl47;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m232 = t232;
                        }
                        u64 v139 = At<u64>((void*)r3, 0x0);
                        u64 v140 = At<u64>((void*)r3, 0x8);
                        u64 t236 = (u64)(m221 + m232 * 0x14ull);
                        u32 v141 = At<u32>((void*)r3, 0x10);
                        At<u32>((void*)t236, 0x10) = v141;
                        At<u64>((void*)t236, 0x0) = v139;
                        At<u64>((void*)t236, 0x8) = v140;
                        u64 v142 = (u64)(s32)self->mUnkB0;
                        if (m224 < v142) {
                            u64 t237 = (u64)(m224 + (m224 << 2));
                            u64 t238 = (u64)(t237 << 2);
                            u64 t239 = (u64)(m221 + m232 * 0x14ull);
                            u64 t240 = (u64)(t239 + 0x14ull);
                            u64 l48 = t238;
                            u64 l49 = m224;
                            u64 l50 = t240;
                            for (;;) {
                                u64 v143 = self->mUnkB8;
                                u64 t241 = (u64)(v143 + l48);
                                u64 v144 = At<u64>((void*)t241, 0x0);
                                u64 v145 = At<u64>((void*)t241, 0x8);
                                u32 v146 = At<u32>((void*)t241, 0x10);
                                At<u32>((void*)l50, 0x10) = v146;
                                At<u64>((void*)l50, 0x0) = v144;
                                At<u64>((void*)l50, 0x8) = v145;
                                u64 v147 = (u64)(s32)self->mUnkB0;
                                if ((u64)((u64)l49 + 0x1) >= v147) {
                                    break;
                                } else {
                                    u64 nl48 = (u64)((u64)l48 + 0x14);
                                    u64 nl49 = (u64)((u64)l49 + 0x1);
                                    u64 nl50 = (u64)((u64)l50 + 0x14);
                                    l48 = nl48;
                                    l49 = nl49;
                                    l50 = nl50;
                                    continue;
                                }
                            }
                        }
                        u64 v148 = self->mUnkB8;
                        u64 m245;
                        if (v148 != 0) {
                            u64 v149 = At<u64>(G_710182C348, 0x10);
                            u64 v150 = At<u64>(G_710182C348, 0);
                            u64 t242 = (u64)(v148 - v150);
                            u64 t243 = (u64)(t242 >> 17);
                            u64 t244 = (u64)(t243 & 0x7FFFFFFFFFF8ull);
                            u64 t245 = (u64)((u8*)v149) + t244;
                            u64 v151 = At<u64>((void*)t245, 0x0);
                            u64 v152 = At<u64>(G_710182C368, 0);
                            u64 t246 = (u64)((v151 == 0x0ull) ? v152 : v151);
                            u64 m242;
                            if (t246 == 0) {
                                m242 = m221;
                            } else {
                                u64 v153 = At<u64>((void*)t246, 0x0);
                                u64 v154 = At<u64>((void*)v153, 0x30);
                                ((void (*)(u64, u64))v154)(t246, v148);
                                m242 = m221;
                            }
                            m245 = m242;
                        } else {
                            m245 = m221;
                        }
                        self->mUnkB8 = m245;
                        self->mUnkB4 = (u32)l45;
                        m258 = m245;
                    } else {
                        u64 t247 = (u64)(~t221);
                        if (!((s64)(u64)(t247 + v129) < 0)) {
                            u64 t248 = (u64)(t221 - v129);
                            u64 t249 = (u64)(t208 << 2);
                            u64 l51 = t248;
                            u64 l52 = t249;
                            for (;;) {
                                u64 v155 = self->mUnkB8;
                                u64 t250 = (u64)(v130 + l52);
                                u64 t251 = (u64)(l51 + 0x1ull);
                                u64 t252 = (u64)(v155 + l52);
                                u64 v156 = At<u64>((void*)t252, -0x14);
                                u64 v157 = At<u64>((void*)t252, -0xC);
                                u32 v158 = At<u32>((void*)t252, -0x4);
                                At<u32>((void*)t250, 0x10) = v158;
                                At<u64>((void*)t250, 0x0) = v156;
                                At<u64>((void*)t250, 0x8) = v157;
                                if (!((u64)(l51 + 0x1ull) < l51)) {
                                    u64 nl51 = t251;
                                    u64 nl52 = (u64)((u64)l52 - 0x14);
                                    l51 = nl51;
                                    l52 = nl52;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 t253 = (u64)(v130 + t221 * 0x14ull);
                        u64 v159 = At<u64>((void*)r3, 0x0);
                        u64 v160 = At<u64>((void*)r3, 0x8);
                        u32 v161 = At<u32>((void*)r3, 0x10);
                        At<u32>((void*)t253, 0x10) = v161;
                        At<u64>((void*)t253, 0x0) = v159;
                        At<u64>((void*)t253, 0x8) = v160;
                        m258 = m211;
                    }
                    u32 v162 = self->mUnkB0;
                    u32 t254 = (u32)(v162 + 0x1u);
                    self->mUnkB0 = t254;
                    m261 = m258;
                }
                m264 = m261;
            }
            u64 nl3 = m264;
            u64 nl4 = (u64)((u64)l4 + 0x1);
            l3 = nl3;
            l4 = nl4;
            continue;
        }
    }
    u64 v163 = At<u64>(frame, 0x18);
    u64 v164 = (u64)(s32)At<u32>((void*)v163, 0x30);
    u64 m347;
    if ((u32)v164 != 0) {
        u64 v165 = At<u64>(frame, 0x18);
        u64 v166 = At<u64>((void*)v165, 0x38);
        u64 t255 = (u64)(v166 + (u64)(s64)(s32)(u32)v164 * (u64)(s64)(s32)0x14u);
        u64 m345;
        u64 l53 = l3;
        u64 l54 = v166;
        for (;;) {
            u32 v167 = At<u32>((void*)l54, 0x0);
            u32 v168 = At<u32>(G_71013CB294, 0);
            u64 m343;
            if (v167 == v168) {
                m343 = l53;
            } else {
                u64 v169 = At<u64>(frame, 0x18);
                u64 v170 = (u64)(s32)At<u32>((void*)v169, 0x30);
                u64 v171 = At<u64>((void*)v169, 0x38);
                u64 m271;
                if ((s32)(u32)v170 < (s32)0x1u) {
                    m271 = v171;
                } else {
                    u64 t256 = (u64)(v170 + (v170 << 2));
                    u64 t257 = (u64)(t256 << 2);
                    u64 t258 = (u64)(((unsigned __int128)(u64)t257 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t259 = (u64)(t258 >> 4);
                    u64 m265;
                    u64 l55 = v171;
                    u64 l56 = t259;
                    for (;;) {
                        u64 t260 = (u64)(l56 >> 1);
                        u64 t261 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l56 >> 1));
                        u64 t262 = (u64)(l56 + t261);
                        u64 t263 = (u64)(l55 + t260 * 0x14ull);
                        u32 v172 = At<u32>((void*)t263, 0x0);
                        u64 t264 = (u64)((v172 < v167) ? t262 : t260);
                        u64 t265 = (u64)((v172 < v167) ? (u64)((u64)t263 + 0x14) : l55);
                        if ((s64)t264 > (s64)0x0ull) {
                            u64 nl55 = t265;
                            u64 nl56 = t264;
                            l55 = nl55;
                            l56 = nl56;
                            continue;
                        } else {
                            m265 = t265;
                            break;
                        }
                    }
                    m271 = m265;
                }
                u64 t266 = (u64)(v171 + (u64)(s64)(s32)(u32)v170 * (u64)(s64)(s32)0x14u);
                f32 m277;
                if ((u8*)t266 == (u8*)m271) {
                    m277 = 0.0f;
                } else {
                    u32 v173 = At<u32>((void*)m271, 0x0);
                    f32 m274;
                    if (v167 >= v173) {
                        u64 v174 = At<u64>(frame, 0x18);
                        u64 v175 = At<u64>((void*)v174, 0x48);
                        f32 m272;
                        if (v175 == 0) {
                            m272 = 0.0f;
                        } else {
                            u64 t267 = (u64)(m271 - v171);
                            u64 t268 = (u64)(t267 >> 2);
                            u64 t269 = (u64)(t268 * 0x3333333333333334ull);
                            u64 t270 = (u64)((u8*)v175) + t269;
                            f32 v176 = At<f32>((void*)t270, 0x0);
                            m272 = v176;
                        }
                        m274 = m272;
                    } else {
                        m274 = 0.0f;
                    }
                    m277 = m274;
                }
                u64 v177 = (u64)(s32)self->mUnkC0;
                u64 v178 = self->mUnkC8;
                u64 m286;
                if ((s32)(u32)v177 < (s32)0x1u) {
                    m286 = v178;
                } else {
                    u64 t271 = (u64)(v177 + (v177 << 2));
                    u64 t272 = (u64)(t271 << 2);
                    u64 t273 = (u64)(((unsigned __int128)(u64)t272 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t274 = (u64)(t273 >> 4);
                    u64 m280;
                    u64 l57 = v178;
                    u64 l58 = t274;
                    for (;;) {
                        u64 t275 = (u64)(l58 >> 1);
                        u64 t276 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l58 >> 1));
                        u64 t277 = (u64)(l58 + t276);
                        u64 t278 = (u64)(l57 + t275 * 0x14ull);
                        u32 v179 = At<u32>((void*)t278, 0x0);
                        u64 t279 = (u64)((v179 < v167) ? t277 : t275);
                        u64 t280 = (u64)((v179 < v167) ? (u64)((u64)t278 + 0x14) : l57);
                        if ((s64)t279 > (s64)0x0ull) {
                            u64 nl57 = t280;
                            u64 nl58 = t279;
                            l57 = nl57;
                            l58 = nl58;
                            continue;
                        } else {
                            m280 = t280;
                            break;
                        }
                    }
                    m286 = m280;
                }
                u64 t281 = (u64)(v178 + (u64)(s64)(s32)(u32)v177 * (u64)(s64)(s32)0x14u);
                if ((u8*)t281 == (u8*)m286) {
                    u64 v180 = self->mUnkA8;
                    Fn_710005EEA8((u8*)v180 + 0x38, l54);
                } else {
                    u32 v181 = At<u32>((void*)m286, 0x0);
                    if (v167 >= v181) {
                        u64 t282 = (u64)(m286 - v178);
                        u64 t283 = (u64)(((__int128)(s64)t282 * (__int128)(s64)0x6666666666666667ull) >> 64);
                        u64 t284 = (u64)((s64)t283 >> 3);
                        u64 t285 = (u64)(t284 + (t283 >> 63));
                        u64 m293;
                        if (t281 == (u64)((u64)m286 + 0x14)) {
                            m293 = t285;
                        } else {
                            u64 t286 = (u64)(v178 + t285 * 0x14ull);
                            u64 l59 = (u64)((u64)m286 + 0x14);
                            u64 l60 = t285;
                            u64 l61 = t286;
                            for (;;) {
                                u64 v182 = At<u64>((void*)l59, 0x0);
                                u64 v183 = At<u64>((void*)l59, 0x8);
                                u32 v184 = At<u32>((void*)l59, 0x10);
                                At<u32>((void*)l61, 0x10) = v184;
                                At<u64>((void*)l61, 0x0) = v182;
                                At<u64>((void*)l61, 0x8) = v183;
                                u64 v185 = self->mUnkC8;
                                u64 v186 = (u64)(s32)self->mUnkC0;
                                u64 t287 = (u64)(v185 + (u64)(s64)(s32)(u32)v186 * (u64)(s64)(s32)0x14u);
                                if ((u8*)((u64)l59 + 0x14) != (u8*)t287) {
                                    u64 nl59 = (u64)((u64)l59 + 0x14);
                                    u64 nl60 = (u64)((u64)l60 + 0x1);
                                    u64 nl61 = (u64)((u64)l61 + 0x14);
                                    l59 = nl59;
                                    l60 = nl60;
                                    l61 = nl61;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m293 = (u64)((u64)l60 + 0x1);
                        }
                        self->mUnkC0 = (u32)m293;
                    } else {
                        u64 v187 = self->mUnkA8;
                        Fn_710005EEA8((u8*)v187 + 0x38, l54);
                    }
                }
                u64 v188 = self->mUnkA8;
                u64 r44 = Fn_710006F314(v188, l54, m277);
                u64 v189 = (u64)(s32)self->mUnkB0;
                u64 t288 = (u64)(v189 + (v189 << 2));
                u64 v190 = self->mUnkB8;
                u64 m303;
                if ((s32)(u32)v189 < (s32)0x1u) {
                    m303 = v190;
                } else {
                    u64 t289 = (u64)(t288 << 2);
                    u64 t290 = (u64)(((unsigned __int128)(u64)t289 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t291 = (u64)(t290 >> 4);
                    u32 v191 = At<u32>((void*)l54, 0x0);
                    u64 m302;
                    u64 l62 = t291;
                    u64 l63 = v190;
                    for (;;) {
                        u64 t292 = (u64)(l62 >> 1);
                        u64 t293 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l62 >> 1));
                        u64 t294 = (u64)(l62 + t293);
                        u64 t295 = (u64)(l63 + t292 * 0x14ull);
                        u32 v192 = At<u32>((void*)t295, 0x0);
                        u64 t296 = (u64)((v192 < v191) ? t294 : t292);
                        u64 t297 = (u64)((v192 < v191) ? (u64)((u64)t295 + 0x14) : l63);
                        if ((s64)t296 > (s64)0x0ull) {
                            u64 nl62 = t296;
                            u64 nl63 = t297;
                            l62 = nl62;
                            l63 = nl63;
                            continue;
                        } else {
                            m302 = t297;
                            break;
                        }
                    }
                    m303 = m302;
                }
                u64 t298 = (u64)(m303 - v190);
                u64 v193 = (u64)(s32)self->mUnkB4;
                u64 t299 = (u64)(((__int128)(s64)t298 * (__int128)(s64)0x6666666666666667ull) >> 64);
                u64 t300 = (u64)((s64)t299 >> 3);
                u64 t301 = (u64)(t300 + (t299 >> 63));
                u64 m340;
                if ((u64)((u64)v189 + 0x1) > v193) {
                    u32 t302 = (u32)((u32)v193 << 1);
                    u32 t303 = (u32)(((u32)v193 == 0x0u) ? 0x4u : t302);
                    u64 t304 = (u64)(s32)t303;
                    u64 l64 = t304;
                    for (;;) {
                        u64 t305 = (u64)(l64 << 1);
                        At<u64>(frame, 0x8) = l64;
                        if (l64 < (u64)((u64)v189 + 0x1)) {
                            l64 = t305;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v194 = At<u64>(frame, 0x8);
                    u64 t306 = (u64)(v194 + (v194 << 2));
                    u64 t307 = (u64)(t306 << 2);
                    u64 m307;
                    u64 m308;
                    if (t307 == 0) {
                        At<u64>(frame, 0x10) = 0x0;
                        m307 = t298;
                        m308 = t301;
                    } else {
                        u64 r45 = Fn__ZnamPKcPv(t307, G_71013B3A56, 0x0);
                        u64 v195 = self->mUnkB8;
                        At<u64>(frame, 0x10) = r45;
                        u64 t308 = (u64)(m303 - v195);
                        u64 t309 = (u64)(((__int128)(s64)t308 * (__int128)(s64)0x6666666666666667ull) >> 64);
                        u64 t310 = (u64)((s64)t309 >> 3);
                        u64 t311 = (u64)(t310 + (t309 >> 63));
                        m307 = t308;
                        m308 = t311;
                    }
                    u64 m316;
                    if ((s64)m307 < (s64)0x1ull) {
                        m316 = 0x0;
                    } else {
                        u64 v196 = At<u64>(frame, 0x10);
                        u64 t312 = (u64)(((s64)m308 > (s64)0x1ull) ? m308 : 0x0ull + 1);
                        u64 l65 = 0x0;
                        u64 l66 = t312;
                        for (;;) {
                            u64 v197 = self->mUnkB8;
                            u64 t313 = (u64)(v196 + l65);
                            u64 t314 = (u64)(l66 - 0x1ull);
                            u64 t315 = (u64)(v197 + l65);
                            u64 v198 = At<u64>((void*)t315, 0x0);
                            u64 v199 = At<u64>((void*)t315, 0x8);
                            u32 v200 = At<u32>((void*)t315, 0x10);
                            At<u32>((void*)t313, 0x10) = v200;
                            At<u64>((void*)t313, 0x0) = v198;
                            At<u64>((void*)t313, 0x8) = v199;
                            if (l66 != 0x1ull) {
                                u64 nl65 = (u64)((u64)l65 + 0x14);
                                u64 nl66 = t314;
                                l65 = nl65;
                                l66 = nl66;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m316 = t312;
                    }
                    u64 v201 = At<u64>(frame, 0x10);
                    u64 t316 = (u64)(v201 + m316 * 0x14ull);
                    u32 v202 = At<u32>((void*)l54, 0x10);
                    u64 v203 = At<u64>((void*)l54, 0x0);
                    u64 v204 = At<u64>((void*)l54, 0x8);
                    At<u32>((void*)t316, 0x10) = v202;
                    At<u64>((void*)t316, 0x0) = v203;
                    At<u64>((void*)t316, 0x8) = v204;
                    u64 v205 = (u64)(s32)self->mUnkB0;
                    if (m308 < v205) {
                        u64 v206 = At<u64>(frame, 0x10);
                        u64 t317 = (u64)(m308 + (m308 << 2));
                        u64 t318 = (u64)(t317 << 2);
                        u64 t319 = (u64)(v206 + m316 * 0x14ull);
                        u64 t320 = (u64)(t319 + 0x14ull);
                        u64 l67 = t318;
                        u64 l68 = m308;
                        u64 l69 = t320;
                        for (;;) {
                            u64 v207 = self->mUnkB8;
                            u64 t321 = (u64)(v207 + l67);
                            u64 v208 = At<u64>((void*)t321, 0x0);
                            u64 v209 = At<u64>((void*)t321, 0x8);
                            u32 v210 = At<u32>((void*)t321, 0x10);
                            At<u32>((void*)l69, 0x10) = v210;
                            At<u64>((void*)l69, 0x0) = v208;
                            At<u64>((void*)l69, 0x8) = v209;
                            u64 v211 = (u64)(s32)self->mUnkB0;
                            if ((u64)((u64)l68 + 0x1) >= v211) {
                                break;
                            } else {
                                u64 nl67 = (u64)((u64)l67 + 0x14);
                                u64 nl68 = (u64)((u64)l68 + 0x1);
                                u64 nl69 = (u64)((u64)l69 + 0x14);
                                l67 = nl67;
                                l68 = nl68;
                                l69 = nl69;
                                continue;
                            }
                        }
                    }
                    u64 v212 = self->mUnkB8;
                    u64 r46 = Fn_Free(v212);
                    u64 v213 = At<u64>(frame, 0x10);
                    self->mUnkB8 = v213;
                    u64 v214 = At<u64>(frame, 0x8);
                    self->mUnkB4 = (u32)v214;
                    m340 = r46;
                } else {
                    u64 t322 = (u64)(~t301);
                    if (!((s64)(u64)(t322 + v189) < 0)) {
                        u64 t323 = (u64)(t301 - v189);
                        u64 t324 = (u64)(t288 << 2);
                        u64 l70 = t323;
                        u64 l71 = t324;
                        for (;;) {
                            u64 v215 = self->mUnkB8;
                            u64 t325 = (u64)(v190 + l71);
                            u64 t326 = (u64)(l70 + 0x1ull);
                            u64 t327 = (u64)(v215 + l71);
                            u64 v216 = At<u64>((void*)t327, -0x14);
                            u64 v217 = At<u64>((void*)t327, -0xC);
                            u32 v218 = At<u32>((void*)t327, -0x4);
                            At<u32>((void*)t325, 0x10) = v218;
                            At<u64>((void*)t325, 0x0) = v216;
                            At<u64>((void*)t325, 0x8) = v217;
                            if (!((u64)(l70 + 0x1ull) < l70)) {
                                u64 nl70 = t326;
                                u64 nl71 = (u64)((u64)l71 - 0x14);
                                l70 = nl70;
                                l71 = nl71;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 t328 = (u64)(v190 + t301 * 0x14ull);
                    u64 v219 = At<u64>((void*)l54, 0x0);
                    u64 v220 = At<u64>((void*)l54, 0x8);
                    u32 v221 = At<u32>((void*)l54, 0x10);
                    At<u32>((void*)t328, 0x10) = v221;
                    At<u64>((void*)t328, 0x0) = v219;
                    At<u64>((void*)t328, 0x8) = v220;
                    m340 = r44;
                }
                u32 v222 = self->mUnkB0;
                u32 t329 = (u32)(v222 + 0x1u);
                self->mUnkB0 = t329;
                m343 = m340;
            }
            if ((u8*)((u64)l54 + 0x14) == (u8*)t255) {
                m345 = m343;
                break;
            } else {
                u64 nl53 = m343;
                u64 nl54 = (u64)((u64)l54 + 0x14);
                l53 = nl53;
                l54 = nl54;
                continue;
            }
        }
        m347 = m345;
    } else {
        m347 = l3;
    }
    u64 v223 = (u64)(s32)self->mUnkC0;
    u64 m357;
    if ((u32)v223 != 0) {
        u64 v224 = self->mUnkC8;
        u64 t330 = (u64)(v223 + (v223 << 2));
        u64 t331 = (u64)(t330 << 2);
        u64 m354;
        u64 l72 = m347;
        u8* l73 = (u8*)(v224);
        u8* e74 = (u8*)((u64)(l73 + (t331)));
        for (;;) {
            u64 v225 = self->mUnkA8;
            u64 r47 = Fn_710005F46C(v225, (u64)l73);
            u8* nl73 = l73 + 0x14;
            if ((u8*)nl73 == (u8*)e74) {
                m354 = r47;
                break;
            } else {
                u64 nl72 = r47;
                l72 = nl72;
                l73 = nl73;
                continue;
            }
        }
        m357 = m354;
    } else {
        m357 = m347;
    }
    u64 v226 = self->mUnkA8;
    u64 v227 = At<u64>((void*)v226, 0x0);
    At<u8>(frame, 0x4C) = 0x0;
    At<u32>(frame, 0x68) = 0x0;
    At<u8>(frame, 0x44) = 0x0;
    At<u64>(frame, 0x58) = v227;
    At<void*>(frame, 0x60) = (u8*)v226 + 0x38;
    u64 v228 = At<u64>(G_71013CE0A4, 0);
    u64 v229 = At<u64>(G_71013CE0A4, 0x8);
    At<void*>(frame, 0x50) = G_7101806CD8;
    At<u64>(frame, 0x20) = v228;
    At<u64>(frame, 0x28) = v229;
    At<u64>(frame, 0x30) = v228;
    At<u64>(frame, 0x38) = v229;
    u64 v230 = (u64)(s32)At<u32>((void*)v226, 0x28);
    u64 m363;
    u64 v231 = At<u64>((void*)v226, 0x30);
    u64 t333 = (u64)(v230 << 4);
    u8* e76 = (u8*)((u64)((u8*)v231 + (t333)));
    if ((u8*)v231 == e76) {
        m363 = m357;
    } else {
        u64 m361;
        u64 l75 = m357;
        u8* l77 = (u8*)(v231);
        for (;;) {
            u64 v232 = At<u64>(l77, 0x8);
            u64 m360;
            if (v232 == 0) {
                m360 = v232;
            } else {
                u64 v233 = At<u64>((void*)v232, 0x0);
                u64 v234 = At<u64>((void*)v233, 0x18);
                u64 r48 = ((u64 (*)(u64, void*, void*))v234)(v232, (frame + 0x50), (frame + 0x20));
                m360 = r48;
            }
            u8* nl77 = l77 + 0x10;
            if ((u8*)nl77 != (u8*)e76) {
                u64 nl75 = m360;
                l75 = nl75;
                l77 = nl77;
                continue;
            } else {
                m361 = m360;
                break;
            }
        }
        m363 = m361;
    }
    u64 v235 = (u64)(s32)self->mUnk68;
    u64 m376;
    u64 v236 = self->mUnkA0;
    u64 t335 = (u64)(v235 << 2);
    u8* e80 = (u8*)((u64)((u8*)v236 + (t335)));
    if ((u8*)v236 == e80) {
        m376 = m363;
    } else {
        u64 m374;
        u64 l78 = m363;
        u8* l79 = (u8*)(v236);
        for (;;) {
            u32 v237 = At<u32>(frame, 0x20);
            u32 v238 = At<u32>(l79, 0x0);
            At<u32>(frame, 0x7C) = v238;
            if ((v237 <= 0xAu) ? (u32)(v238 + 0x1u) != 0 : 0) {
                u64 t336 = (u64)((u64)v238 & 0x7Full);
                u64 t337 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t336 * (u64)(u64)(u32)0x3B8u);
                u32 v239 = At<u32>((void*)t337, 0x8);
                if (!(v239 != v238)) {
                    u64 t338 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t336 * (u64)(u64)(u32)0x3B8u);
                    u64 v240 = At<u64>(frame, 0x20);
                    u64 v241 = At<u64>(frame, 0x28);
                    At<u64>((void*)t338, 0x1E8) = v240;
                    At<u64>((void*)t338, 0x1F0) = v241;
                }
            }
            u32 v242 = At<u32>(frame, 0x30);
            u64 m371;
            if (v242 <= 0xAu) {
                u64 r49 = Fn_7100043914((frame + 0x7C), (frame + 0x30));
                m371 = r49;
            } else {
                m371 = l78;
            }
            u32 v243 = (u32)At<u8>(frame, 0x44);
            u64 m372;
            if (v243 == 0) {
                m372 = m371;
            } else {
                f32 v244 = At<f32>(frame, 0x40);
                u64 r50 = Fn_710004349C((frame + 0x7C), 0x0, v244);
                m372 = r50;
            }
            u32 v245 = (u32)At<u8>(frame, 0x4C);
            u64 m373;
            if (v245 == 0) {
                m373 = m372;
            } else {
                f32 v246 = At<f32>(frame, 0x48);
                u32 v247 = At<u32>(frame, 0x7C);
                At<u32>(frame, 0x50) = v247;
                u64 r51 = Fn_71000434C8((frame + 0x50), 0x2, v246);
                m373 = r51;
            }
            u8* nl79 = l79 + 0x4;
            if ((u8*)nl79 != (u8*)e80) {
                u64 nl78 = m373;
                l78 = nl78;
                l79 = nl79;
                continue;
            } else {
                m374 = m373;
                break;
            }
        }
        m376 = m374;
    }
    return m376;
}
