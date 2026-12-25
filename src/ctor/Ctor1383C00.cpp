// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101403A8A[] __asm__("g_7101403A8A");
extern u8 G_7101403BC0[] __asm__("g_7101403BC0");

struct Obj1383C00 {
    u8 mData[1];
};

u64 Fn_7101383C00(Obj1383C00* self, u64 a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_7101383C00");

// 0x7101383C00
u64 Fn_7101383C00(Obj1383C00* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    if ((u64)a3 == 0) {
        return 0xFFFFFFFFFFFFFFB8;
    } else {
        u32 v0 = (u32)At<u16>(a4, 0x2);
        u64 t0 = (u64)((u64)a1 & ~ (u64)((s64)(u64)a1 >> 63));
        u64 t1 = (u64)((u64)a3 - 0x8ull);
        u64 t2 = (u64)((u64)(u64)self + t0);
        u64 m64;
        u32 m65;
        u64 m66;
        void* m67;
        if ((u64)a3 < 0x8ull) {
            u32 v1 = (u32)At<u8>(a2, 0x0);
            u64 m2;
            if ((u64)((u64)a3 - 0x2) > 0x5ull) {
                m2 = (u64)v1;
            } else {
                u64 m0;
                switch ((u32)((u64)a3 - 0x2)) {
                case 5:
                    {
                        u32 v2 = (u32)At<u8>(a2, 0x6);
                        u64 t3 = (u64)((u64)v1 | ((u64)v2 << 48));
                        u32 v3 = (u32)At<u8>(a2, 0x5);
                        u64 t4 = (u64)(t3 + ((u64)v3 << 40));
                        u32 v4 = (u32)At<u8>(a2, 0x4);
                        u64 t5 = (u64)(t4 + ((u64)v4 << 32));
                        u32 v5 = (u32)At<u8>(a2, 0x3);
                        u64 t6 = (u64)(t5 + ((u64)v5 << 24));
                        u32 v6 = (u32)At<u8>(a2, 0x2);
                        u64 t7 = (u64)(t6 + ((u64)v6 << 16));
                        m0 = t7;
                    }
                    break;
                case 4:
                    {
                        u32 v7 = (u32)At<u8>(a2, 0x5);
                        u64 t8 = (u64)((u64)v1 + ((u64)v7 << 40));
                        u32 v8 = (u32)At<u8>(a2, 0x4);
                        u64 t9 = (u64)(t8 + ((u64)v8 << 32));
                        u32 v9 = (u32)At<u8>(a2, 0x3);
                        u64 t10 = (u64)(t9 + ((u64)v9 << 24));
                        u32 v10 = (u32)At<u8>(a2, 0x2);
                        u64 t11 = (u64)(t10 + ((u64)v10 << 16));
                        m0 = t11;
                    }
                    break;
                case 3:
                    {
                        u32 v11 = (u32)At<u8>(a2, 0x4);
                        u64 t12 = (u64)((u64)v1 + ((u64)v11 << 32));
                        u32 v12 = (u32)At<u8>(a2, 0x3);
                        u64 t13 = (u64)(t12 + ((u64)v12 << 24));
                        u32 v13 = (u32)At<u8>(a2, 0x2);
                        u64 t14 = (u64)(t13 + ((u64)v13 << 16));
                        m0 = t14;
                    }
                    break;
                case 2:
                    {
                        u32 v14 = (u32)At<u8>(a2, 0x3);
                        u64 t15 = (u64)((u64)v1 + ((u64)v14 << 24));
                        u32 v15 = (u32)At<u8>(a2, 0x2);
                        u64 t16 = (u64)(t15 + ((u64)v15 << 16));
                        m0 = t16;
                    }
                    break;
                case 1:
                    {
                        u32 v16 = (u32)At<u8>(a2, 0x2);
                        u64 t17 = (u64)((u64)v1 + ((u64)v16 << 16));
                        m0 = t17;
                    }
                    break;
                case 0:
                    {
                        m0 = (u64)v1;
                    }
                    break;
                }
                u32 v17 = (u32)At<u8>(a2, 0x1);
                u64 t18 = (u64)(m0 + ((u64)v17 << 8));
                m2 = t18;
            }
            u64 t19 = (u64)((u64)(u64)a3 + (u64)(u64)a2);
            u32 v18 = (u32)At<u8>((void*)t19, -0x1);
            if (v18 == 0) {
                return 0xFFFFFFFFFFFFFFEC;
            } else {
                u32 t20 = (u32)(u32)(v18 == 0 ? 32 : __builtin_clz(v18));
                u32 t21 = (u32)(t20 - ((u32)(u64)(u64)a3 << 3));
                u32 t22 = (u32)(t21 + 0x29u);
                u32 m11;
                if (!(t0 < 0x4ull)) {
                    m64 = m2;
                    m65 = t22;
                    m66 = 0x0;
                    m67 = a2;
                    goto tail0;
                }
                {
                    if (!((u64)(u64)self < t2)) {
                        goto tail1;
                    }
                    u32 t23 = (u32)(-v0);
                    u64 t24 = (u64)(t2 - (u64)(u64)self);
                    u32 t25 = (u32)(t23 & 0x3Fu);
                    u32 m5;
                    u64 l0 = (u64)(u64)self;
                    u64 l1 = (u64)t22;
                    u64 l2 = t24;
                    for (;;) {
                        u64 t26 = (u64)(m2 << (l1 & 63));
                        u64 t27 = (u64)(l2 - 0x1ull);
                        u64 t28 = (u64)(t26 >> ((u64)t25 & 63));
                        u64 t29 = (u64)((u64)((u64)a4 + 0x4) + (t28 << 1));
                        u32 v19 = (u32)At<u8>((void*)t29, 0x1);
                        u32 v20 = (u32)At<u8>((void*)t29, 0x0);
                        At<u8>((void*)l0, 0x0) = (u8)v19;
                        u32 t30 = (u32)((u32)l1 + v20);
                        if (l2 != 0x1ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x1);
                            u64 nl1 = (u64)t30;
                            u64 nl2 = t27;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m5 = t30;
                            break;
                        }
                    }
                    m11 = m5;
                    goto tail2;
                }
                tail1:;
                {
                    m11 = t22;
                }
                tail2:;
                u64 t31 = (u64)(((m11 == 0x40u) ? (u64)(u64)a2 == (u64)(u64)a2 : 0) ? (u64)a1 : 0xFFFFFFFFFFFFFFECull);
                return t31;
            }
        } else {
            u64 t32 = (u64)((u64)(u64)a3 + (u64)(u64)a2);
            u32 v21 = (u32)At<u8>((void*)t32, -0x1);
            if (v21 == 0) {
                return 0xFFFFFFFFFFFFFFFF;
            } else {
                u64 m61;
                if ((((u64)((u64)(u64)a3 + 0x78ull) < (u64)(u64)a3) && (u64)((u64)(u64)a3 + 0x78ull) != 0)) {
                    m61 = (u64)(u64)a3;
                } else {
                    u64 t33 = (u64)((u64)(u64)a2 + t1);
                    u32 t34 = (u32)(u32)(v21 == 0 ? 32 : __builtin_clz(v21));
                    u64 v22 = At<u64>((void*)t33, 0x0);
                    u32 t35 = (u32)(t34 - 0x17u);
                    u32 m50;
                    u64 m52;
                    if (t0 > 0x3ull) {
                        m64 = v22;
                        m65 = t35;
                        m66 = t1;
                        m67 = a2;
                        goto tail0;
                    }
                    {
                        u64 m17;
                        u32 m16;
                        u32 m32;
                        u64 m34;
                        if ((s64)(u64)(u64)a3 >= (s64)0x10ull) {
                            u32 t36 = (u32)(t35 >> 3);
                            u32 t37 = (u32)(t35 & 0x7u);
                            u64 t38 = (u64)(t33 - (u64)t36);
                            m17 = t38;
                            m16 = t37;
                            goto tail4;
                        } else {
                            if (t1 == 0) {
                                goto tail3;
                            } else {
                                u32 t39 = (u32)(t35 >> 3);
                                u64 t40 = (u64)(t33 - (u64)t39);
                                u32 t41 = (u32)((t40 < (u64)(u64)a2) ? (u32)t1 : t39);
                                u64 t42 = (u64)(t33 - (u64)t41);
                                u32 t43 = (u32)(t35 - (t41 << 3));
                                m17 = t42;
                                m16 = t43;
                                goto tail4;
                            }
                        }
                        tail4:;
                        {
                            u64 v23 = At<u64>((void*)m17, 0x0);
                            u32 m25;
                            if ((u64)(u64)self < t2) {
                                u32 t44 = (u32)(-v0);
                                u64 t45 = (u64)(t2 - (u64)(u64)self);
                                u32 t46 = (u32)(t44 & 0x3Fu);
                                u32 m19;
                                u64 l3 = (u64)(u64)self;
                                u64 l4 = (u64)m16;
                                u64 l5 = t45;
                                for (;;) {
                                    u64 t47 = (u64)(v23 << (l4 & 63));
                                    u64 t48 = (u64)(l5 - 0x1ull);
                                    u64 t49 = (u64)(t47 >> ((u64)t46 & 63));
                                    u64 t50 = (u64)((u64)((u64)a4 + 0x4) + (t49 << 1));
                                    u32 v24 = (u32)At<u8>((void*)t50, 0x1);
                                    u32 v25 = (u32)At<u8>((void*)t50, 0x0);
                                    At<u8>((void*)l3, 0x0) = (u8)v24;
                                    u32 t51 = (u32)((u32)l4 + v25);
                                    if (l5 != 0x1ull) {
                                        u64 nl3 = (u64)((u64)l3 + 0x1);
                                        u64 nl4 = (u64)t51;
                                        u64 nl5 = t48;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m19 = t51;
                                        break;
                                    }
                                }
                                m25 = m19;
                            } else {
                                m25 = m16;
                            }
                            m32 = m25;
                            m34 = m17;
                        }
                        m50 = m32;
                        m52 = m34;
                        goto tail7;
                    }
                    tail3:;
                    {
                        u32 m43;
                        if ((u64)(u64)self >= t2) {
                            m43 = t35;
                        } else {
                            u32 t52 = (u32)(-v0);
                            u64 t53 = (u64)(t2 - (u64)(u64)self);
                            u32 t54 = (u32)(t52 & 0x3Fu);
                            u32 m37;
                            u64 l6 = (u64)(u64)self;
                            u64 l7 = (u64)t35;
                            u64 l8 = t53;
                            for (;;) {
                                u64 t55 = (u64)(v22 << (l7 & 63));
                                u64 t56 = (u64)(l8 - 0x1ull);
                                u64 t57 = (u64)(t55 >> ((u64)t54 & 63));
                                u64 t58 = (u64)((u64)((u64)a4 + 0x4) + (t57 << 1));
                                u32 v26 = (u32)At<u8>((void*)t58, 0x1);
                                u32 v27 = (u32)At<u8>((void*)t58, 0x0);
                                At<u8>((void*)l6, 0x0) = (u8)v26;
                                u32 t59 = (u32)((u32)l7 + v27);
                                if (l8 != 0x1ull) {
                                    u64 nl6 = (u64)((u64)l6 + 0x1);
                                    u64 nl7 = (u64)t59;
                                    u64 nl8 = t56;
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    m37 = t59;
                                    break;
                                }
                            }
                            m43 = m37;
                        }
                        m50 = m43;
                        m52 = t33;
                    }
                    tail7:;
                    u64 t60 = (u64)(((m50 == 0x40u) ? m52 == (u64)(u64)a2 : 0) ? (u64)a1 : 0xFFFFFFFFFFFFFFECull);
                    m61 = t60;
                }
                return m61;
            }
        }
        tail0:;
        {
            u32 t61 = (u32)(-v0);
            u64 t62 = (u64)(t2 - 0x3ull);
            u32 t63 = (u32)(t61 & 0x3Fu);
            u64 m91;
            u64 m93;
            u64 l9 = (u64)(u64)self;
            u64 l10 = m64;
            u64 l11 = (u64)m65;
            u64 l12 = m66;
            for (;;) {
                u32 m73;
                u32 m74;
                u32 m75;
                if ((s64)l12 >= (s64)0x8ull) {
                    u32 t64 = (u32)((u32)l11 >> 3);
                    u32 t65 = (u32)((u32)l11 & 0x7u);
                    m73 = t64;
                    m74 = t65;
                    m75 = 0x0;
                    goto tail9;
                } else {
                    u64 t66 = (u64)((u64)(u64)m67 + l12);
                    if (l12 == 0) {
                        if (l9 >= t2) {
                            m91 = l11;
                            m93 = t66;
                            break;
                        } else {
                            u32 t67 = (u32)(-v0);
                            u64 t68 = (u64)(t2 - l9);
                            u32 t69 = (u32)(t67 & 0x3Fu);
                            u32 m69;
                            u64 l13 = l9;
                            u64 l14 = l11;
                            u64 l15 = t68;
                            for (;;) {
                                u64 t70 = (u64)(l10 << (l14 & 63));
                                u64 t71 = (u64)(l15 - 0x1ull);
                                u64 t72 = (u64)(t70 >> ((u64)t69 & 63));
                                u64 t73 = (u64)((u64)((u64)a4 + 0x4) + (t72 << 1));
                                u32 v28 = (u32)At<u8>((void*)t73, 0x1);
                                u32 v29 = (u32)At<u8>((void*)t73, 0x0);
                                At<u8>((void*)l13, 0x0) = (u8)v28;
                                u32 t74 = (u32)((u32)l14 + v29);
                                if (l15 != 0x1ull) {
                                    u64 nl13 = (u64)((u64)l13 + 0x1);
                                    u64 nl14 = (u64)t74;
                                    u64 nl15 = t71;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    m69 = t74;
                                    break;
                                }
                            }
                            m91 = (u64)m69;
                            m93 = t66;
                            break;
                        }
                    } else {
                        u32 t75 = (u32)((u32)l11 >> 3);
                        u64 t76 = (u64)(t66 - (u64)t75);
                        u32 t77 = (u32)((t76 < (u64)(u64)m67) ? (u32)l12 : t75);
                        u32 t78 = (u32)((t76 < (u64)(u64)m67) ? 1 : 0);
                        u32 t79 = (u32)((u32)l11 - (t77 << 3));
                        m73 = t77;
                        m74 = t79;
                        m75 = t78;
                        goto tail9;
                    }
                }
                tail9:;
                {
                    u64 t80 = (u64)(l12 - (u64)(u32)m73);
                    u64 t81 = (u64)((u8*)m67) + t80;
                    u64 v30 = At<u64>((void*)t81, 0x0);
                    if (l9 >= t62) {
                        u64 t82 = (u64)((u64)(u64)m67 + t80);
                        if (l9 >= t2) {
                            m91 = (u64)m74;
                            m93 = t82;
                            break;
                        } else {
                            u32 t83 = (u32)(-v0);
                            u64 t84 = (u64)(t2 - l9);
                            u32 t85 = (u32)(t83 & 0x3Fu);
                            u32 m76;
                            u64 l16 = l9;
                            u64 l17 = (u64)m74;
                            u64 l18 = t84;
                            for (;;) {
                                u64 t86 = (u64)(v30 << (l17 & 63));
                                u64 t87 = (u64)(l18 - 0x1ull);
                                u64 t88 = (u64)(t86 >> ((u64)t85 & 63));
                                u64 t89 = (u64)((u64)((u64)a4 + 0x4) + (t88 << 1));
                                u32 v31 = (u32)At<u8>((void*)t89, 0x1);
                                u32 v32 = (u32)At<u8>((void*)t89, 0x0);
                                At<u8>((void*)l16, 0x0) = (u8)v31;
                                u32 t90 = (u32)((u32)l17 + v32);
                                if (l18 != 0x1ull) {
                                    u64 nl16 = (u64)((u64)l16 + 0x1);
                                    u64 nl17 = (u64)t90;
                                    u64 nl18 = t87;
                                    l16 = nl16;
                                    l17 = nl17;
                                    l18 = nl18;
                                    continue;
                                } else {
                                    m76 = t90;
                                    break;
                                }
                            }
                            m91 = (u64)m76;
                            m93 = t82;
                            break;
                        }
                    } else {
                        if (m75 != 0) {
                            u64 t91 = (u64)((u64)(u64)m67 + t80);
                            if (l9 >= t2) {
                                m91 = (u64)m74;
                                m93 = t91;
                                break;
                            } else {
                                u32 t92 = (u32)(-v0);
                                u64 t93 = (u64)(t2 - l9);
                                u32 t94 = (u32)(t92 & 0x3Fu);
                                u32 m80;
                                u64 l19 = l9;
                                u64 l20 = (u64)m74;
                                u64 l21 = t93;
                                for (;;) {
                                    u64 t95 = (u64)(v30 << (l20 & 63));
                                    u64 t96 = (u64)(l21 - 0x1ull);
                                    u64 t97 = (u64)(t95 >> ((u64)t94 & 63));
                                    u64 t98 = (u64)((u64)((u64)a4 + 0x4) + (t97 << 1));
                                    u32 v33 = (u32)At<u8>((void*)t98, 0x1);
                                    u32 v34 = (u32)At<u8>((void*)t98, 0x0);
                                    At<u8>((void*)l19, 0x0) = (u8)v33;
                                    u32 t99 = (u32)((u32)l20 + v34);
                                    if (l21 != 0x1ull) {
                                        u64 nl19 = (u64)((u64)l19 + 0x1);
                                        u64 nl20 = (u64)t99;
                                        u64 nl21 = t96;
                                        l19 = nl19;
                                        l20 = nl20;
                                        l21 = nl21;
                                        continue;
                                    } else {
                                        m80 = t99;
                                        break;
                                    }
                                }
                                m91 = (u64)m80;
                                m93 = t91;
                                break;
                            }
                        } else {
                            u64 t100 = (u64)(v30 << ((u64)m74 & 63));
                            u64 t101 = (u64)(t100 >> ((u64)t63 & 63));
                            u64 t102 = (u64)((u64)((u64)a4 + 0x4) + (t101 << 1));
                            u32 v35 = (u32)At<u8>((void*)t102, 0x1);
                            u32 v36 = (u32)At<u8>((void*)t102, 0x0);
                            u32 t103 = (u32)(m74 + v36);
                            At<u8>((void*)l9, 0x0) = (u8)v35;
                            u64 t104 = (u64)(v30 << ((u64)t103 & 63));
                            u64 t105 = (u64)(t104 >> ((u64)t63 & 63));
                            u64 t106 = (u64)((u64)((u64)a4 + 0x4) + (t105 << 1));
                            u32 v37 = (u32)At<u8>((void*)t106, 0x1);
                            u32 v38 = (u32)At<u8>((void*)t106, 0x0);
                            u32 t107 = (u32)(t103 + v38);
                            At<u8>((void*)l9, 0x1) = (u8)v37;
                            u64 t108 = (u64)(v30 << ((u64)t107 & 63));
                            u64 t109 = (u64)(t108 >> ((u64)t63 & 63));
                            u64 t110 = (u64)((u64)((u64)a4 + 0x4) + (t109 << 1));
                            u32 v39 = (u32)At<u8>((void*)t110, 0x1);
                            u32 v40 = (u32)At<u8>((void*)t110, 0x0);
                            u32 t111 = (u32)(t107 + v40);
                            At<u8>((void*)l9, 0x2) = (u8)v39;
                            u64 t112 = (u64)(v30 << ((u64)t111 & 63));
                            u64 t113 = (u64)(t112 >> ((u64)t63 & 63));
                            u64 t114 = (u64)((u64)((u64)a4 + 0x4) + (t113 << 1));
                            u32 v41 = (u32)At<u8>((void*)t114, 0x1);
                            u32 v42 = (u32)At<u8>((void*)t114, 0x0);
                            u32 t115 = (u32)(t111 + v42);
                            At<u8>((void*)l9, 0x3) = (u8)v41;
                            if (t115 <= 0x40u) {
                                u64 nl9 = (u64)((u64)l9 + 0x4);
                                u64 nl10 = v30;
                                u64 nl11 = (u64)t115;
                                u64 nl12 = t80;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                if ((u64)((u64)l9 + 0x4) < t2) {
                                    u32 t116 = (u32)(-v0);
                                    u64 t117 = (u64)(t2 - (u64)((u64)l9 + 0x4));
                                    u32 t118 = (u32)(t116 & 0x3Fu);
                                    u32 m84;
                                    u64 l22 = (u64)((u64)l9 + 0x4);
                                    u64 l23 = (u64)t115;
                                    u64 l24 = t117;
                                    for (;;) {
                                        u64 t119 = (u64)(v30 << (l23 & 63));
                                        u64 t120 = (u64)(l24 - 0x1ull);
                                        u64 t121 = (u64)(t119 >> ((u64)t118 & 63));
                                        u64 t122 = (u64)((u64)((u64)a4 + 0x4) + (t121 << 1));
                                        u32 v43 = (u32)At<u8>((void*)t122, 0x1);
                                        u32 v44 = (u32)At<u8>((void*)t122, 0x0);
                                        At<u8>((void*)l22, 0x0) = (u8)v43;
                                        u32 t123 = (u32)((u32)l23 + v44);
                                        if (l24 != 0x1ull) {
                                            u64 nl22 = (u64)((u64)l22 + 0x1);
                                            u64 nl23 = (u64)t123;
                                            u64 nl24 = t120;
                                            l22 = nl22;
                                            l23 = nl23;
                                            l24 = nl24;
                                            continue;
                                        } else {
                                            m84 = t123;
                                            break;
                                        }
                                    }
                                    m91 = (u64)m84;
                                    m93 = (u64)(u64)G_7101403BC0;
                                    break;
                                } else {
                                    m91 = (u64)t115;
                                    m93 = (u64)(u64)G_7101403BC0;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            u64 t124 = (u64)((((u32)m91 == 0x40u) ? (u8*)m93 == (u8*)m67 : 0) ? (u64)a1 : 0xFFFFFFFFFFFFFFECull);
            return t124;
        }
    }
}
