// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C000[] __asm__("g_710182C000");
u64 Fn__ZnamPKcPv(u64, u64, u64) __asm__("_ZnamPKcPv");

struct Obj4650B8 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

void Init4650B8(Obj4650B8* self, u64 a1, u64 a2, u64 a3);

// 0x71004650B8
void Init4650B8(Obj4650B8* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk220;
    u64 t0 = (u64)((u64)a3 - (u64)a2);
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)((s64)t0 >> 3);
    u64 t2 = (u64)((u64)a1 - v0);
    u32 v2 = (u32)self->mUnk04;
    u32 t3 = (u32)(v1 + (u32)t1);
    u64 t4 = (u64)((s64)t2 >> 3);
    self->mUnk00 = t3;
    u64 m229;
    u64 m221;
    if (v2 != 0) {
        u64 v3 = self->mUnk218;
        m229 = v3;
        m221 = t1;
        goto tail0;
    }
    {
        u64 m149;
        if (t3 >= 0x41u) {
            self->mUnk04 = 0x1;
            u32 v4 = self->mUnk214;
            if (!(v4 >= t3)) {
                u64 t5 = (u64)(s32)t3;
                u64 t6 = (u64)(t5 << 3);
                u64 r0 = Fn__ZnamPKcPv(t6, (u64)(u64)G_71013B3A56, 0x0);
                u64 v5 = self->mUnk218;
                u64 v6 = (u64)(s32)self->mUnk210;
                u64 m2;
                if ((u32)v6 == 0) {
                    m2 = v5;
                } else {
                    u64 t7 = (u64)(v6 << 3);
                    u64 l0 = v5;
                    u64 l1 = t7;
                    u64 l2 = r0;
                    for (;;) {
                        u64 v7 = At<u64>((void*)l0, 0x0);
                        u64 t8 = (u64)(l1 - 0x8ull);
                        At<u64>((void*)l2, 0x0) = v7;
                        if (l1 != 0x8ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x8);
                            u64 nl1 = t8;
                            u64 nl2 = (u64)((u64)l2 + 0x8);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v8 = self->mUnk218;
                    m2 = v8;
                }
                if (m2 != 0) {
                    HeapFree((void*)m2);
                }
                self->mUnk218 = r0;
                self->mUnk214 = t3;
            }
            u64 v15 = (u64)(s32)self->mUnk08;
            u64 m124;
            if ((u32)v15 == 0) {
                m124 = t1;
            } else {
                u64 t14 = (u64)((u64)((u64)self + 0x10) + (v15 << 3));
                u64 m105;
                u64 l4 = (u64)(u64)G_71013B3A56;
                u64 l5 = t14;
                u64 l7 = t1;
                u64 l8 = (u64)((u64)self + 0x10);
                u64 l9 = 0x4;
                for (;;) {
                    u32 v16 = self->mUnk210;
                    u32 v17 = self->mUnk214;
                    u32 m88;
                    u64 m93;
                    u64 m87;
                    u64 m86;
                    u64 m91;
                    u64 m94;
                    if ((s32)v16 >= (s32)v17) {
                        u32 t15 = (u32)(v17 << 1);
                        u32 t16 = (u32)((v17 == 0x0u) ? (u32)l9 : t15);
                        u32 m75;
                        u64 m79;
                        u64 m74;
                        u64 m73;
                        u64 m78;
                        u64 m80;
                        if (v17 >= t16) {
                            m75 = v16;
                            m79 = l8;
                            m74 = l5;
                            m73 = l4;
                            m78 = l7;
                            m80 = l9;
                        } else {
                            u64 t17 = (u64)((u64)((s64)(u64)((u64)t16 << 32) >> 32) << 3);
                            At<u64>(frame, 0x28) = l5;
                            At<u64>(frame, 0x0) = l7;
                            At<u64>(frame, 0x8) = l8;
                            u64 r2 = Fn__ZnamPKcPv(t17, l4, 0x0);
                            u64 v18 = self->mUnk218;
                            u64 v19 = (u64)(s32)self->mUnk210;
                            u64 m46;
                            if ((u32)v19 == 0) {
                                m46 = v18;
                            } else {
                                u64 t18 = (u64)(v19 << 3);
                                u64 l10 = v18;
                                u64 l11 = t18;
                                u64 l12 = r2;
                                for (;;) {
                                    u64 v20 = At<u64>((void*)l10, 0x0);
                                    u64 t19 = (u64)(l11 - 0x8ull);
                                    At<u64>((void*)l12, 0x0) = v20;
                                    if (l11 != 0x8ull) {
                                        u64 nl10 = (u64)((u64)l10 + 0x8);
                                        u64 nl11 = t19;
                                        u64 nl12 = (u64)((u64)l12 + 0x8);
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v21 = self->mUnk218;
                                m46 = v21;
                            }
                            if (!(m46 == 0)) {
                                HeapFree((void*)m46);
                            }
                            self->mUnk218 = r2;
                            u32 v28 = self->mUnk210;
                            u64 v29 = At<u64>(frame, 0x28);
                            u64 v30 = At<u64>(frame, 0x0);
                            u64 v31 = At<u64>(frame, 0x8);
                            self->mUnk214 = t16;
                            m75 = v28;
                            m79 = v31;
                            m74 = v29;
                            m73 = (u64)(u64)G_71013B3A56;
                            m78 = v30;
                            m80 = 0x4;
                        }
                        m88 = m75;
                        m93 = m79;
                        m87 = m74;
                        m86 = m73;
                        m91 = m78;
                        m94 = m80;
                    } else {
                        m88 = v16;
                        m93 = l8;
                        m87 = l5;
                        m86 = l4;
                        m91 = l7;
                        m94 = l9;
                    }
                    u32 t25 = (u32)(m88 + 0x1u);
                    u64 v32 = self->mUnk218;
                    self->mUnk210 = t25;
                    u64 v33 = At<u64>((void*)m93, 0x0);
                    u64 t26 = (u64)&((u64*)(v32))[(u64)(s32)m88];
                    At<u64>((void*)t26, 0x0) = v33;
                    if ((u64)((u64)m93 + 0x8) != m87) {
                        u64 nl4 = m86;
                        u64 nl5 = m87;
                        u64 nl7 = m91;
                        u64 nl8 = (u64)((u64)m93 + 0x8);
                        u64 nl9 = m94;
                        l4 = nl4;
                        l5 = nl5;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m105 = m91;
                        break;
                    }
                }
                m124 = m105;
            }
            u64 v34 = self->mUnk218;
            self->mUnk220 = v34;
            u32 v35 = (u32)self->mUnk04;
            if (v35 != 0) {
                m229 = v34;
                m221 = m124;
                goto tail0;
            } else {
                m149 = m124;
                goto tail1;
            }
        } else {
            m149 = t1;
            goto tail1;
        }
        tail1:;
        {
            if (!(((t2 >> 63) & 1) != 0)) {
                if (!((u64)a3 == (u64)a2)) {
                    u64 v36 = (u64)(s32)self->mUnk08;
                    if (!((s64)t4 > (s64)v36)) {
                        if (!(t4 == v36)) {
                            u64 t27 = (u64)(t4 << 3);
                            u64 t28 = (u64)(t27 - (v36 << 3));
                            u64 t29 = (u64)((u64)(u64)self + (v36 << 3));
                            u64 t30 = (u64)(t29 + 0x8ull);
                            u64 l13 = t28;
                            u64 l14 = t30;
                            for (;;) {
                                u64 v37 = At<u64>((void*)l14, 0x0);
                                u64 t31 = (u64)&((u64*)(l14))[m149];
                                At<u64>((void*)t31, 0x0) = v37;
                                if ((u64)((u64)l13 + 0x8) != 0) {
                                    u64 nl13 = (u64)((u64)l13 + 0x8);
                                    u64 nl14 = (u64)((u64)l14 - 0x8);
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (!((u64)a2 == (u64)a3)) {
                            u64 t32 = (u64)((u64)(u64)self + (t4 << 3));
                            u64 t33 = (u64)(t32 + 0x10ull);
                            u64 l15 = a2;
                            u64 l16 = t33;
                            for (;;) {
                                u64 v38 = At<u64>((void*)l15, 0x0);
                                At<u64>((void*)l16, 0x0) = v38;
                                if ((u64)((u64)l15 + 0x8) != (u64)a3) {
                                    u64 nl15 = (u64)((u64)l15 + 0x8);
                                    u64 nl16 = (u64)((u64)l16 + 0x8);
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v39 = self->mUnk08;
                        u32 t34 = (u32)(v39 + (u32)m149);
                        self->mUnk08 = t34;
                    }
                }
            }
        }
        goto tail3;
    }
    tail0:;
    {
        u64 v40 = (u64)(s32)self->mUnk210;
        u64 t35 = (u64)&((u64*)(m229))[t4];
        u64 t36 = (u64)(m221 + v40);
        u64 v41 = (u64)(s32)self->mUnk214;
        if (t36 <= v41) {
            u64 t37 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t2 >> 3));
            if (!((s64)(u64)(t37 + v40) < 0)) {
                u64 t38 = (u64)(t4 + m221);
                u64 t39 = (u64)(m229 - (t4 << 3));
                u64 t40 = (u64)(t38 + v40);
                u64 t41 = (u64)&((u64*)(t39))[t40];
                u64 t42 = (u64)(t41 - 0x8ull);
                u64 l17 = t42;
                u64 l18 = v40;
                for (;;) {
                    u64 v42 = self->mUnk218;
                    u64 t43 = (u64)&((u64*)(v42))[l18];
                    u64 v43 = At<u64>((void*)t43, -0x8);
                    At<u64>((void*)l17, 0x0) = v43;
                    if (t4 != (u64)((u64)l18 - 0x1)) {
                        u64 nl17 = (u64)((u64)l17 - 0x8);
                        u64 nl18 = (u64)((u64)l18 - 0x1);
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            if (!(t0 < 0x8ull)) {
                u64 l19 = a2;
                u64 l20 = t35;
                u64 l21 = m221;
                for (;;) {
                    u64 v44 = At<u64>((void*)l19, 0x0);
                    u64 t44 = (u64)(l21 - 0x1ull);
                    At<u64>((void*)l20, 0x0) = v44;
                    if (l21 != 0x1ull) {
                        u64 nl19 = (u64)((u64)l19 + 0x8);
                        u64 nl20 = (u64)((u64)l20 + 0x8);
                        u64 nl21 = t44;
                        l19 = nl19;
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        } else {
            u32 t45 = (u32)((u32)v41 << 1);
            u32 t46 = (u32)(((u32)v41 == 0x0u) ? 0x4u : t45);
            u64 t47 = (u64)(s32)t46;
            u64 l22 = t47;
            for (;;) {
                u64 t48 = (u64)(l22 << 1);
                if (l22 < t36) {
                    l22 = t48;
                    continue;
                } else {
                    break;
                }
            }
            u64 t49 = (u64)(l22 << 3);
            u64 m263;
            u64 m257;
            if (t49 == 0) {
                m263 = m229;
                m257 = 0x0;
            } else {
                u64 r4 = Fn__ZnamPKcPv(t49, (u64)(u64)G_71013B3A56, 0x0);
                u64 v45 = self->mUnk218;
                m263 = v45;
                m257 = r4;
            }
            u64 t50 = (u64)(t35 - m263);
            u64 t51 = (u64)((s64)t50 >> 3);
            u64 m269;
            if ((s64)t50 < (s64)0x1ull) {
                m269 = 0x0;
            } else {
                u64 t52 = (u64)(((s64)t51 > (s64)0x1ull) ? t51 : 0x0ull + 1);
                u64 t53 = (u64)(t52 << 3);
                u64 l23 = 0x0;
                for (;;) {
                    u64 v46 = self->mUnk218;
                    u64 t54 = (u64)((u8*)v46) + l23;
                    u64 v47 = At<u64>((void*)t54, 0x0);
                    u64 t55 = (u64)((u8*)m257) + l23;
                    At<u64>((void*)t55, 0x0) = v47;
                    if (t53 != (u64)((u64)l23 + 0x8)) {
                        l23 = (u64)((u64)l23 + 0x8);
                        continue;
                    } else {
                        break;
                    }
                }
                m269 = t52;
            }
            u64 m276;
            if (t0 < 0x8ull) {
                m276 = m269;
            } else {
                u64 t56 = (u64)(m269 + m221);
                u64 t57 = (u64)&((u64*)(m257))[m269];
                u64 l24 = m221;
                u64 l25 = a2;
                u64 l26 = t57;
                for (;;) {
                    u64 v48 = At<u64>((void*)l25, 0x0);
                    u64 t58 = (u64)(l24 - 0x1ull);
                    At<u64>((void*)l26, 0x0) = v48;
                    if (l24 != 0x1ull) {
                        u64 nl24 = t58;
                        u64 nl25 = (u64)((u64)l25 + 0x8);
                        u64 nl26 = (u64)((u64)l26 + 0x8);
                        l24 = nl24;
                        l25 = nl25;
                        l26 = nl26;
                        continue;
                    } else {
                        break;
                    }
                }
                m276 = t56;
            }
            u64 v49 = (u64)(s32)self->mUnk210;
            if (!(t51 >= v49)) {
                u64 t59 = (u64)&((u64*)(m257))[m276];
                u64 l27 = t51;
                u64 l28 = t59;
                for (;;) {
                    u64 v50 = self->mUnk218;
                    u64 t60 = (u64)&((u64*)(v50))[l27];
                    u64 v51 = At<u64>((void*)t60, 0x0);
                    At<u64>((void*)l28, 0x0) = v51;
                    u64 v52 = (u64)(s32)self->mUnk210;
                    if ((u64)((u64)l27 + 0x1) < v52) {
                        u64 nl27 = (u64)((u64)l27 + 0x1);
                        u64 nl28 = (u64)((u64)l28 + 0x8);
                        l27 = nl27;
                        l28 = nl28;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v53 = self->mUnk218;
            if (v53 != 0) {
                HeapFree((void*)v53);
            }
            self->mUnk218 = m257;
            self->mUnk214 = (u32)l22;
        }
        u32 v60 = self->mUnk210;
        u32 t66 = (u32)(v60 + (u32)m221);
        self->mUnk210 = t66;
        u64 v61 = self->mUnk218;
        self->mUnk220 = v61;
    }
    tail3:;
}
