// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_7100647F0C(u64, u64) __asm__("Fn_7100647F0C");
void Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init647C48(u64, u64, u64, u64) __asm__("_Z10Init647C48P9Obj647C48mPhmmmmmffffffff");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj647598 {
    u8 mPad0[0x60];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
};

void Fn_7100647598(Obj647598* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100647598");

// 0x7100647598
void Fn_7100647598(Obj647598* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x80];
    u32 v0 = At<u32>(a1, 0x70);
    if (!(v0 == 0)) {
        At<void*>(frame, 0x8) = (u8*)self + 0x80;
        u64 l9 = 0x14;
        u64 l11 = 0x0;
        u64 l17 = (u64)v0;
        for (;;) {
            u64 v1 = At<u64>(a1, 0x78);
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            u64 v2 = (u64)(s32)self->mUnk70;
            u64 t0 = (u64)&((f32*)(v1))[l11];
            u32 v3 = At<u32>((void*)t0, 0x0);
            u64 v4 = self->mUnk78;
            u64 m6;
            if ((s32)(u32)v2 < (s32)0x1u) {
                m6 = v4;
            } else {
                u64 t1 = (u64)(v2 & 0x3FFFFFFFFFFFFFFFull);
                u64 m0;
                u64 l18 = v4;
                u64 l19 = t1;
                for (;;) {
                    u64 t2 = (u64)(l19 >> 1);
                    u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l19 >> 1));
                    u64 t4 = (u64)(l19 + t3);
                    u64 t5 = (u64)&((f32*)(l18))[t2];
                    u32 v5 = At<u32>((void*)t5, 0x0);
                    u64 t6 = (u64)((v5 < v3) ? t4 : t2);
                    u64 rt4 = t5 + 0x4;
                    u64 t7 = (u64)((v5 < v3) ? rt4 : l18);
                    if ((s64)t6 > (s64)0x0ull) {
                        u64 nl18 = t7;
                        u64 nl19 = t6;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        m0 = t7;
                        break;
                    }
                }
                m6 = m0;
            }
            u64 v6 = At<u64>(a1, 0x88);
            u64 t8 = (u64)&((f32*)(v4))[v2];
            u64 m272;
            u64 m271;
            if (m6 == t8) {
                u32 v7 = self->mUnk60;
                u32 v8 = self->mUnk64;
                u64 t9 = (u64)(s32)v8;
                u64 t10 = (u64)(s32)v7;
                u64 t11 = (u64)(t10 + 0x1ull);
                u64 m44;
                u32 m43;
                u64 m42;
                u64 m40;
                u64 m41;
                if (t11 <= t9) {
                    u64 v9 = self->mUnk68;
                    m44 = t10;
                    m43 = v7;
                    m42 = v9;
                    m40 = l9;
                    m41 = t9;
                } else {
                    u32 t12 = (u32)((u32)t9 << 1);
                    u32 t13 = (u32)((t12 > 0x1u) ? t12 : 0x0u + 1);
                    u64 t14 = (u64)(s32)t13;
                    u64 l20 = t14;
                    for (;;) {
                        u64 t15 = (u64)(l20 << 1);
                        if (l20 < t11) {
                            l20 = t15;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t16 = (u64)&((f32*)(l20))[l20];
                    u64 t17 = (u64)(t16 << 2);
                    u32 m14;
                    u64 m15;
                    u64 m13;
                    if (t17 == 0) {
                        m14 = v7;
                        m15 = t10;
                        m13 = 0x0;
                    } else {
                        u64 r0 = Fn__ZnamPKcPv(t17, G_71013B3A56, 0x0);
                        u32 v10 = self->mUnk60;
                        u64 t18 = (u64)(s32)v10;
                        m14 = v10;
                        m15 = t18;
                        m13 = r0;
                    }
                    u64 v11 = self->mUnk68;
                    u64 m20;
                    if (m14 != 0) {
                        u64 t19 = (u64)&((f32*)(m15))[m15];
                        u64 t20 = (u64)(t19 << 2);
                        u64 l21 = v11;
                        u64 l22 = t20;
                        u64 l23 = m13;
                        for (;;) {
                            u64 v12 = At<u64>((void*)l21, 0x0);
                            u64 v13 = At<u64>((void*)l21, 0x8);
                            u64 t21 = (u64)(l22 - 0x14ull);
                            u32 v14 = At<u32>((void*)l21, 0x10);
                            At<u32>((void*)l23, 0x10) = v14;
                            At<u64>((void*)l23, 0x0) = v12;
                            At<u64>((void*)l23, 0x8) = v13;
                            if (l22 != 0x14ull) {
                                u64 nl21 = (u64)(u64)(u8*)l21 + 0x14;
                                u64 nl22 = t21;
                                u64 nl23 = (u64)(u64)(u8*)l23 + 0x14;
                                l21 = nl21;
                                l22 = nl22;
                                l23 = nl23;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v15 = self->mUnk68;
                        m20 = v15;
                    } else {
                        m20 = v11;
                    }
                    if (m20 != 0) {
                        HeapFree((void*)m20);
                    }
                    u32 v22 = self->mUnk60;
                    self->mUnk68 = m13;
                    self->mUnk64 = (u32)l20;
                    u64 t27 = (u64)(s32)v22;
                    m44 = t27;
                    m43 = v22;
                    m42 = m13;
                    m40 = 0x14;
                    m41 = l20;
                }
                u64 t28 = (u64)&((f32*)(m44))[m44];
                u64 m51;
                if ((s32)m43 < (s32)0x1u) {
                    m51 = m42;
                } else {
                    u64 t29 = (u64)(t28 << 2);
                    u64 t30 = (u64)(((unsigned __int128)(u64)t29 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t31 = (u64)(t30 >> 4);
                    u64 m49;
                    u64 l25 = m42;
                    u64 l26 = t31;
                    for (;;) {
                        u64 t32 = (u64)(l26 >> 1);
                        u64 t33 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l26 >> 1));
                        u64 t34 = (u64)(l26 + t33);
                        u64 t35 = (u64)(l25 + t32 * m40);
                        u32 v23 = At<u32>((void*)t35, 0x0);
                        u64 t36 = (u64)((v23 < v3) ? t34 : t32);
                        u64 rt3 = t35 + 0x14;
                        u64 t37 = (u64)((v23 < v3) ? rt3 : l25);
                        if ((s64)t36 > (s64)0x0ull) {
                            u64 nl25 = t37;
                            u64 nl26 = t36;
                            l25 = nl25;
                            l26 = nl26;
                            continue;
                        } else {
                            m49 = t37;
                            break;
                        }
                    }
                    m51 = m49;
                }
                u64 t38 = (u64)(m51 - m42);
                u64 t39 = (u64)(((__int128)(s64)t38 * (__int128)(s64)0x6666666666666667ull) >> 64);
                u64 t40 = (u64)((s64)t39 >> 3);
                u64 t41 = (u64)(t40 + (t39 >> 63));
                if ((u64)(u64)((u8*)m44 + 0x1) > (u64)(s32)(u32)m41) {
                    u32 t42 = (u32)((u32)m41 << 1);
                    u32 t43 = (u32)(((u32)m41 == 0x0u) ? 0x4u : t42);
                    u64 t44 = (u64)(s32)t43;
                    u64 l27 = t44;
                    for (;;) {
                        u64 t45 = (u64)(l27 << 1);
                        if (l27 < (u64)(u64)((u8*)m44 + 0x1)) {
                            l27 = t45;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t46 = (u64)&((f32*)(l27))[l27];
                    u64 t47 = (u64)(t46 << 2);
                    u64 m59;
                    u64 m61;
                    u64 m60;
                    if (t47 == 0) {
                        m59 = t38;
                        m61 = t41;
                        m60 = 0x0;
                    } else {
                        u64 r2 = Fn__ZnamPKcPv(t47, G_71013B3A56, 0x0);
                        u64 v24 = self->mUnk68;
                        u64 t48 = (u64)(m51 - v24);
                        u64 t49 = (u64)(((__int128)(s64)t48 * (__int128)(s64)0x6666666666666667ull) >> 64);
                        u64 t50 = (u64)((s64)t49 >> 3);
                        u64 t51 = (u64)(t50 + (t49 >> 63));
                        m59 = t48;
                        m61 = t51;
                        m60 = r2;
                    }
                    u64 m69;
                    if ((s64)m59 < (s64)0x1ull) {
                        m69 = 0x0;
                    } else {
                        u64 t52 = (u64)(((s64)m61 > (s64)0x1ull) ? m61 : 0x0ull + 1);
                        u64 l28 = 0x0;
                        u64 l29 = t52;
                        for (;;) {
                            u64 v25 = self->mUnk68;
                            u64 t53 = (u64)(m60 + l28);
                            u64 t54 = (u64)(l29 - 0x1ull);
                            u64 t55 = (u64)(v25 + l28);
                            u64 v26 = At<u64>((void*)t55, 0x0);
                            u64 v27 = At<u64>((void*)t55, 0x8);
                            u32 v28 = At<u32>((void*)t55, 0x10);
                            At<u32>((void*)t53, 0x10) = v28;
                            At<u64>((void*)t53, 0x0) = v26;
                            At<u64>((void*)t53, 0x8) = v27;
                            if (l29 != 0x1ull) {
                                u64 nl28 = (u64)(u64)(u8*)l28 + 0x14;
                                u64 nl29 = t54;
                                l28 = nl28;
                                l29 = nl29;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m69 = t52;
                    }
                    u64 t56 = (u64)(m60 + m69 * 0x14ull);
                    At<u32>((void*)t56, 0x0) = v3;
                    At<u64>((void*)t56, 0x4) = 0x0;
                    At<u64>((void*)t56, 0xC) = 0x0;
                    u64 v29 = (u64)(s32)self->mUnk60;
                    if (m61 < v29) {
                        u64 t57 = (u64)&((f32*)(m61))[m61];
                        u64 t58 = (u64)(t57 << 2);
                        u64 t59 = (u64)(m60 + m69 * 0x14ull);
                        u64 t60 = (u64)(t59 + 0x14ull);
                        u64 l30 = t58;
                        u64 l31 = m61;
                        u64 l32 = t60;
                        for (;;) {
                            u64 v30 = self->mUnk68;
                            u64 t61 = (u64)(v30 + l30);
                            u64 v31 = At<u64>((void*)t61, 0x0);
                            u64 v32 = At<u64>((void*)t61, 0x8);
                            u32 v33 = At<u32>((void*)t61, 0x10);
                            At<u32>((void*)l32, 0x10) = v33;
                            At<u64>((void*)l32, 0x0) = v31;
                            At<u64>((void*)l32, 0x8) = v32;
                            u64 v34 = (u64)(s32)self->mUnk60;
                            if ((u64)(u64)((u8*)l31 + 0x1) >= v34) {
                                break;
                            } else {
                                u64 nl30 = (u64)(u64)(u8*)l30 + 0x14;
                                u64 nl31 = (u64)(u64)(u8*)l31 + 0x1;
                                u64 nl32 = (u64)(u64)(u8*)l32 + 0x14;
                                l30 = nl30;
                                l31 = nl31;
                                l32 = nl32;
                                continue;
                            }
                        }
                    }
                    u64 v35 = self->mUnk68;
                    Fn_Free(v35);
                    self->mUnk68 = m60;
                    self->mUnk64 = (u32)l27;
                } else {
                    u64 t62 = (u64)(~t41);
                    if (!((s64)(u64)(m44 + t62) < 0)) {
                        u64 t63 = (u64)(t41 - m44);
                        u64 t64 = (u64)(t28 << 2);
                        u64 l33 = t64;
                        u64 l34 = t63;
                        for (;;) {
                            u64 v36 = self->mUnk68;
                            u64 t65 = (u64)(m42 + l33);
                            u64 t66 = (u64)(l34 + 0x1ull);
                            u64 t67 = (u64)(v36 + l33);
                            u64 v37 = At<u64>((void*)t67, -0x14);
                            u64 v38 = At<u64>((void*)t67, -0xC);
                            u32 v39 = At<u32>((void*)t67, -0x4);
                            At<u32>((void*)t65, 0x10) = v39;
                            At<u64>((void*)t65, 0x0) = v37;
                            At<u64>((void*)t65, 0x8) = v38;
                            if (!((u64)(l34 + 0x1ull) < l34)) {
                                u64 nl33 = (u64)(u64)(u8*)l33 - 0x14;
                                u64 nl34 = t66;
                                l33 = nl33;
                                l34 = nl34;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 t68 = (u64)(m42 + t41 * m40);
                    At<u32>((void*)t68, 0x0) = v3;
                    u64 v40 = At<u64>(frame, 0x10);
                    u64 v41 = At<u64>(frame, 0x18);
                    At<u64>((void*)t68, 0xC) = v41;
                    At<u64>((void*)t68, 0x4) = v40;
                }
                u32 v42 = self->mUnk60;
                u32 t69 = (u32)(v42 + 0x1u);
                self->mUnk60 = t69;
                u64 v43 = (u64)(s32)self->mUnk70;
                u64 v44 = (u64)(s32)self->mUnk74;
                u64 m100;
                if ((u64)(u64)((u8*)v43 + 0x1) > v44) {
                    u64 t70 = (u64)(v44 << 1);
                    u64 t71 = (u64)((t70 > 0x1ull) ? t70 : 0x0ull + 1);
                    u64 l35 = t71;
                    for (;;) {
                        u64 t72 = (u64)(l35 << 1);
                        if (l35 < (u64)(u64)((u8*)v43 + 0x1)) {
                            l35 = t72;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_ConfigArray_Reserve((u8*)self + 0x70, l35);
                    u64 v45 = At<u64>(frame, 0x8);
                    Fn_7100647F0C(v45, l35);
                    u32 v46 = self->mUnk70;
                    m100 = (u64)v46;
                } else {
                    m100 = v43;
                }
                u64 v47 = self->mUnk78;
                u64 m107;
                if ((s32)(u32)m100 < (s32)0x1u) {
                    m107 = v47;
                } else {
                    u64 m106;
                    u64 l36 = (u64)(u32)m100;
                    u64 l37 = v47;
                    for (;;) {
                        u64 t73 = (u64)(l36 >> 1);
                        u64 t74 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l36 >> 1));
                        u64 t75 = (u64)(l36 + t74);
                        u64 t76 = (u64)&((f32*)(l37))[t73];
                        u32 v48 = At<u32>((void*)t76, 0x0);
                        u64 t77 = (u64)((v48 < v3) ? t75 : t73);
                        u64 rt2 = t76 + 0x4;
                        u64 t78 = (u64)((v48 < v3) ? rt2 : l37);
                        if ((s64)t77 > (s64)0x0ull) {
                            u64 nl36 = t77;
                            u64 nl37 = t78;
                            l36 = nl36;
                            l37 = nl37;
                            continue;
                        } else {
                            m106 = t78;
                            break;
                        }
                    }
                    m107 = m106;
                }
                u64 v49 = (u64)(s32)self->mUnk74;
                u64 t79 = (u64)(s32)(u32)m100;
                u64 t80 = (u64)(m107 - v47);
                u64 v50 = self->mUnk88;
                u64 t81 = (u64)(t79 + 0x1ull);
                u64 t82 = (u64)((s64)t80 >> 2);
                if (t81 > v49) {
                    u32 t83 = (u32)((u32)v49 << 1);
                    u32 t84 = (u32)(((u32)v49 == 0x0u) ? 0x4u : t83);
                    u64 t85 = (u64)(s32)t84;
                    u64 l38 = t85;
                    for (;;) {
                        u64 t86 = (u64)(l38 << 1);
                        if (l38 < t81) {
                            l38 = t86;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t87 = (u64)(l38 << 2);
                    At<u64>(frame, 0x0) = l38;
                    u64 m114;
                    u64 m115;
                    u64 m113;
                    if (t87 == 0) {
                        m114 = t80;
                        m115 = t82;
                        m113 = t87;
                    } else {
                        u64 r6 = Fn__ZnamPKcPv(t87, G_71013B3A56, 0x0);
                        u64 v51 = self->mUnk78;
                        u64 t88 = (u64)(m107 - v51);
                        u64 t89 = (u64)((s64)t88 >> 2);
                        m114 = t88;
                        m115 = t89;
                        m113 = r6;
                    }
                    u64 m118;
                    if ((s64)m114 >= (s64)0x1ull) {
                        u64 t90 = (u64)(((s64)m115 > (s64)0x1ull) ? m115 : 0x0ull + 1);
                        u64 t91 = (u64)(t90 << 2);
                        u64 l39 = 0x0;
                        for (;;) {
                            u64 v52 = self->mUnk78;
                            u64 t92 = (u64)((u8*)v52) + l39;
                            u32 v53 = At<u32>((void*)t92, 0x0);
                            u64 t93 = (u64)((u8*)m113) + l39;
                            At<u32>((void*)t93, 0x0) = v53;
                            if (t91 == (u64)(u64)((u8*)l39 + 0x4)) {
                                break;
                            } else {
                                l39 = (u64)(u64)(u8*)l39 + 0x4;
                                continue;
                            }
                        }
                        m118 = t90;
                    } else {
                        m118 = 0x0;
                    }
                    u64 t94 = (u64)&((f32*)(m113))[m118];
                    At<u32>((void*)t94, 0x0) = v3;
                    u64 v54 = (u64)(s32)self->mUnk70;
                    if (!(m115 >= v54)) {
                        u64 t95 = (u64)&((f32*)(m113))[m118];
                        u64 t96 = (u64)(t95 + 0x4ull);
                        u64 l40 = m115;
                        u64 l41 = t96;
                        for (;;) {
                            u64 v55 = self->mUnk78;
                            u64 t97 = (u64)&((f32*)(v55))[l40];
                            u32 v56 = At<u32>((void*)t97, 0x0);
                            At<u32>((void*)l41, 0x0) = v56;
                            u64 v57 = (u64)(s32)self->mUnk70;
                            if ((u64)(u64)((u8*)l40 + 0x1) < v57) {
                                u64 nl40 = (u64)(u64)(u8*)l40 + 0x1;
                                u64 nl41 = (u64)(u64)(u8*)l41 + 0x4;
                                l40 = nl40;
                                l41 = nl41;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v58 = self->mUnk78;
                    Fn_Free(v58);
                    u64 v59 = At<u64>(frame, 0x0);
                    self->mUnk78 = m113;
                    self->mUnk74 = (u32)v59;
                } else {
                    u64 t98 = (u64)(~t82);
                    if (!((s64)(u64)(t98 + t79) < 0)) {
                        u64 l42 = t79;
                        for (;;) {
                            u64 v60 = self->mUnk78;
                            u64 t99 = (u64)&((f32*)(v60))[l42];
                            u32 v61 = At<u32>((void*)t99, -0x4);
                            u64 t100 = (u64)&((f32*)(v47))[l42];
                            At<u32>((void*)t100, 0x0) = v61;
                            if (t82 != (u64)(u64)((u8*)l42 - 0x1)) {
                                l42 = (u64)(u64)(u8*)l42 - 0x1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 t101 = (u64)&((f32*)(v47))[t82];
                    At<u32>((void*)t101, 0x0) = v3;
                }
                u32 v62 = self->mUnk70;
                u64 t102 = (u64)&((Stride<16>*)(v6))[l11];
                u64 t103 = (u64)&((Stride<16>*)(v50))[t82];
                u64 v63 = At<u64>(frame, 0x8);
                u32 t104 = (u32)(v62 + 0x1u);
                self->mUnk70 = t104;
                Fn_Init647C48(v63, t103, t102, 0x0);
                u32 v64 = At<u32>(a1, 0x70);
                m272 = (u64)v64;
                m271 = 0x14;
            } else {
                u32 v65 = At<u32>((void*)m6, 0x0);
                u64 m265;
                u64 m264;
                if (v65 <= v3) {
                    m265 = l17;
                    m264 = l9;
                } else {
                    u32 v66 = self->mUnk60;
                    u32 v67 = self->mUnk64;
                    u64 t105 = (u64)(s32)v67;
                    u64 t106 = (u64)(s32)v66;
                    u64 t107 = (u64)(t106 + 0x1ull);
                    u64 m170;
                    u32 m169;
                    u64 m168;
                    u64 m166;
                    u64 m167;
                    if (t107 <= t105) {
                        u64 v68 = self->mUnk68;
                        m170 = t106;
                        m169 = v66;
                        m168 = v68;
                        m166 = l9;
                        m167 = t105;
                    } else {
                        u32 t108 = (u32)((u32)t105 << 1);
                        u32 t109 = (u32)((t108 > 0x1u) ? t108 : 0x0u + 1);
                        u64 t110 = (u64)(s32)t109;
                        u64 l43 = t110;
                        for (;;) {
                            u64 t111 = (u64)(l43 << 1);
                            if (l43 < t107) {
                                l43 = t111;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t112 = (u64)&((f32*)(l43))[l43];
                        u64 t113 = (u64)(t112 << 2);
                        u32 m140;
                        u64 m141;
                        u64 m139;
                        if (t113 == 0) {
                            m140 = v66;
                            m141 = t106;
                            m139 = 0x0;
                        } else {
                            u64 r9 = Fn__ZnamPKcPv(t113, G_71013B3A56, 0x0);
                            u32 v69 = self->mUnk60;
                            u64 t114 = (u64)(s32)v69;
                            m140 = v69;
                            m141 = t114;
                            m139 = r9;
                        }
                        u64 v70 = self->mUnk68;
                        u64 m146;
                        if (m140 != 0) {
                            u64 t115 = (u64)&((f32*)(m141))[m141];
                            u64 t116 = (u64)(t115 << 2);
                            u64 l44 = v70;
                            u64 l45 = t116;
                            u64 l46 = m139;
                            for (;;) {
                                u64 v71 = At<u64>((void*)l44, 0x0);
                                u64 v72 = At<u64>((void*)l44, 0x8);
                                u64 t117 = (u64)(l45 - 0x14ull);
                                u32 v73 = At<u32>((void*)l44, 0x10);
                                At<u32>((void*)l46, 0x10) = v73;
                                At<u64>((void*)l46, 0x0) = v71;
                                At<u64>((void*)l46, 0x8) = v72;
                                if (l45 != 0x14ull) {
                                    u64 nl44 = (u64)(u64)(u8*)l44 + 0x14;
                                    u64 nl45 = t117;
                                    u64 nl46 = (u64)(u64)(u8*)l46 + 0x14;
                                    l44 = nl44;
                                    l45 = nl45;
                                    l46 = nl46;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v74 = self->mUnk68;
                            m146 = v74;
                        } else {
                            m146 = v70;
                        }
                        if (m146 != 0) {
                            HeapFreeSel((void*)m146);  // inline HeapFreeSel
                        }
                        u32 v81 = self->mUnk60;
                        self->mUnk68 = m139;
                        self->mUnk64 = (u32)l43;
                        u64 t123 = (u64)(s32)v81;
                        m170 = t123;
                        m169 = v81;
                        m168 = m139;
                        m166 = 0x14;
                        m167 = l43;
                    }
                    u64 t124 = (u64)&((f32*)(m170))[m170];
                    u64 m177;
                    if ((s32)m169 < (s32)0x1u) {
                        m177 = m168;
                    } else {
                        u64 t125 = (u64)(t124 << 2);
                        u64 t126 = (u64)(((unsigned __int128)(u64)t125 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t127 = (u64)(t126 >> 4);
                        u64 m175;
                        u64 l48 = m168;
                        u64 l49 = t127;
                        for (;;) {
                            u64 t128 = (u64)(l49 >> 1);
                            u64 t129 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l49 >> 1));
                            u64 t130 = (u64)(l49 + t129);
                            u64 t131 = (u64)(l48 + t128 * m166);
                            u32 v82 = At<u32>((void*)t131, 0x0);
                            u64 t132 = (u64)((v82 < v3) ? t130 : t128);
                            u64 rt1 = t131 + 0x14;
                            u64 t133 = (u64)((v82 < v3) ? rt1 : l48);
                            if ((s64)t132 > (s64)0x0ull) {
                                u64 nl48 = t133;
                                u64 nl49 = t132;
                                l48 = nl48;
                                l49 = nl49;
                                continue;
                            } else {
                                m175 = t133;
                                break;
                            }
                        }
                        m177 = m175;
                    }
                    u64 t134 = (u64)(m177 - m168);
                    u64 t135 = (u64)(((__int128)(s64)t134 * (__int128)(s64)0x6666666666666667ull) >> 64);
                    u64 t136 = (u64)((s64)t135 >> 3);
                    u64 t137 = (u64)(t136 + (t135 >> 63));
                    if ((u64)(u64)((u8*)m170 + 0x1) > (u64)(s32)(u32)m167) {
                        u32 t138 = (u32)((u32)m167 << 1);
                        u32 t139 = (u32)(((u32)m167 == 0x0u) ? 0x4u : t138);
                        u64 t140 = (u64)(s32)t139;
                        u64 l50 = t140;
                        for (;;) {
                            u64 t141 = (u64)(l50 << 1);
                            if (l50 < (u64)(u64)((u8*)m170 + 0x1)) {
                                l50 = t141;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t142 = (u64)&((f32*)(l50))[l50];
                        u64 t143 = (u64)(t142 << 2);
                        u64 m185;
                        u64 m187;
                        u64 m186;
                        if (t143 == 0) {
                            m185 = t134;
                            m187 = t137;
                            m186 = 0x0;
                        } else {
                            u64 r11 = Fn__ZnamPKcPv(t143, G_71013B3A56, 0x0);
                            u64 v83 = self->mUnk68;
                            u64 t144 = (u64)(m177 - v83);
                            u64 t145 = (u64)(((__int128)(s64)t144 * (__int128)(s64)0x6666666666666667ull) >> 64);
                            u64 t146 = (u64)((s64)t145 >> 3);
                            u64 t147 = (u64)(t146 + (t145 >> 63));
                            m185 = t144;
                            m187 = t147;
                            m186 = r11;
                        }
                        u64 m195;
                        if ((s64)m185 < (s64)0x1ull) {
                            m195 = 0x0;
                        } else {
                            u64 t148 = (u64)(((s64)m187 > (s64)0x1ull) ? m187 : 0x0ull + 1);
                            u64 l51 = 0x0;
                            u64 l52 = t148;
                            for (;;) {
                                u64 v84 = self->mUnk68;
                                u64 t149 = (u64)(m186 + l51);
                                u64 t150 = (u64)(l52 - 0x1ull);
                                u64 t151 = (u64)(v84 + l51);
                                u64 v85 = At<u64>((void*)t151, 0x0);
                                u64 v86 = At<u64>((void*)t151, 0x8);
                                u32 v87 = At<u32>((void*)t151, 0x10);
                                At<u32>((void*)t149, 0x10) = v87;
                                At<u64>((void*)t149, 0x0) = v85;
                                At<u64>((void*)t149, 0x8) = v86;
                                if (l52 != 0x1ull) {
                                    u64 nl51 = (u64)(u64)(u8*)l51 + 0x14;
                                    u64 nl52 = t150;
                                    l51 = nl51;
                                    l52 = nl52;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m195 = t148;
                        }
                        u64 t152 = (u64)(m186 + m195 * 0x14ull);
                        At<u32>((void*)t152, 0x0) = v3;
                        At<u64>((void*)t152, 0x4) = 0x0;
                        At<u64>((void*)t152, 0xC) = 0x0;
                        u64 v88 = (u64)(s32)self->mUnk60;
                        if (m187 < v88) {
                            u64 t153 = (u64)&((f32*)(m187))[m187];
                            u64 t154 = (u64)(t153 << 2);
                            u64 t155 = (u64)(m186 + m195 * 0x14ull);
                            u64 t156 = (u64)(t155 + 0x14ull);
                            u64 l53 = t154;
                            u64 l54 = m187;
                            u64 l55 = t156;
                            for (;;) {
                                u64 v89 = self->mUnk68;
                                u64 t157 = (u64)(v89 + l53);
                                u64 v90 = At<u64>((void*)t157, 0x0);
                                u64 v91 = At<u64>((void*)t157, 0x8);
                                u32 v92 = At<u32>((void*)t157, 0x10);
                                At<u32>((void*)l55, 0x10) = v92;
                                At<u64>((void*)l55, 0x0) = v90;
                                At<u64>((void*)l55, 0x8) = v91;
                                u64 v93 = (u64)(s32)self->mUnk60;
                                if ((u64)(u64)((u8*)l54 + 0x1) >= v93) {
                                    break;
                                } else {
                                    u64 nl53 = (u64)(u64)(u8*)l53 + 0x14;
                                    u64 nl54 = (u64)(u64)(u8*)l54 + 0x1;
                                    u64 nl55 = (u64)(u64)(u8*)l55 + 0x14;
                                    l53 = nl53;
                                    l54 = nl54;
                                    l55 = nl55;
                                    continue;
                                }
                            }
                        }
                        u64 v94 = self->mUnk68;
                        Fn_Free(v94);
                        self->mUnk68 = m186;
                        self->mUnk64 = (u32)l50;
                    } else {
                        u64 t158 = (u64)(~t137);
                        if (!((s64)(u64)(m170 + t158) < 0)) {
                            u64 t159 = (u64)(t137 - m170);
                            u64 t160 = (u64)(t124 << 2);
                            u64 l56 = t160;
                            u64 l57 = t159;
                            for (;;) {
                                u64 v95 = self->mUnk68;
                                u64 t161 = (u64)(m168 + l56);
                                u64 t162 = (u64)(l57 + 0x1ull);
                                u64 t163 = (u64)(v95 + l56);
                                u64 v96 = At<u64>((void*)t163, -0x14);
                                u64 v97 = At<u64>((void*)t163, -0xC);
                                u32 v98 = At<u32>((void*)t163, -0x4);
                                At<u32>((void*)t161, 0x10) = v98;
                                At<u64>((void*)t161, 0x0) = v96;
                                At<u64>((void*)t161, 0x8) = v97;
                                if (!((u64)(l57 + 0x1ull) < l57)) {
                                    u64 nl56 = (u64)(u64)(u8*)l56 - 0x14;
                                    u64 nl57 = t162;
                                    l56 = nl56;
                                    l57 = nl57;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 t164 = (u64)(m168 + t137 * m166);
                        At<u32>((void*)t164, 0x0) = v3;
                        u64 v99 = At<u64>(frame, 0x10);
                        u64 v100 = At<u64>(frame, 0x18);
                        At<u64>((void*)t164, 0xC) = v100;
                        At<u64>((void*)t164, 0x4) = v99;
                    }
                    u32 v101 = self->mUnk60;
                    u32 t165 = (u32)(v101 + 0x1u);
                    self->mUnk60 = t165;
                    u64 v102 = (u64)(s32)self->mUnk70;
                    u64 v103 = (u64)(s32)self->mUnk74;
                    u64 m226;
                    if ((u64)(u64)((u8*)v102 + 0x1) > v103) {
                        u64 t166 = (u64)(v103 << 1);
                        u64 t167 = (u64)((t166 > 0x1ull) ? t166 : 0x0ull + 1);
                        u64 l58 = t167;
                        for (;;) {
                            u64 t168 = (u64)(l58 << 1);
                            if (l58 < (u64)(u64)((u8*)v102 + 0x1)) {
                                l58 = t168;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_ConfigArray_Reserve((u8*)self + 0x70, l58);
                        u64 v104 = At<u64>(frame, 0x8);
                        Fn_7100647F0C(v104, l58);
                        u32 v105 = self->mUnk70;
                        m226 = (u64)v105;
                    } else {
                        m226 = v102;
                    }
                    u64 v106 = self->mUnk78;
                    u64 m233;
                    if ((s32)(u32)m226 < (s32)0x1u) {
                        m233 = v106;
                    } else {
                        u64 m232;
                        u64 l59 = (u64)(u32)m226;
                        u64 l60 = v106;
                        for (;;) {
                            u64 t169 = (u64)(l59 >> 1);
                            u64 t170 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l59 >> 1));
                            u64 t171 = (u64)(l59 + t170);
                            u64 t172 = (u64)&((f32*)(l60))[t169];
                            u32 v107 = At<u32>((void*)t172, 0x0);
                            u64 t173 = (u64)((v107 < v3) ? t171 : t169);
                            u64 rt0 = t172 + 0x4;
                            u64 t174 = (u64)((v107 < v3) ? rt0 : l60);
                            if ((s64)t173 > (s64)0x0ull) {
                                u64 nl59 = t173;
                                u64 nl60 = t174;
                                l59 = nl59;
                                l60 = nl60;
                                continue;
                            } else {
                                m232 = t174;
                                break;
                            }
                        }
                        m233 = m232;
                    }
                    u64 v108 = (u64)(s32)self->mUnk74;
                    u64 t175 = (u64)(s32)(u32)m226;
                    u64 t176 = (u64)(m233 - v106);
                    u64 v109 = self->mUnk88;
                    u64 t177 = (u64)(t175 + 0x1ull);
                    u64 t178 = (u64)((s64)t176 >> 2);
                    if (t177 > v108) {
                        u32 t179 = (u32)((u32)v108 << 1);
                        u32 t180 = (u32)(((u32)v108 == 0x0u) ? 0x4u : t179);
                        u64 t181 = (u64)(s32)t180;
                        u64 l61 = t181;
                        for (;;) {
                            u64 t182 = (u64)(l61 << 1);
                            if (l61 < t177) {
                                l61 = t182;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t183 = (u64)(l61 << 2);
                        At<u64>(frame, 0x0) = l61;
                        u64 m240;
                        u64 m241;
                        u64 m239;
                        if (t183 == 0) {
                            m240 = t176;
                            m241 = t178;
                            m239 = t183;
                        } else {
                            u64 r15 = Fn__ZnamPKcPv(t183, G_71013B3A56, 0x0);
                            u64 v110 = self->mUnk78;
                            u64 t184 = (u64)(m233 - v110);
                            u64 t185 = (u64)((s64)t184 >> 2);
                            m240 = t184;
                            m241 = t185;
                            m239 = r15;
                        }
                        u64 m244;
                        if ((s64)m240 >= (s64)0x1ull) {
                            u64 t186 = (u64)(((s64)m241 > (s64)0x1ull) ? m241 : 0x0ull + 1);
                            u64 t187 = (u64)(t186 << 2);
                            u64 l62 = 0x0;
                            for (;;) {
                                u64 v111 = self->mUnk78;
                                u64 t188 = (u64)((u8*)v111) + l62;
                                u32 v112 = At<u32>((void*)t188, 0x0);
                                u64 t189 = (u64)((u8*)m239) + l62;
                                At<u32>((void*)t189, 0x0) = v112;
                                if (t187 == (u64)(u64)((u8*)l62 + 0x4)) {
                                    break;
                                } else {
                                    l62 = (u64)(u64)(u8*)l62 + 0x4;
                                    continue;
                                }
                            }
                            m244 = t186;
                        } else {
                            m244 = 0x0;
                        }
                        u64 t190 = (u64)&((f32*)(m239))[m244];
                        At<u32>((void*)t190, 0x0) = v3;
                        u64 v113 = (u64)(s32)self->mUnk70;
                        if (!(m241 >= v113)) {
                            u64 t191 = (u64)&((f32*)(m239))[m244];
                            u64 t192 = (u64)(t191 + 0x4ull);
                            u64 l63 = m241;
                            u64 l64 = t192;
                            for (;;) {
                                u64 v114 = self->mUnk78;
                                u64 t193 = (u64)&((f32*)(v114))[l63];
                                u32 v115 = At<u32>((void*)t193, 0x0);
                                At<u32>((void*)l64, 0x0) = v115;
                                u64 v116 = (u64)(s32)self->mUnk70;
                                if ((u64)(u64)((u8*)l63 + 0x1) < v116) {
                                    u64 nl63 = (u64)(u64)(u8*)l63 + 0x1;
                                    u64 nl64 = (u64)(u64)(u8*)l64 + 0x4;
                                    l63 = nl63;
                                    l64 = nl64;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v117 = self->mUnk78;
                        Fn_Free(v117);
                        u64 v118 = At<u64>(frame, 0x0);
                        self->mUnk78 = m239;
                        self->mUnk74 = (u32)v118;
                    } else {
                        u64 t194 = (u64)(~t178);
                        if (!((s64)(u64)(t194 + t175) < 0)) {
                            u64 l65 = t175;
                            for (;;) {
                                u64 v119 = self->mUnk78;
                                u64 t195 = (u64)&((f32*)(v119))[l65];
                                u32 v120 = At<u32>((void*)t195, -0x4);
                                u64 t196 = (u64)&((f32*)(v106))[l65];
                                At<u32>((void*)t196, 0x0) = v120;
                                if (t178 != (u64)(u64)((u8*)l65 - 0x1)) {
                                    l65 = (u64)(u64)(u8*)l65 - 0x1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 t197 = (u64)&((f32*)(v106))[t178];
                        At<u32>((void*)t197, 0x0) = v3;
                    }
                    u32 v121 = self->mUnk70;
                    u64 t198 = (u64)&((Stride<16>*)(v6))[l11];
                    u64 t199 = (u64)&((Stride<16>*)(v109))[t178];
                    u64 v122 = At<u64>(frame, 0x8);
                    u32 t200 = (u32)(v121 + 0x1u);
                    self->mUnk70 = t200;
                    Fn_Init647C48(v122, t199, t198, 0x0);
                    u32 v123 = At<u32>(a1, 0x70);
                    m265 = (u64)v123;
                    m264 = 0x14;
                }
                m272 = m265;
                m271 = m264;
            }
            if ((u64)(u64)((u8*)l11 + 0x1) < (u64)(s32)(u32)m272) {
                u64 nl9 = m271;
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                u64 nl17 = m272;
                l9 = nl9;
                l11 = nl11;
                l17 = nl17;
                continue;
            } else {
                break;
            }
        }
    }
}
