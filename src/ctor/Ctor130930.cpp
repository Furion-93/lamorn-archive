// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101832A28[] __asm__("g_7101832A28");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj130930 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x1D8];
    u32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x4];
    u64 mUnk1F8;  // 0x1F8
    u8 mPad200[0x18];
    u32 mUnk218;  // 0x218
    u8 mPad21C[0x4];
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u8 mPad238[0x100];
    u64 mUnk338;  // 0x338
    u8 mPad340[0x8];
    u64 mUnk348;  // 0x348
    u8 mPad350[0x8];
    u64 mUnk358;  // 0x358
    u8 mPad360[0x8];
    u64 mUnk368;  // 0x368
    u8 mPad370[0x8];
    u64 mUnk378;  // 0x378
    u8 mPad380[0x8];
    u64 mUnk388;  // 0x388
    u8 mPad390[0x8];
    u64 mUnk398;  // 0x398
    u8 mPad3A0[0x8];
    u64 mUnk3A8;  // 0x3A8
    u8 mPad3B0[0x40];
    u64 mUnk3F0;  // 0x3F0
    u8 mPad3F8[0x18];
    u64 mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
    u8 mPad420[0x28];
    u64 mUnk448;  // 0x448
};

u64 Fn_7100130930(Obj130930* self, u64 a1) __asm__("Fn_7100130930");

// 0x7100130930
u64 Fn_7100130930(Obj130930* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk448;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    u64 m7;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk448;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x8);
        Pair2 p0 = ((Pair2 (*)(u64))v3)(v1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m7 = y0;
    } else {
        m7 = a1;
    }
    u64 v4 = self->mUnk418;
    u64 m13;
    if (v4 == 0) {
        m13 = m7;
    } else {
        self->mUnk418 = 0x0;
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x8);
        Pair2 p1 = ((Pair2 (*)(u64))v6)(v4);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        m13 = y1;
    }
    u64 v7 = self->mUnk410;
    u64 m18;
    u64 m19;
    if (v7 == 0) {
        m18 = v7;
        m19 = m13;
    } else {
        self->mUnk410 = 0x0;
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        Pair2 p2 = ((Pair2 (*)(u64))v9)(v7);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        m18 = r2;
        m19 = y2;
    }
    u64 v10 = self->mUnk3F0;
    u32 m21;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m21 = t5;
    u64 m26;
    u64 m27;
    if ((s32)m21 <= (s32)0x0u) {
        u64 v11 = self->mUnk3F0;
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        Pair2 p3 = ((Pair2 (*)(u64))v13)(v11);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        m26 = r3;
        m27 = y3;
    } else {
        m26 = m18;
        m27 = m19;
    }
    u64 v14 = self->mUnk3A8;
    u32 m29;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m29 = t9;
    u64 m34;
    u64 m35;
    if ((s32)m29 <= (s32)0x0u) {
        u64 v15 = self->mUnk3A8;
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x8);
        Pair2 p4 = ((Pair2 (*)(u64))v17)(v15);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        m34 = r4;
        m35 = y4;
    } else {
        m34 = m26;
        m35 = m27;
    }
    u64 v18 = self->mUnk398;
    u32 m37;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m37 = t13;
    u64 m42;
    u64 m43;
    if ((s32)m37 <= (s32)0x0u) {
        u64 v19 = self->mUnk398;
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x8);
        Pair2 p5 = ((Pair2 (*)(u64))v21)(v19);
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        m42 = r5;
        m43 = y5;
    } else {
        m42 = m34;
        m43 = m35;
    }
    u64 v22 = self->mUnk388;
    u32 m45;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m45 = t17;
    u64 m50;
    u64 m51;
    if ((s32)m45 <= (s32)0x0u) {
        u64 v23 = self->mUnk388;
        u64 v24 = At<u64>((void*)v23, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x8);
        Pair2 p6 = ((Pair2 (*)(u64))v25)(v23);
        u64 r6 = p6.x;
        u64 y6 = p6.y;
        m50 = r6;
        m51 = y6;
    } else {
        m50 = m42;
        m51 = m43;
    }
    u64 v26 = self->mUnk378;
    u32 m53;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m53 = t21;
    u64 m58;
    u64 m59;
    if ((s32)m53 <= (s32)0x0u) {
        u64 v27 = self->mUnk378;
        u64 v28 = At<u64>((void*)v27, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x8);
        Pair2 p7 = ((Pair2 (*)(u64))v29)(v27);
        u64 r7 = p7.x;
        u64 y7 = p7.y;
        m58 = r7;
        m59 = y7;
    } else {
        m58 = m50;
        m59 = m51;
    }
    u64 v30 = self->mUnk368;
    u32 m61;
    u32 t25 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m61 = t25;
    u64 m66;
    u64 m67;
    if ((s32)m61 <= (s32)0x0u) {
        u64 v31 = self->mUnk368;
        u64 v32 = At<u64>((void*)v31, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x8);
        Pair2 p8 = ((Pair2 (*)(u64))v33)(v31);
        u64 r8 = p8.x;
        u64 y8 = p8.y;
        m66 = r8;
        m67 = y8;
    } else {
        m66 = m58;
        m67 = m59;
    }
    u64 v34 = self->mUnk358;
    u32 m69;
    u32 t29 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m69 = t29;
    u64 m74;
    u64 m75;
    if ((s32)m69 <= (s32)0x0u) {
        u64 v35 = self->mUnk358;
        u64 v36 = At<u64>((void*)v35, 0x0);
        u64 v37 = At<u64>((void*)v36, 0x8);
        Pair2 p9 = ((Pair2 (*)(u64))v37)(v35);
        u64 r9 = p9.x;
        u64 y9 = p9.y;
        m74 = r9;
        m75 = y9;
    } else {
        m74 = m66;
        m75 = m67;
    }
    u64 v38 = self->mUnk348;
    u32 m77;
    u32 t33 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m77 = t33;
    u64 m82;
    u64 m83;
    if ((s32)m77 <= (s32)0x0u) {
        u64 v39 = self->mUnk348;
        u64 v40 = At<u64>((void*)v39, 0x0);
        u64 v41 = At<u64>((void*)v40, 0x8);
        Pair2 p10 = ((Pair2 (*)(u64))v41)(v39);
        u64 r10 = p10.x;
        u64 y10 = p10.y;
        m82 = r10;
        m83 = y10;
    } else {
        m82 = m74;
        m83 = m75;
    }
    u64 v42 = self->mUnk338;
    u32 m85;
    u32 t37 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m85 = t37;
    u64 m90;
    u64 m91;
    if ((s32)m85 <= (s32)0x0u) {
        u64 v43 = self->mUnk338;
        u64 v44 = At<u64>((void*)v43, 0x0);
        u64 v45 = At<u64>((void*)v44, 0x8);
        Pair2 p11 = ((Pair2 (*)(u64))v45)(v43);
        u64 r11 = p11.x;
        u64 y11 = p11.y;
        m90 = r11;
        m91 = y11;
    } else {
        m90 = m82;
        m91 = m83;
    }
    u64 v46 = self->mUnk228;
    if (!(v46 == 0)) {
        u64 v47 = (u64)(s32)self->mUnk218;
        if ((u32)v47 != 0) {
            u64 v48 = self->mUnk220;
            u64 t40 = (u64)(v47 << 3);
            u64 l0 = v48;
            u64 l1 = t40;
            for (;;) {
                u64 v49 = At<u64>((void*)l0, 0x0);
                if (!(v49 == 0)) {
                    u64 v50 = self->mUnk228;
                    u64 v51 = At<u64>((void*)v50, 0x8);
                    At<u64>((void*)v49, 0x28) = v51;
                    At<u64>((void*)v49, 0x30) = 0x0;
                    if (!(v51 == 0)) {
                        At<u64>((void*)v51, 0x30) = v49;
                    }
                    u64 v52 = At<u64>((void*)v50, 0x10);
                    At<void*>((void*)v50, 0x10) = (u8*)v52 + 0x1;
                    u64 v53 = At<u64>((void*)v50, 0x0);
                    if (v53 == 0) {
                        At<u64>((void*)v50, 0x0) = v49;
                    }
                    u64 v54 = At<u64>((void*)v50, 0x8);
                    if (!((u8*)v54 != (u8*)v51)) {
                        At<u64>((void*)v50, 0x8) = v49;
                    }
                }
                u64 t41 = (u64)(l1 - 0x8ull);
                if (l1 == 0x8ull) {
                    break;
                } else {
                    u64 nl0 = (u64)((u64)l0 + 0x8);
                    u64 nl1 = t41;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
        }
        u64 v55 = self->mUnk230;
        if (v55 != 0) {
            u64 v56 = self->mUnk228;
            u64 v57 = At<u64>((void*)v56, 0x20);
            At<u64>((void*)v55, 0x30) = v57;
            At<u64>((void*)v55, 0x38) = 0x0;
            if (!(v57 == 0)) {
                At<u64>((void*)v57, 0x38) = v55;
            }
            u64 v58 = At<u64>((void*)v56, 0x28);
            At<void*>((void*)v56, 0x28) = (u8*)v58 + 0x1;
            u64 v59 = At<u64>((void*)v56, 0x18);
            if (v59 == 0) {
                At<u64>((void*)v56, 0x18) = v55;
            }
            u64 v60 = At<u64>((void*)v56, 0x20);
            if (!((u8*)v60 != (u8*)v57)) {
                At<u64>((void*)v56, 0x20) = v55;
            }
        }
    }
    u64 v61 = (u64)(s32)self->mUnk1F0;
    u64 m103;
    if ((u32)v61 == 0) {
        m103 = m90;
    } else {
        u64 v62 = self->mUnk1F8;
        u64 t42 = (u64)(v61 << 6);
        u64 m100;
        u64 l2 = m90;
        u64 l3 = m91;
        u64 l4 = t42;
        u64 l5 = (u64)((u64)v62 + 0x30);
        for (;;) {
            u64 v63 = At<u64>((void*)l5, 0x0);
            u64 m98;
            u64 m99;
            if (v63 == 0) {
                m98 = v63;
                m99 = l3;
            } else {
                At<u64>((void*)l5, 0x0) = 0x0;
                u64 v64 = At<u64>((void*)v63, 0x0);
                u64 v65 = At<u64>((void*)v64, 0x0);
                Pair2 p12 = ((Pair2 (*)(u64))v65)(v63);
                u64 r12 = p12.x;
                u64 y12 = p12.y;
                m98 = r12;
                m99 = y12;
            }
            u64 t43 = (u64)(l4 - 0x40ull);
            if (l4 != 0x40ull) {
                u64 nl2 = m98;
                u64 nl3 = m99;
                u64 nl4 = t43;
                u64 nl5 = (u64)((u64)l5 + 0x40);
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m100 = m98;
                break;
            }
        }
        m103 = m100;
    }
    u64 v66 = self->mUnk00;
    u64 m121;
    if (v66 != 0) {
        u64 m118;
        u64 l6 = m103;
        u64 l7 = (u64)(u64)(G_7101832A28 + 0xC);
        u64 l8 = 0x1;
        u64 l9 = v66;
        for (;;) {
            u64 v67 = At<u64>(G_7101832A28, 0);
            u64 v68 = At<u64>((void*)l9, 0x0);
            u64 m117;
            u64 m115;
            u64 m116;
            if ((v67 <= l9) ? (u64)((u64)v67 + 0x200000) <= l9 : 1) {
                At<u64>(frame, 0x18) = v68;
                u64 r13 = Fn_Free(l9);
                u64 v69 = At<u64>(frame, 0x18);
                m117 = v69;
                m115 = r13;
                m116 = 0x1;
            } else {
                u32 t44 = __atomic_load_n((u32*)((u8*)l7), __ATOMIC_ACQUIRE);
                u64 t45 = (u64)(l9 - v67);
                u64 t46 = (u64)(t45 >> 16);
                u32 t47 = __atomic_load_n((u32*)((u8*)l7), __ATOMIC_ACQUIRE);
                u64 t48 = (u64)(l8 << (t46 & 63));
                bool m106;
                if (t47 != t44) {
                    m106 = 0x0;
                } else {
                    u64 t49 = (u64)((u64)t44 | t48);
                    u32 t50 = t47;
                    u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l7), &t50, (u32)t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    bool m105;
                    if (t51 != 0) {
                        m105 = 0x0;
                    } else {
                        m105 = 0x1;
                    }
                    m106 = m105;
                }
                if (!m106) {
                    u64 l10 = (u64)t47;
                    for (;;) {
                        u32 t52 = __atomic_load_n((u32*)((u8*)l7), __ATOMIC_ACQUIRE);
                        bool m109;
                        if (t52 != (u32)l10) {
                            m109 = 0x0;
                        } else {
                            u32 t53 = (u32)((u32)l10 | (u32)t48);
                            u32 t54 = t52;
                            u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l7), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            bool m107;
                            if (t55 != 0) {
                                m107 = 0x0;
                            } else {
                                m107 = 0x1;
                            }
                            m109 = m107;
                        }
                        if (m109) {
                            break;
                        } else {
                            l10 = (u64)t52;
                            continue;
                        }
                    }
                }
                m117 = v68;
                m115 = l9;
                m116 = l8;
            }
            if (m117 == 0) {
                m118 = m115;
                break;
            } else {
                u64 nl6 = m115;
                u64 nl8 = m116;
                u64 nl9 = m117;
                l6 = nl6;
                l8 = nl8;
                l9 = nl9;
                continue;
            }
        }
        m121 = m118;
    } else {
        m121 = m103;
    }
    u64 v70 = self->mUnk08;
    self->mUnk00 = 0x0;
    self->mUnk10 = v70;
    return m121;
}
