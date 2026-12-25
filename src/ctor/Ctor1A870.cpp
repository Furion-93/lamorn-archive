// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101777C98[] __asm__("g_7101777C98");
extern u64 G_7101822FC8 __asm__("g_7101822FC8");
u64 Fn_710001AE80(void*, u64, u64) __asm__("Fn_710001AE80");

struct Obj1A870 {
    u8 mPad0[0x24];
    u32 mUnk24;  // 0x24
    u8 mPad28[0x8];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x30];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x18];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
};

u32 Init1A870(Obj1A870* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710001A870
u32 Init1A870(Obj1A870* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x1B0];
    alignas(8) u8 loc20[0x8];
    alignas(8) u8 loc8[0x8];
    u32 v0 = self->mUnk24;
    if (v0 == 0x1u) {
        return 0x0;
    } else {
        u64 v1 = (u64)(s32)self->mUnkA0;
        u32 t0 = (u32)(0xFFFFFFFFu << (v0 & 31));
        u32 t1 = (u32)((v0 > 0x1Fu) ? 0xFFFFFFFFu : ~t0);
        u64 m46;
        u64 m45;
        if ((u32)v1 != 0) {
            u64 v2 = self->mUnkA8;
            u64 v3 = G_7101822FC8;
            u64 t2 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);
            u64 m39;
            u64 m38;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = (u64)t1;
            u64 l10 = a2;
            u64 l11 = v2;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            u64 l17 = t2;
            for (;;) {
                u32 v4 = At<u32>((void*)l11, 0x8);
                u64 m33;
                u64 m31;
                u64 m32;
                if (v4 == 0) {
                    m33 = l17;
                    m31 = l8;
                    m32 = l9;
                } else {
                    At<void*>(frame, 0x28) = (u8*)v3 + 0x10;
                    At<u64>(frame, 0x30) = a2;
                    u64 v5 = (u64)(s32)At<u32>((void*)l11, 0x8);
                    u64 m26;
                    u64 m24;
                    u32 m25;
                    if ((u32)v5 == 0) {
                        u32 v6 = At<u32>((void*)l11, 0x0);
                        u32 t3 = (u32)((u32)l9 & ~ v6);
                        m26 = l17;
                        m24 = l8;
                        m25 = t3;
                    } else {
                        At<u64>(loc20, 0x0) = l17;
                        u64 v7 = At<u64>((void*)l11, 0x10);
                        u64 t4 = (u64)(v5 << 3);
                        u64 m17;
                        u64 m16;
                        f32 l18 = l0;
                        f32 l19 = l1;
                        f32 l20 = l2;
                        f32 l21 = l3;
                        f32 l22 = l4;
                        f32 l23 = l5;
                        f32 l24 = l6;
                        f32 l25 = l7;
                        u64 l26 = l8;
                        u64 l27 = l10;
                        u64 l28 = 0x0;
                        u64 l29 = t4;
                        u64 l30 = (u64)(u64)(u8*)v7 + 0x4;
                        u64 l31 = l12;
                        u64 l32 = l13;
                        u64 l33 = l14;
                        u64 l34 = l15;
                        u64 l35 = l16;
                        for (;;) {
                            u32 v8 = At<u32>((void*)l30, -0x4);
                            u32 t5 = (u32)(v8 + 0x1u);
                            u64 m10;
                            u64 m11;
                            if (t5 > 0x8u) {
                                m10 = l26;
                                m11 = l28;
                            } else {
                                u64 m4;
                                u32 m5;
                                switch (t5) {
                                case 0:
                                    {
                                        u64 v9 = At<u64>(frame, 0x28);
                                        u32 v10 = At<u32>((void*)l30, 0x0);
                                        u64 v11 = At<u64>((void*)v9, 0x18);
                                        u32 r0 = ((u32 (*)(void*, u64))v11)((frame + 0x28), (u64)v10);
                                        u32 t6 = (u32)((r0 & ~((u32)0x7FFFFFFF << 1)) | (((u32)l28 & 0x7FFFFFFF) << 1));
                                        m4 = (u64)t6;
                                        m5 = t6;
                                    }
                                    break;
                                case 5:
                                    {
                                        u32 t7 = (u32)((u32)l28 ^ 0x1u);
                                        m4 = l26;
                                        m5 = t7;
                                    }
                                    break;
                                case 7:
                                    {
                                        u32 t8 = (u32)(((u32)(0x3u & (u32)~(u32)l28) == 0) ? 1 : 0);
                                        u32 t9 = (u32)((u32)l28 >> 2);
                                        u32 t10 = (u32)(t8 | (t9 << 1));
                                        m4 = l26;
                                        m5 = t10;
                                    }
                                    break;
                                case 8:
                                    {
                                        u32 t11 = (u32)(((u32)((u32)l28 & 0x3u) != 0) ? 1 : 0);
                                        u32 t12 = (u32)((u32)l28 >> 2);
                                        u32 t13 = (u32)(t11 | (t12 << 1));
                                        m4 = l26;
                                        m5 = t13;
                                    }
                                    break;
                                case 3:
                                    {
                                        u32 t14 = (u32)((u32)l28 >> 2);
                                        u32 t15 = (u32)(((u32)((u32)l28 & 0x2u) == 0) ? 1 : 0);
                                        u32 t16 = (u32)(t15 ^ (u32)l28);
                                        u32 t17 = (u32)(t16 & 0x1u);
                                        u32 t18 = (u32)(t17 | (t14 << 1));
                                        m4 = l26;
                                        m5 = t18;
                                    }
                                    break;
                                case 1:
                                    {
                                        u32 t19 = (u32)(0x1u | ((u32)l28 << 1));
                                        m4 = l26;
                                        m5 = t19;
                                    }
                                    break;
                                case 2:
                                    {
                                        u32 t20 = (u32)((u32)l28 << 1);
                                        m4 = l26;
                                        m5 = t20;
                                    }
                                    break;
                                case 4:
                                    {
                                        u32 t21 = (u32)((u32)l28 ^ ((u32)l28 >> 1));
                                        u32 t22 = (u32)((u32)l28 >> 1);
                                        u32 t23 = (u32)(t22 & 0x7FFFFFFEu);
                                        u32 t24 = (u32)((t23 & ~(u32)0x1) | ((t21 >> 0) & 0x1));
                                        m4 = l26;
                                        m5 = t24;
                                    }
                                    break;
                                case 6:
                                    {
                                        u32 t25 = (u32)((u32)l28 & 0x3u);
                                        u32 t26 = (u32)((t25 != 0x2u) ? 1 : 0);
                                        u32 t27 = (u32)((u32)l28 >> 2);
                                        u32 t28 = (u32)(t26 | (t27 << 1));
                                        m4 = l26;
                                        m5 = t28;
                                    }
                                    break;
                                }
                                m10 = m4;
                                m11 = (u64)m5;
                            }
                            u64 t29 = (u64)(l29 - 0x8ull);
                            if (l29 != 0x8ull) {
                                u64 nl26 = m10;
                                u64 nl28 = m11;
                                u64 nl29 = t29;
                                u64 nl30 = (u64)(u64)(u8*)l30 + 0x8;
                                l26 = nl26;
                                l28 = nl28;
                                l29 = nl29;
                                l30 = nl30;
                                continue;
                            } else {
                                m17 = m11;
                                m16 = m10;
                                break;
                            }
                        }
                        u64 v12 = At<u64>(loc20, 0x0);
                        u32 m19;
                        if ((((u32)m17 >> 0) & 1) != 0) {
                            m19 = (u32)l9;
                        } else {
                            u32 v13 = At<u32>((void*)l11, 0x0);
                            u32 t30 = (u32)((u32)l9 & ~ v13);
                            m19 = t30;
                        }
                        m26 = v12;
                        m24 = m16;
                        m25 = m19;
                    }
                    m33 = m26;
                    m31 = m24;
                    m32 = (u64)m25;
                }
                if ((u64)(u64)((u8*)l11 + 0x18) == m33) {
                    m39 = m32;
                    m38 = m31;
                    break;
                } else {
                    u64 nl8 = m31;
                    u64 nl9 = m32;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x18;
                    u64 nl17 = m33;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    l17 = nl17;
                    continue;
                }
            }
            m46 = m39;
            m45 = m38;
        } else {
            m46 = (u64)t1;
            m45 = (u64)(u64)self;
        }
        u32 t31 = (u32)((u32)m46 >> 1);
        u32 t32 = (u32)((u32)m46 & 0x55555555u);
        u32 t33 = (u32)(t31 & 0x55555555u);
        u32 t34 = (u32)(t33 + t32);
        u32 t35 = (u32)(t34 & 0x33333333u);
        u32 t36 = (u32)(t34 >> 2);
        u32 t37 = (u32)(t36 & 0x33333333u);
        u32 t38 = (u32)(t37 + t35);
        u32 t39 = (u32)(t38 & 0x7070707u);
        u32 t40 = (u32)(t38 >> 4);
        u32 t41 = (u32)(t40 & 0x7070707u);
        u32 t42 = (u32)(t41 + t39);
        u32 t43 = (u32)(t42 & 0xF000Fu);
        u32 t44 = (u32)(t42 >> 8);
        u32 t45 = (u32)(t44 & 0xF000Fu);
        u32 t46 = (u32)(t45 + t43);
        u32 t47 = (u32)(t46 & 0x1Fu);
        u32 t48 = (u32)(t47 + (t46 >> 16));
        u32 m121;
        if (t48 == 0x1u) {
            u32 m48;
            if ((u32)m46 == 0) {
                m48 = 0x0;
            } else {
                u32 t49 = (u32)(0xFFFFu - (u32)m46);
                u32 t50 = (u32)(t49 >> 27);
                u32 t51 = (u32)(t50 & 0x10u);
                u32 t52 = (u32)((u32)m46 >> (t51 & 31));
                u32 t53 = (u32)(t52 & 0xFFFFu);
                u32 t54 = (u32)(0xFFu - (u32)(u16)t52);
                u32 t55 = (u32)(t54 >> 28);
                u32 t56 = (u32)(t55 & 0x8u);
                u32 t57 = (u32)(t53 >> (t56 & 31));
                u32 t58 = (u32)(t57 & 0xFFu);
                u32 t59 = (u32)(0xFu - (u32)(u8)t57);
                u32 t60 = (u32)(t59 >> 29);
                u32 t61 = (u32)(t60 & 0x4u);
                u32 t62 = (u32)(t58 >> (t61 & 31));
                u32 t63 = (u32)(t56 | t61);
                u32 t64 = (u32)(t62 & 0xFu);
                u32 t65 = (u32)(0x3u - t64);
                u32 t66 = (u32)(t65 >> 30);
                u32 t67 = (u32)(t66 & 0x2u);
                u32 t68 = (u32)(t62 >> (t67 & 31));
                u32 t69 = (u32)(t63 | t67);
                u32 t70 = (u32)((t51 & ~(u32)0x1) | ((t68 >> 1) & 0x1));
                u32 t71 = (u32)(t70 | t69);
                m48 = t71;
            }
            m121 = m48;
        } else {
            u64 v14 = (u64)(s32)self->mUnk70;
            At<u64>(frame, 0x28) = 0x0;
            u64 m94;
            u64 m93;
            if ((u32)v14 != 0) {
                u64 v15 = self->mUnk78;
                u64 t72 = (u64)(v15 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x28u);
                u64 m85;
                u64 m82;
                u64 l36 = m45;
                u64 l37 = t72;
                u64 l38 = m46;
                u64 l39 = 0x1;
                u64 l40 = (u64)(u64)(G_7101777C98 + 0x10);
                u64 l41 = (u64)(u64)(frame + 0x30);
                u64 l42 = 0x0;
                u64 l43 = v15;
                u64 l44 = 0x0;
                u64 l45 = 0x28;
                for (;;) {
                    u64 v16 = (u64)(s32)At<u32>((void*)l43, 0x18);
                    u64 m77;
                    u64 m81;
                    u32 m80;
                    u64 m73;
                    u64 m71;
                    u64 m74;
                    u64 m75;
                    u64 m76;
                    u64 m78;
                    u32 m79;
                    if ((u32)v16 == 0) {
                        u32 t73 = (u32)((u32)l44 & 0x1Fu);
                        u64 m53;
                        u32 m54;
                        u64 m52;
                        if ((u32)((u32)l44 & 0x1Fu) != 0) {
                            m53 = l44;
                            m54 = t73;
                            m52 = l42;
                        } else {
                            u64 t74 = (u64)((u8*)l41) + ((u64)(s32)(u32)l42 << 2);
                            At<u32>((void*)t74, 0x0) = 0x0;
                            u32 v17 = At<u32>(frame, 0x28);
                            u32 v18 = At<u32>(frame, 0x2C);
                            u32 t75 = (u32)(v18 + 0x1u);
                            u32 t76 = (u32)(v17 & 0x1Fu);
                            At<u32>(frame, 0x2C) = t75;
                            m53 = (u64)v17;
                            m54 = t76;
                            m52 = (u64)t75;
                        }
                        u64 t77 = (u64)(s32)(u32)m53;
                        u32 t78 = (u32)((u32)m53 + 0x1u);
                        At<u32>(frame, 0x28) = t78;
                        u64 t79 = (u64)(t77 >> 3);
                        u32 t80 = (u32)((u32)l39 << (m54 & 31));
                        u64 t81 = (u64)(t79 & 0x1FFFFFFFFFFFFFFCull);
                        u64 t82 = (u64)((u8*)l41) + t81;
                        u32 v19 = At<u32>((void*)t82, 0x0);
                        u32 t83 = (u32)(v19 & ~ t80);
                        m77 = l41;
                        m81 = t81;
                        m80 = t83;
                        m73 = l37;
                        m71 = l36;
                        m74 = l38;
                        m75 = l39;
                        m76 = l40;
                        m78 = m52;
                        m79 = t78;
                    } else {
                        u64 v20 = At<u64>((void*)l43, 0x20);
                        u64 t84 = (u64)(v16 << 3);
                        At<u64>(loc8, 0x0) = l41;
                        At<u64>(frame, 0x10) = l40;
                        At<u64>(frame, 0x18) = l37;
                        At<u32>(loc20, 0x0) = (u32)l38;
                        At<u64>(frame, 0x130) = l40;
                        At<u64>(frame, 0x138) = a2;
                        u64 m61;
                        u64 m59;
                        u64 l46 = l36;
                        u64 l47 = (u64)(u64)(u8*)v20 + 0x4;
                        u64 l48 = t84;
                        u64 l49 = 0x0;
                        u64 l50 = v20;
                        for (;;) {
                            u32 v21 = At<u32>((void*)l47, -0x4);
                            u32 t85 = (u32)(v21 + 0x1u);
                            u64 m57;
                            u64 m58;
                            if (t85 > 0x8u) {
                                m57 = l46;
                                m58 = l49;
                            } else {
                                u64 m55;
                                u32 m56;
                                switch (t85) {
                                case 0:
                                    {
                                        u64 v22 = At<u64>(frame, 0x130);
                                        u32 v23 = At<u32>((void*)l47, 0x0);
                                        u64 v24 = At<u64>((void*)v22, 0x18);
                                        u32 r1 = ((u32 (*)(void*, u64))v24)((frame + 0x130), (u64)v23);
                                        u32 t86 = (u32)((r1 & ~((u32)0x7FFFFFFF << 1)) | (((u32)l49 & 0x7FFFFFFF) << 1));
                                        m55 = (u64)t86;
                                        m56 = t86;
                                    }
                                    break;
                                case 5:
                                    {
                                        u32 t87 = (u32)((u32)l49 ^ 0x1u);
                                        m55 = l46;
                                        m56 = t87;
                                    }
                                    break;
                                case 7:
                                    {
                                        u32 t88 = (u32)(((u32)(0x3u & (u32)~(u32)l49) == 0) ? 1 : 0);
                                        u32 t89 = (u32)((u32)l49 >> 2);
                                        u32 t90 = (u32)(t88 | (t89 << 1));
                                        m55 = l46;
                                        m56 = t90;
                                    }
                                    break;
                                case 8:
                                    {
                                        u32 t91 = (u32)(((u32)((u32)l49 & 0x3u) != 0) ? 1 : 0);
                                        u32 t92 = (u32)((u32)l49 >> 2);
                                        u32 t93 = (u32)(t91 | (t92 << 1));
                                        m55 = l46;
                                        m56 = t93;
                                    }
                                    break;
                                case 3:
                                    {
                                        u32 t94 = (u32)((u32)l49 >> 2);
                                        u32 t95 = (u32)(((u32)((u32)l49 & 0x2u) == 0) ? 1 : 0);
                                        u32 t96 = (u32)(t95 ^ (u32)l49);
                                        u32 t97 = (u32)(t96 & 0x1u);
                                        u32 t98 = (u32)(t97 | (t94 << 1));
                                        m55 = l46;
                                        m56 = t98;
                                    }
                                    break;
                                case 1:
                                    {
                                        u32 t99 = (u32)(0x1u | ((u32)l49 << 1));
                                        m55 = l46;
                                        m56 = t99;
                                    }
                                    break;
                                case 2:
                                    {
                                        u32 t100 = (u32)((u32)l49 << 1);
                                        m55 = l46;
                                        m56 = t100;
                                    }
                                    break;
                                case 4:
                                    {
                                        u32 t101 = (u32)((u32)l49 ^ ((u32)l49 >> 1));
                                        u32 t102 = (u32)((u32)l49 >> 1);
                                        u32 t103 = (u32)(t102 & 0x7FFFFFFEu);
                                        u32 t104 = (u32)((t103 & ~(u32)0x1) | ((t101 >> 0) & 0x1));
                                        m55 = l46;
                                        m56 = t104;
                                    }
                                    break;
                                case 6:
                                    {
                                        u32 t105 = (u32)((u32)l49 & 0x3u);
                                        u32 t106 = (u32)((t105 != 0x2u) ? 1 : 0);
                                        u32 t107 = (u32)((u32)l49 >> 2);
                                        u32 t108 = (u32)(t106 | (t107 << 1));
                                        m55 = l46;
                                        m56 = t108;
                                    }
                                    break;
                                }
                                m57 = m55;
                                m58 = (u64)m56;
                            }
                            u64 t109 = (u64)(l48 - 0x8ull);
                            if (l48 != 0x8ull) {
                                u64 nl46 = m57;
                                u64 nl47 = (u64)(u64)(u8*)l47 + 0x8;
                                u64 nl48 = t109;
                                u64 nl49 = m58;
                                l46 = nl46;
                                l47 = nl47;
                                l48 = nl48;
                                l49 = nl49;
                                continue;
                            } else {
                                m61 = m58;
                                m59 = m57;
                                break;
                            }
                        }
                        u32 t110 = (u32)((u32)l44 & 0x1Fu);
                        u64 m67;
                        u32 m68;
                        u64 m65;
                        u64 m62;
                        u32 m63;
                        u64 m64;
                        u64 m66;
                        if ((u32)((u32)l44 & 0x1Fu) != 0) {
                            u32 v25 = At<u32>(loc20, 0x0);
                            u64 v26 = At<u64>(frame, 0x10);
                            u64 v27 = At<u64>(frame, 0x18);
                            u64 v28 = At<u64>(loc8, 0x0);
                            m67 = l44;
                            m68 = t110;
                            m65 = v28;
                            m62 = v27;
                            m63 = v25;
                            m64 = v26;
                            m66 = l42;
                        } else {
                            u64 v29 = At<u64>(loc8, 0x0);
                            u64 v30 = At<u64>(frame, 0x10);
                            u32 v31 = At<u32>(loc20, 0x0);
                            u64 t111 = (u64)((u8*)v29) + ((u64)(s32)(u32)l42 << 2);
                            At<u32>((void*)t111, 0x0) = 0x0;
                            u64 v32 = At<u64>(frame, 0x18);
                            u32 v33 = At<u32>(frame, 0x28);
                            u32 v34 = At<u32>(frame, 0x2C);
                            u32 t112 = (u32)(v34 + 0x1u);
                            u32 t113 = (u32)(v33 & 0x1Fu);
                            At<u32>(frame, 0x2C) = t112;
                            m67 = (u64)v33;
                            m68 = t113;
                            m65 = v29;
                            m62 = v32;
                            m63 = v31;
                            m64 = v30;
                            m66 = (u64)t112;
                        }
                        u64 t114 = (u64)(s32)(u32)m67;
                        u32 t115 = (u32)((u32)m67 + 0x1u);
                        At<u32>(frame, 0x28) = t115;
                        u64 t116 = (u64)(t114 >> 3);
                        u32 t117 = (u32)(0x1u << (m68 & 31));
                        u64 t118 = (u64)(t116 & 0x1FFFFFFFFFFFFFFCull);
                        u32 m70;
                        if ((((u32)m61 >> 0) & 1) != 0) {
                            u64 t119 = (u64)((u8*)m65) + t118;
                            u32 v35 = At<u32>((void*)t119, 0x0);
                            u32 t120 = (u32)(v35 | t117);
                            m70 = t120;
                        } else {
                            u64 t121 = (u64)((u8*)m65) + t118;
                            u32 v36 = At<u32>((void*)t121, 0x0);
                            u32 t122 = (u32)(v36 & ~ t117);
                            m70 = t122;
                        }
                        m77 = m65;
                        m81 = t118;
                        m80 = m70;
                        m73 = m62;
                        m71 = m59;
                        m74 = (u64)m63;
                        m75 = 0x1;
                        m76 = m64;
                        m78 = m66;
                        m79 = t115;
                    }
                    u64 t123 = (u64)((u8*)m77) + m81;
                    At<u32>((void*)t123, 0x0) = m80;
                    if ((u64)(u64)((u8*)l43 + 0x28) == m73) {
                        m85 = m74;
                        m82 = m71;
                        break;
                    } else {
                        u64 nl36 = m71;
                        u64 nl37 = m73;
                        u64 nl38 = m74;
                        u64 nl39 = m75;
                        u64 nl40 = m76;
                        u64 nl41 = m77;
                        u64 nl42 = m78;
                        u64 nl43 = (u64)(u64)(u8*)l43 + 0x28;
                        u64 nl44 = (u64)m79;
                        u64 nl45 = m81;
                        l36 = nl36;
                        l37 = nl37;
                        l38 = nl38;
                        l39 = nl39;
                        l40 = nl40;
                        l41 = nl41;
                        l42 = nl42;
                        l43 = nl43;
                        l44 = nl44;
                        l45 = nl45;
                        continue;
                    }
                }
                m94 = m85;
                m93 = m82;
            } else {
                m94 = m46;
                m93 = m45;
            }
            u32 v37 = self->mUnk30;
            At<u32>(frame, 0x140) = 0x0;
            At<u64>(frame, 0x130) = 0x0;
            At<u64>(frame, 0x138) = 0x0;
            u32 m120;
            if (v37 == 0) {
                u32 v38 = self->mUnk24;
                u32 t124 = (u32)(v38 - 0x1u);
                u32 m101;
                if (v38 == 0x1u) {
                    m101 = t124;
                } else {
                    u64 v39 = self->mUnk98;
                    u32 m97;
                    u64 l51 = 0x0;
                    u64 l52 = (u64)(u64)(u8*)v39 + 0x20;
                    for (;;) {
                        u32 t125 = (u32)((u32)m94 >> ((u32)l51 & 31));
                        if (((t125 >> 0) & 1) == 0) {
                            if ((u64)t124 != (u64)(u64)((u8*)l51 + 0x1)) {
                                u64 nl51 = (u64)(u64)(u8*)l51 + 0x1;
                                u64 nl52 = (u64)(u64)(u8*)l52 + 0x50;
                                l51 = nl51;
                                l52 = nl52;
                                continue;
                            } else {
                                m97 = t124;
                                break;
                            }
                        } else {
                            u64 v40 = At<u64>((void*)l52, -0x8);
                            if (v40 != 0x0ull) {
                                if ((u64)t124 != (u64)(u64)((u8*)l51 + 0x1)) {
                                    u64 nl51 = (u64)(u64)(u8*)l51 + 0x1;
                                    u64 nl52 = (u64)(u64)(u8*)l52 + 0x50;
                                    l51 = nl51;
                                    l52 = nl52;
                                    continue;
                                } else {
                                    m97 = t124;
                                    break;
                                }
                            } else {
                                u64 v41 = At<u64>((void*)l52, 0x0);
                                if (v41 == 0x0ull) {
                                    m97 = (u32)l51;
                                    break;
                                } else {
                                    if ((u64)t124 != (u64)(u64)((u8*)l51 + 0x1)) {
                                        u64 nl51 = (u64)(u64)(u8*)l51 + 0x1;
                                        u64 nl52 = (u64)(u64)(u8*)l52 + 0x50;
                                        l51 = nl51;
                                        l52 = nl52;
                                        continue;
                                    } else {
                                        m97 = t124;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    m101 = m97;
                }
                m120 = m101;
            } else {
                At<u32>(loc20, 0x0) = (u32)m94;
                u64 t126 = (u64)((u64)v37 << 4);
                u32 m115;
                u64 l53 = m93;
                u64 l54 = 0x0;
                u64 l55 = 0x0;
                for (;;) {
                    u64 v42 = self->mUnk38;
                    u64 t127 = (u64)((u8*)v42) + l54;
                    u64 v43 = At<u64>((void*)t127, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x28);
                    u32 r2 = ((u32 (*)(u64, u64, void*))v45)(v43, a1, (frame + 0x28));
                    if ((u32)(0xFFFFu & (u32)~r2) == 0) {
                        m115 = 0xFFFF;
                        break;
                    } else {
                        u64 t128 = (u64)((u8*)v42) + l54;
                        u64 v46 = At<u64>((void*)t128, 0x0);
                        u32 v47 = At<u32>((void*)v46, 0x24);
                        u64 r3 = Fn_710001AE80((frame + 0x28), (u64)v47, (u64)r2);
                        u64 t129 = (u64)((u8*)v42) + l54;
                        u64 v48 = At<u64>((void*)t129, 0x0);
                        u32 t130 = (u32)(((u32)l55 >> 6) & 0x3FF);
                        u64 t131 = (u64)((u64)r2 & 0xFFFFull);
                        u32 v49 = (u32)At<u8>((void*)v48, 0x2C);
                        u32 t132 = (u32)((u32)l55 + v49);
                        u32 t133 = (u32)(t132 & 0xFFFFu);
                        u32 t134 = (u32)(t133 - 0x1u);
                        u32 t135 = (u32)(t133 + 0x3Eu);
                        u32 t136 = (u32)(((s32)t133 < (s32)0x1u) ? t135 : t134);
                        u32 t137 = (u32)((u32)l55 & 0x3Fu);
                        u32 t138 = (u32)((s32)t136 >> 6);
                        if (t130 != (u32)(u16)t138) {
                            u32 t139 = (u32)(0x40u - (u32)l55);
                            u64 t140 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t139 & 63));
                            u64 t141 = (u64)(~t140);
                            u64 t142 = (u64)(t131 & ~ t140);
                            u64 t143 = (u64)(t141 << ((u64)t137 & 63));
                            u64 t144 = (u64)(t142 << ((u64)t137 & 63));
                            u64 t145 = (u64)((frame + 0x130)) + ((u64)(u32)t130 << 3);
                            u64 v50 = At<u64>((void*)t145, 0x0);
                            u64 t146 = (u64)(v50 & ~ t143);
                            u64 t147 = (u64)(t146 | t144);
                            u64 t148 = (u64)((frame + 0x130)) + ((u64)(u32)t130 << 3);
                            At<u64>((void*)t148, 0x0) = t147;
                            u64 t149 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t132 & 63));
                            u64 t150 = (u64)((frame + 0x130)) + ((u64)(u32)t138 << 3);
                            u64 v51 = At<u64>((void*)t150, 0x0);
                            u64 t151 = (u64)(v51 & ~ t149);
                            u64 t152 = (u64)((frame + 0x130)) + ((u64)(u32)t138 << 3);
                            At<u64>((void*)t152, 0x0) = t151;
                        } else {
                            u64 t153 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)v49 & 63));
                            u64 t154 = (u64)(((u64)t130 & 0xFFFFFFFF) << 3);
                            u64 t155 = (u64)(~t153);
                            u64 t156 = (u64)(t131 & ~ t153);
                            u64 t157 = (u64)(t155 << ((u64)t137 & 63));
                            u64 t158 = (u64)(t156 << ((u64)t137 & 63));
                            u64 t159 = (u64)((frame + 0x130)) + t154;
                            u64 v52 = At<u64>((void*)t159, 0x0);
                            u64 t160 = (u64)(v52 & ~ t157);
                            u64 t161 = (u64)(t160 | t158);
                            u64 t162 = (u64)((frame + 0x130)) + t154;
                            At<u64>((void*)t162, 0x0) = t161;
                        }
                        u32 v53 = (u32)At<u16>(frame, 0x142);
                        u32 t163 = (u32)(v53 + v49);
                        At<u16>(frame, 0x142) = (u16)t163;
                        if (t126 != (u64)(u64)((u8*)l54 + 0x10)) {
                            u64 nl53 = r3;
                            u64 nl54 = (u64)(u64)(u8*)l54 + 0x10;
                            u64 nl55 = (u64)t163;
                            l53 = nl53;
                            l54 = nl54;
                            l55 = nl55;
                            continue;
                        } else {
                            u64 v54 = At<u64>(frame, 0x130);
                            u64 v55 = At<u64>(frame, 0x138);
                            u32 v56 = At<u32>(loc20, 0x0);
                            u32 v57 = self->mUnk24;
                            u32 t164 = (u32)(v57 - 0x1u);
                            if (v57 == 0x1u) {
                                m115 = t164;
                                break;
                            } else {
                                u64 v58 = self->mUnk98;
                                u32 m107;
                                u64 l56 = 0x0;
                                u64 l57 = (u64)(u64)(u8*)v58 + 0x20;
                                for (;;) {
                                    u32 t165 = (u32)(v56 >> ((u32)l56 & 31));
                                    if (((t165 >> 0) & 1) == 0) {
                                        if ((u64)t164 != (u64)(u64)((u8*)l56 + 0x1)) {
                                            u64 nl56 = (u64)(u64)(u8*)l56 + 0x1;
                                            u64 nl57 = (u64)(u64)(u8*)l57 + 0x50;
                                            l56 = nl56;
                                            l57 = nl57;
                                            continue;
                                        } else {
                                            m107 = t164;
                                            break;
                                        }
                                    } else {
                                        u64 v59 = At<u64>((void*)l57, -0x8);
                                        if (v59 != v54) {
                                            if ((u64)t164 != (u64)(u64)((u8*)l56 + 0x1)) {
                                                u64 nl56 = (u64)(u64)(u8*)l56 + 0x1;
                                                u64 nl57 = (u64)(u64)(u8*)l57 + 0x50;
                                                l56 = nl56;
                                                l57 = nl57;
                                                continue;
                                            } else {
                                                m107 = t164;
                                                break;
                                            }
                                        } else {
                                            u64 v60 = At<u64>((void*)l57, 0x0);
                                            if (v60 == v55) {
                                                m107 = (u32)l56;
                                                break;
                                            } else {
                                                if ((u64)t164 != (u64)(u64)((u8*)l56 + 0x1)) {
                                                    u64 nl56 = (u64)(u64)(u8*)l56 + 0x1;
                                                    u64 nl57 = (u64)(u64)(u8*)l57 + 0x50;
                                                    l56 = nl56;
                                                    l57 = nl57;
                                                    continue;
                                                } else {
                                                    m107 = t164;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                                m115 = m107;
                                break;
                            }
                        }
                    }
                }
                m120 = m115;
            }
            m121 = m120;
        }
        return m121;
    }
}
