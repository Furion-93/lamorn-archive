// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_7101882C40[] __asm__("g_7101882C40");
extern u8 G_7101882C44[] __asm__("g_7101882C44");
extern u8 G_7101882C50[] __asm__("g_7101882C50");
extern u8 G_7101882C54[] __asm__("g_7101882C54");
u64 Fn_7100A82E04(u64) __asm__("Fn_7100A82E04");
void Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
void Fn_Free(u64, u64, u64, u64, u64, u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, u64, u64, u64, u64, u64) __asm__("_ZnamPKcPv");

struct ObjA829C0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
};

u64 Fn_7100A829C0(ObjA829C0* self, u8* a1) __asm__("Fn_7100A829C0");

// 0x7100A829C0
u64 Fn_7100A829C0(ObjA829C0* self, u8* a1) {
    alignas(16) u8 frame[0x80];
    u32 v0 = At<u32>(G_7101882C40, 0);
    u64 m190;
    if (v0 != 0) {
        m190 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk10;
        u32 v2 = At<u32>(a1, 0x10);
        At<void*>(frame, 0x10) = self;
        At<void*>(frame, 0x18) = a1;
        u32 t0 = (u32)(((s32)v1 < (s32)v2) ? v1 : v2);
        u64 t1 = (u64)(s32)t0;
        Fn_ConfigArray_Reserve(G_7101882C40, t1);
        u64 r1 = Fn_7100A82E04(t1);
        u64 v3 = At<u64>(frame, 0x10);
        u64 v4 = At<u64>(frame, 0x18);
        u64 m156;
        if ((s32)t0 < (s32)0x1u) {
            m156 = r1;
        } else {
            u64 m130;
            u64 l0 = (u64)(u64)G_7101882C44;
            u64 l1 = (u64)(u64)G_71013B3A56;
            u64 l2 = 0x0;
            u64 l3 = v4;
            u64 l4 = v3;
            u64 l5 = (u64)t0;
            u64 l6 = 0x14;
            u64 l7 = 0x4;
            u64 l8 = 0x0;
            u64 l9 = (u64)(u64)G_7101882C50;
            u64 l10 = (u64)(u64)G_7101882000;
            u64 l11 = (u64)(u64)G_7101882C54;
            for (;;) {
                u64 t2 = (u64)(l8 * l6);
                u64 v5 = At<u64>((void*)l4, 0x18);
                u32 v6 = At<u32>(G_7101882C40, 0);
                u64 t3 = (u64)((u8*)v5) + t2;
                u32 v7 = At<u32>((void*)t3, 0x0);
                u64 v8 = At<u64>(G_7101882C44, 0x4);
                u64 m10;
                if ((s32)v6 < (s32)0x1u) {
                    m10 = v8;
                } else {
                    u64 m4;
                    u64 l12 = l2;
                    u64 l13 = v8;
                    u64 l14 = (u64)v6;
                    for (;;) {
                        u64 t4 = (u64)(l14 >> 1);
                        u64 t5 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
                        u64 t6 = (u64)(l14 + t5);
                        u64 t7 = (u64)&((f32*)(l13))[t4];
                        u32 v9 = At<u32>((void*)t7, 0x0);
                        u64 t8 = (u64)((v9 < v7) ? t6 : t4);
                        u64 t9 = (u64)((v9 < v7) ? (u64)((u64)t7 + 0x4) : l13);
                        if ((s64)t8 > (s64)0x0ull) {
                            u64 nl12 = t4;
                            u64 nl13 = t9;
                            u64 nl14 = t8;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            m4 = t9;
                            break;
                        }
                    }
                    m10 = m4;
                }
                u64 v10 = (u64)(s32)At<u32>((void*)l0, 0x0);
                u64 t10 = (u64)(s32)v6;
                u64 t11 = (u64)(m10 - v8);
                u64 v11 = At<u64>((void*)l3, 0x18);
                u64 t12 = (u64)(t10 + 0x1ull);
                u64 t13 = (u64)((s64)t11 >> 2);
                u64 v12 = At<u64>((void*)l0, 0x14);
                u64 m57;
                u64 m55;
                u64 m59;
                u64 m60;
                u64 m47;
                u64 m61;
                u64 m46;
                u64 m53;
                u64 m54;
                u64 m56;
                if (t12 > v10) {
                    u32 t14 = (u32)((u32)v10 << 1);  // warm 1
                    u32 t15 = (u32)(((u32)v10 == 0x0u) ? (u32)l7 : t14);  // warm 1
                    u64 t16 = (u64)(s32)t15;  // warm 1
                    u64 l15 = t16;  // warm 1
                    for (;;) {  // warm 1
                        u64 t17 = (u64)(l15 << 1);  // warm 1
                        if (l15 < t12) {  // warm 1
                            l15 = t17;  // warm 1
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t18 = (u64)(l15 << 2);  // cold
                    At<u64>(frame, 0x0) = l15;  // cold
                    At<u64>(frame, 0x8) = l5;  // cold
                    u64 m29;  // cold
                    u64 m28;  // cold
                    u64 m13;  // cold
                    u64 m14;  // cold
                    u64 m24;  // cold
                    u64 m25;  // cold
                    u64 m26;  // cold
                    u64 m27;  // cold
                    if (t18 == 0) {  // cold
                        m29 = t11;  // cold
                        m28 = t13;  // cold
                        m13 = t18;  // cold
                        m14 = l1;  // cold
                        m24 = l7;  // cold
                        m25 = l9;  // cold
                        m26 = l10;  // cold
                        m27 = l11;  // cold
                    } else {
                        Pair2 p2 = Fn__ZnamPKcPv(t18, l1, 0x0, l9, l10, l11);  // cold
                        u64 r2 = p2.x;  // cold
                        u64 y2 = p2.y;  // cold
                        u64 v13 = At<u64>(G_7101882C44, 0x4);  // cold
                        u64 t19 = (u64)(m10 - v13);  // cold
                        u64 t20 = (u64)((s64)t19 >> 2);  // cold
                        m29 = t19;  // cold
                        m28 = t20;  // cold
                        m13 = r2;  // cold
                        m14 = y2;  // cold
                        m24 = 0x0;  // cold
                        m25 = 0x0;  // cold
                        m26 = 0x0;  // cold
                        m27 = 0x0;  // cold
                    }
                    u64 m34;  // cold
                    if ((s64)m29 >= (s64)0x1ull) {  // cold
                        u64 t21 = (u64)(((s64)m28 > (s64)0x1ull) ? m28 : 0x0ull + 1);  // cold
                        u64 t22 = (u64)(t21 << 2);  // cold
                        u64 l16 = 0x0;  // cold
                        for (;;) {  // cold
                            u64 v14 = At<u64>(G_7101882C44, 0x4);  // cold
                            u64 t23 = (u64)((u8*)v14) + l16;  // cold
                            u32 v15 = At<u32>((void*)t23, 0x0);  // cold
                            u64 t24 = (u64)((u8*)m13) + l16;  // cold
                            At<u32>((void*)t24, 0x0) = v15;  // cold
                            if (t22 == (u64)((u64)l16 + 0x4)) {  // cold
                                break;
                            } else {
                                l16 = (u64)((u64)l16 + 0x4);  // cold
                                continue;
                            }
                        }
                        m34 = t21;  // cold
                    } else {
                        m34 = 0x0;  // cold
                    }
                    u64 t25 = (u64)&((f32*)(m13))[m34];  // cold
                    At<u32>((void*)t25, 0x0) = v7;  // cold
                    u64 v16 = (u64)(s32)At<u32>(G_7101882C40, 0);  // cold
                    if (!(m28 >= v16)) {  // cold
                        u64 t26 = (u64)&((f32*)(m13))[m34];  // cold
                        u64 t27 = (u64)(t26 + 0x4ull);  // cold
                        u64 l17 = m28;  // cold
                        u64 l18 = t27;  // cold
                        for (;;) {  // cold
                            u64 v17 = At<u64>(G_7101882C44, 0x4);  // cold
                            u64 t28 = (u64)&((f32*)(v17))[l17];  // cold
                            u32 v18 = At<u32>((void*)t28, 0x0);  // cold
                            At<u32>((void*)l18, 0x0) = v18;  // cold
                            u64 v19 = (u64)(s32)At<u32>(G_7101882C40, 0);  // cold
                            if ((u64)((u64)l17 + 0x1) < v19) {  // cold
                                u64 nl17 = (u64)((u64)l17 + 0x1);  // cold
                                u64 nl18 = (u64)((u64)l18 + 0x4);  // cold
                                l17 = nl17;  // cold
                                l18 = nl18;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v20 = At<u64>(G_7101882C44, 0x4);  // cold
                    Fn_Free(v20, m14, m24, m25, m26, m27);  // cold
                    u64 v21 = At<u64>(frame, 0x0);  // cold
                    u64 v22 = At<u64>(frame, 0x8);  // cold
                    u64 v23 = At<u64>(frame, 0x18);  // cold
                    At<u64>(G_7101882C44, 0x4) = m13;  // cold
                    u64 v24 = At<u64>(frame, 0x10);  // cold
                    At<u32>(G_7101882C44, 0) = (u32)v21;  // cold
                    m57 = 0x4;  // cold
                    m55 = v22;  // cold
                    m59 = (u64)(u64)G_7101882C50;  // cold
                    m60 = (u64)(u64)G_7101882000;  // cold
                    m47 = (u64)(u64)G_71013B3A56;  // cold
                    m61 = (u64)(u64)G_7101882C54;  // cold
                    m46 = (u64)(u64)G_7101882C44;  // cold
                    m53 = v23;  // cold
                    m54 = v24;  // cold
                    m56 = 0x14;  // cold
                } else {
                    u64 t29 = (u64)(~t13);
                    if (!((s64)(u64)(t29 + t10) < 0)) {
                        u64 l19 = t10;
                        for (;;) {
                            u64 v25 = At<u64>(G_7101882C44, 0x4);
                            u64 t30 = (u64)&((f32*)(v25))[l19];
                            u32 v26 = At<u32>((void*)t30, -0x4);
                            u64 t31 = (u64)&((f32*)(v8))[l19];
                            At<u32>((void*)t31, 0x0) = v26;
                            if (t13 != (u64)((u64)l19 - 0x1)) {
                                l19 = (u64)((u64)l19 - 0x1);
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 t32 = (u64)&((f32*)(v8))[t13];
                    At<u32>((void*)t32, 0x0) = v7;
                    m57 = l7;
                    m55 = l5;
                    m59 = l9;
                    m60 = l10;
                    m47 = l1;
                    m61 = l11;
                    m46 = l0;
                    m53 = l3;
                    m54 = l4;
                    m56 = l6;
                }
                u64 v27 = (u64)(s32)At<u32>(G_7101882C50, 0);
                u64 v28 = (u64)(s32)At<u32>(G_7101882C54, 0);
                u64 t33 = (u64)(t11 & 0xFFFFFFFFFFFFFFFCull);
                u64 t34 = (u64)(v12 + t33);
                u32 v29 = At<u32>(G_7101882C40, 0);
                u32 t35 = (u32)(v29 + 0x1u);
                u64 v30 = At<u64>(G_7101882C54, 0x4);
                u64 t36 = (u64)(t34 - v30);
                At<u32>(G_7101882C40, 0) = t35;
                u64 t37 = (u64)((s64)t36 >> 2);
                u64 m122;
                u64 m113;
                u64 m104;
                u64 m105;
                u64 m107;
                u64 m111;
                u64 m112;
                u64 m114;
                u64 m116;
                u64 m121;
                u64 m123;
                if ((u64)((u64)v27 + 0x1) > v28) {
                    u32 t38 = (u32)((u32)v28 << 1);  // cold
                    u32 t39 = (u32)(((u32)v28 == 0x0u) ? (u32)m57 : t38);  // cold
                    u64 t40 = (u64)(s32)t39;  // cold
                    u64 l20 = t40;  // cold
                    for (;;) {  // cold
                        u64 t41 = (u64)(l20 << 1);  // cold
                        if (l20 < (u64)((u64)v27 + 0x1)) {  // cold
                            l20 = t41;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t42 = (u64)(l20 << 2);  // cold
                    At<u64>(frame, 0x8) = m55;  // cold
                    u64 m87;  // cold
                    u64 m86;  // cold
                    u64 m82;  // cold
                    u64 m84;  // cold
                    u64 m83;  // cold
                    u64 m85;  // cold
                    u64 m70;  // cold
                    u64 m80;  // cold
                    if (t42 == 0) {  // cold
                        m87 = t36;  // cold
                        m86 = t37;  // cold
                        m82 = 0x0;  // cold
                        m84 = m60;  // cold
                        m83 = m59;  // cold
                        m85 = m61;  // cold
                        m70 = m47;  // cold
                        m80 = m57;  // cold
                    } else {
                        Pair2 p4 = Fn__ZnamPKcPv(t42, m47, 0x0, m59, m60, m61);  // cold
                        u64 r4 = p4.x;  // cold
                        u64 y4 = p4.y;  // cold
                        u64 v31 = At<u64>(G_7101882C54, 0x4);  // cold
                        u64 t43 = (u64)(t34 - v31);  // cold
                        u64 t44 = (u64)((s64)t43 >> 2);  // cold
                        m87 = t43;  // cold
                        m86 = t44;  // cold
                        m82 = r4;  // cold
                        m84 = m60;  // cold
                        m83 = m59;  // cold
                        m85 = (u64)(u64)G_7101882C54;  // cold
                        m70 = y4;  // cold
                        m80 = 0x0;  // cold
                    }
                    u64 m92;  // cold
                    if ((s64)m87 < (s64)0x1ull) {  // cold
                        m92 = 0x0;  // cold
                    } else {
                        u64 t45 = (u64)(((s64)m86 > (s64)0x1ull) ? m86 : 0x0ull + 1);  // cold
                        u64 t46 = (u64)(t45 << 2);  // cold
                        u64 l21 = 0x0;  // cold
                        for (;;) {  // cold
                            u64 v32 = At<u64>(G_7101882C54, 0x4);  // cold
                            u64 t47 = (u64)((u8*)v32) + l21;  // cold
                            u32 v33 = At<u32>((void*)t47, 0x0);  // cold
                            u64 t48 = (u64)((u8*)m82) + l21;  // cold
                            At<u32>((void*)t48, 0x0) = v33;  // cold
                            if (t46 != (u64)((u64)l21 + 0x4)) {  // cold
                                l21 = (u64)((u64)l21 + 0x4);  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        m92 = t45;  // cold
                    }
                    u64 t49 = (u64)&((f32*)(v11))[l8];  // cold
                    u32 v34 = At<u32>((void*)t49, 0x0);  // cold
                    u64 t50 = (u64)&((f32*)(m82))[m92];  // cold
                    At<u32>((void*)t50, 0x0) = v34;  // cold
                    u64 v35 = (u64)(s32)At<u32>((void*)m84, 0xC50);  // cold
                    if (!(m86 >= v35)) {  // cold
                        u64 t51 = (u64)&((f32*)(m82))[m92];  // cold
                        u64 t52 = (u64)(t51 + 0x4ull);  // cold
                        u64 l22 = m86;  // cold
                        u64 l23 = t52;  // cold
                        for (;;) {  // cold
                            u64 v36 = At<u64>((void*)m83, 0x8);  // cold
                            u64 t53 = (u64)&((f32*)(v36))[l22];  // cold
                            u32 v37 = At<u32>((void*)t53, 0x0);  // cold
                            At<u32>((void*)l23, 0x0) = v37;  // cold
                            u64 v38 = (u64)(s32)At<u32>((void*)m83, 0x0);  // cold
                            if ((u64)((u64)l22 + 0x1) < v38) {  // cold
                                u64 nl22 = (u64)((u64)l22 + 0x1);  // cold
                                u64 nl23 = (u64)((u64)l23 + 0x4);  // cold
                                l22 = nl22;  // cold
                                l23 = nl23;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v39 = At<u64>((void*)m85, 0x4);  // cold
                    Fn_Free(v39, m70, m80, m83, m84, m85);  // cold
                    u64 v40 = At<u64>(frame, 0x18);  // cold
                    u64 v41 = At<u64>(frame, 0x8);  // cold
                    u64 v42 = At<u64>(frame, 0x10);  // cold
                    At<u64>((void*)m85, 0x4) = m82;  // cold
                    At<u32>((void*)m85, 0x0) = (u32)l20;  // cold
                    m122 = m84;  // cold
                    m113 = v41;  // cold
                    m104 = (u64)(u64)G_7101882C44;  // cold
                    m105 = (u64)(u64)G_71013B3A56;  // cold
                    m107 = 0x0;  // cold
                    m111 = v40;  // cold
                    m112 = v42;  // cold
                    m114 = 0x14;  // cold
                    m116 = 0x4;  // cold
                    m121 = m83;  // cold
                    m123 = m85;  // cold
                } else {
                    u64 t54 = (u64)(~t37);
                    u64 m98;
                    if ((s64)(u64)(t54 + v27) < 0) {
                        m98 = v27;
                    } else {
                        u64 l24 = v27;
                        for (;;) {
                            u64 v43 = At<u64>(G_7101882C54, 0x4);
                            u64 t55 = (u64)&((f32*)(v43))[l24];
                            u32 v44 = At<u32>((void*)t55, -0x4);
                            u64 t56 = (u64)&((f32*)(v30))[l24];
                            At<u32>((void*)t56, 0x0) = v44;
                            if (t37 != (u64)((u64)l24 - 0x1)) {
                                l24 = (u64)((u64)l24 - 0x1);
                                continue;
                            } else {
                                break;
                            }
                        }
                        m98 = (u64)((u64)l24 - 0x1);
                    }
                    u64 t57 = (u64)&((f32*)(v11))[l8];
                    u32 v45 = At<u32>((void*)t57, 0x0);
                    u64 t58 = (u64)&((f32*)(v30))[t37];
                    At<u32>((void*)t58, 0x0) = v45;
                    m122 = m60;
                    m113 = m55;
                    m104 = m46;
                    m105 = m47;
                    m107 = m98;
                    m111 = m53;
                    m112 = m54;
                    m114 = m56;
                    m116 = m57;
                    m121 = m59;
                    m123 = m61;
                }
                u32 v46 = At<u32>((void*)m122, 0xC50);
                u32 t59 = (u32)(v46 + 0x1u);
                At<u32>((void*)m122, 0xC50) = t59;
                if ((u64)((u64)l8 + 0x1) != m113) {
                    u64 nl0 = m104;
                    u64 nl1 = m105;
                    u64 nl2 = m107;
                    u64 nl3 = m111;
                    u64 nl4 = m112;
                    u64 nl5 = m113;
                    u64 nl6 = m114;
                    u64 nl7 = m116;
                    u64 nl8 = (u64)((u64)l8 + 0x1);
                    u64 nl9 = m121;
                    u64 nl10 = m122;
                    u64 nl11 = m123;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m130 = m104;
                    break;
                }
            }
            m156 = m130;
        }
        m190 = m156;
    }
    return m190;
}
