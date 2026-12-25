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
extern u8 G_71013CFA0C[] __asm__("g_71013CFA0C");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C") NOCAPTURE;
Pair2 Fn_7100393DDC(void*, u64) __asm__("Fn_7100393DDC") NOCAPTURE;
Pair2 Fn_71007880BC(u64, u64) __asm__("Fn_71007880BC");
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3918D0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u32 Init3918D0(Obj3918D0* self, u64 a1, u8* a2, u8* a3, u8* a4, u64 a5);

// 0x71003918D0
u32 Init3918D0(Obj3918D0* self, u64 a1, u8* a2, u8* a3, u8* a4, u64 a5) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x0) = a5;
    At<u64>(frame, 0x8) = a1;
    u32 m16;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, (frame + 0x20), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x20);  // cold
        m16 = v1;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u32 m315;
    if (t2 == 0) {
        m315 = 0x1;
    } else {
        At<u64>(frame, 0x20) = 0xA00000000;
        Pair2 p1 = Fn__ZnamPKcPv(0xC8, G_71013B3A56, 0x0);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<u64>(frame, 0x28) = r1;
        u32 m264;
        u64 l0 = r1;
        u64 l1 = y1;
        u64 l2;
        u64 l3 = 0x0;
        u64 l4 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u16>(frame, 0x10) = 0x0;
            u32 m26;
            u64 m22;
            if (v7 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(self, (frame + 0x10), 0x2, 0x0);  // warm 1
                u64 r2 = p2.x;  // warm 1
                u64 y2 = p2.y;  // warm 1
                u32 v8 = (u32)At<u16>(frame, 0x10);  // warm 1
                m26 = v8;  // warm 1
                m22 = y2;  // warm 1
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x2;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x2;
                m26 = v11;
                m22 = l1;
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)(u32)(((m26 >> 8) & 0x00FF00FF) | ((m26 & 0x00FF00FF) << 8));  // warm 1
                m27 = t4;  // warm 1
            } else {
                m27 = m26;
            }
            u64 m231;
            u64 m219;
            u64 m220;
            u64 m230;
            if (m27 == 0x1u) {
                u32 v14 = (u32)self->mUnk29;
                At<u16>(frame, 0x10) = 0x0;
                u32 m36;
                u32 m35;
                u64 m33;
                if (v14 == 0) {
                    Pair2 p3 = Fn_CInputStream_Read(self, (frame + 0x10), 0x2, 0x0);  // warm 1
                    u64 r3 = p3.x;  // warm 1
                    u64 y3 = p3.y;  // warm 1
                    u32 v15 = (u32)At<u16>(frame, 0x10);  // warm 1
                    u32 v16 = self->mUnk38;  // warm 1
                    m36 = v15;  // warm 1
                    m35 = v16;  // warm 1
                    m33 = y3;  // warm 1
                } else {
                    u64 v17 = self->mUnk20;
                    u64 v18 = At<u64>(self, 0x8);
                    u64 t5 = (u64)((u8*)v17) + v18;
                    u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                    At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                    u64 v20 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                    m36 = v19;
                    m35 = v13;
                    m33 = m22;
                }
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));
                u64 t7 = (u64)(s32)(u32)l3;
                u32 t8 = (u32)((m35 != 0x0u) ? m36 : t6);
                u64 t9 = (u64)(t7 + 0x1ull);
                u64 v21 = (u64)(s32)At<u32>(frame, 0x24);
                u64 m45;
                u64 m46;
                u64 m43;
                if (t9 > v21) {
                    u32 t10 = (u32)((u32)v21 << 1);
                    u32 t11 = (u32)((t10 > 0x1u) ? t10 : 0x0u + 1);
                    u64 t12 = (u64)(s32)t11;
                    u64 l5 = t12;
                    for (;;) {
                        u64 t13 = (u64)(l5 << 1);
                        if (l5 < t9) {
                            l5 = t13;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Pair2 p4 = Fn_7100393DDC((frame + 0x20), l5);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u32 v22 = At<u32>(frame, 0x20);
                    u32 v23 = At<u32>(frame, 0x24);
                    m45 = (u64)v22;
                    m46 = (u64)v23;
                    m43 = y4;
                } else {
                    m45 = l3;
                    m46 = v21;
                    m43 = m33;
                }
                u64 m55;
                u64 m53;
                if ((s32)(u32)m45 >= (s32)(u32)m46) {
                    u32 t14 = (u32)((u32)m46 << 1);
                    u32 t15 = (u32)(((u32)m46 == 0x0u) ? 0x4u : t14);
                    u64 t16 = (u64)(s32)t15;
                    Pair2 p5 = Fn_7100393DDC((frame + 0x20), t16);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u32 v24 = At<u32>(frame, 0x20);
                    m55 = (u64)v24;
                    m53 = y5;
                } else {
                    m55 = m45;
                    m53 = m43;
                }
                u64 v25 = At<u64>(frame, 0x28);
                u64 t17 = (u64)(l2 & 0xFFFFFF0000000000ull);
                u32 t18 = (u32)((u32)m55 + 0x1u);
                u64 t19 = (u64)(t17 | (u64)t8);
                At<u32>(frame, 0x20) = t18;
                u64 t20 = (u64)(t19 | 0x100000000ull);
                u64 t21 = (u64)(v25 + (u64)(s64)(s32)(u32)m55 * (u64)(s64)(s32)0x14u);
                At<u64>((void*)t21, 0x0) = t20;
                At<u32>((void*)t21, 0x8) = 0x0;
                m231 = (u64)t18;
                m219 = v25;
                m220 = m53;
                m230 = t20;
            } else {
                u64 m212;
                u64 m201;
                u64 m202;
                if (m27 == 0x2u) {
                    u32 v26 = (u32)self->mUnk29;
                    At<u32>(frame, 0x10) = 0x0;
                    u32 m65;
                    u32 m66;
                    u64 m62;
                    if (v26 == 0) {
                        Pair2 p6 = Fn_CInputStream_Read(self, (frame + 0x10), 0x4, 0x0);  // warm 1
                        u64 r6 = p6.x;  // warm 1
                        u64 y6 = p6.y;  // warm 1
                        u32 v27 = At<u32>(frame, 0x10);  // warm 1
                        u32 v28 = self->mUnk38;  // warm 1
                        m65 = v28;  // warm 1
                        m66 = v27;  // warm 1
                        m62 = y6;  // warm 1
                    } else {
                        u64 v29 = self->mUnk20;
                        u64 v30 = At<u64>(self, 0x8);
                        u64 t22 = (u64)((u8*)v29) + v30;
                        u32 v31 = At<u32>((void*)t22, 0x0);
                        At<void*>(self, 0x8) = (u8*)v30 + 0x4;
                        u64 v32 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v32 + 0x4;
                        m65 = v13;
                        m66 = v31;
                        m62 = m22;
                    }
                    u32 m67;
                    if (m65 == 0) {
                        u32 t23 = (u32)((u32)(m66) >> 24 | ((u32)(m66) >> 8 & 0xFF00) | ((u32)(m66) << 8 & 0xFF0000) | (u32)(m66) << 24);  // cold
                        m67 = t23;  // cold
                    } else {
                        m67 = m66;
                    }
                    u64 t24 = (u64)(l0 + (u64)(s64)(s32)(u32)l3 * (u64)(s64)(s32)0x14u);
                    u64 v33 = (u64)(s32)At<u32>((void*)t24, -0xC);
                    u64 t25 = (u64)((u64)((u64)t24 - 0xC) + (v33 << 2));
                    At<u32>((void*)t25, 0x4) = m67;
                    u32 v34 = At<u32>((void*)t24, -0xC);
                    u32 t26 = (u32)(v34 + 0x1u);
                    At<u32>((void*)t24, -0xC) = t26;
                    u64 v35 = At<u64>(frame, 0x28);
                    u32 v36 = At<u32>(frame, 0x20);
                    m212 = (u64)v36;
                    m201 = v35;
                    m202 = m62;
                } else {
                    u64 m194;
                    u64 m184;
                    u64 m185;
                    if (m27 != 0) {
                        m194 = l3;
                        m184 = l0;
                        m185 = m22;
                    } else {
                        Pair2 p7 = Fn_7100144F8C((frame + 0x10), self);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        u64 v37 = At<u64>(frame, 0x8);
                        u64 m73;
                        if (v37 != 0) {
                            u64 v38 = At<u64>(frame, 0x8);
                            Pair2 p8 = Fn_71007880BC(v38, 0x1);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            m73 = y8;
                        } else {
                            m73 = y7;
                        }
                        u64 v39 = At<u64>(a2, 0x10);
                        u64 v40 = (u64)(s32)At<u32>((void*)v39, 0x0);
                        u64 v41 = At<u64>(G_7101822E08, 0);
                        u32 m178;
                        u64 m169;
                        if ((u32)v40 == 0) {
                            goto tail0;
                        }
                        {
                            u64 v42 = At<u64>((void*)v39, 0x4800);
                            u64 t27 = (u64)(v40 + (v40 << 2));
                            u64 t28 = (u64)(t27 << 3);
                            u64 v43 = At<u64>(a4, 0x0);
                            u32 m83;
                            u64 l6 = t28;
                            u64 l7 = (u64)((u64)v42 + 0x20);
                            for (;;) {
                                u64 v44 = At<u64>((void*)l7, -0x20);
                                if (v44 == v43) {
                                    u64 v45 = At<u64>((void*)l7, -0x18);
                                    u64 v46 = At<u64>(a4, 0x8);
                                    if (v45 != v46) {
                                        goto tail1;
                                    } else {
                                        u32 v47 = At<u32>((void*)l7, -0x8);
                                        if ((s32)v47 < (s32)0x1u) {
                                            goto tail0;
                                        } else {
                                            u64 v48 = At<u64>((void*)l7, 0x0);
                                            u64 v49 = At<u64>(frame, 0x10);
                                            u64 v50 = At<u64>(frame, 0x18);
                                            u32 m77;
                                            u64 l8 = (u64)((u64)v48 + 0x14);
                                            u64 l9 = (u64)v47;
                                            for (;;) {
                                                u64 v51 = At<u64>((void*)l8, -0x14);
                                                if (v51 == v49) {
                                                    u64 v52 = At<u64>((void*)l8, -0xC);
                                                    if (v52 != v50) {
                                                        goto tail3;
                                                    } else {
                                                        u32 v53 = At<u32>((void*)l8, 0x0);
                                                        m77 = v53;
                                                        break;
                                                    }
                                                } else {
                                                    goto tail3;
                                                }
                                                tail3:;
                                                {
                                                    u64 t29 = (u64)(l9 - 0x1ull);
                                                    if (l9 != 0x1ull) {
                                                        u64 nl8 = (u64)((u64)l8 + 0x24);
                                                        u64 nl9 = t29;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        goto tail0;
                                                    }
                                                }
                                            }
                                            m83 = m77;
                                            break;
                                        }
                                    }
                                } else {
                                    goto tail1;
                                }
                                tail1:;
                                {
                                    u64 t30 = (u64)(l6 - 0x28ull);
                                    if (l6 != 0x28ull) {
                                        u64 nl6 = t30;
                                        u64 nl7 = (u64)((u64)l7 + 0x28);
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        goto tail0;
                                    }
                                }
                            }
                            m178 = m83;
                            m169 = m73;
                            goto tail6;
                        }
                        tail0:;
                        {
                            u64 v54 = At<u64>(a3, 0x30);
                            u64 v55 = At<u64>(a3, 0x38);
                            void* m108;
                            u64 m103;
                            u64 m107;
                            if (v54 == v55) {
                                goto tail7;
                            }
                            {
                                u64 v56 = At<u64>(frame, 0x0);
                                u64 v57 = At<u64>((void*)v56, 0x0);
                                void* m97;
                                u64 m93;
                                u64 m96;
                                u64 l10 = v54;
                                for (;;) {
                                    u64 v58 = At<u64>((void*)l10, 0x10);
                                    u64 v59 = At<u64>((void*)v58, 0x10);
                                    if (v59 == v57) {
                                        u64 v60 = At<u64>(frame, 0x0);
                                        u64 v61 = At<u64>((void*)v58, 0x18);
                                        u64 v62 = At<u64>((void*)v60, 0x8);
                                        if (v61 != v62) {
                                            goto tail8;
                                        } else {
                                            u64 v63 = At<u64>((void*)l10, 0x18);
                                            m97 = (u8*)v63 + 0x8;
                                            m93 = v63;
                                            m96 = v58;
                                            break;
                                        }
                                    } else {
                                        goto tail8;
                                    }
                                    tail8:;
                                    {
                                        u64 v64 = At<u64>((void*)l10, 0x8);
                                        if (v64 != v55) {
                                            l10 = v64;
                                            continue;
                                        } else {
                                            goto tail7;
                                        }
                                    }
                                }
                                m108 = m97;
                                m103 = m93;
                                m107 = m96;
                                goto tail10;
                            }
                            tail7:;
                            {
                                m108 = (u8*)v41 + 0x8;
                                m103 = v41;
                                m107 = 0x0;
                            }
                            tail10:;
                            __atomic_add_fetch((u32*)((u8*)m108), 0x1u, __ATOMIC_ACQ_REL);
                            u32 m112;
                            u32 t36 = __atomic_sub_fetch((u32*)((u8*)m103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m112 = t36;
                            u32 m162;
                            u64 m156;
                            u64 l11 = m103;
                            u64 l12 = m73;
                            u64 l13 = v41;
                            u64 l14 = 0x3CD0;
                            u64 l15 = m107;
                            u64 l16 = (u64)m112;
                            for (;;) {
                            cont7:;
                                u64 m120;
                                u64 m119;
                                u64 m118;
                                if ((s32)(u32)l16 <= (s32)0x0u) {
                                    u64 v65 = At<u64>((void*)l11, 0x0);  // warm 1
                                    u64 v66 = At<u64>((void*)v65, 0x8);  // warm 1
                                    Pair2 p9 = ((Pair2 (*)(u64))v66)(l11);  // warm 1
                                    u64 r9 = p9.x;  // warm 1
                                    u64 y9 = p9.y;  // warm 1
                                    u64 v67 = At<u64>(G_7101822E08, 0);  // warm 1
                                    m120 = 0x3CD0;  // warm 1
                                    m119 = v67;  // warm 1
                                    m118 = y9;  // warm 1
                                } else {
                                    m120 = l14;
                                    m119 = l13;
                                    m118 = l12;
                                }
                                if (l15 != 0) {
                                    u64 v68 = At<u64>(a2, 0x10);
                                    u64 v69 = (u64)(s32)At<u32>((void*)v68, 0x0);
                                    if ((u32)v69 == 0) {
                                        goto tail11;
                                    } else {
                                        u64 v70 = At<u64>((void*)v68, 0x4800);
                                        u64 t39 = (u64)(v69 + (v69 << 2));
                                        u64 t40 = (u64)(t39 << 3);
                                        u64 v71 = At<u64>((void*)l15, 0x10);
                                        u64 l17 = t40;
                                        u64 l18 = (u64)((u64)v70 + 0x20);
                                        for (;;) {
                                            u64 v72 = At<u64>((void*)l18, -0x20);
                                            if (v72 == v71) {
                                                u64 v73 = At<u64>((void*)l18, -0x18);
                                                u64 v74 = At<u64>((void*)l15, 0x18);
                                                if (v73 != v74) {
                                                    goto tail12;
                                                } else {
                                                    u32 v75 = At<u32>((void*)l18, -0x8);
                                                    if ((s32)v75 < (s32)0x1u) {
                                                        goto tail11;
                                                    } else {
                                                        u64 v76 = At<u64>((void*)l18, 0x0);
                                                        u64 v77 = At<u64>(frame, 0x10);
                                                        u64 v78 = At<u64>(frame, 0x18);
                                                        u64 l19 = (u64)((u64)v76 + 0x14);
                                                        u64 l20 = (u64)v75;
                                                        for (;;) {
                                                            u64 v79 = At<u64>((void*)l19, -0x14);
                                                            if (v79 == v77) {
                                                                u64 v80 = At<u64>((void*)l19, -0xC);
                                                                if (v80 != v78) {
                                                                    goto tail14;
                                                                } else {
                                                                    u32 v81 = At<u32>((void*)l19, 0x0);
                                                                    m162 = v81;
                                                                    m156 = m118;
                                                                    goto brk7;
                                                                }
                                                            } else {
                                                                goto tail14;
                                                            }
                                                            tail14:;
                                                            {
                                                                u64 t41 = (u64)(l20 - 0x1ull);
                                                                if (l20 != 0x1ull) {
                                                                    u64 nl19 = (u64)((u64)l19 + 0x24);
                                                                    u64 nl20 = t41;
                                                                    l19 = nl19;
                                                                    l20 = nl20;
                                                                    continue;
                                                                } else {
                                                                    goto tail11;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                goto tail12;
                                            }
                                            tail12:;
                                            {
                                                u64 t42 = (u64)(l17 - 0x28ull);
                                                if (l17 != 0x28ull) {
                                                    u64 nl17 = t42;
                                                    u64 nl18 = (u64)((u64)l18 + 0x28);
                                                    l17 = nl17;
                                                    l18 = nl18;
                                                    continue;
                                                } else {
                                                    goto tail11;
                                                }
                                            }
                                        }
                                    }
                                    tail11:;
                                    {
                                        u64 v82 = At<u64>((void*)l15, 0x78);
                                        u64 t43 = (u64)(l15 + m120);
                                        u64 t44 = (u64)((v82 != 0x0ull) ? (u64)((u64)v82 + 0xC8) : t43);
                                        u64 v83 = At<u64>(a3, 0x30);
                                        u64 v84 = At<u64>(a3, 0x38);
                                        void* m147;
                                        u64 m142;
                                        u64 m146;
                                        if (v83 == v84) {
                                            goto tail18;
                                        }
                                        {
                                            u64 v85 = At<u64>((void*)t44, 0x0);
                                            void* m136;
                                            u64 m132;
                                            u64 m135;
                                            u64 l21 = v83;
                                            for (;;) {
                                                u64 v86 = At<u64>((void*)l21, 0x10);
                                                u64 v87 = At<u64>((void*)v86, 0x10);
                                                if (v87 == v85) {
                                                    u64 v88 = At<u64>((void*)v86, 0x18);
                                                    u64 v89 = At<u64>((void*)t44, 0x8);
                                                    if (v88 != v89) {
                                                        goto tail19;
                                                    } else {
                                                        u64 v90 = At<u64>((void*)l21, 0x18);
                                                        m136 = (u8*)v90 + 0x8;
                                                        m132 = v90;
                                                        m135 = v86;
                                                        break;
                                                    }
                                                } else {
                                                    goto tail19;
                                                }
                                                tail19:;
                                                {
                                                    u64 v91 = At<u64>((void*)l21, 0x8);
                                                    if (v91 != v84) {
                                                        l21 = v91;
                                                        continue;
                                                    } else {
                                                        goto tail18;
                                                    }
                                                }
                                            }
                                            m147 = m136;
                                            m142 = m132;
                                            m146 = m135;
                                            goto tail21;
                                        }
                                        tail18:;
                                        {
                                            m147 = (u8*)m119 + 0x8;
                                            m142 = m119;
                                            m146 = 0x0;
                                        }
                                        tail21:;
                                        __atomic_add_fetch((u32*)((u8*)m147), 0x1u, __ATOMIC_ACQ_REL);
                                        for (;;) {
                                            u32 t49 = __atomic_load_n((u32*)((u8*)m142 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t50 = (u32)(t49 - 0x1u);
                                            u32 t51 = t49;
                                            u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m142 + 0x8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t52 != 0) {
                                                continue;
                                            } else {
                                                u64 nl11 = m142;
                                                u64 nl12 = m118;
                                                u64 nl13 = m119;
                                                u64 nl14 = m120;
                                                u64 nl15 = m146;
                                                u64 nl16 = (u64)t50;
                                                l11 = nl11;
                                                l12 = nl12;
                                                l13 = nl13;
                                                l14 = nl14;
                                                l15 = nl15;
                                                l16 = nl16;
                                                goto cont7;
                                            }
                                        }
                                    }
                                } else {
                                    m162 = 0x0;
                                    m156 = m118;
                                    break;
                                }
                            }
                            brk7:;
                            m178 = m162;
                            m169 = m156;
                        }
                        tail6:;
                        u32 v92 = At<u32>(frame, 0x20);
                        u32 t53 = (u32)(v92 - 0x1u);
                        u64 v93 = At<u64>(frame, 0x28);
                        u64 t54 = (u64)(v93 + (u64)(s64)(s32)t53 * (u64)(s64)(s32)0x14u);
                        u64 v94 = (u64)(s32)At<u32>((void*)t54, 0x8);
                        u64 t55 = (u64)((u64)((u64)t54 + 0x8) + (v94 << 2));
                        At<u32>((void*)t55, 0x4) = m178;
                        u32 v95 = At<u32>((void*)t54, 0x8);
                        u32 t56 = (u32)(v95 + 0x1u);
                        At<u32>((void*)t54, 0x8) = t56;
                        m194 = (u64)v92;
                        m184 = v93;
                        m185 = m169;
                    }
                    m212 = m194;
                    m201 = m184;
                    m202 = m185;
                }
                m231 = m212;
                m219 = m201;
                m220 = m202;
                m230 = l2;
            }
            u32 t57 = (u32)((u32)m231 - 0x1u);
            u64 t58 = (u64)(m219 + (u64)(s64)(s32)t57 * (u64)(s64)(s32)0x14u);
            u32 v96 = (u32)At<u8>((void*)t58, 0x4);
            u64 m245;
            if (v96 == 0) {
                m245 = m231;
                goto tail22;
            } else {
                u64 t59 = (u64)(m219 + (u64)(s64)(s32)(u32)m231 * (u64)(s64)(s32)0x14u);
                u64 t60 = (u64)(s32)(u32)m231;
                u64 t61 = (u64)(t59 - 0x24ull);
                u64 l22 = t60;
                u64 l23 = t61;
                for (;;) {
                    u32 v97 = At<u32>((void*)l23, 0x18);
                    if (v97 != 0x2u) {
                        m245 = (u64)(u32)l22;
                        goto tail22;
                    } else {
                        u32 v98 = At<u32>((void*)l23, 0x10);
                        u32 m239;
                        if (v98 > 0x7u) {
                            m239 = 0x0;
                        } else {
                            u32 v99 = At<u32>((void*)l23, 0x1C);
                            u32 v100 = At<u32>((void*)l23, 0x20);
                            u32 m235;
                            switch (v98) {
                            case 0:
                                {
                                    u32 t62 = (u32)((v99 == v100) ? 1 : 0);
                                    m235 = t62;
                                }
                                break;
                            case 6:
                                {
                                    u32 t63 = (u32)(((v99 != 0x0u) ? v100 != 0x0u : 0) ? 1 : 0);
                                    m235 = t63;
                                }
                                break;
                            case 5:
                                {
                                    u32 t64 = (u32)(((s32)v99 >= (s32)v100) ? 1 : 0);
                                    m235 = t64;
                                }
                                break;
                            case 2:
                                {
                                    u32 t65 = (u32)(((s32)v99 < (s32)v100) ? 1 : 0);
                                    m235 = t65;
                                }
                                break;
                            case 7:
                                {
                                    u32 t66 = (u32)(v99 | v100);
                                    u32 t67 = (u32)((t66 != 0x0u) ? 1 : 0);
                                    m235 = t67;
                                }
                                break;
                            case 4:
                                {
                                    u32 t68 = (u32)(((s32)v99 <= (s32)v100) ? 1 : 0);
                                    m235 = t68;
                                }
                                break;
                            case 1:
                                {
                                    u32 t69 = (u32)((v99 != v100) ? 1 : 0);
                                    m235 = t69;
                                }
                                break;
                            case 3:
                                {
                                    u32 t70 = (u32)(((s32)v99 > (s32)v100) ? 1 : 0);
                                    m235 = t70;
                                }
                                break;
                            }
                            m239 = m235;
                        }
                        u64 t71 = (u64)(l22 - 0x1ull);
                        if (l22 == 0x1ull) {
                            m264 = m239;
                            goto brk0;
                        } else {
                            u64 v101 = (u64)(s32)At<u32>((void*)l23, 0x4);
                            u64 t72 = (u64)(l23 + (v101 << 2));
                            At<u32>((void*)t72, 0x8) = m239;
                            u32 v102 = At<u32>((void*)l23, 0x4);
                            u32 t73 = (u32)(v102 + 0x1u);
                            At<u32>((void*)l23, 0x4) = t73;
                            u32 v103 = (u32)At<u8>((void*)l23, 0x0);
                            if (v103 != 0) {
                                u64 nl22 = t71;
                                u64 nl23 = (u64)((u64)l23 - 0x14);
                                l22 = nl22;
                                l23 = nl23;
                                continue;
                            } else {
                                m245 = (u64)(u32)t71;
                                goto tail22;
                            }
                        }
                    }
                }
            }
            tail22:;
            {
                u32 t74 = (u32)((u32)l4 + 0x1u);
                At<u32>(frame, 0x20) = (u32)m245;
                if (t2 > (u32)(u16)t74) {
                    u64 nl0 = m219;
                    u64 nl1 = m220;
                    u64 nl2 = m230;
                    u64 nl3 = m245;
                    u64 nl4 = (u64)t74;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m264 = 0x1;
                    break;
                }
            }
        }
        brk0:;
        u64 v104 = At<u64>(frame, 0x28);
        if (v104 != 0) {
            u64 v105 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v106 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t75 = (u64)(v104 - v106);  // warm 1
            u64 t76 = (u64)(t75 >> 17);  // warm 1
            u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t78 = (u64)((u8*)v105) + t77;  // warm 1
            u64 v107 = At<u64>((void*)t78, 0x0);  // warm 1
            u64 v108 = G_710182C368;  // warm 1
            u64 t79 = (u64)((v107 == 0x0ull) ? v108 : v107);  // warm 1
            if (!(t79 == 0)) {  // warm 1
                u64 v109 = At<u64>((void*)t79, 0x0);  // warm 1
                u64 v110 = At<u64>((void*)v109, 0x30);  // warm 1
                ((void (*)(u64, u64))v110)(t79, v104);  // warm 1
            }
        }
        m315 = m264;
    }
    return m315;
}
