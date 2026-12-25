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
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_ReserveHeapU64_16CDA4(void*, u64) __asm__("_Z21ReserveHeapU64_16CDA4P12PolicyVectorIm16HeapInlinePolicyEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj1647FC {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x8];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

struct Ret1647FC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1647FC Init1647FC(Obj1647FC* self, u32 a1);

// 0x71001647FC
Ret1647FC Init1647FC(Obj1647FC* self, u32 a1) {
    Ret1647FC ret;
    u32 v0 = self->mUnk20;
    At<u64>(&ret, 0x0) = 0x0;
    ret.mUnk08 = 0x0;
    u64 m197;
    if (v0 == 0) {
        m197 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)(s32)v0;
        u64 t1 = (u64)(t0 << 3);
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u64 v1 = ret.mUnk08;
        u64 v2 = (u64)(s32)At<u32>(&ret, 0x0);
        u64 m2;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v2 << 3);  // cold
            u64 l0 = v1;  // cold
            u64 l1 = t2;  // cold
            u64 l2 = r0;  // cold
            for (;;) {  // cold
                u64 v3 = At<u64>((void*)l0, 0x0);  // cold
                u64 t3 = (u64)(l1 - 0x8ull);  // cold
                At<u64>((void*)l2, 0x0) = v3;  // cold
                if (l1 != 0x8ull) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x8);  // cold
                    u64 nl1 = t3;  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x8);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = ret.mUnk08;  // cold
            m2 = v4;  // cold
        } else {
            m2 = v1;
        }
        u64 m19;
        u64 m20;
        if (m2 != 0) {
            u64 v5 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v6 = At<u64>(G_710182C348, 0);  // cold
            u64 t4 = (u64)(m2 - v6);  // cold
            u64 t5 = (u64)(t4 >> 17);  // cold
            u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t7 = (u64)((u8*)v5) + t6;  // cold
            u64 v7 = At<u64>((void*)t7, 0x0);  // cold
            u64 v8 = G_710182C368;  // cold
            u64 t8 = (u64)((v7 == 0x0ull) ? v8 : v7);  // cold
            u64 m10;  // cold
            u64 m11;  // cold
            if (t8 == 0) {  // cold
                m10 = t8;  // cold
                m11 = m2;  // cold
            } else {
                u64 v9 = At<u64>((void*)t8, 0x0);  // cold
                u64 v10 = At<u64>((void*)v9, 0x30);  // cold
                Pair2 p1 = ((Pair2 (*)(u64, u64))v10)(t8, m2);  // cold
                u64 r1 = p1.x;  // cold
                u64 y1 = p1.y;  // cold
                m10 = r1;  // cold
                m11 = y1;  // cold
            }
            m19 = m10;  // cold
            m20 = m11;  // cold
        } else {
            m19 = r0;
            m20 = m2;
        }
        u32 v11 = self->mUnk20;
        ret.mUnk08 = r0;
        At<u32>(&ret, 0x4) = v0;
        u64 m176;
        if (v11 == 0) {
            m176 = m19;
        } else {
            u64 v12 = self->mUnk28;
            u64 m159;
            u64 l3 = m19;
            u64 l4 = m20;
            u64 l5 = v12;
            u64 l6 = 0x0;
            u64 l7 = 0x0;
            u64 l8 = v12;
            u64 l9 = (u64)v11;
            for (;;) {
                u64 v13 = At<u64>((void*)l8, 0x0);
                u32 v14 = (u32)At<u16>((void*)v13, 0x32);
                u64 m144;
                u64 m154;
                u64 m151;
                u64 m142;
                u64 m143;
                u64 m146;
                u64 m149;
                if (((v14 >> 3) & 1) != 0) {
                    m144 = l5;  // cold
                    m154 = l9;  // cold
                    m151 = (u64)((u64)l8 + 0x8);  // cold
                    m142 = l3;  // cold
                    m143 = l4;  // cold
                    m146 = l6;  // cold
                    m149 = l7;  // cold
                    goto tail0;  // cold
                } else {
                    u64 v15 = self->mUnk40;
                    u32 v16 = self->mUnk38;
                    u64 t9 = (u64)(v15 + ((u64)(s32)v16 << 3));
                    u64 m34;
                    u32 m35;
                    u64 m41;
                    u64 m39;
                    if (v16 == 0) {
                        m34 = v15;
                        m35 = v16;
                        m41 = t9;
                        m39 = l7;
                    } else {
                        u64 t10 = (u64)(s32)v16;
                        u64 t11 = (u64)(t10 << 3);
                        u64 t12 = (u64)(t11 - 0x8ull);
                        u64 m28;
                        u32 m29;
                        u64 m33;
                        u64 l10 = t12;
                        u64 l11 = 0x0;
                        for (;;) {
                            u64 t13 = (u64)((u8*)v15) + l11;
                            u64 v17 = At<u64>((void*)t13, 0x0);
                            if ((u8*)v13 == (u8*)v17) {
                                u64 t14 = (u64)(v15 + l11);
                                if ((u8*)l11 == (u8*)t11) {
                                    m28 = v15;
                                    m29 = v16;
                                    m33 = t14;
                                    break;
                                } else {
                                    if ((u8*)l11 != (u8*)t12) {
                                        u64 t15 = (u64)(t14 + 0x8ull);
                                        u64 m27;
                                        u64 l12 = t15;
                                        u64 l13 = l10;
                                        u64 l14 = t14;
                                        for (;;) {
                                            u64 v18 = At<u64>((void*)l12, 0x0);
                                            u64 m24;
                                            if ((u8*)v13 == (u8*)v18) {
                                                m24 = l14;
                                            } else {
                                                At<u64>((void*)l14, 0x0) = v18;
                                                m24 = (u64)((u64)l14 + 0x8);
                                            }
                                            u64 t16 = (u64)(l13 - 0x8ull);
                                            if (l13 != 0x8ull) {
                                                u64 nl12 = (u64)((u64)l12 + 0x8);
                                                u64 nl13 = t16;
                                                u64 nl14 = m24;
                                                l12 = nl12;
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            } else {
                                                m27 = m24;
                                                break;
                                            }
                                        }
                                        u64 v19 = self->mUnk40;
                                        u32 v20 = self->mUnk38;
                                        m28 = v19;
                                        m29 = v20;
                                        m33 = m27;
                                        break;
                                    } else {
                                        m28 = v15;
                                        m29 = v16;
                                        m33 = t14;
                                        break;
                                    }
                                }
                            } else {
                                if (t11 != (u64)((u64)l11 + 0x8)) {
                                    u64 nl10 = (u64)((u64)l10 - 0x8);
                                    u64 nl11 = (u64)((u64)l11 + 0x8);
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    m28 = v15;
                                    m29 = v16;
                                    m33 = t9;
                                    break;
                                }
                            }
                        }
                        m34 = m28;
                        m35 = m29;
                        m41 = m33;
                        m39 = t11;
                    }
                    u64 t17 = (u64)&((u64*)(m34))[(u64)(s32)m35];
                    if (!((u8*)t17 == (u8*)m41)) {
                        u32 m43;
                        if ((u8*)t17 != (u8*)((u64)m41 + 0x8)) {
                            u64 t18 = (u64)(s32)m35;
                            u64 t19 = (u64)(m34 + (t18 << 3));
                            u64 v21 = At<u64>((void*)t19, -0x8);
                            At<u64>((void*)m41, 0x0) = v21;
                            u32 v22 = self->mUnk38;
                            m43 = v22;
                        } else {
                            m43 = m35;
                        }
                        u32 t20 = (u32)(m43 - 0x1u);
                        self->mUnk38 = t20;
                    }
                    u64 v23 = self->mUnk58;
                    u32 v24 = self->mUnk50;
                    u64 t21 = (u64)&((u64*)(v23))[(u64)(s32)v24];
                    u64 m58;
                    u32 m59;
                    u64 m65;
                    u64 m63;
                    if (v24 == 0) {
                        m58 = v23;
                        m59 = v24;
                        m65 = t21;
                        m63 = m39;
                    } else {
                        u64 t22 = (u64)(s32)v24;
                        u64 t23 = (u64)(t22 << 3);
                        u64 t24 = (u64)(t23 - 0x8ull);
                        u64 m52;
                        u32 m53;
                        u64 m57;
                        u64 l15 = t24;
                        u64 l16 = 0x0;
                        for (;;) {
                            u64 t25 = (u64)((u8*)v23) + l16;
                            u64 v25 = At<u64>((void*)t25, 0x0);
                            if ((u8*)v13 == (u8*)v25) {
                                u64 t26 = (u64)(v23 + l16);
                                if ((u8*)l16 == (u8*)t23) {
                                    m52 = v23;
                                    m53 = v24;
                                    m57 = t26;
                                    break;
                                } else {
                                    if ((u8*)l16 != (u8*)t24) {
                                        u64 t27 = (u64)(t26 + 0x8ull);
                                        u64 m51;
                                        u64 l17 = t27;
                                        u64 l18 = l15;
                                        u64 l19 = t26;
                                        for (;;) {
                                            u64 v26 = At<u64>((void*)l17, 0x0);
                                            u64 m48;
                                            if ((u8*)v13 == (u8*)v26) {
                                                m48 = l19;
                                            } else {
                                                At<u64>((void*)l19, 0x0) = v26;
                                                m48 = (u64)((u64)l19 + 0x8);
                                            }
                                            u64 t28 = (u64)(l18 - 0x8ull);
                                            if (l18 != 0x8ull) {
                                                u64 nl17 = (u64)((u64)l17 + 0x8);
                                                u64 nl18 = t28;
                                                u64 nl19 = m48;
                                                l17 = nl17;
                                                l18 = nl18;
                                                l19 = nl19;
                                                continue;
                                            } else {
                                                m51 = m48;
                                                break;
                                            }
                                        }
                                        u64 v27 = self->mUnk58;
                                        u32 v28 = self->mUnk50;
                                        m52 = v27;
                                        m53 = v28;
                                        m57 = m51;
                                        break;
                                    } else {
                                        m52 = v23;
                                        m53 = v24;
                                        m57 = t26;
                                        break;
                                    }
                                }
                            } else {
                                if (t23 != (u64)((u64)l16 + 0x8)) {
                                    u64 nl15 = (u64)((u64)l15 - 0x8);
                                    u64 nl16 = (u64)((u64)l16 + 0x8);
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    m52 = v23;
                                    m53 = v24;
                                    m57 = t21;
                                    break;
                                }
                            }
                        }
                        m58 = m52;
                        m59 = m53;
                        m65 = m57;
                        m63 = t23;
                    }
                    u64 t29 = (u64)(m58 + ((u64)(s32)m59 << 3));
                    if (!((u8*)t29 == (u8*)m65)) {
                        u32 m67;
                        if ((u8*)t29 != (u8*)((u64)m65 + 0x8)) {
                            u64 t30 = (u64)(s32)m59;
                            u64 t31 = (u64)(m58 + (t30 << 3));
                            u64 v29 = At<u64>((void*)t31, -0x8);
                            At<u64>((void*)m65, 0x0) = v29;
                            u32 v30 = self->mUnk50;
                            m67 = v30;
                        } else {
                            m67 = m59;
                        }
                        u32 t32 = (u32)(m67 - 0x1u);
                        self->mUnk50 = t32;
                    }
                    u64 v31 = self->mUnk70;
                    u32 v32 = self->mUnk68;
                    u64 t33 = (u64)(v31 + ((u64)(s32)v32 << 3));
                    u64 m82;
                    u32 m83;
                    u64 m89;
                    u64 m87;
                    if (v32 == 0) {
                        m82 = v31;
                        m83 = v32;
                        m89 = t33;
                        m87 = m63;
                    } else {
                        u64 t34 = (u64)(s32)v32;
                        u64 t35 = (u64)(t34 << 3);
                        u64 t36 = (u64)(t35 - 0x8ull);
                        u64 m76;
                        u32 m77;
                        u64 m81;
                        u64 l20 = t36;
                        u64 l21 = 0x0;
                        for (;;) {
                            u64 t37 = (u64)((u8*)v31) + l21;
                            u64 v33 = At<u64>((void*)t37, 0x0);
                            if ((u8*)v13 == (u8*)v33) {
                                u64 t38 = (u64)(v31 + l21);
                                if ((u8*)l21 == (u8*)t35) {
                                    m76 = v31;
                                    m77 = v32;
                                    m81 = t38;
                                    break;
                                } else {
                                    if ((u8*)l21 != (u8*)t36) {
                                        u64 t39 = (u64)(t38 + 0x8ull);
                                        u64 m75;
                                        u64 l22 = t39;
                                        u64 l23 = l20;
                                        u64 l24 = t38;
                                        for (;;) {
                                            u64 v34 = At<u64>((void*)l22, 0x0);
                                            u64 m72;
                                            if ((u8*)v13 == (u8*)v34) {
                                                m72 = l24;
                                            } else {
                                                At<u64>((void*)l24, 0x0) = v34;
                                                m72 = (u64)((u64)l24 + 0x8);
                                            }
                                            u64 t40 = (u64)(l23 - 0x8ull);
                                            if (l23 != 0x8ull) {
                                                u64 nl22 = (u64)((u64)l22 + 0x8);
                                                u64 nl23 = t40;
                                                u64 nl24 = m72;
                                                l22 = nl22;
                                                l23 = nl23;
                                                l24 = nl24;
                                                continue;
                                            } else {
                                                m75 = m72;
                                                break;
                                            }
                                        }
                                        u64 v35 = self->mUnk70;
                                        u32 v36 = self->mUnk68;
                                        m76 = v35;
                                        m77 = v36;
                                        m81 = m75;
                                        break;
                                    } else {
                                        m76 = v31;
                                        m77 = v32;
                                        m81 = t38;
                                        break;
                                    }
                                }
                            } else {
                                if (t35 != (u64)((u64)l21 + 0x8)) {
                                    u64 nl20 = (u64)((u64)l20 - 0x8);
                                    u64 nl21 = (u64)((u64)l21 + 0x8);
                                    l20 = nl20;
                                    l21 = nl21;
                                    continue;
                                } else {
                                    m76 = v31;
                                    m77 = v32;
                                    m81 = t33;
                                    break;
                                }
                            }
                        }
                        m82 = m76;
                        m83 = m77;
                        m89 = m81;
                        m87 = t35;
                    }
                    u64 t41 = (u64)(m82 + ((u64)(s32)m83 << 3));
                    if (!((u8*)t41 == (u8*)m89)) {
                        u32 m91;
                        if ((u8*)t41 != (u8*)((u64)m89 + 0x8)) {
                            u64 t42 = (u64)(s32)m83;
                            u64 t43 = (u64)(m82 + (t42 << 3));
                            u64 v37 = At<u64>((void*)t43, -0x8);
                            At<u64>((void*)m89, 0x0) = v37;
                            u32 v38 = self->mUnk68;
                            m91 = v38;
                        } else {
                            m91 = m83;
                        }
                        u32 t44 = (u32)(m91 - 0x1u);
                        self->mUnk68 = t44;
                    }
                    u64 v39 = self->mUnk88;
                    u32 v40 = self->mUnk80;
                    u64 t45 = (u64)(v39 + ((u64)(s32)v40 << 3));
                    u64 m106;
                    u32 m107;
                    u64 m113;
                    u64 m111;
                    if (v40 == 0) {
                        m106 = v39;
                        m107 = v40;
                        m113 = t45;
                        m111 = m87;
                    } else {
                        u64 t46 = (u64)(s32)v40;
                        u64 t47 = (u64)(t46 << 3);
                        u64 t48 = (u64)(t47 - 0x8ull);
                        u64 m100;
                        u32 m101;
                        u64 m105;
                        u64 l25 = t48;
                        u64 l26 = 0x0;
                        for (;;) {
                            u64 t49 = (u64)((u8*)v39) + l26;
                            u64 v41 = At<u64>((void*)t49, 0x0);
                            if ((u8*)v13 == (u8*)v41) {
                                u64 t50 = (u64)(v39 + l26);
                                if ((u8*)l26 == (u8*)t47) {
                                    m100 = v39;
                                    m101 = v40;
                                    m105 = t50;
                                    break;
                                } else {
                                    if ((u8*)l26 != (u8*)t48) {
                                        u64 t51 = (u64)(t50 + 0x8ull);
                                        u64 m99;
                                        u64 l27 = t51;
                                        u64 l28 = l25;
                                        u64 l29 = t50;
                                        for (;;) {
                                            u64 v42 = At<u64>((void*)l27, 0x0);
                                            u64 m96;
                                            if ((u8*)v13 == (u8*)v42) {
                                                m96 = l29;
                                            } else {
                                                At<u64>((void*)l29, 0x0) = v42;
                                                m96 = (u64)((u64)l29 + 0x8);
                                            }
                                            u64 t52 = (u64)(l28 - 0x8ull);
                                            if (l28 != 0x8ull) {
                                                u64 nl27 = (u64)((u64)l27 + 0x8);
                                                u64 nl28 = t52;
                                                u64 nl29 = m96;
                                                l27 = nl27;
                                                l28 = nl28;
                                                l29 = nl29;
                                                continue;
                                            } else {
                                                m99 = m96;
                                                break;
                                            }
                                        }
                                        u64 v43 = self->mUnk88;
                                        u32 v44 = self->mUnk80;
                                        m100 = v43;
                                        m101 = v44;
                                        m105 = m99;
                                        break;
                                    } else {
                                        m100 = v39;
                                        m101 = v40;
                                        m105 = t50;
                                        break;
                                    }
                                }
                            } else {
                                if (t47 != (u64)((u64)l26 + 0x8)) {
                                    u64 nl25 = (u64)((u64)l25 - 0x8);
                                    u64 nl26 = (u64)((u64)l26 + 0x8);
                                    l25 = nl25;
                                    l26 = nl26;
                                    continue;
                                } else {
                                    m100 = v39;
                                    m101 = v40;
                                    m105 = t45;
                                    break;
                                }
                            }
                        }
                        m106 = m100;
                        m107 = m101;
                        m113 = m105;
                        m111 = t47;
                    }
                    u64 t53 = (u64)(m106 + ((u64)(s32)m107 << 3));
                    if (!((u8*)t53 == (u8*)m113)) {
                        u32 m115;
                        if ((u8*)t53 != (u8*)((u64)m113 + 0x8)) {
                            u64 t54 = (u64)(s32)m107;
                            u64 t55 = (u64)(m106 + (t54 << 3));
                            u64 v45 = At<u64>((void*)t55, -0x8);
                            At<u64>((void*)m113, 0x0) = v45;
                            u32 v46 = self->mUnk80;
                            m115 = v46;
                        } else {
                            m115 = m107;
                        }
                        u32 t56 = (u32)(m115 - 0x1u);
                        self->mUnk80 = t56;
                    }
                    u64 v47 = self->mUnk28;
                    u64 v48 = (u64)(s32)self->mUnk20;
                    u64 t57 = (u64)(v47 + (v48 << 3));
                    u64 m121;
                    if ((u8*)t57 == (u8*)l8) {
                        m121 = t53;
                    } else {
                        u64 m120;
                        if ((u8*)t57 != (u8*)((u64)l8 + 0x8)) {
                            u32 t58 = (u32)((u32)v48 - 0x1u);
                            u64 t59 = (u64)((u8*)v47) + ((u64)(s32)t58 << 3);
                            u64 v49 = At<u64>((void*)t59, 0x0);
                            At<u64>((void*)l8, 0x0) = v49;
                            u32 v50 = self->mUnk20;
                            m120 = (u64)v50;
                        } else {
                            m120 = v48;
                        }
                        u32 t60 = (u32)((u32)m120 - 0x1u);
                        self->mUnk20 = t60;
                        m121 = (u64)((u64)l8 + 0x8);
                    }
                    u32 v51 = At<u32>(&ret, 0x0);
                    u32 v52 = At<u32>(&ret, 0x4);
                    u32 m137;
                    u64 m127;
                    u64 m128;
                    u64 m131;
                    u64 m134;
                    if ((s32)v51 >= (s32)v52) {
                        u32 t61 = (u32)(v52 << 1);  // cold
                        u32 t62 = (u32)((v52 == 0x0u) ? 0x4u : t61);  // cold
                        u64 t63 = (u64)(s32)t62;  // cold
                        Pair2 p2 = Fn_ReserveHeapU64_16CDA4(&ret, t63);  // cold
                        u64 r2 = p2.x;  // cold
                        u64 y2 = p2.y;  // cold
                        u32 v53 = At<u32>(&ret, 0x0);  // cold
                        m137 = v53;  // cold
                        m127 = r2;  // cold
                        m128 = y2;  // cold
                        m131 = 0x0;  // cold
                        m134 = 0x0;  // cold
                    } else {
                        m137 = v51;
                        m127 = l3;
                        m128 = l4;
                        m131 = m121;
                        m134 = m111;
                    }
                    u64 v54 = ret.mUnk08;
                    u32 t64 = (u32)(m137 + 0x1u);
                    At<u32>(&ret, 0x0) = t64;
                    u64 t65 = (u64)((u8*)v54) + ((u64)(s32)m137 << 3);
                    At<u64>((void*)t65, 0x0) = v13;
                    u32 v55 = At<u32>(&ret, 0x0);
                    if ((s32)v55 >= (s32)(u32)a1) {
                        m159 = m127;
                        break;
                    } else {
                        u64 v56 = self->mUnk28;
                        u32 v57 = self->mUnk20;
                        m144 = v56;
                        m154 = (u64)v57;
                        m151 = l8;
                        m142 = m127;
                        m143 = m128;
                        m146 = m131;
                        m149 = m134;
                        goto tail0;
                    }
                }
                tail0:;
                {
                    u64 t66 = (u64)(m144 + ((u64)(s32)(u32)m154 << 3));
                    if ((u8*)t66 != (u8*)m151) {
                        u64 nl3 = m142;
                        u64 nl4 = m143;
                        u64 nl5 = m144;
                        u64 nl6 = m146;
                        u64 nl7 = m149;
                        u64 nl8 = m151;
                        u64 nl9 = m154;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m159 = m142;
                        break;
                    }
                }
            }
            m176 = m159;
        }
        m197 = m176;
    }
    return ret;
}
