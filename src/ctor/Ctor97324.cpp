// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_ReserveHeapBlobs90(void*, u64) __asm__("_Z18ReserveHeapBlobs90P12PolicyVectorI6Blob9010HeapPolicyEm");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj97324 {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x904];
    u32 mUnk958;  // 0x958
    u32 mUnk95C;  // 0x95C
    u64 mUnk960;  // 0x960
    u64 mUnk968;  // 0x968
};

u32 Fn_7100097324(Obj97324* self, u64 a1, f32 f0) __asm__("Fn_7100097324");

// 0x7100097324
u32 Fn_7100097324(Obj97324* self, u64 a1, f32 f0) {
    u32 v0 = (u32)self->mUnk4C;
    u64 m563;
    u64 m564;
    if (v0 != 0) {
        u32 v1 = self->mUnk958;
        u64 t0 = (u64)(s32)v1;
        u64 v2 = (u64)(s32)self->mUnk95C;
        u64 t1 = (u64)(t0 + 0x1ull);
        if (!(t1 > v2)) {
            m563 = (u64)(u64)self;
            m564 = a1;
            goto tail0;
        }
        u32 t2 = (u32)((u32)v2 << 1);
        u32 t3 = (u32)((t2 > 0x1u) ? t2 : 0x0u + 1);
        u64 t4 = (u64)(s32)t3;
        u64 l0 = t4;
        for (;;) {
            u64 t5 = (u64)(l0 << 1);
            if (l0 < t1) {
                l0 = t5;
                continue;
            } else {
                break;
            }
        }
        u64 t6 = (u64)(l0 + (l0 << 3));
        u64 t7 = (u64)(t6 << 4);
        u32 m21;
        u64 m20;
        u64 m14;
        f32 m1;
        u64 m9;
        u64 m10;
        if (t7 == 0) {
            m21 = v1;
            m20 = t0;
            m14 = 0x0;
            m1 = f0;
            m9 = t7;
            m10 = a1;
        } else {
            Pair2 p0 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u32 v3 = self->mUnk958;
            u64 t8 = (u64)(s32)v3;
            m21 = v3;
            m20 = t8;
            m14 = r0;
            m1 = 0.0f;
            m9 = r0;
            m10 = y0;
        }
        u64 v4 = self->mUnk960;
        u64 m42;
        u64 m37;
        u64 m38;
        if (m21 == 0) {
            m42 = v4;
            m37 = m9;
            m38 = m10;
        } else {
            u64 t9 = (u64)(m20 + (m20 << 3));
            u64 t10 = (u64)(t9 << 4);
            u64 m26;
            u64 m27;
            f32 l1 = m1;
            u64 l2 = m9;
            u8* l3 = (u8*)(v4);
            u64 l4 = m14;
            u8* e5 = (u8*)((u64)(l3 + (t10)));
            for (;;) {
                f32 r1 = Fn_memcpy(l4, (u64)l3, 0x90);
                u64 xj1_0 = JUNK_X(0);
                u64 xj1_1 = JUNK_X(1);
                u8* nl3 = l3 + 0x90;
                if (nl3 != e5) {
                    f32 nl1 = r1;
                    u64 nl2 = xj1_0;
                    u64 nl4 = (u64)((u64)l4 + 0x90);
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m26 = xj1_0;
                    m27 = xj1_1;
                    break;
                }
            }
            u64 v5 = self->mUnk960;
            m42 = v5;
            m37 = m26;
            m38 = m27;
        }
        u64 m81;
        u64 m82;
        if (m42 != 0) {
            u64 v6 = At<u64>(G_710182C348, 0x10);
            u64 v7 = At<u64>(G_710182C348, 0);
            u64 t12 = (u64)(m42 - v7);
            u64 t13 = (u64)(t12 >> 17);
            u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
            u64 t15 = (u64)((u8*)v6) + t14;
            u64 v8 = At<u64>((void*)t15, 0x0);
            u64 v9 = At<u64>(G_710182C348, 0x20);
            u64 t16 = (u64)((v8 == 0x0ull) ? v9 : v8);
            u64 m61;
            u64 m62;
            if (t16 == 0) {
                m61 = t16;
                m62 = m38;
            } else {
                u64 v10 = At<u64>((void*)t16, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x30);
                Pair2 p2 = ((Pair2 (*)(u64, u64))v11)(t16, m42);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                m61 = r2;
                m62 = y2;
            }
            m81 = m61;
            m82 = m62;
        } else {
            m81 = m37;
            m82 = m38;
        }
        self->mUnk960 = m14;
        self->mUnk95C = (u32)l0;
        m563 = m81;
        m564 = m82;
        goto tail0;
    } else {
        u32 v38 = self->mUnk48;
        if (v38 == 0x10u) {
            self->mUnk4C = 0x1;
            u32 v39 = self->mUnk95C;
            u64 m329;
            u64 m330;
            if (v39 > 0x1Fu) {
                m329 = (u64)(u64)self;
                m330 = a1;
            } else {
                Pair2 p11 = Fn__ZnamPKcPv(0x1200, G_71013B3A56, 0x0);
                u64 r11 = p11.x;
                u64 y11 = p11.y;
                u64 v40 = self->mUnk960;
                u64 v41 = (u64)(s32)self->mUnk958;
                u64 m300;
                u64 m298;
                u64 m299;
                if ((u32)v41 == 0) {
                    m300 = v40;
                    m298 = r11;
                    m299 = y11;
                } else {
                    u64 t45 = (u64)(v41 + (v41 << 3));
                    u64 t46 = (u64)(t45 << 4);
                    u64 m291;
                    u64 m292;
                    u8* l13 = (u8*)(v40);
                    u64 l14 = r11;
                    u8* e15 = (u8*)((u64)(l13 + (t46)));
                    for (;;) {
                        Pair2 p12 = ((Pair2 (*)(u64, u64, u64))Fn_memcpy)(l14, (u64)l13, 0x90);
                        u64 r12 = p12.x;
                        u64 y12 = p12.y;
                        u8* nl13 = l13 + 0x90;
                        if (nl13 != e15) {
                            u64 nl14 = (u64)((u64)l14 + 0x90);
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            m291 = r12;
                            m292 = y12;
                            break;
                        }
                    }
                    u64 v42 = self->mUnk960;
                    m300 = v42;
                    m298 = m291;
                    m299 = m292;
                }
                u64 m317;
                u64 m318;
                if (m300 != 0) {
                    u64 v43 = At<u64>(G_710182C348, 0x10);
                    u64 v44 = At<u64>(G_710182C348, 0);
                    u64 t48 = (u64)(m300 - v44);
                    u64 t49 = (u64)(t48 >> 17);
                    u64 t50 = (u64)(t49 & 0x7FFFFFFFFFF8ull);
                    u64 t51 = (u64)((u8*)v43) + t50;
                    u64 v45 = At<u64>((void*)t51, 0x0);
                    u64 v46 = At<u64>(G_710182C348, 0x20);
                    u64 t52 = (u64)((v45 == 0x0ull) ? v46 : v45);
                    u64 m309;
                    u64 m310;
                    if (t52 == 0) {
                        m309 = t52;
                        m310 = m299;
                    } else {
                        u64 v47 = At<u64>((void*)t52, 0x0);
                        u64 v48 = At<u64>((void*)v47, 0x30);
                        Pair2 p13 = ((Pair2 (*)(u64, u64))v48)(t52, m300);
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        m309 = r13;
                        m310 = y13;
                    }
                    m317 = m309;
                    m318 = m310;
                } else {
                    m317 = m298;
                    m318 = m299;
                }
                self->mUnk960 = r11;
                self->mUnk95C = 0x20;
                m329 = m317;
                m330 = m318;
            }
            u64 v49 = (u64)(s32)self->mUnk50;
            u64 m367;
            u64 m368;
            if ((u32)v49 == 0) {
                m367 = m329;
                m368 = m330;
            } else {
                u64 t53 = (u64)(v49 + (v49 << 3));
                u64 t54 = (u64)(t53 << 4);
                u64 m356;
                u64 m357;
                u64 l16 = m329;
                u64 l17 = m330;
                u8* l18 = (u8*)self + 0x54;
                u8* e19 = (u8*)((u64)(l18 + (t54)));
                for (;;) {
                    u32 v50 = self->mUnk958;
                    u32 v51 = self->mUnk95C;
                    u32 m350;
                    if ((s32)v50 >= (s32)v51) {
                        u32 t55 = (u32)(v51 << 1);
                        u32 t56 = (u32)((v51 == 0x0u) ? 0x4u : t55);
                        u64 t57 = (u64)(s32)t56;
                        Fn_ReserveHeapBlobs90((u8*)self + 0x958, t57);
                        u32 v52 = self->mUnk958;
                        m350 = v52;
                    } else {
                        m350 = v50;
                    }
                    u64 v53 = self->mUnk960;
                    u32 t58 = (u32)(m350 + 0x1u);
                    self->mUnk958 = t58;
                    u64 t59 = (u64)(v53 + (u64)(s64)(s32)m350 * (u64)(s64)(s32)0x90u);
                    Pair2 p15 = ((Pair2 (*)(u64, u64, u64))Fn_memcpy)(t59, (u64)l18, 0x90);
                    u64 r15 = p15.x;
                    u64 y15 = p15.y;
                    u8* nl18 = l18 + 0x90;
                    if (nl18 != e19) {
                        u64 nl16 = r15;
                        u64 nl17 = y15;
                        l16 = nl16;
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    } else {
                        m356 = r15;
                        m357 = y15;
                        break;
                    }
                }
                m367 = m356;
                m368 = m357;
            }
            m563 = m367;
            m564 = m368;
            goto tail0;
        } else {
            goto tail5;
        }
        tail5:;
        {
            u32 t61 = (u32)(v38 + 0x1u);
            if (!(t61 >= 0x11u)) {
                goto tail7;
            }
            {
                self->mUnk4C = 0x1;
                u32 v54 = self->mUnk95C;
                u64 m423;
                u64 m424;
                if (v54 >= t61) {
                    m423 = (u64)(u64)self;
                    m424 = a1;
                } else {
                    u64 t62 = (u64)(s32)t61;
                    u64 t63 = (u64)(t62 + (t62 << 3));
                    u64 t64 = (u64)(t63 << 4);
                    Pair2 p16 = Fn__ZnamPKcPv(t64, G_71013B3A56, 0x0);
                    u64 r16 = p16.x;
                    u64 y16 = p16.y;
                    u64 v55 = self->mUnk960;
                    u64 v56 = (u64)(s32)self->mUnk958;
                    u64 m394;
                    u64 m392;
                    u64 m393;
                    if ((u32)v56 == 0) {
                        m394 = v55;
                        m392 = r16;
                        m393 = y16;
                    } else {
                        u64 t65 = (u64)(v56 + (v56 << 3));
                        u64 t66 = (u64)(t65 << 4);
                        u64 m385;
                        u64 m386;
                        u8* l20 = (u8*)(v55);
                        u64 l21 = r16;
                        u8* e22 = (u8*)((u64)(l20 + (t66)));
                        for (;;) {
                            Pair2 p17 = ((Pair2 (*)(u64, u64, u64))Fn_memcpy)(l21, (u64)l20, 0x90);
                            u64 r17 = p17.x;
                            u64 y17 = p17.y;
                            u8* nl20 = l20 + 0x90;
                            if (nl20 != e22) {
                                u64 nl21 = (u64)((u64)l21 + 0x90);
                                l20 = nl20;
                                l21 = nl21;
                                continue;
                            } else {
                                m385 = r17;
                                m386 = y17;
                                break;
                            }
                        }
                        u64 v57 = self->mUnk960;
                        m394 = v57;
                        m392 = m385;
                        m393 = m386;
                    }
                    u64 m411;
                    u64 m412;
                    if (m394 != 0) {
                        u64 v58 = At<u64>(G_710182C348, 0x10);
                        u64 v59 = At<u64>(G_710182C348, 0);
                        u64 t68 = (u64)(m394 - v59);
                        u64 t69 = (u64)(t68 >> 17);
                        u64 t70 = (u64)(t69 & 0x7FFFFFFFFFF8ull);
                        u64 t71 = (u64)((u8*)v58) + t70;
                        u64 v60 = At<u64>((void*)t71, 0x0);
                        u64 v61 = At<u64>(G_710182C348, 0x20);
                        u64 t72 = (u64)((v60 == 0x0ull) ? v61 : v60);
                        u64 m403;
                        u64 m404;
                        if (t72 == 0) {
                            m403 = t72;
                            m404 = m393;
                        } else {
                            u64 v62 = At<u64>((void*)t72, 0x0);
                            u64 v63 = At<u64>((void*)v62, 0x30);
                            Pair2 p18 = ((Pair2 (*)(u64, u64))v63)(t72, m394);
                            u64 r18 = p18.x;
                            u64 y18 = p18.y;
                            m403 = r18;
                            m404 = y18;
                        }
                        m411 = m403;
                        m412 = m404;
                    } else {
                        m411 = m392;
                        m412 = m393;
                    }
                    self->mUnk960 = r16;
                    self->mUnk95C = t61;
                    m423 = m411;
                    m424 = m412;
                }
                u64 v64 = (u64)(s32)self->mUnk50;
                if (!((u32)v64 == 0)) {
                    u64 t73 = (u64)(v64 + (v64 << 3));
                    u64 t74 = (u64)(t73 << 4);
                    u64 l23 = m423;
                    u64 l24 = m424;
                    u8* l25 = (u8*)self + 0x54;
                    u8* e26 = (u8*)((u64)(l25 + (t74)));
                    for (;;) {
                        u32 v65 = self->mUnk958;
                        u32 v66 = self->mUnk95C;
                        u32 m444;
                        if ((s32)v65 >= (s32)v66) {
                            u32 t75 = (u32)(v66 << 1);
                            u32 t76 = (u32)((v66 == 0x0u) ? 0x4u : t75);
                            u64 t77 = (u64)(s32)t76;
                            Fn_ReserveHeapBlobs90((u8*)self + 0x958, t77);
                            u32 v67 = self->mUnk958;
                            m444 = v67;
                        } else {
                            m444 = v65;
                        }
                        u64 v68 = self->mUnk960;
                        u32 t78 = (u32)(m444 + 0x1u);
                        self->mUnk958 = t78;
                        u64 t79 = (u64)(v68 + (u64)(s64)(s32)m444 * (u64)(s64)(s32)0x90u);
                        Pair2 p20 = ((Pair2 (*)(u64, u64, u64))Fn_memcpy)(t79, (u64)l25, 0x90);
                        u64 r20 = p20.x;
                        u64 y20 = p20.y;
                        u8* nl25 = l25 + 0x90;
                        if (nl25 != e26) {
                            u64 nl23 = r20;
                            u64 nl24 = y20;
                            l23 = nl23;
                            l24 = nl24;
                            l25 = nl25;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v69 = self->mUnk960;
                self->mUnk968 = v69;
                u32 v70 = (u32)self->mUnk4C;
                if (!(v70 != 0)) {
                    goto tail7;
                }
                u32 v71 = self->mUnk958;
                u32 v72 = self->mUnk95C;
                u32 m492;
                u64 m486;
                if ((s32)v71 >= (s32)v72) {
                    u32 t81 = (u32)(v72 << 1);
                    u32 t82 = (u32)((v72 == 0x0u) ? 0x4u : t81);
                    u64 t83 = (u64)(s32)t82;
                    Fn_ReserveHeapBlobs90((u8*)self + 0x958, t83);
                    u32 v73 = self->mUnk958;
                    u64 v74 = self->mUnk960;
                    m492 = v73;
                    m486 = v74;
                } else {
                    m492 = v71;
                    m486 = v69;
                }
                u32 t84 = (u32)(m492 + 0x1u);
                u64 t85 = (u64)(m486 + (u64)(s64)(s32)m492 * (u64)(s64)(s32)0x90u);
                self->mUnk958 = t84;
                Fn_memcpy(t85, a1, 0x90);
                u64 v75 = self->mUnk960;
                self->mUnk968 = v75;
                goto tail8;
            }
            tail7:;
            {
                u64 v76 = (u64)(s32)self->mUnk50;
                u64 t86 = (u64)((u64)((u64)self + 0x50) + (u64)(s64)(s32)(u32)v76 * (u64)(s64)(s32)0x90u);
                u64 t87 = (u64)(t86 + 0x4ull);
                Fn_memcpy(t87, a1, 0x90);
                u32 v77 = self->mUnk50;
                u32 t88 = (u32)(v77 + 0x1u);
                self->mUnk50 = t88;
            }
            tail8:;
        }
    }
    goto tail9;
    tail0:;
    {
        u64 v78 = self->mUnk960;
        u32 v79 = (u32)self->mUnk4C;
        self->mUnk968 = v78;
        u64 m727;
        if (!(v79 == 0)) {
            m727 = v78;
            goto tail10;
        }
        {
            u32 v80 = self->mUnk48;
            u32 t89 = (u32)(v80 + 0x1u);
            if (t89 >= 0x11u) {
                self->mUnk4C = 0x1;
                u32 v81 = self->mUnk95C;
                u64 m622;
                u64 m623;
                if (v81 >= t89) {
                    m622 = m563;
                    m623 = m564;
                } else {
                    u64 t90 = (u64)(s32)t89;
                    u64 t91 = (u64)(t90 + (t90 << 3));
                    u64 t92 = (u64)(t91 << 4);
                    Pair2 p24 = Fn__ZnamPKcPv(t92, G_71013B3A56, 0x0);
                    u64 r24 = p24.x;
                    u64 y24 = p24.y;
                    u64 v82 = self->mUnk960;
                    u64 v83 = (u64)(s32)self->mUnk958;
                    u64 m593;
                    u64 m591;
                    u64 m592;
                    if ((u32)v83 == 0) {
                        m593 = v82;
                        m591 = r24;
                        m592 = y24;
                    } else {
                        u64 t93 = (u64)(v83 + (v83 << 3));
                        u64 t94 = (u64)(t93 << 4);
                        u64 m584;
                        u64 m585;
                        u64 l27 = v82;
                        u64 l28 = r24;
                        u64 l29 = t94;
                        for (;;) {
                            Pair2 p25 = ((Pair2 (*)(u64, u64, u64))Fn_memcpy)(l28, l27, 0x90);
                            u64 r25 = p25.x;
                            u64 y25 = p25.y;
                            u64 t95 = (u64)(l29 - 0x90ull);
                            if (l29 != 0x90ull) {
                                u64 nl27 = (u64)((u64)l27 + 0x90);
                                u64 nl28 = (u64)((u64)l28 + 0x90);
                                u64 nl29 = t95;
                                l27 = nl27;
                                l28 = nl28;
                                l29 = nl29;
                                continue;
                            } else {
                                m584 = r25;
                                m585 = y25;
                                break;
                            }
                        }
                        u64 v84 = self->mUnk960;
                        m593 = v84;
                        m591 = m584;
                        m592 = m585;
                    }
                    u64 m610;
                    u64 m611;
                    if (m593 != 0) {
                        u64 v85 = At<u64>(G_710182C348, 0x10);
                        u64 v86 = At<u64>(G_710182C348, 0);
                        u64 t96 = (u64)(m593 - v86);
                        u64 t97 = (u64)(t96 >> 17);
                        u64 t98 = (u64)(t97 & 0x7FFFFFFFFFF8ull);
                        u64 t99 = (u64)((u8*)v85) + t98;
                        u64 v87 = At<u64>((void*)t99, 0x0);
                        u64 v88 = At<u64>(G_710182C348, 0x20);
                        u64 t100 = (u64)((v87 == 0x0ull) ? v88 : v87);
                        u64 m602;
                        u64 m603;
                        if (t100 == 0) {
                            m602 = t100;
                            m603 = m592;
                        } else {
                            u64 v89 = At<u64>((void*)t100, 0x0);
                            u64 v90 = At<u64>((void*)v89, 0x30);
                            Pair2 p26 = ((Pair2 (*)(u64, u64))v90)(t100, m593);
                            u64 r26 = p26.x;
                            u64 y26 = p26.y;
                            m602 = r26;
                            m603 = y26;
                        }
                        m610 = m602;
                        m611 = m603;
                    } else {
                        m610 = m591;
                        m611 = m592;
                    }
                    self->mUnk960 = r24;
                    self->mUnk95C = t89;
                    m622 = m610;
                    m623 = m611;
                }
                u64 v91 = (u64)(s32)self->mUnk50;
                if (!((u32)v91 == 0)) {
                    u64 t101 = (u64)(v91 + (v91 << 3));
                    u64 t102 = (u64)(t101 << 4);
                    u64 l30 = m622;
                    u64 l31 = m623;
                    u64 l32 = (u64)((u64)self + 0x54);
                    u64 l33 = t102;
                    for (;;) {
                        u32 v92 = self->mUnk958;
                        u32 v93 = self->mUnk95C;
                        u32 m645;
                        if ((s32)v92 >= (s32)v93) {
                            u32 t103 = (u32)(v93 << 1);
                            u32 t104 = (u32)((v93 == 0x0u) ? 0x4u : t103);
                            u64 t105 = (u64)(s32)t104;
                            Fn_ReserveHeapBlobs90((u8*)self + 0x958, t105);
                            u32 v94 = self->mUnk958;
                            m645 = v94;
                        } else {
                            m645 = v92;
                        }
                        u64 v95 = self->mUnk960;
                        u32 t106 = (u32)(m645 + 0x1u);
                        self->mUnk958 = t106;
                        u64 t107 = (u64)(v95 + (u64)(s64)(s32)m645 * (u64)(s64)(s32)0x90u);
                        Pair2 p28 = ((Pair2 (*)(u64, u64, u64))Fn_memcpy)(t107, l32, 0x90);
                        u64 r28 = p28.x;
                        u64 y28 = p28.y;
                        u64 t108 = (u64)(l33 - 0x90ull);
                        if (l33 != 0x90ull) {
                            u64 nl30 = r28;
                            u64 nl31 = y28;
                            u64 nl32 = (u64)((u64)l32 + 0x90);
                            u64 nl33 = t108;
                            l30 = nl30;
                            l31 = nl31;
                            l32 = nl32;
                            l33 = nl33;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v96 = self->mUnk960;
                self->mUnk968 = v96;
                u32 v97 = (u32)self->mUnk4C;
                if (v97 != 0) {
                    m727 = v96;
                    goto tail10;
                } else {
                    goto tail11;
                }
            } else {
                goto tail11;
            }
            tail11:;
            {
                u64 v98 = (u64)(s32)self->mUnk50;
                u64 t109 = (u64)((u64)((u64)self + 0x50) + (u64)(s64)(s32)(u32)v98 * (u64)(s64)(s32)0x90u);
                u64 t110 = (u64)(t109 + 0x4ull);
                Fn_memcpy(t110, a1, 0x90);
                u32 v99 = self->mUnk50;
                u32 t111 = (u32)(v99 + 0x1u);
                self->mUnk50 = t111;
            }
            goto tail13;
        }
        tail10:;
        {
            u32 v100 = self->mUnk958;
            u32 v101 = self->mUnk95C;
            u32 m759;
            u64 m753;
            if ((s32)v100 >= (s32)v101) {
                u32 t112 = (u32)(v101 << 1);
                u32 t113 = (u32)((v101 == 0x0u) ? 0x4u : t112);
                u64 t114 = (u64)(s32)t113;
                Fn_ReserveHeapBlobs90((u8*)self + 0x958, t114);
                u32 v102 = self->mUnk958;
                u64 v103 = self->mUnk960;
                m759 = v102;
                m753 = v103;
            } else {
                m759 = v100;
                m753 = m727;
            }
            u32 t115 = (u32)(m759 + 0x1u);
            u64 t116 = (u64)(m753 + (u64)(s64)(s32)m759 * (u64)(s64)(s32)0x90u);
            self->mUnk958 = t115;
            Fn_memcpy(t116, a1, 0x90);
            u64 v104 = self->mUnk960;
            self->mUnk968 = v104;
        }
        tail13:;
    }
    tail9:;
    u32 v105 = self->mUnk48;
    u32 t117 = (u32)(v105 + 0x1u);
    self->mUnk48 = t117;
    return v105;
}
