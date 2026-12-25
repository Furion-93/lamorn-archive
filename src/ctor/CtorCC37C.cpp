// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000CD150(void*, void*) __asm__("Fn_71000CD150");
u64 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");
void Fn_InitCCEE4(void*, void*) __asm__("_Z9InitCCEE4P8ObjCCEE4Phf");
void Fn_InsertScratch0C(void*, u64, u64, u64) __asm__("_Z15InsertScratch0CP13ScratchVectorI15ScratchRecord0CEPS0_lPKS0_");
u64 Fn_InsertScratchU64s(void*, u64, u64, u64) __asm__("_Z17InsertScratchU64sP13ScratchVectorImEPmlPKm");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjCC37C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x1C4];
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u32 mUnk1DC;  // 0x1DC
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u32 mUnk1F0;  // 0x1F0
    u32 mUnk1F4;  // 0x1F4
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u32 mUnk208;  // 0x208
    u32 mUnk20C;  // 0x20C
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u32 mUnk220;  // 0x220
    u32 mUnk224;  // 0x224
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u32 mUnk238;  // 0x238
    u32 mUnk23C;  // 0x23C
    u64 mUnk240;  // 0x240
    u8 mPad248[0x8];
    u32 mUnk250;  // 0x250
    u8 mPad254[0x4];
    u64 mUnk258;  // 0x258
    u8 mPad260[0x8];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x8];
    u32 mUnk280;  // 0x280
    u8 mPad284[0x4];
    u64 mUnk288;  // 0x288
    u8 mPad290[0x8];
    u32 mUnk298;  // 0x298
    u8 mPad29C[0x4];
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u32 mUnk2B0;  // 0x2B0
    u32 mUnk2B4;  // 0x2B4
    u64 mUnk2B8;  // 0x2B8
};

u64 Fn_71000CC37C(ObjCC37C* self, u8* a1) __asm__("Fn_71000CC37C");

// 0x71000CC37C
u64 Fn_71000CC37C(ObjCC37C* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = At<u32>(a1, 0x8);
    u32 v1 = self->mUnk08;
    u32 t0 = (u32)(v1 | v0);
    self->mUnk08 = t0;
    Fn_InitCCEE4((u8*)self + 0x18, (u8*)a1 + 0x18);
    Fn_InitCCEE4((u8*)self + 0x58, (u8*)a1 + 0x58);
    Fn_InitCCEE4((u8*)self + 0x98, (u8*)a1 + 0x98);
    Fn_InitCCEE4((u8*)self + 0xD8, (u8*)a1 + 0xD8);
    Fn_InitCCEE4((u8*)self + 0x118, (u8*)a1 + 0x118);
    u64 r5 = Fn_71000CD150((u8*)self + 0x158, (u8*)a1 + 0x158);
    u64 v2 = self->mUnk1E0;
    u64 v3 = (u64)(s32)self->mUnk1D8;
    u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
    u64 v4 = (u64)(s32)At<u32>(a1, 0x1D8);
    u64 t2 = (u64)(v3 + v4);
    u64 v5 = (u64)(s32)self->mUnk1DC;
    u64 v6 = At<u64>(a1, 0x1E0);
    u64 m86;
    u64 m82;
    if (t2 > v5) {
        u64 m0;
        if ((u32)v5 != 0) {
            u64 t3 = (u64)(v5 << 1);
            m0 = t3;
        } else {
            m0 = 0x4;
        }
        u64 l0 = m0;
        for (;;) {
            u64 t4 = (u64)(l0 << 1);
            if (l0 < t2) {
                l0 = t4;
                continue;
            } else {
                break;
            }
        }
        u64 t5 = (u64)&((u16*)(l0))[l0];
        u64 t6 = (u64)(t5 << 4);
        u64 m15;
        u64 m17;
        if (t6 == 0) {
            m15 = r5;
            m17 = 0x0;
        } else {
            u64 v7 = self->mUnk1D0;
            u64 t7 = (u64)(t6 | 0x7ull);
            u64 v8 = At<u64>((void*)v7, 0x8);
            u64 v9 = At<u64>((void*)v7, 0x10);
            u64 t8 = (u64)(t7 + v9);
            u64 m8;
            u64 m10;
            if (t8 > v8) {
                u64 t9 = (u64)(t6 | 0xFull);
                u64 m2;
                if (t9 > v8) {
                    At<u64>((void*)v7, 0x8) = t9;
                    m2 = t9;
                } else {
                    m2 = v8;
                }
                u64 r6 = Fn_AllocScratch(m2);
                u64 m3;
                if (r6 == 0) {
                    m3 = 0x0;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    At<u64>((void*)r6, 0x0) = v10;
                    At<u64>((void*)v7, 0x0) = r6;
                    u64 t10 = (u64)(r6 + 0x8ull);
                    u64 t11 = (u64)(t10 + 0x7ull);
                    u64 t12 = (u64)(t11 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t13 = (u64)(t6 - r6);
                    u64 t14 = (u64)(t13 + t12);
                    At<u64>((void*)v7, 0x10) = t14;
                    m3 = t12;
                }
                m8 = r6;
                m10 = m3;
            } else {
                u64 v11 = At<u64>((void*)v7, 0x0);
                u64 t15 = (u64)(v11 + v9);
                u64 t16 = (u64)(t15 + 0x7ull);
                u64 t17 = (u64)(t16 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t18 = (u64)(t6 - v11);
                u64 t19 = (u64)(t18 + t17);
                At<u64>((void*)v7, 0x10) = t19;
                m8 = v11;
                m10 = t17;
            }
            m15 = m8;
            m17 = m10;
        }
        u64 v12 = self->mUnk1E0;
        u64 t20 = (u64)(t1 - v12);
        u64 t21 = (u64)(((__int128)(s64)t20 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
        u64 t22 = (u64)((s64)t21 >> 3);
        u64 t23 = (u64)(t22 + (t21 >> 63));
        u64 m31;
        u64 m29;
        if ((s64)t20 >= (s64)0x1ull) {
            u64 t24 = (u64)(((s64)t23 > (s64)0x1ull) ? t23 : 0x0ull + 1);
            u64 m22;
            u64 l1 = m15;
            u64 l2 = 0x0;
            u64 l3 = t24;
            for (;;) {
                u64 v13 = self->mUnk1E0;
                u64 t25 = (u64)(m17 + l2);
                u64 t26 = (u64)(v13 + l2);
                u64 r7 = Fn_memcpy(t25, t26, 0x30);
                u64 t27 = (u64)(l3 - 0x1ull);
                if (l3 == 0x1ull) {
                    m22 = r7;
                    break;
                } else {
                    u64 nl1 = r7;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x30;
                    u64 nl3 = t27;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
            m31 = t24;
            m29 = m22;
        } else {
            m31 = 0x0;
            m29 = m15;
        }
        u64 m46;
        u64 m43;
        if ((u32)v4 == 0) {
            m46 = m31;
            m43 = m29;
        } else {
            u64 t28 = (u64)(m31 + v4);
            u64 t29 = (u64)(m17 + m31 * 0x30ull);
            u64 m36;
            u64 l4 = m29;
            u64 l5 = v6;
            u64 l6 = t29;
            u64 l7 = v4;
            for (;;) {
                u64 r8 = Fn_memcpy(l6, l5, 0x30);
                u64 t30 = (u64)(l7 - 0x1ull);
                if (l7 != 0x1ull) {
                    u64 nl4 = r8;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x30;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x30;
                    u64 nl7 = t30;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m36 = r8;
                    break;
                }
            }
            m46 = t28;
            m43 = m36;
        }
        u64 v14 = (u64)(s32)self->mUnk1D8;
        u64 m62;
        u64 m58;
        if (t23 < v14) {
            u64 t31 = (u64)&((u16*)(t23))[t23];
            u64 t32 = (u64)(t31 << 4);
            u64 t33 = (u64)(m17 + m46 * 0x30ull);
            u64 m53;
            u64 m51;
            u64 l8 = m43;
            u64 l9 = t33;
            u64 l10 = t23;
            u64 l11 = t32;
            for (;;) {
                u64 v15 = self->mUnk1E0;
                u64 t34 = (u64)(v15 + l11);
                u64 r9 = Fn_memcpy(l9, t34, 0x30);
                u64 v16 = (u64)(s32)self->mUnk1D8;
                if ((u64)(u64)((u8*)l10 + 0x1) >= v16) {
                    m53 = v16;
                    m51 = r9;
                    break;
                } else {
                    u64 nl8 = r9;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x30;
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x30;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                }
            }
            m62 = m53;
            m58 = m51;
        } else {
            m62 = v14;
            m58 = m43;
        }
        self->mUnk1E0 = m17;
        self->mUnk1DC = (u32)l0;
        m86 = m62;
        m82 = m58;
    } else {
        u64 m74;
        if ((u32)v4 != 0) {
            u64 m67;
            u64 l12 = v6;
            u64 l13 = t1;
            u64 l14 = v4;
            for (;;) {
                u64 r10 = Fn_memcpy(l13, l12, 0x30);
                u64 t35 = (u64)(l14 - 0x1ull);
                if (l14 == 0x1ull) {
                    m67 = r10;
                    break;
                } else {
                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x30;
                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x30;
                    u64 nl14 = t35;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                }
            }
            m74 = m67;
        } else {
            m74 = r5;
        }
        u32 v17 = self->mUnk1D8;
        m86 = (u64)v17;
        m82 = m74;
    }
    u32 t36 = (u32)((u32)m86 + (u32)v4);
    u64 v18 = (u64)(s32)self->mUnk1F0;
    self->mUnk1D8 = t36;
    u64 v19 = self->mUnk1F8;
    u64 t37 = (u64)&((u64*)(v19))[v18];
    u64 v20 = (u64)(s32)At<u32>(a1, 0x1F0);
    u64 v21 = At<u64>(a1, 0x1F8);
    u64 t38 = (u64)(v18 + v20);
    u64 v22 = (u64)(s32)self->mUnk1F4;
    u64 m126;
    u64 m124;
    if (t38 > v22) {
        u64 t39 = (u64)(v22 << 1);
        u64 t40 = (u64)(((u32)v22 == 0x0u) ? 0x4ull : t39);
        u64 l15 = t40;
        for (;;) {
            u64 t41 = (u64)(l15 << 1);
            if (l15 < t38) {
                l15 = t41;
                continue;
            } else {
                break;
            }
        }
        u64 t42 = (u64)(l15 << 3);
        u64 m103;
        u64 m101;
        if (t42 == 0) {
            m103 = 0x0;
            m101 = m82;
        } else {
            u64 v23 = self->mUnk1E8;
            u64 t43 = (u64)(t42 | 0x7ull);
            u64 v24 = At<u64>((void*)v23, 0x8);
            u64 v25 = At<u64>((void*)v23, 0x10);
            u64 t44 = (u64)(t43 + v25);
            u64 m96;
            u64 m94;
            if (t44 > v24) {
                u64 t45 = (u64)(t42 + 0xFull);
                u64 m88;
                if (t45 > v24) {
                    At<u64>((void*)v23, 0x8) = t45;
                    m88 = t45;
                } else {
                    m88 = v24;
                }
                u64 r11 = Fn_AllocScratch(m88);
                u64 m89;
                if (r11 == 0) {
                    m89 = 0x0;
                } else {
                    u64 v26 = At<u64>((void*)v23, 0x0);
                    At<u64>((void*)r11, 0x0) = v26;
                    At<u64>((void*)v23, 0x0) = r11;
                    u64 t46 = (u64)(r11 + 0x8ull);
                    u64 t47 = (u64)(t42 - r11);
                    u64 t48 = (u64)(t46 + 0x7ull);
                    u64 t49 = (u64)(t48 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t50 = (u64)(t47 + t49);
                    At<u64>((void*)v23, 0x10) = t50;
                    m89 = t49;
                }
                m96 = m89;
                m94 = r11;
            } else {
                u64 v27 = At<u64>((void*)v23, 0x0);
                u64 t51 = (u64)(v27 + v25);
                u64 t52 = (u64)(t42 - v27);
                u64 t53 = (u64)(t51 + 0x7ull);
                u64 t54 = (u64)(t53 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t55 = (u64)(t52 + t54);
                At<u64>((void*)v23, 0x10) = t55;
                m96 = t54;
                m94 = v27;
            }
            m103 = m96;
            m101 = m94;
        }
        u64 v28 = self->mUnk1F8;
        u64 t56 = (u64)(t37 - v28);
        u64 t57 = (u64)((s64)t56 >> 3);
        u64 m105;
        if ((s64)t56 >= (s64)0x1ull) {
            u64 t58 = (u64)(((s64)t57 > (s64)0x1ull) ? t57 : 0x0ull + 1);
            u64 t59 = (u64)(t58 << 3);
            u64 l16 = 0x0;
            for (;;) {
                u64 v29 = self->mUnk1F8;
                u64 t60 = (u64)((u8*)v29) + l16;
                u64 v30 = At<u64>((void*)t60, 0x0);
                u64 t61 = (u64)((u8*)m103) + l16;
                At<u64>((void*)t61, 0x0) = v30;
                if (t59 == (u64)(u64)((u8*)l16 + 0x8)) {
                    break;
                } else {
                    l16 = (u64)(u64)(u8*)l16 + 0x8;
                    continue;
                }
            }
            m105 = t58;
        } else {
            m105 = 0x0;
        }
        u64 m108;
        if ((u32)v20 == 0) {
            m108 = m105;
        } else {
            u64 t62 = (u64)(m105 + v20);
            u64 t63 = (u64)&((u64*)(m103))[m105];
            u64 l17 = t63;
            u64 l18 = v20;
            u64 l19 = v21;
            for (;;) {
                u64 v31 = At<u64>((void*)l19, 0x0);
                u64 t64 = (u64)(l18 - 0x1ull);
                At<u64>((void*)l17, 0x0) = v31;
                if (l18 != 0x1ull) {
                    u64 nl17 = (u64)(u64)(u8*)l17 + 0x8;
                    u64 nl18 = t64;
                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x8;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    break;
                }
            }
            m108 = t62;
        }
        u64 v32 = (u64)(s32)self->mUnk1F0;
        u64 m112;
        if (t57 < v32) {
            u64 t65 = (u64)&((u64*)(m103))[m108];
            u64 m110;
            u64 l20 = t65;
            u64 l21 = t57;
            for (;;) {
                u64 v33 = self->mUnk1F8;
                u64 t66 = (u64)&((u64*)(v33))[l21];
                u64 v34 = At<u64>((void*)t66, 0x0);
                At<u64>((void*)l20, 0x0) = v34;
                u64 v35 = (u64)(s32)self->mUnk1F0;
                if ((u64)(u64)((u8*)l21 + 0x1) >= v35) {
                    m110 = v35;
                    break;
                } else {
                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x8;
                    u64 nl21 = (u64)(u64)(u8*)l21 + 0x1;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                }
            }
            m112 = m110;
        } else {
            m112 = v32;
        }
        self->mUnk1F8 = m103;
        self->mUnk1F4 = (u32)l15;
        m126 = m112;
        m124 = m101;
    } else {
        if ((u32)v20 != 0) {
            u64 l22 = v21;
            u64 l23 = t37;
            u64 l24 = v20;
            for (;;) {
                u64 v36 = At<u64>((void*)l22, 0x0);
                u64 t67 = (u64)(l24 - 0x1ull);
                At<u64>((void*)l23, 0x0) = v36;
                if (l24 == 0x1ull) {
                    break;
                } else {
                    u64 nl22 = (u64)(u64)(u8*)l22 + 0x8;
                    u64 nl23 = (u64)(u64)(u8*)l23 + 0x8;
                    u64 nl24 = t67;
                    l22 = nl22;
                    l23 = nl23;
                    l24 = nl24;
                    continue;
                }
            }
        }
        u32 v37 = self->mUnk1F0;
        m126 = (u64)v37;
        m124 = m82;
    }
    u32 t68 = (u32)((u32)m126 + (u32)v20);
    u64 v38 = (u64)(s32)self->mUnk208;
    self->mUnk1F0 = t68;
    u64 v39 = self->mUnk210;
    u64 t69 = (u64)&((u64*)(v39))[v38];
    u64 v40 = (u64)(s32)At<u32>(a1, 0x208);
    u64 v41 = At<u64>(a1, 0x210);
    u64 t70 = (u64)(v38 + v40);
    u64 v42 = (u64)(s32)self->mUnk20C;
    u64 m171;
    u64 m169;
    if (t70 > v42) {
        u32 t71 = (u32)((u32)v42 << 1);
        u32 t72 = (u32)(((u32)v42 == 0x0u) ? 0x4u : t71);
        u64 t73 = (u64)(s32)t72;
        u64 l25 = t73;
        for (;;) {
            u64 t74 = (u64)(l25 << 1);
            if (l25 < t70) {
                l25 = t74;
                continue;
            } else {
                break;
            }
        }
        u64 t75 = (u64)(l25 << 3);
        u64 m148;
        u64 m146;
        if (t75 == 0) {
            m148 = 0x0;
            m146 = m124;
        } else {
            u64 v43 = self->mUnk200;
            u64 t76 = (u64)(t75 | 0x7ull);
            u64 v44 = At<u64>((void*)v43, 0x8);
            u64 v45 = At<u64>((void*)v43, 0x10);
            u64 t77 = (u64)(t76 + v45);
            u64 m141;
            u64 m139;
            if (t77 > v44) {
                u64 t78 = (u64)(t75 | 0xFull);
                u64 m133;
                if (t78 > v44) {
                    At<u64>((void*)v43, 0x8) = t78;
                    m133 = t78;
                } else {
                    m133 = v44;
                }
                u64 r12 = Fn_AllocScratch(m133);
                u64 m134;
                if (r12 == 0) {
                    m134 = 0x0;
                } else {
                    u64 v46 = At<u64>((void*)v43, 0x0);
                    At<u64>((void*)r12, 0x0) = v46;
                    At<u64>((void*)v43, 0x0) = r12;
                    u64 t79 = (u64)(r12 + 0x8ull);
                    u64 t80 = (u64)(t75 - r12);
                    u64 t81 = (u64)(t79 + 0x7ull);
                    u64 t82 = (u64)(t81 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t83 = (u64)(t80 + t82);
                    At<u64>((void*)v43, 0x10) = t83;
                    m134 = t82;
                }
                m141 = m134;
                m139 = r12;
            } else {
                u64 v47 = At<u64>((void*)v43, 0x0);
                u64 t84 = (u64)(v47 + v45);
                u64 t85 = (u64)(t75 - v47);
                u64 t86 = (u64)(t84 + 0x7ull);
                u64 t87 = (u64)(t86 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t88 = (u64)(t85 + t87);
                At<u64>((void*)v43, 0x10) = t88;
                m141 = t87;
                m139 = v47;
            }
            m148 = m141;
            m146 = m139;
        }
        u64 v48 = self->mUnk210;
        u64 t89 = (u64)(t69 - v48);
        u64 t90 = (u64)((s64)t89 >> 3);
        u64 m150;
        if ((s64)t89 >= (s64)0x1ull) {
            u64 t91 = (u64)(((s64)t90 > (s64)0x1ull) ? t90 : 0x0ull + 1);
            u64 t92 = (u64)(t91 << 3);
            u64 l26 = 0x0;
            for (;;) {
                u64 v49 = self->mUnk210;
                u64 t93 = (u64)((u8*)v49) + l26;
                u64 v50 = At<u64>((void*)t93, 0x0);
                u64 t94 = (u64)((u8*)m148) + l26;
                At<u64>((void*)t94, 0x0) = v50;
                if (t92 == (u64)(u64)((u8*)l26 + 0x8)) {
                    break;
                } else {
                    l26 = (u64)(u64)(u8*)l26 + 0x8;
                    continue;
                }
            }
            m150 = t91;
        } else {
            m150 = 0x0;
        }
        u64 m153;
        if ((u32)v40 == 0) {
            m153 = m150;
        } else {
            u64 t95 = (u64)(m150 + v40);
            u64 t96 = (u64)&((u64*)(m148))[m150];
            u64 l27 = t96;
            u64 l28 = v40;
            u64 l29 = v41;
            for (;;) {
                u64 v51 = At<u64>((void*)l29, 0x0);
                u64 t97 = (u64)(l28 - 0x1ull);
                At<u64>((void*)l27, 0x0) = v51;
                if (l28 != 0x1ull) {
                    u64 nl27 = (u64)(u64)(u8*)l27 + 0x8;
                    u64 nl28 = t97;
                    u64 nl29 = (u64)(u64)(u8*)l29 + 0x8;
                    l27 = nl27;
                    l28 = nl28;
                    l29 = nl29;
                    continue;
                } else {
                    break;
                }
            }
            m153 = t95;
        }
        u64 v52 = (u64)(s32)self->mUnk208;
        u64 m157;
        if (t90 < v52) {
            u64 t98 = (u64)&((u64*)(m148))[m153];
            u64 m155;
            u64 l30 = t98;
            u64 l31 = t90;
            for (;;) {
                u64 v53 = self->mUnk210;
                u64 t99 = (u64)&((u64*)(v53))[l31];
                u64 v54 = At<u64>((void*)t99, 0x0);
                At<u64>((void*)l30, 0x0) = v54;
                u64 v55 = (u64)(s32)self->mUnk208;
                if ((u64)(u64)((u8*)l31 + 0x1) >= v55) {
                    m155 = v55;
                    break;
                } else {
                    u64 nl30 = (u64)(u64)(u8*)l30 + 0x8;
                    u64 nl31 = (u64)(u64)(u8*)l31 + 0x1;
                    l30 = nl30;
                    l31 = nl31;
                    continue;
                }
            }
            m157 = m155;
        } else {
            m157 = v52;
        }
        self->mUnk210 = m148;
        self->mUnk20C = (u32)l25;
        m171 = m157;
        m169 = m146;
    } else {
        if ((u32)v40 != 0) {
            u64 l32 = v41;
            u64 l33 = t69;
            u64 l34 = v40;
            for (;;) {
                u64 v56 = At<u64>((void*)l32, 0x0);
                u64 t100 = (u64)(l34 - 0x1ull);
                At<u64>((void*)l33, 0x0) = v56;
                if (l34 == 0x1ull) {
                    break;
                } else {
                    u64 nl32 = (u64)(u64)(u8*)l32 + 0x8;
                    u64 nl33 = (u64)(u64)(u8*)l33 + 0x8;
                    u64 nl34 = t100;
                    l32 = nl32;
                    l33 = nl33;
                    l34 = nl34;
                    continue;
                }
            }
        }
        u32 v57 = self->mUnk208;
        m171 = (u64)v57;
        m169 = m124;
    }
    u32 t101 = (u32)((u32)m171 + (u32)v40);
    u64 v58 = (u64)(s32)self->mUnk220;
    self->mUnk208 = t101;
    u64 v59 = self->mUnk228;
    u64 t102 = (u64)&((u64*)(v59))[v58];
    u64 v60 = (u64)(s32)At<u32>(a1, 0x220);
    u64 v61 = At<u64>(a1, 0x228);
    u64 t103 = (u64)(v58 + v60);
    u64 v62 = (u64)(s32)self->mUnk224;
    u64 m216;
    u64 m214;
    if (t103 > v62) {
        u64 t104 = (u64)(v62 << 1);
        u64 t105 = (u64)(((u32)v62 == 0x0u) ? 0x4ull : t104);
        u64 l35 = t105;
        for (;;) {
            u64 t106 = (u64)(l35 << 1);
            if (l35 < t103) {
                l35 = t106;
                continue;
            } else {
                break;
            }
        }
        u64 t107 = (u64)(l35 << 3);
        u64 m193;
        u64 m191;
        if (t107 == 0) {
            m193 = 0x0;
            m191 = m169;
        } else {
            u64 v63 = self->mUnk218;
            u64 t108 = (u64)(t107 | 0x7ull);
            u64 v64 = At<u64>((void*)v63, 0x8);
            u64 v65 = At<u64>((void*)v63, 0x10);
            u64 t109 = (u64)(t108 + v65);
            u64 m186;
            u64 m184;
            if (t109 > v64) {
                u64 t110 = (u64)(t107 + 0xFull);
                u64 m178;
                if (t110 > v64) {
                    At<u64>((void*)v63, 0x8) = t110;
                    m178 = t110;
                } else {
                    m178 = v64;
                }
                u64 r13 = Fn_AllocScratch(m178);
                u64 m179;
                if (r13 == 0) {
                    m179 = 0x0;
                } else {
                    u64 v66 = At<u64>((void*)v63, 0x0);
                    At<u64>((void*)r13, 0x0) = v66;
                    At<u64>((void*)v63, 0x0) = r13;
                    u64 t111 = (u64)(r13 + 0x8ull);
                    u64 t112 = (u64)(t107 - r13);
                    u64 t113 = (u64)(t111 + 0x7ull);
                    u64 t114 = (u64)(t113 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t115 = (u64)(t112 + t114);
                    At<u64>((void*)v63, 0x10) = t115;
                    m179 = t114;
                }
                m186 = m179;
                m184 = r13;
            } else {
                u64 v67 = At<u64>((void*)v63, 0x0);
                u64 t116 = (u64)(v67 + v65);
                u64 t117 = (u64)(t107 - v67);
                u64 t118 = (u64)(t116 + 0x7ull);
                u64 t119 = (u64)(t118 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t120 = (u64)(t117 + t119);
                At<u64>((void*)v63, 0x10) = t120;
                m186 = t119;
                m184 = v67;
            }
            m193 = m186;
            m191 = m184;
        }
        u64 v68 = self->mUnk228;
        u64 t121 = (u64)(t102 - v68);
        u64 t122 = (u64)((s64)t121 >> 3);
        u64 m195;
        if ((s64)t121 >= (s64)0x1ull) {
            u64 t123 = (u64)(((s64)t122 > (s64)0x1ull) ? t122 : 0x0ull + 1);
            u64 t124 = (u64)(t123 << 3);
            u64 l36 = 0x0;
            for (;;) {
                u64 v69 = self->mUnk228;
                u64 t125 = (u64)((u8*)v69) + l36;
                u64 v70 = At<u64>((void*)t125, 0x0);
                u64 t126 = (u64)((u8*)m193) + l36;
                At<u64>((void*)t126, 0x0) = v70;
                if (t124 == (u64)(u64)((u8*)l36 + 0x8)) {
                    break;
                } else {
                    l36 = (u64)(u64)(u8*)l36 + 0x8;
                    continue;
                }
            }
            m195 = t123;
        } else {
            m195 = 0x0;
        }
        u64 m198;
        if ((u32)v60 == 0) {
            m198 = m195;
        } else {
            u64 t127 = (u64)(m195 + v60);
            u64 t128 = (u64)&((u64*)(m193))[m195];
            u64 l37 = t128;
            u64 l38 = v60;
            u64 l39 = v61;
            for (;;) {
                u64 v71 = At<u64>((void*)l39, 0x0);
                u64 t129 = (u64)(l38 - 0x1ull);
                At<u64>((void*)l37, 0x0) = v71;
                if (l38 != 0x1ull) {
                    u64 nl37 = (u64)(u64)(u8*)l37 + 0x8;
                    u64 nl38 = t129;
                    u64 nl39 = (u64)(u64)(u8*)l39 + 0x8;
                    l37 = nl37;
                    l38 = nl38;
                    l39 = nl39;
                    continue;
                } else {
                    break;
                }
            }
            m198 = t127;
        }
        u64 v72 = (u64)(s32)self->mUnk220;
        u64 m202;
        if (t122 < v72) {
            u64 t130 = (u64)&((u64*)(m193))[m198];
            u64 m200;
            u64 l40 = t130;
            u64 l41 = t122;
            for (;;) {
                u64 v73 = self->mUnk228;
                u64 t131 = (u64)&((u64*)(v73))[l41];
                u64 v74 = At<u64>((void*)t131, 0x0);
                At<u64>((void*)l40, 0x0) = v74;
                u64 v75 = (u64)(s32)self->mUnk220;
                if ((u64)(u64)((u8*)l41 + 0x1) >= v75) {
                    m200 = v75;
                    break;
                } else {
                    u64 nl40 = (u64)(u64)(u8*)l40 + 0x8;
                    u64 nl41 = (u64)(u64)(u8*)l41 + 0x1;
                    l40 = nl40;
                    l41 = nl41;
                    continue;
                }
            }
            m202 = m200;
        } else {
            m202 = v72;
        }
        self->mUnk228 = m193;
        self->mUnk224 = (u32)l35;
        m216 = m202;
        m214 = m191;
    } else {
        if ((u32)v60 != 0) {
            u64 l42 = v61;
            u64 l43 = t102;
            u64 l44 = v60;
            for (;;) {
                u64 v76 = At<u64>((void*)l42, 0x0);
                u64 t132 = (u64)(l44 - 0x1ull);
                At<u64>((void*)l43, 0x0) = v76;
                if (l44 == 0x1ull) {
                    break;
                } else {
                    u64 nl42 = (u64)(u64)(u8*)l42 + 0x8;
                    u64 nl43 = (u64)(u64)(u8*)l43 + 0x8;
                    u64 nl44 = t132;
                    l42 = nl42;
                    l43 = nl43;
                    l44 = nl44;
                    continue;
                }
            }
        }
        u32 v77 = self->mUnk220;
        m216 = (u64)v77;
        m214 = m169;
    }
    u32 t133 = (u32)((u32)m216 + (u32)v60);
    u64 v78 = (u64)(s32)self->mUnk238;
    self->mUnk220 = t133;
    u64 v79 = self->mUnk240;
    u64 t134 = (u64)(v79 + (u64)(s64)(s32)(u32)v78 * (u64)(s64)(s32)0x28u);
    u64 v80 = (u64)(s32)At<u32>(a1, 0x238);
    u64 v81 = At<u64>(a1, 0x240);
    u64 t135 = (u64)(v78 + v80);
    u64 v82 = (u64)(s32)self->mUnk23C;
    u64 m319;
    u64 m313;
    if (t135 > v82) {
        u32 t136 = (u32)((u32)v82 << 1);
        u32 t137 = (u32)(((u32)v82 == 0x0u) ? 0x4u : t136);
        u64 t138 = (u64)(s32)t137;
        u64 l45 = t138;
        for (;;) {
            u64 t139 = (u64)(l45 << 1);
            if (l45 < t135) {
                l45 = t139;
                continue;
            } else {
                break;
            }
        }
        u64 t140 = (u64)&((f32*)(l45))[l45];
        u64 t141 = (u64)(t140 << 3);
        u64 m238;
        u64 m236;
        if (t141 == 0) {
            m238 = 0x0;
            m236 = m214;
        } else {
            u64 v83 = self->mUnk230;
            u64 t142 = (u64)(t141 | 0x7ull);
            u64 v84 = At<u64>((void*)v83, 0x8);
            u64 v85 = At<u64>((void*)v83, 0x10);
            u64 t143 = (u64)(t142 + v85);
            u64 m231;
            u64 m229;
            if (t143 > v84) {
                u64 t144 = (u64)(t141 | 0xFull);
                u64 m223;
                if (t144 > v84) {
                    At<u64>((void*)v83, 0x8) = t144;
                    m223 = t144;
                } else {
                    m223 = v84;
                }
                u64 r14 = Fn_AllocScratch(m223);
                u64 m224;
                if (r14 == 0) {
                    m224 = 0x0;
                } else {
                    u64 v86 = At<u64>((void*)v83, 0x0);
                    At<u64>((void*)r14, 0x0) = v86;
                    At<u64>((void*)v83, 0x0) = r14;
                    u64 t145 = (u64)(r14 + 0x8ull);
                    u64 t146 = (u64)(t145 + 0x7ull);
                    u64 t147 = (u64)(t146 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t148 = (u64)(t141 - r14);
                    u64 t149 = (u64)(t148 + t147);
                    At<u64>((void*)v83, 0x10) = t149;
                    m224 = t147;
                }
                m231 = m224;
                m229 = r14;
            } else {
                u64 v87 = At<u64>((void*)v83, 0x0);
                u64 t150 = (u64)(v87 + v85);
                u64 t151 = (u64)(t150 + 0x7ull);
                u64 t152 = (u64)(t151 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t153 = (u64)(t141 - v87);
                u64 t154 = (u64)(t153 + t152);
                At<u64>((void*)v83, 0x10) = t154;
                m231 = t152;
                m229 = v87;
            }
            m238 = m231;
            m236 = m229;
        }
        u64 v88 = self->mUnk240;
        At<u64>(frame, 0x8) = m238;
        u64 t155 = (u64)(t134 - v88);
        u64 t156 = (u64)(((__int128)(s64)t155 * (__int128)(s64)0x6666666666666667ull) >> 64);
        u64 t157 = (u64)((s64)t156 >> 4);
        u64 t158 = (u64)(t157 + (t156 >> 63));
        u64 m255;
        u64 m253;
        u64 m251;
        if ((s64)t155 < (s64)0x1ull) {
            m255 = 0x0;
            m253 = m238;
            m251 = m236;
        } else {
            u64 t159 = (u64)(((s64)t158 > (s64)0x1ull) ? t158 : 0x0ull + 1);
            u64 m245;
            u64 m243;
            u64 l46 = m236;
            u64 l47 = m238;
            u64 l48 = t159;
            u64 l49 = 0x0;
            for (;;) {
                u64 v89 = self->mUnk240;
                u64 t160 = (u64)(l47 + l49);
                u64 t161 = (u64)(v89 + l49);
                u64 r15 = Fn_memcpy(t160, t161, 0x28);
                u64 v90 = At<u64>(frame, 0x8);
                u64 t162 = (u64)(l48 - 0x1ull);
                if (l48 != 0x1ull) {
                    u64 nl46 = r15;
                    u64 nl47 = v90;
                    u64 nl48 = t162;
                    u64 nl49 = (u64)(u64)(u8*)l49 + 0x28;
                    l46 = nl46;
                    l47 = nl47;
                    l48 = nl48;
                    l49 = nl49;
                    continue;
                } else {
                    m245 = v90;
                    m243 = r15;
                    break;
                }
            }
            m255 = t159;
            m253 = m245;
            m251 = m243;
        }
        u64 m272;
        u64 m269;
        u64 m267;
        if ((u32)v80 == 0) {
            m272 = m255;
            m269 = m253;
            m267 = m251;
        } else {
            u64 t163 = (u64)(m255 + v80);
            u64 t164 = (u64)(m253 + m255 * 0x28ull);
            u64 m260;
            u64 l50 = m251;
            u64 l51 = v81;
            u64 l52 = t164;
            u64 l53 = v80;
            for (;;) {
                u64 r16 = Fn_memcpy(l52, l51, 0x28);
                u64 t165 = (u64)(l53 - 0x1ull);
                if (l53 != 0x1ull) {
                    u64 nl50 = r16;
                    u64 nl51 = (u64)(u64)(u8*)l51 + 0x28;
                    u64 nl52 = (u64)(u64)(u8*)l52 + 0x28;
                    u64 nl53 = t165;
                    l50 = nl50;
                    l51 = nl51;
                    l52 = nl52;
                    l53 = nl53;
                    continue;
                } else {
                    m260 = r16;
                    break;
                }
            }
            u64 v91 = At<u64>(frame, 0x8);
            m272 = t163;
            m269 = v91;
            m267 = m260;
        }
        u64 v92 = (u64)(s32)self->mUnk238;
        u64 m287;
        u64 m291;
        u64 m285;
        if (t158 < v92) {
            u64 t166 = (u64)&((f32*)(t158))[t158];
            u64 t167 = (u64)(t166 << 3);
            u64 t168 = (u64)(m269 + m272 * 0x28ull);
            u64 m279;
            u64 m280;
            u64 m277;
            u64 l54 = m267;
            u64 l55 = t168;
            u64 l56 = t158;
            u64 l57 = t167;
            for (;;) {
                u64 v93 = self->mUnk240;
                u64 t169 = (u64)(v93 + l57);
                u64 r17 = Fn_memcpy(l55, t169, 0x28);
                u64 v94 = (u64)(s32)self->mUnk238;
                u64 v95 = At<u64>(frame, 0x8);
                if ((u64)(u64)((u8*)l56 + 0x1) >= v94) {
                    m279 = v95;
                    m280 = v94;
                    m277 = r17;
                    break;
                } else {
                    u64 nl54 = r17;
                    u64 nl55 = (u64)(u64)(u8*)l55 + 0x28;
                    u64 nl56 = (u64)(u64)(u8*)l56 + 0x1;
                    u64 nl57 = (u64)(u64)(u8*)l57 + 0x28;
                    l54 = nl54;
                    l55 = nl55;
                    l56 = nl56;
                    l57 = nl57;
                    continue;
                }
            }
            m287 = m279;
            m291 = m280;
            m285 = m277;
        } else {
            m287 = m269;
            m291 = v92;
            m285 = m267;
        }
        self->mUnk240 = m287;
        self->mUnk23C = (u32)l45;
        m319 = m291;
        m313 = m285;
    } else {
        u64 m303;
        if ((u32)v80 != 0) {
            u64 m296;
            u64 l58 = m214;
            u64 l59 = v81;
            u64 l60 = t134;
            u64 l61 = v80;
            for (;;) {
                u64 r18 = Fn_memcpy(l60, l59, 0x28);
                u64 t170 = (u64)(l61 - 0x1ull);
                if (l61 == 0x1ull) {
                    m296 = r18;
                    break;
                } else {
                    u64 nl58 = r18;
                    u64 nl59 = (u64)(u64)(u8*)l59 + 0x28;
                    u64 nl60 = (u64)(u64)(u8*)l60 + 0x28;
                    u64 nl61 = t170;
                    l58 = nl58;
                    l59 = nl59;
                    l60 = nl60;
                    l61 = nl61;
                    continue;
                }
            }
            m303 = m296;
        } else {
            m303 = m214;
        }
        u32 v96 = self->mUnk238;
        m319 = (u64)v96;
        m313 = m303;
    }
    u32 t171 = (u32)((u32)m319 + (u32)v80);
    u64 v97 = (u64)(s32)self->mUnk2B0;
    self->mUnk238 = t171;
    u64 v98 = self->mUnk2B8;
    u64 t172 = (u64)&((u64*)(v98))[v97];
    u64 v99 = (u64)(s32)At<u32>(a1, 0x2B0);
    u64 v100 = At<u64>(a1, 0x2B8);
    u64 t173 = (u64)(v97 + v99);
    u64 v101 = (u64)(s32)self->mUnk2B4;
    u64 m359;
    u64 m357;
    if (t173 > v101) {
        u32 t174 = (u32)((u32)v101 << 1);
        u32 t175 = (u32)(((u32)v101 == 0x0u) ? 0x4u : t174);
        u64 t176 = (u64)(s32)t175;
        u64 l62 = t176;
        for (;;) {
            u64 t177 = (u64)(l62 << 1);
            if (l62 < t173) {
                l62 = t177;
                continue;
            } else {
                break;
            }
        }
        u64 t178 = (u64)(l62 << 3);
        u64 m336;
        u64 m334;
        if (t178 == 0) {
            m336 = 0x0;
            m334 = m313;
        } else {
            u64 v102 = self->mUnk2A8;
            u64 t179 = (u64)(t178 | 0x7ull);
            u64 v103 = At<u64>((void*)v102, 0x8);
            u64 v104 = At<u64>((void*)v102, 0x10);
            u64 t180 = (u64)(t179 + v104);
            u64 m329;
            u64 m327;
            if (t180 > v103) {
                u64 t181 = (u64)(t178 | 0xFull);
                u64 m321;
                if (t181 > v103) {
                    At<u64>((void*)v102, 0x8) = t181;
                    m321 = t181;
                } else {
                    m321 = v103;
                }
                u64 r19 = Fn_AllocScratch(m321);
                u64 m322;
                if (r19 == 0) {
                    m322 = 0x0;
                } else {
                    u64 v105 = At<u64>((void*)v102, 0x0);
                    At<u64>((void*)r19, 0x0) = v105;
                    At<u64>((void*)v102, 0x0) = r19;
                    u64 t182 = (u64)(r19 + 0x8ull);
                    u64 t183 = (u64)(t178 - r19);
                    u64 t184 = (u64)(t182 + 0x7ull);
                    u64 t185 = (u64)(t184 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t186 = (u64)(t183 + t185);
                    At<u64>((void*)v102, 0x10) = t186;
                    m322 = t185;
                }
                m329 = m322;
                m327 = r19;
            } else {
                u64 v106 = At<u64>((void*)v102, 0x0);
                u64 t187 = (u64)(v106 + v104);
                u64 t188 = (u64)(t178 - v106);
                u64 t189 = (u64)(t187 + 0x7ull);
                u64 t190 = (u64)(t189 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t191 = (u64)(t188 + t190);
                At<u64>((void*)v102, 0x10) = t191;
                m329 = t190;
                m327 = v106;
            }
            m336 = m329;
            m334 = m327;
        }
        u64 v107 = self->mUnk2B8;
        u64 t192 = (u64)(t172 - v107);
        u64 t193 = (u64)((s64)t192 >> 3);
        u64 m338;
        if ((s64)t192 < (s64)0x1ull) {
            m338 = 0x0;
        } else {
            u64 t194 = (u64)(((s64)t193 > (s64)0x1ull) ? t193 : 0x0ull + 1);
            u64 t195 = (u64)(t194 << 3);
            u64 l63 = 0x0;
            for (;;) {
                u64 v108 = self->mUnk2B8;
                u64 t196 = (u64)((u8*)v108) + l63;
                u64 v109 = At<u64>((void*)t196, 0x0);
                u64 t197 = (u64)((u8*)m336) + l63;
                At<u64>((void*)t197, 0x0) = v109;
                if (t195 != (u64)(u64)((u8*)l63 + 0x8)) {
                    l63 = (u64)(u64)(u8*)l63 + 0x8;
                    continue;
                } else {
                    break;
                }
            }
            m338 = t194;
        }
        u64 m341;
        if ((u32)v99 == 0) {
            m341 = m338;
        } else {
            u64 t198 = (u64)(m338 + v99);
            u64 t199 = (u64)&((u64*)(m336))[m338];
            u64 l64 = t199;
            u64 l65 = v99;
            u64 l66 = v100;
            for (;;) {
                u64 v110 = At<u64>((void*)l66, 0x0);
                u64 t200 = (u64)(l65 - 0x1ull);
                At<u64>((void*)l64, 0x0) = v110;
                if (l65 != 0x1ull) {
                    u64 nl64 = (u64)(u64)(u8*)l64 + 0x8;
                    u64 nl65 = t200;
                    u64 nl66 = (u64)(u64)(u8*)l66 + 0x8;
                    l64 = nl64;
                    l65 = nl65;
                    l66 = nl66;
                    continue;
                } else {
                    break;
                }
            }
            m341 = t198;
        }
        u64 v111 = (u64)(s32)self->mUnk2B0;
        u64 m345;
        if (t193 < v111) {
            u64 t201 = (u64)&((u64*)(m336))[m341];
            u64 m343;
            u64 l67 = t201;
            u64 l68 = t193;
            for (;;) {
                u64 v112 = self->mUnk2B8;
                u64 t202 = (u64)&((u64*)(v112))[l68];
                u64 v113 = At<u64>((void*)t202, 0x0);
                At<u64>((void*)l67, 0x0) = v113;
                u64 v114 = (u64)(s32)self->mUnk2B0;
                if ((u64)(u64)((u8*)l68 + 0x1) >= v114) {
                    m343 = v114;
                    break;
                } else {
                    u64 nl67 = (u64)(u64)(u8*)l67 + 0x8;
                    u64 nl68 = (u64)(u64)(u8*)l68 + 0x1;
                    l67 = nl67;
                    l68 = nl68;
                    continue;
                }
            }
            m345 = m343;
        } else {
            m345 = v111;
        }
        self->mUnk2B8 = m336;
        self->mUnk2B4 = (u32)l62;
        m359 = m345;
        m357 = m334;
    } else {
        if ((u32)v99 != 0) {
            u64 l69 = v100;
            u64 l70 = t172;
            u64 l71 = v99;
            for (;;) {
                u64 v115 = At<u64>((void*)l69, 0x0);
                u64 t203 = (u64)(l71 - 0x1ull);
                At<u64>((void*)l70, 0x0) = v115;
                if (l71 == 0x1ull) {
                    break;
                } else {
                    u64 nl69 = (u64)(u64)(u8*)l69 + 0x8;
                    u64 nl70 = (u64)(u64)(u8*)l70 + 0x8;
                    u64 nl71 = t203;
                    l69 = nl69;
                    l70 = nl70;
                    l71 = nl71;
                    continue;
                }
            }
        }
        u32 v116 = self->mUnk2B0;
        m359 = (u64)v116;
        m357 = m313;
    }
    u32 t204 = (u32)((u32)m359 + (u32)v99);
    self->mUnk2B0 = t204;
    u64 v117 = (u64)(s32)At<u32>(a1, 0x250);
    u64 m370;
    if ((u32)v117 != 0) {
        u64 v118 = self->mUnk258;
        u64 v119 = (u64)(s32)self->mUnk250;
        u64 t205 = (u64)(v118 + (u64)(s64)(s32)(u32)v119 * (u64)(s64)(s32)0xCu);
        u64 v120 = At<u64>(a1, 0x258);
        Fn_InsertScratch0C((u8*)self + 0x248, t205, v117, v120);
        u64 v121 = self->mUnk270;
        u64 v122 = (u64)(s32)self->mUnk268;
        u64 t206 = (u64)&((u64*)(v121))[v122];
        u64 v123 = At<u64>(a1, 0x270);
        u64 v124 = (u64)(s32)At<u32>(a1, 0x268);
        u64 r21 = Fn_InsertScratchU64s((u8*)self + 0x260, t206, v124, v123);
        m370 = r21;
    } else {
        m370 = m357;
    }
    u64 v125 = (u64)(s32)At<u32>(a1, 0x280);
    if ((u32)v125 != 0) {
        u64 v126 = self->mUnk288;
        u64 v127 = (u64)(s32)self->mUnk280;
        u64 t207 = (u64)(v126 + (u64)(s64)(s32)(u32)v127 * (u64)(s64)(s32)0xCu);
        u64 v128 = At<u64>(a1, 0x288);
        Fn_InsertScratch0C((u8*)self + 0x278, t207, v125, v128);
        u64 v129 = self->mUnk2A0;
        u64 v130 = (u64)(s32)self->mUnk298;
        u64 t208 = (u64)&((u64*)(v129))[v130];
        u64 v131 = At<u64>(a1, 0x2A0);
        u64 v132 = (u64)(s32)At<u32>(a1, 0x298);
        return Fn_InsertScratchU64s((u8*)self + 0x290, t208, v132, v131);
    } else {
        return m370;
    }
}
