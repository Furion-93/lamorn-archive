// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7101387530(void*, void*, void*, void*, u64) __asm__("Fn_7101387530");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj1387530 {
    u8 mData[1];
};

u64 Fn_7101387530(Obj1387530* self, u8* a1, u8* a2, u8* a3, u64 a4) __asm__("Fn_7101387530");

// 0x7101387530
u64 Fn_7101387530(Obj1387530* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0x10];
    u64 m113;
    if ((u64)a4 > 0x7ull) {
        u32 v0 = At<u32>(a1, 0x0);
        u32 t0 = (u32)(v0 + 0x1u);
        u64 t1 = (u64)(((u64)t0 & 0xFFFFFFFF) << 1);
        Fn_memset(self, 0x0, t1);
        u32 v1 = At<u32>(a3, 0x0);
        u32 t2 = (u32)(v1 & 0xFu);
        u64 m93;
        if (t2 <= 0xAu) {
            u32 t3 = (u32)(t2 + 0x5u);
            u64 t4 = (u64)((u64)(u64)a3 + (u64)a4);
            At<u32>(a2, 0x0) = t3;
            u32 t5 = (u32)(v1 >> 4);
            u32 t6 = (u32)(0x20u << (t2 & 31));
            u32 t7 = (u32)(t2 + 0x6u);
            u64 t8 = (u64)(t4 - 0x7ull);
            u32 t9 = (u32)(t6 | 0x1u);
            u64 t10 = (u64)(t4 - 0x4ull);
            u32 m21;
            u64 m19;
            u32 m20;
            u32 m25;
            u64 m17;
            u64 m18;
            u32 m24;
            void* m23;
            u32 m87;
            u32 m88;
            u32 m83;
            u64 m82;
            if (!(((0x1u >> 0) & 1) != 0)) {
                m21 = t5;
                m19 = (u64)(u64)a3;
                m20 = 0x4;
                m25 = 0x0;
                m17 = (u64)t6;
                m18 = (u64)t7;
                m24 = t9;
                m23 = self;
                goto tail0;
            }
            {
                u32 m13;
                u32 m14;
                u32 m10;
                u64 l0 = 0x1;
                u64 l1 = (u64)t6;
                u64 l2 = (u64)t7;
                u64 l3 = (u64)(u64)a3;
                u64 l4 = 0x4;
                u64 l5 = (u64)t5;
                u64 l6 = (u64)t9;
                u64 l7 = 0x0;
                for (;;) {
                    u32 t11 = (u32)((u32)l1 << 1);
                    u32 t12 = (u32)((u32)l1 - 0x1u);
                    u32 t13 = (u32)(t11 - 0x1u);
                    u32 t14 = (u32)((u32)l5 & t12);
                    u32 t15 = (u32)((u32)l5 & t13);
                    u32 t16 = (u32)(t13 - (u32)l6);
                    u32 t17 = (u32)(((s32)t15 < (s32)(u32)l1) ? 0x0u : t16);
                    u32 t18 = (u32)(t15 - t17);
                    u32 t19 = (u32)((u32)l2 - 0x1u);
                    u32 t20 = (u32)((t14 >= t16) ? (u32)l2 : t19);
                    u32 t21 = (u32)((t14 >= t16) ? t18 : t14);
                    u32 t22 = (u32)(t20 + (u32)l4);
                    u32 t23 = (u32)(t21 - 0x1u);
                    u32 t24 = (u32)(0x1u - t21);
                    u32 t25 = (u32)(((s32)t21 > (s32)0x0u) ? t24 : t23);
                    u64 t26 = (u64)(self) + ((u64)(u32)(u32)l7 << 1);
                    At<u16>((void*)t26, 0x0) = (u16)t23;
                    u32 t27 = (u32)((u32)l7 + 0x1u);
                    u32 t28 = (u32)(t25 + (u32)l6);
                    u32 t29 = (u32)((t23 != 0x0u) ? 1 : 0);
                    u64 m0;
                    u64 m1;
                    if ((s32)t28 >= (s32)(u32)l1) {
                        m0 = l1;
                        m1 = l2;
                        goto tail1;
                    } else {
                        if ((s32)t28 < (s32)0x2u) {
                            m13 = t28;
                            m14 = t27;
                            m10 = t22;
                            break;
                        } else {
                            u32 t30 = (u32)(u32)(t28 == 0 ? 32 : __builtin_clz(t28));
                            u32 t31 = (u32)(t30 ^ 0x1Fu);
                            u32 t32 = (u32)(0x20u - t30);
                            u32 t33 = (u32)(0x1u << (t31 & 31));
                            m0 = (u64)t33;
                            m1 = (u64)t32;
                            goto tail1;
                        }
                    }
                    tail1:;
                    {
                        if (t27 >= t0) {
                            m13 = t28;
                            m14 = t27;
                            m10 = t22;
                            break;
                        } else {
                            u64 t34 = (u64)((s64)(u64)((u64)t22 << 32) >> 35);
                            u64 t35 = (u64)(l3 + t34);
                            u64 m3;
                            u32 m5;
                            if (!(l3 > t8)) {
                                goto tail3;
                            }
                            {
                                if (t35 <= t10) {
                                    goto tail3;
                                }
                                u32 t36 = (u32)((u32)l3 - (u32)t10);
                                u32 t37 = (u32)(t22 + (t36 << 3));
                                u32 t38 = (u32)(t37 & 0x1Fu);
                                m3 = t10;
                                m5 = t38;
                                goto tail4;
                            }
                            tail3:;
                            {
                                u32 t39 = (u32)(t22 & 0x7u);
                                m3 = t35;
                                m5 = t39;
                            }
                            tail4:;
                            u32 v2 = At<u32>((void*)m3, 0x0);
                            u32 t40 = (u32)(v2 >> (m5 & 31));
                            if (((t29 >> 0) & 1) == 0) {
                                m21 = t40;
                                m19 = m3;
                                m20 = m5;
                                m25 = t27;
                                m17 = m0;
                                m18 = m1;
                                m24 = t28;
                                m23 = self;
                                goto tail0;
                            } else {
                                u64 nl0 = (u64)t29;
                                u64 nl1 = m0;
                                u64 nl2 = m1;
                                u64 nl3 = m3;
                                u64 nl4 = (u64)m5;
                                u64 nl5 = (u64)t40;
                                u64 nl6 = (u64)t28;
                                u64 nl7 = (u64)t27;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            }
                        }
                    }
                }
                m87 = m13;
                m88 = m14;
                m83 = m10;
                m82 = l3;
                goto tail5;
            }
            tail0:;
            {
                u32 t41 = (u32)(~m21);
                u32 t42 = (u32)(t41 | 0x80000000u);
                u32 t43 = (u32)__builtin_bitreverse32(t42);
                u32 t44 = (u32)(u32)(t43 == 0 ? 32 : __builtin_clz(t43));
                u32 m31;
                u32 m34;
                u32 m33;
                u32 m35;
                u64 m32;
                if (t44 < 0x18u) {
                    m31 = t44;
                    m34 = m21;
                    m33 = m20;
                    m35 = m25;
                    m32 = m19;
                } else {
                    u32 m26;
                    u32 m29;
                    u32 m28;
                    u32 m30;
                    u64 m27;
                    u64 l8 = (u64)t44;
                    u64 l9 = m19;
                    u64 l10 = (u64)m20;
                    u64 l11 = (u64)m25;
                    for (;;) {
                        u32 t45 = (u32)((u32)l9 - (u32)t8);
                        u32 t46 = (u32)((u32)l10 + (t45 << 3));
                        u64 t47 = (u64)((l9 > t8) ? t10 : (u64)((u64)l9 + 0x3));
                        u32 t48 = (u32)((u32)l11 + 0x24u);
                        u32 t49 = (u32)(t46 & 0x1Fu);
                        u32 t50 = (u32)((l9 > t8) ? t49 : (u32)l10);
                        u32 v3 = At<u32>((void*)t47, 0x0);
                        u32 t51 = (u32)(v3 >> (t50 & 31));
                        u32 t52 = (u32)(~t51);
                        u32 t53 = (u32)(t52 | 0x80000000u);
                        u32 t54 = (u32)__builtin_bitreverse32(t53);
                        u32 t55 = (u32)(u32)(t54 == 0 ? 32 : __builtin_clz(t54));
                        if (t55 > 0x17u) {
                            u64 nl8 = (u64)t55;
                            u64 nl9 = t47;
                            u64 nl10 = (u64)t50;
                            u64 nl11 = (u64)t48;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m26 = t55;
                            m29 = t51;
                            m28 = t50;
                            m30 = t48;
                            m27 = t47;
                            break;
                        }
                    }
                    m31 = m26;
                    m34 = m29;
                    m33 = m28;
                    m35 = m30;
                    m32 = m27;
                }
                u32 t56 = (u32)(m31 >> 1);
                u32 t57 = (u32)(m31 & 0x1Eu);
                u32 t58 = (u32)(t56 + (t56 << 1));
                u32 t59 = (u32)(m34 >> (t57 & 31));
                u32 t60 = (u32)(m33 + t57);
                u32 t61 = (u32)(t59 & 0x3u);
                u32 t62 = (u32)(t60 + 0x2u);
                u32 t63 = (u32)(t58 + m35);
                u32 t64 = (u32)(t63 + t61);
                u32 m76;
                u32 m77;
                u32 m73;
                u64 m72;
                if (t64 >= t0) {
                    m76 = m24;
                    m77 = t64;
                    m73 = t62;
                    m72 = m32;
                } else {
                    u32 t65 = (u32)(t62 >> 3);
                    u64 t66 = (u64)(m32 + (u64)t65);
                    u64 m36;
                    u32 m38;
                    if (!(m32 > t8)) {
                        goto tail6;
                    }
                    {
                        if (t66 <= t10) {
                            goto tail6;
                        }
                        u32 t67 = (u32)((u32)m32 - (u32)t10);
                        u32 t68 = (u32)(t62 + (t67 << 3));
                        u32 t69 = (u32)(t68 & 0x1Fu);
                        m36 = t10;
                        m38 = t69;
                        goto tail7;
                    }
                    tail6:;
                    {
                        u32 t70 = (u32)(t62 & 0x7u);
                        m36 = t66;
                        m38 = t70;
                    }
                    tail7:;
                    u32 v4 = At<u32>((void*)m36, 0x0);
                    u32 t71 = (u32)(v4 >> (m38 & 31));
                    u32 m66;
                    u32 m67;
                    u32 m63;
                    u64 m62;
                    u64 l12 = m36;
                    u64 l13 = m17;
                    u64 l14 = m18;
                    u64 l15 = m36;
                    u64 l16 = (u64)m38;
                    u64 l17 = (u64)t71;
                    u64 l18 = (u64)m24;
                    u64 l19 = (u64)t64;
                    for (;;) {
                        u32 t72 = (u32)((u32)l13 << 1);
                        u32 t73 = (u32)((u32)l13 - 0x1u);
                        u32 t74 = (u32)(t72 - 0x1u);
                        u32 t75 = (u32)((u32)l17 & t73);
                        u32 t76 = (u32)((u32)l17 & t74);
                        u32 t77 = (u32)(t74 - (u32)l18);
                        u32 t78 = (u32)(((s32)t76 < (s32)(u32)l13) ? 0x0u : t77);
                        u32 t79 = (u32)(t76 - t78);
                        u32 t80 = (u32)((u32)l14 - 0x1u);
                        u32 t81 = (u32)((t75 >= t77) ? (u32)l14 : t80);
                        u32 t82 = (u32)((t75 >= t77) ? t79 : t75);
                        u32 t83 = (u32)(t81 + (u32)l16);
                        u32 t84 = (u32)(t82 - 0x1u);
                        u32 t85 = (u32)(0x1u - t82);
                        u32 t86 = (u32)(((s32)t82 > (s32)0x0u) ? t85 : t84);
                        u64 t87 = (u64)((u8*)m23) + ((u64)(u32)(u32)l19 << 1);
                        At<u16>((void*)t87, 0x0) = (u16)t84;
                        u32 t88 = (u32)((u32)l19 + 0x1u);
                        u32 t89 = (u32)(t86 + (u32)l18);
                        u32 t90 = (u32)((t84 != 0x0u) ? 1 : 0);
                        u64 m39;
                        u64 m40;
                        if ((s32)t89 >= (s32)(u32)l13) {
                            m39 = l13;
                            m40 = l14;
                            goto tail8;
                        } else {
                            if ((s32)t89 < (s32)0x2u) {
                                m66 = t89;
                                m67 = t88;
                                m63 = t83;
                                m62 = l15;
                                break;
                            } else {
                                u32 t91 = (u32)(u32)(t89 == 0 ? 32 : __builtin_clz(t89));
                                u32 t92 = (u32)(t91 ^ 0x1Fu);
                                u32 t93 = (u32)(0x20u - t91);
                                u32 t94 = (u32)(0x1u << (t92 & 31));
                                m39 = (u64)t94;
                                m40 = (u64)t93;
                                goto tail8;
                            }
                        }
                        tail8:;
                        {
                            if (t88 >= t0) {
                                m66 = t89;
                                m67 = t88;
                                m63 = t83;
                                m62 = l15;
                                break;
                            } else {
                                u64 t95 = (u64)((s64)(u64)((u64)t83 << 32) >> 35);
                                u64 t96 = (u64)(l15 + t95);
                                u64 m42;
                                u32 m44;
                                if (!(l15 > t8)) {
                                    goto tail10;
                                }
                                {
                                    if (t96 <= t10) {
                                        goto tail10;
                                    }
                                    u32 t97 = (u32)((u32)l15 - (u32)t10);
                                    u32 t98 = (u32)(t83 + (t97 << 3));
                                    u32 t99 = (u32)(t98 & 0x1Fu);
                                    m42 = t10;
                                    m44 = t99;
                                    goto tail11;
                                }
                                tail10:;
                                {
                                    u32 t100 = (u32)(t83 & 0x7u);
                                    m42 = t96;
                                    m44 = t100;
                                }
                                tail11:;
                                u32 v5 = At<u32>((void*)m42, 0x0);
                                u32 t101 = (u32)(v5 >> (m44 & 31));
                                if (((t90 >> 0) & 1) == 0) {
                                    u32 t102 = (u32)(~t101);
                                    u32 t103 = (u32)(t102 | 0x80000000u);
                                    u32 t104 = (u32)__builtin_bitreverse32(t103);
                                    u32 t105 = (u32)(u32)(t104 == 0 ? 32 : __builtin_clz(t104));
                                    u32 m50;
                                    u32 m53;
                                    u32 m52;
                                    u32 m54;
                                    u64 m51;
                                    if (t105 < 0x18u) {
                                        m50 = t105;
                                        m53 = t101;
                                        m52 = m44;
                                        m54 = t88;
                                        m51 = m42;
                                    } else {
                                        u32 m45;
                                        u32 m48;
                                        u32 m47;
                                        u32 m49;
                                        u64 m46;
                                        u64 l20 = (u64)t105;
                                        u64 l21 = m42;
                                        u64 l22 = (u64)m44;
                                        u64 l23 = (u64)t88;
                                        for (;;) {
                                            u32 t106 = (u32)((u32)l21 - (u32)t8);
                                            u32 t107 = (u32)((u32)l22 + (t106 << 3));
                                            u64 t108 = (u64)((l21 > t8) ? t10 : (u64)((u64)l21 + 0x3));
                                            u32 t109 = (u32)((u32)l23 + 0x24u);
                                            u32 t110 = (u32)(t107 & 0x1Fu);
                                            u32 t111 = (u32)((l21 > t8) ? t110 : (u32)l22);
                                            u32 v6 = At<u32>((void*)t108, 0x0);
                                            u32 t112 = (u32)(v6 >> (t111 & 31));
                                            u32 t113 = (u32)(~t112);
                                            u32 t114 = (u32)(t113 | 0x80000000u);
                                            u32 t115 = (u32)__builtin_bitreverse32(t114);
                                            u32 t116 = (u32)(u32)(t115 == 0 ? 32 : __builtin_clz(t115));
                                            if (t116 > 0x17u) {
                                                u64 nl20 = (u64)t116;
                                                u64 nl21 = t108;
                                                u64 nl22 = (u64)t111;
                                                u64 nl23 = (u64)t109;
                                                l20 = nl20;
                                                l21 = nl21;
                                                l22 = nl22;
                                                l23 = nl23;
                                                continue;
                                            } else {
                                                m45 = t116;
                                                m48 = t112;
                                                m47 = t111;
                                                m49 = t109;
                                                m46 = t108;
                                                break;
                                            }
                                        }
                                        m50 = m45;
                                        m53 = m48;
                                        m52 = m47;
                                        m54 = m49;
                                        m51 = m46;
                                    }
                                    u32 t117 = (u32)(m50 >> 1);
                                    u32 t118 = (u32)(m50 & 0x1Eu);
                                    u32 t119 = (u32)(t117 + (t117 << 1));
                                    u32 t120 = (u32)(m53 >> (t118 & 31));
                                    u32 t121 = (u32)(m52 + t118);
                                    u32 t122 = (u32)(t120 & 0x3u);
                                    u32 t123 = (u32)(t121 + 0x2u);
                                    u32 t124 = (u32)(t119 + m54);
                                    u32 t125 = (u32)(t124 + t122);
                                    if (t125 >= t0) {
                                        m66 = t89;
                                        m67 = t125;
                                        m63 = t123;
                                        m62 = m51;
                                        break;
                                    } else {
                                        u32 t126 = (u32)(t123 >> 3);
                                        u64 t127 = (u64)(m51 + (u64)t126);
                                        u64 m55;
                                        u32 m57;
                                        if (!(m51 > t8)) {
                                            goto tail12;
                                        }
                                        {
                                            if (t127 <= t10) {
                                                goto tail12;
                                            }
                                            u32 t128 = (u32)((u32)m51 - (u32)t10);
                                            u32 t129 = (u32)(t123 + (t128 << 3));
                                            u32 t130 = (u32)(t129 & 0x1Fu);
                                            m55 = t10;
                                            m57 = t130;
                                            goto tail13;
                                        }
                                        tail12:;
                                        {
                                            u32 t131 = (u32)(t123 & 0x7u);
                                            m55 = t127;
                                            m57 = t131;
                                        }
                                        tail13:;
                                        u32 v7 = At<u32>((void*)m55, 0x0);
                                        u32 t132 = (u32)(v7 >> (m57 & 31));
                                        u64 nl12 = m55;
                                        u64 nl13 = m39;
                                        u64 nl14 = m40;
                                        u64 nl15 = m55;
                                        u64 nl16 = (u64)m57;
                                        u64 nl17 = (u64)t132;
                                        u64 nl18 = (u64)t89;
                                        u64 nl19 = (u64)t125;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        l17 = nl17;
                                        l18 = nl18;
                                        l19 = nl19;
                                        continue;
                                    }
                                } else {
                                    u64 nl12 = (u64)t90;
                                    u64 nl13 = m39;
                                    u64 nl14 = m40;
                                    u64 nl15 = m42;
                                    u64 nl16 = (u64)m44;
                                    u64 nl17 = (u64)t101;
                                    u64 nl18 = (u64)t89;
                                    u64 nl19 = (u64)t88;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    l17 = nl17;
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                }
                            }
                        }
                    }
                    m76 = m66;
                    m77 = m67;
                    m73 = m63;
                    m72 = m62;
                }
                m87 = m76;
                m88 = m77;
                m83 = m73;
                m82 = m72;
            }
            tail5:;
            u64 m91;
            if (m87 != 0x1u) {
                goto tail14;
            }
            {
                u64 m89;
                if (m88 <= t0) {
                    if (!((s32)m83 <= (s32)0x20u)) {
                        goto tail14;
                    }
                    u32 t133 = (u32)(m88 - 0x1u);
                    At<u32>(a1, 0x0) = t133;
                    u32 t134 = (u32)(m83 + 0x7u);
                    u32 t135 = (u32)((s32)t134 >> 3);
                    u64 t136 = (u64)(m82 + (u64)(s32)t135);
                    u64 t137 = (u64)(t136 - (u64)(u64)a3);
                    m89 = t137;
                } else {
                    m89 = 0xFFFFFFFFFFFFFFD0;
                }
                m91 = m89;
                goto tail15;
            }
            tail14:;
            {
                m91 = 0xFFFFFFFFFFFFFFEC;
            }
            tail15:;
            m93 = m91;
        } else {
            m93 = 0xFFFFFFFFFFFFFFD4;
        }
        m113 = m93;
    } else {
        At<u64>(frame, 0x8) = 0x0;
        Fn_memcpy((frame + 0x8), a3, a4);
        u64 r2 = Fn_7101387530(self, a1, a2, (frame + 0x8), 0x8);
        u64 t138 = (u64)(((r2 > (u64)a4) ? r2 < 0xFFFFFFFFFFFFFF89ull : 0) ? 0xFFFFFFFFFFFFFFECull : r2);
        m113 = t138;
    }
    return m113;
}
