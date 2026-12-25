// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B8BE8[] __asm__("g_71017B8BE8");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710069A1D8(void*, u64) __asm__("Fn_710069A1D8");
Pair2 Fn_TwoRefs69A150_Release(void*) __asm__("_ZN13TwoRefs69A1507ReleaseEv");

struct Obj699BF4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x1C8];
    u32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x4];
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x240];
    u64 mUnk420;  // 0x420
    u8 mPad428[0x28];
    u64 mUnk450;  // 0x450
    u8 mPad458[0x28];
    u64 mUnk480;  // 0x480
    u8 mPad488[0x30];
    u64 mUnk4B8;  // 0x4B8
    u8 mPad4C0[0x28];
    u64 mUnk4E8;  // 0x4E8
    u8 mPad4F0[0x30];
    u32 mUnk520;  // 0x520
    u8 mPad524[0x4];
    u64 mUnk528;  // 0x528
    u8 mPad530[0x40];
    u64 mUnk570;  // 0x570
    u8 mPad578[0x28];
    u64 mUnk5A0;  // 0x5A0
    u8 mPad5A8[0x28];
    u64 mUnk5D0;  // 0x5D0
    u8 mPad5D8[0x30];
    u64 mUnk608;  // 0x608
    u8 mPad610[0x28];
    u64 mUnk638;  // 0x638
    u8 mPad640[0x30];
    u32 mUnk670;  // 0x670
    u8 mPad674[0x4];
    u64 mUnk678;  // 0x678
    u8 mPad680[0x28];
    u8 mUnk6A8;  // 0x6A8
};

u64 Fn_7100699BF4(Obj699BF4* self, u64 a1) __asm__("Fn_7100699BF4");

// 0x7100699BF4
u64 Fn_7100699BF4(Obj699BF4* self, u64 a1) {
    self->mUnk00 = G_71017B8BE8;
    u32 v0 = (u32)self->mUnk6A8;
    u64 m4;
    u64 m5;
    if (v0 != 0) {
        Pair2 p0 = Fn_TwoRefs69A150_Release((u8*)self + 0x688);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m4 = r0;
        m5 = y0;
    } else {
        m4 = (u64)(u64)self;
        m5 = a1;
    }
    u64 v1 = self->mUnk678;
    u64 v2 = (u64)(s32)self->mUnk670;
    u64 m14;
    u64 m12;
    if ((u32)v2 != 0) {
        u64 t0 = (u64)(v1 + (v2 << 4));
        u64 m10;
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = v1;
        for (;;) {
            u64 v3 = At<u64>((void*)l2, 0x8);
            u32 m7;
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m7 = t2;
            u64 m8;
            u64 m9;
            if ((s32)m7 > (s32)0x0u) {
                m8 = l0;
                m9 = l1;
            } else {
                u64 v4 = At<u64>((void*)l2, 0x8);
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64))v6)(v4);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                m8 = r1;
                m9 = y1;
            }
            if ((u64)((u64)l2 + 0x10) != t0) {
                u64 nl0 = m8;
                u64 nl1 = m9;
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m10 = m8;
                break;
            }
        }
        u64 v7 = self->mUnk678;
        m14 = v7;
        m12 = m10;
    } else {
        m14 = v1;
        m12 = m4;
    }
    u64 v8 = At<u64>(self, 0x668);
    u64 m19;
    if ((u8*)v8 != (u8*)m14) {
        u64 m17;
        if (m14 == 0) {
            m17 = m12;
        } else {
            u64 v9 = At<u64>(G_710182C348, 0x10);
            u64 v10 = At<u64>(G_710182C348, 0);
            u64 t5 = (u64)(m14 - v10);
            u64 t6 = (u64)(t5 >> 17);
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
            u64 t8 = (u64)((u8*)v9) + t7;
            u64 v11 = At<u64>((void*)t8, 0x0);
            u64 v12 = G_710182C368;
            u64 t9 = (u64)((v11 == 0x0ull) ? v12 : v11);
            u64 m15;
            if (t9 == 0) {
                m15 = t9;
            } else {
                u64 v13 = At<u64>((void*)t9, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x30);
                u64 r2 = ((u64 (*)(u64, u64))v14)(t9, m14);
                m15 = r2;
            }
            m17 = m15;
        }
        m19 = m17;
    } else {
        At<void*>(self, 0x668) = (u8*)self + 0x660;
        m19 = m12;
    }
    u64 v15 = self->mUnk638;
    u64 v16 = At<u64>(self, 0x628);
    u64 m26;
    u64 m25;
    if ((u8*)v16 != (u8*)v15) {
        u64 m24;
        u64 m23;
        if (v15 == 0) {
            m24 = v15;
            m23 = m19;
        } else {
            u64 v17 = At<u64>(G_710182C348, 0x10);
            u64 v18 = At<u64>(G_710182C348, 0);
            u64 t10 = (u64)(v15 - v18);
            u64 t11 = (u64)(t10 >> 17);
            u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
            u64 t13 = (u64)((u8*)v17) + t12;
            u64 v19 = At<u64>((void*)t13, 0x0);
            u64 v20 = G_710182C368;
            u64 t14 = (u64)((v19 == 0x0ull) ? v20 : v19);
            u64 m22;
            u64 m21;
            if (t14 == 0) {
                m22 = v15;
                m21 = t14;
            } else {
                u64 v21 = At<u64>((void*)t14, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x30);
                Pair2 p3 = ((Pair2 (*)(u64, u64))v22)(t14, v15);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m22 = y3;
                m21 = r3;
            }
            m24 = m22;
            m23 = m21;
        }
        m26 = m24;
        m25 = m23;
    } else {
        At<void*>(self, 0x628) = (u8*)self + 0x620;
        m26 = v15;
        m25 = m19;
    }
    u64 v23 = self->mUnk608;
    u32 m28;
    u32 t16 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m28 = t16;
    u64 m29;
    if ((s32)m28 <= (s32)0x0u) {
        u64 v24 = self->mUnk608;
        u64 v25 = At<u64>((void*)v24, 0x0);
        u64 v26 = At<u64>((void*)v25, 0x8);
        u64 r4 = ((u64 (*)(u64, u64))v26)(v24, m26);
        m29 = r4;
    } else {
        m29 = m25;
    }
    u64 v27 = self->mUnk5D0;
    u64 v28 = At<u64>(self, 0x5C0);
    u64 m36;
    u64 m35;
    if (v28 != v27) {
        u64 m34;
        u64 m33;
        if (v27 == 0) {
            m34 = v27;
            m33 = m29;
        } else {
            u64 v29 = At<u64>(G_710182C348, 0x10);
            u64 v30 = At<u64>(G_710182C348, 0);
            u64 t19 = (u64)(v27 - v30);
            u64 t20 = (u64)(t19 >> 17);
            u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
            u64 t22 = (u64)((u8*)v29) + t21;
            u64 v31 = At<u64>((void*)t22, 0x0);
            u64 v32 = G_710182C368;
            u64 t23 = (u64)((v31 == 0x0ull) ? v32 : v31);
            u64 m32;
            u64 m31;
            if (t23 == 0) {
                m32 = v27;
                m31 = t23;
            } else {
                u64 v33 = At<u64>((void*)t23, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x30);
                Pair2 p5 = ((Pair2 (*)(u64, u64))v34)(t23, v27);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                m32 = y5;
                m31 = r5;
            }
            m34 = m32;
            m33 = m31;
        }
        m36 = m34;
        m35 = m33;
    } else {
        At<void*>(self, 0x5C0) = (u8*)self + 0x5B8;
        m36 = v27;
        m35 = m29;
    }
    u64 v35 = self->mUnk5A0;
    u32 m38;
    u32 t25 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m38 = t25;
    u64 m39;
    if ((s32)m38 <= (s32)0x0u) {
        u64 v36 = self->mUnk5A0;
        u64 v37 = At<u64>((void*)v36, 0x0);
        u64 v38 = At<u64>((void*)v37, 0x8);
        u64 r6 = ((u64 (*)(u64, u64))v38)(v36, m36);
        m39 = r6;
    } else {
        m39 = m35;
    }
    u64 v39 = self->mUnk570;
    u64 v40 = At<u64>(self, 0x560);
    u64 m45;
    u64 m46;
    if (v40 != v39) {
        u64 m43;
        u64 m44;
        if (v39 == 0) {
            m43 = m39;
            m44 = v39;
        } else {
            u64 v41 = At<u64>(G_710182C348, 0x10);
            u64 v42 = At<u64>(G_710182C348, 0);
            u64 t28 = (u64)(v39 - v42);
            u64 t29 = (u64)(t28 >> 17);
            u64 t30 = (u64)(t29 & 0x7FFFFFFFFFF8ull);
            u64 t31 = (u64)((u8*)v41) + t30;
            u64 v43 = At<u64>((void*)t31, 0x0);
            u64 v44 = G_710182C368;
            u64 t32 = (u64)((v43 == 0x0ull) ? v44 : v43);
            u64 m41;
            u64 m42;
            if (t32 == 0) {
                m41 = t32;
                m42 = v39;
            } else {
                u64 v45 = At<u64>((void*)t32, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x30);
                Pair2 p7 = ((Pair2 (*)(u64, u64))v46)(t32, v39);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                m41 = r7;
                m42 = y7;
            }
            m43 = m41;
            m44 = m42;
        }
        m45 = m43;
        m46 = m44;
    } else {
        At<void*>(self, 0x560) = (u8*)self + 0x558;
        m45 = m39;
        m46 = v39;
    }
    u64 v47 = self->mUnk528;
    u64 v48 = (u64)(s32)self->mUnk520;
    u64 m55;
    u64 m53;
    if ((u32)v48 != 0) {
        u64 t33 = (u64)(v47 + (v48 << 4));
        u64 m51;
        u64 l3 = m45;
        u64 l4 = m46;
        u64 l5 = v47;
        for (;;) {
            u64 v49 = At<u64>((void*)l5, 0x8);
            u32 m48;
            u32 t35 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m48 = t35;
            u64 m49;
            u64 m50;
            if ((s32)m48 > (s32)0x0u) {
                m49 = l3;
                m50 = l4;
            } else {
                u64 v50 = At<u64>((void*)l5, 0x8);
                u64 v51 = At<u64>((void*)v50, 0x0);
                u64 v52 = At<u64>((void*)v51, 0x8);
                Pair2 p8 = ((Pair2 (*)(u64, u64))v52)(v50, l4);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                m49 = r8;
                m50 = y8;
            }
            if ((u64)((u64)l5 + 0x10) != t33) {
                u64 nl3 = m49;
                u64 nl4 = m50;
                u64 nl5 = (u64)((u64)l5 + 0x10);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m51 = m49;
                break;
            }
        }
        u64 v53 = self->mUnk528;
        m55 = v53;
        m53 = m51;
    } else {
        m55 = v47;
        m53 = m45;
    }
    u64 v54 = At<u64>(self, 0x518);
    u64 m60;
    if (v54 != m55) {
        u64 m58;
        if (m55 == 0) {
            m58 = m53;
        } else {
            u64 v55 = At<u64>(G_710182C348, 0x10);
            u64 v56 = At<u64>(G_710182C348, 0);
            u64 t38 = (u64)(m55 - v56);
            u64 t39 = (u64)(t38 >> 17);
            u64 t40 = (u64)(t39 & 0x7FFFFFFFFFF8ull);
            u64 t41 = (u64)((u8*)v55) + t40;
            u64 v57 = At<u64>((void*)t41, 0x0);
            u64 v58 = G_710182C368;
            u64 t42 = (u64)((v57 == 0x0ull) ? v58 : v57);
            u64 m56;
            if (t42 == 0) {
                m56 = t42;
            } else {
                u64 v59 = At<u64>((void*)t42, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x30);
                u64 r9 = ((u64 (*)(u64, u64))v60)(t42, m55);
                m56 = r9;
            }
            m58 = m56;
        }
        m60 = m58;
    } else {
        At<void*>(self, 0x518) = (u8*)self + 0x510;
        m60 = m53;
    }
    u64 v61 = self->mUnk4E8;
    u64 v62 = At<u64>(self, 0x4D8);
    u64 m67;
    u64 m66;
    if (v62 != v61) {
        u64 m65;
        u64 m64;
        if (v61 == 0) {
            m65 = v61;
            m64 = m60;
        } else {
            u64 v63 = At<u64>(G_710182C348, 0x10);
            u64 v64 = At<u64>(G_710182C348, 0);
            u64 t43 = (u64)(v61 - v64);
            u64 t44 = (u64)(t43 >> 17);
            u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
            u64 t46 = (u64)((u8*)v63) + t45;
            u64 v65 = At<u64>((void*)t46, 0x0);
            u64 v66 = G_710182C368;
            u64 t47 = (u64)((v65 == 0x0ull) ? v66 : v65);
            u64 m63;
            u64 m62;
            if (t47 == 0) {
                m63 = v61;
                m62 = t47;
            } else {
                u64 v67 = At<u64>((void*)t47, 0x0);
                u64 v68 = At<u64>((void*)v67, 0x30);
                Pair2 p10 = ((Pair2 (*)(u64, u64))v68)(t47, v61);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                m63 = y10;
                m62 = r10;
            }
            m65 = m63;
            m64 = m62;
        }
        m67 = m65;
        m66 = m64;
    } else {
        At<void*>(self, 0x4D8) = (u8*)self + 0x4D0;
        m67 = v61;
        m66 = m60;
    }
    u64 v69 = self->mUnk4B8;
    u32 m69;
    u32 t49 = __atomic_sub_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m69 = t49;
    u64 m70;
    if ((s32)m69 <= (s32)0x0u) {
        u64 v70 = self->mUnk4B8;
        u64 v71 = At<u64>((void*)v70, 0x0);
        u64 v72 = At<u64>((void*)v71, 0x8);
        u64 r11 = ((u64 (*)(u64, u64))v72)(v70, m67);
        m70 = r11;
    } else {
        m70 = m66;
    }
    u64 v73 = self->mUnk480;
    u64 v74 = At<u64>(self, 0x470);
    u64 m77;
    u64 m76;
    if (v74 != v73) {
        u64 m75;
        u64 m74;
        if (v73 == 0) {
            m75 = v73;
            m74 = m70;
        } else {
            u64 v75 = At<u64>(G_710182C348, 0x10);
            u64 v76 = At<u64>(G_710182C348, 0);
            u64 t52 = (u64)(v73 - v76);
            u64 t53 = (u64)(t52 >> 17);
            u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
            u64 t55 = (u64)((u8*)v75) + t54;
            u64 v77 = At<u64>((void*)t55, 0x0);
            u64 v78 = G_710182C368;
            u64 t56 = (u64)((v77 == 0x0ull) ? v78 : v77);
            u64 m73;
            u64 m72;
            if (t56 == 0) {
                m73 = v73;
                m72 = t56;
            } else {
                u64 v79 = At<u64>((void*)t56, 0x0);
                u64 v80 = At<u64>((void*)v79, 0x30);
                Pair2 p12 = ((Pair2 (*)(u64, u64))v80)(t56, v73);
                u64 r12 = p12.x;
                u64 y12 = p12.y;
                m73 = y12;
                m72 = r12;
            }
            m75 = m73;
            m74 = m72;
        }
        m77 = m75;
        m76 = m74;
    } else {
        At<void*>(self, 0x470) = (u8*)self + 0x468;
        m77 = v73;
        m76 = m70;
    }
    u64 v81 = self->mUnk450;
    u32 m79;
    u32 t58 = __atomic_sub_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m79 = t58;
    u64 m80;
    if ((s32)m79 <= (s32)0x0u) {
        u64 v82 = self->mUnk450;
        u64 v83 = At<u64>((void*)v82, 0x0);
        u64 v84 = At<u64>((void*)v83, 0x8);
        u64 r13 = ((u64 (*)(u64, u64))v84)(v82, m77);
        m80 = r13;
    } else {
        m80 = m76;
    }
    u64 v85 = self->mUnk420;
    u64 v86 = At<u64>(self, 0x410);
    u64 m86;
    u64 m87;
    if (v86 != v85) {
        u64 m84;
        u64 m85;
        if (v85 == 0) {
            m84 = m80;
            m85 = v85;
        } else {
            u64 v87 = At<u64>(G_710182C348, 0x10);
            u64 v88 = At<u64>(G_710182C348, 0);
            u64 t61 = (u64)(v85 - v88);
            u64 t62 = (u64)(t61 >> 17);
            u64 t63 = (u64)(t62 & 0x7FFFFFFFFFF8ull);
            u64 t64 = (u64)((u8*)v87) + t63;
            u64 v89 = At<u64>((void*)t64, 0x0);
            u64 v90 = G_710182C368;
            u64 t65 = (u64)((v89 == 0x0ull) ? v90 : v89);
            u64 m82;
            u64 m83;
            if (t65 == 0) {
                m82 = t65;
                m83 = v85;
            } else {
                u64 v91 = At<u64>((void*)t65, 0x0);
                u64 v92 = At<u64>((void*)v91, 0x30);
                Pair2 p14 = ((Pair2 (*)(u64, u64))v92)(t65, v85);
                u64 r14 = p14.x;
                u64 y14 = p14.y;
                m82 = r14;
                m83 = y14;
            }
            m84 = m82;
            m85 = m83;
        }
        m86 = m84;
        m87 = m85;
    } else {
        At<void*>(self, 0x410) = (u8*)self + 0x408;
        m86 = m80;
        m87 = v85;
    }
    u64 v93 = self->mUnk1D8;
    u64 v94 = (u64)(s32)self->mUnk1D0;
    u64 m96;
    u64 m95;
    if ((u32)v94 == 0) {
        m96 = v93;
        m95 = m87;
    } else {
        u64 t66 = (u64)(v93 + (v94 << 4));
        u64 m93;
        u64 l6 = m86;
        u64 l7 = m87;
        u64 l8 = v93;
        for (;;) {
            u64 v95 = At<u64>((void*)l8, 0x8);
            u32 m89;
            u32 t68 = __atomic_sub_fetch((u32*)((u8*)v95 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m89 = t68;
            u64 m90;
            u64 m91;
            if ((s32)m89 > (s32)0x0u) {
                m90 = l6;
                m91 = l7;
            } else {
                u64 v96 = At<u64>((void*)l8, 0x8);
                u64 v97 = At<u64>((void*)v96, 0x0);
                u64 v98 = At<u64>((void*)v97, 0x8);
                Pair2 p15 = ((Pair2 (*)(u64, u64))v98)(v96, l7);
                u64 r15 = p15.x;
                u64 y15 = p15.y;
                m90 = r15;
                m91 = y15;
            }
            if ((u64)((u64)l8 + 0x10) != t66) {
                u64 nl6 = m90;
                u64 nl7 = m91;
                u64 nl8 = (u64)((u64)l8 + 0x10);
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m93 = m91;
                break;
            }
        }
        u64 v99 = self->mUnk1D8;
        m96 = v99;
        m95 = m93;
    }
    u64 m100;
    if (m96 != 0) {
        u64 v100 = At<u64>(G_710182C348, 0x10);
        u64 v101 = At<u64>(G_710182C348, 0);
        u64 t71 = (u64)(m96 - v101);
        u64 t72 = (u64)(t71 >> 17);
        u64 t73 = (u64)(t72 & 0x7FFFFFFFFFF8ull);
        u64 t74 = (u64)((u8*)v100) + t73;
        u64 v102 = At<u64>((void*)t74, 0x0);
        u64 v103 = G_710182C368;
        u64 t75 = (u64)((v102 == 0x0ull) ? v103 : v102);
        u64 m98;
        if (t75 == 0) {
            m98 = m95;
        } else {
            u64 v104 = At<u64>((void*)t75, 0x0);
            u64 v105 = At<u64>((void*)v104, 0x30);
            Pair2 p16 = ((Pair2 (*)(u64, u64))v105)(t75, m96);
            u64 r16 = p16.x;
            u64 y16 = p16.y;
            m98 = y16;
        }
        m100 = m98;
    } else {
        m100 = m95;
    }
    return Fn_710069A1D8(self, m100);
}
