// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
Pair2 Fn_71000A6308(u64) __asm__("Fn_71000A6308");
Pair2 Fn_71001AE890(u64, u64) __asm__("Fn_71001AE890");
u64 Fn_AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct ObjA5D1C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

u64 Fn_71000A5D1C(ObjA5D1C* self) __asm__("Fn_71000A5D1C");

// 0x71000A5D1C
u64 Fn_71000A5D1C(ObjA5D1C* self) {
    alignas(4) u8 loc1C[0x44];
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0xD8);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    u32 v3 = (u32)self->mUnk28;
    u32 t0 = (u32)((v3 & ~(u32)0x1) | (((u32)r0 >> 0) & 0x1));
    u64 v4 = self->mUnk08;
    self->mUnk28 = (u8)t0;
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0xE0);
    u64 r1 = ((u64 (*)(u64))v6)(v4);
    u32 v7 = (u32)self->mUnk28;
    u64 v8 = self->mUnk08;
    u32 t1 = (u32)(((u32)((u32)r1 & 0x1u) != 0) ? 0x2u : 0x0u);
    u32 t2 = (u32)(v7 & 0xFFFFFFFDu);
    u32 t3 = (u32)(t2 | t1);
    self->mUnk28 = (u8)t3;
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 v10 = At<u64>((void*)v9, 0xE8);
    u64 r2 = ((u64 (*)(u64))v10)(v8);
    u32 v11 = (u32)self->mUnk28;
    u64 v12 = self->mUnk08;
    u32 t4 = (u32)(((u32)((u32)r2 & 0x1u) != 0) ? 0x8u : 0x0u);
    u32 t5 = (u32)(v11 & 0xFFFFFFF7u);
    u32 t6 = (u32)(t5 | t4);
    self->mUnk28 = (u8)t6;
    u64 v13 = At<u64>((void*)v12, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x100);
    u64 r3 = ((u64 (*)(u64))v14)(v12);
    u32 v15 = (u32)self->mUnk28;
    u64 v16 = self->mUnk08;
    u32 t7 = (u32)(((u32)((u32)r3 & 0x1u) != 0) ? 0x10u : 0x0u);
    u32 t8 = (u32)(v15 & 0xFFFFFFEFu);
    u32 t9 = (u32)(t8 | t7);
    self->mUnk28 = (u8)t9;
    u64 v17 = At<u64>((void*)v16, 0x0);
    u64 v18 = At<u64>((void*)v17, 0x108);
    u64 r4 = ((u64 (*)(u64))v18)(v16);
    u32 v19 = (u32)self->mUnk28;
    u64 v20 = self->mUnk08;
    u32 t10 = (u32)(((u32)((u32)r4 & 0x1u) != 0) ? 0x20u : 0x0u);
    u32 t11 = (u32)(v19 & 0xFFFFFFDFu);
    u32 t12 = (u32)(t11 | t10);
    self->mUnk28 = (u8)t12;
    u64 v21 = At<u64>((void*)v20, 0x0);
    u64 v22 = At<u64>((void*)v21, 0xF0);
    u64 r5 = ((u64 (*)(u64))v22)(v20);
    u32 v23 = (u32)self->mUnk28;
    u64 v24 = self->mUnk08;
    u32 t13 = (u32)(((u32)((u32)r5 & 0x1u) != 0) ? 0x40u : 0x0u);
    u32 t14 = (u32)(v23 & 0xFFFFFFBFu);
    u32 t15 = (u32)(t14 | t13);
    self->mUnk28 = (u8)t15;
    u64 v25 = At<u64>((void*)v24, 0x0);
    u64 v26 = At<u64>((void*)v25, 0xF8);
    Pair2 p6 = ((Pair2 (*)(u64))v26)(v24);
    u64 r6 = p6.x;
    u64 y6 = p6.y;
    u32 v27 = (u32)self->mUnk28;
    u32 t16 = (u32)(((u32)((u32)r6 & 0x1u) != 0) ? 0xFFFFFF80u : 0x0u);
    u32 v28 = self->mUnk18;
    u32 t17 = (u32)((t16 & ~(u32)0x7F) | ((v27 >> 0) & 0x7F));
    self->mUnk28 = (u8)t17;
    u64 m120;
    if (v28 != 0) {
        u32 m15;
        u64 m18;
        u32 m16;
        u64 m14;
        if ((s32)v28 < (s32)0x1u) {
            m15 = t17;
            m18 = (u64)v28;
            m16 = 0x1;
            m14 = y6;
        } else {
            u64 m13;
            u32 m10;
            u64 m8;
            u64 l0 = y6;
            u64 l1 = 0x1;
            u64 l2 = 0x0;
            for (;;) {
                u64 v29 = self->mUnk20;
                u64 v30 = self->mUnk08;
                u64 t18 = (u64)&((u64*)(v29))[l2];
                u64 v31 = At<u64>((void*)t18, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x10);
                u64 m5;
                u64 m4;
                if (v32 == 0) {
                    u64 r7 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
                    u32 m0;
                    u32 t20 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
                    m0 = t20;
                    At<u32>((void*)r7, 0x0) = m0;
                    At<u8>((void*)r7, 0x28) = 0x18;
                    At<u32>((void*)r7, 0x2C) = 0x0;
                    At<u64>((void*)r7, 0x8) = v31;
                    At<u64>((void*)r7, 0x10) = v30;
                    At<u64>((void*)r7, 0x18) = 0x0;
                    At<u64>((void*)r7, 0x20) = 0x0;
                    __atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v33 = At<u64>((void*)v31, 0x0);
                    At<u64>((void*)v31, 0x10) = r7;
                    u64 v34 = At<u64>((void*)v33, 0x118);
                    ((void (*)(u64))v34)(v31);
                    u64 v35 = At<u64>((void*)v31, 0x10);
                    Pair2 p9 = Fn_71000A6308(v35);
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    u64 v36 = At<u64>((void*)v31, 0x10);
                    m5 = v36;
                    m4 = y9;
                } else {
                    m5 = v32;
                    m4 = l0;
                }
                u64 m7;
                if (v30 == 0) {
                    m7 = m5;
                } else {
                    u64 v37 = At<u64>((void*)m5, 0x10);
                    u64 m6;
                    if (v37 == 0) {
                        At<u64>((void*)m5, 0x10) = v30;
                        u64 v38 = At<u64>((void*)v31, 0x10);
                        m6 = v38;
                    } else {
                        m6 = m5;
                    }
                    m7 = m6;
                }
                u32 v39 = (u32)At<u8>((void*)m7, 0x28);
                u32 t27 = (u32)((u32)l1 & v39);
                u64 v40 = (u64)(s32)self->mUnk18;
                if ((s64)(u64)((u64)l2 + 0x1) < (s64)v40) {
                    u64 nl0 = m4;
                    u64 nl1 = (u64)t27;
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m13 = v40;
                    m10 = t27;
                    m8 = m4;
                    break;
                }
            }
            u32 v41 = (u32)self->mUnk28;
            m15 = v41;
            m18 = m13;
            m16 = m10;
            m14 = m8;
        }
        u32 t28 = (u32)((m15 & ~(u32)0x1) | ((m16 >> 0) & 0x1));
        self->mUnk28 = (u8)t28;
        u32 m35;
        u64 m36;
        u64 m33;
        if ((s32)(u32)m18 < (s32)0x1u) {
            m35 = t28;
            m36 = m18;
            m33 = m14;
        } else {
            u32 m31;
            u64 m32;
            u64 m29;
            if (((m15 >> 3) & 1) != 0) {
                m31 = t28;
                m32 = m18;
                m29 = m14;
            } else {
                u32 m27;
                u64 m28;
                u64 m23;
                u64 l3 = m14;
                u64 l4 = 0x0;
                for (;;) {
                    u64 v42 = self->mUnk20;
                    u64 v43 = self->mUnk08;
                    u64 t29 = (u64)&((u64*)(v42))[l4];
                    u64 v44 = At<u64>((void*)t29, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x10);
                    u64 m20;
                    u64 m19;
                    if (v45 == 0) {
                        Pair2 p10 = Fn_71001AE890(v44, v43);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        u64 v46 = At<u64>((void*)v44, 0x10);
                        m20 = v46;
                        m19 = y10;
                    } else {
                        m20 = v45;
                        m19 = l3;
                    }
                    u64 m22;
                    if (v43 == 0) {
                        m22 = m20;
                    } else {
                        u64 v47 = At<u64>((void*)m20, 0x10);
                        u64 m21;
                        if (v47 == 0) {
                            At<u64>((void*)m20, 0x10) = v43;
                            u64 v48 = At<u64>((void*)v44, 0x10);
                            m21 = v48;
                        } else {
                            m21 = m20;
                        }
                        m22 = m21;
                    }
                    u32 v49 = (u32)At<u8>((void*)m22, 0x28);
                    if (((v49 >> 3) & 1) != 0) {
                        u32 v50 = (u32)self->mUnk28;
                        u32 t30 = (u32)(v50 | 0x8u);
                        u32 v51 = self->mUnk18;
                        self->mUnk28 = (u8)t30;
                        m27 = t30;
                        m28 = (u64)v51;
                        m23 = m19;
                        break;
                    } else {
                        u64 v52 = (u64)(s32)self->mUnk18;
                        if ((s64)(u64)((u64)l4 + 0x1) < (s64)v52) {
                            u64 nl3 = m19;
                            u64 nl4 = (u64)((u64)l4 + 0x1);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            u32 v53 = (u32)self->mUnk28;
                            m27 = v53;
                            m28 = v52;
                            m23 = m19;
                            break;
                        }
                    }
                }
                m31 = m27;
                m32 = m28;
                m29 = m23;
            }
            m35 = m31;
            m36 = m32;
            m33 = m29;
        }
        u32 m53;
        u64 m54;
        u64 m51;
        if (((m35 >> 4) & 1) != 0) {
            m53 = m35;
            m54 = m36;
            m51 = m33;
        } else {
            u32 m49;
            u64 m50;
            u64 m47;
            if ((s32)(u32)m36 < (s32)0x1u) {
                m49 = m35;
                m50 = m36;
                m47 = m33;
            } else {
                u32 m45;
                u64 m46;
                u64 m41;
                u64 l5 = m33;
                u64 l6 = 0x0;
                for (;;) {
                    u64 v54 = self->mUnk20;
                    u64 v55 = self->mUnk08;
                    u64 t31 = (u64)&((u64*)(v54))[l6];
                    u64 v56 = At<u64>((void*)t31, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x10);
                    u64 m38;
                    u64 m37;
                    if (v57 == 0) {
                        Pair2 p11 = Fn_71001AE890(v56, v55);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        u64 v58 = At<u64>((void*)v56, 0x10);
                        m38 = v58;
                        m37 = y11;
                    } else {
                        m38 = v57;
                        m37 = l5;
                    }
                    u64 m40;
                    if (v55 == 0) {
                        m40 = m38;
                    } else {
                        u64 v59 = At<u64>((void*)m38, 0x10);
                        u64 m39;
                        if (v59 == 0) {
                            At<u64>((void*)m38, 0x10) = v55;
                            u64 v60 = At<u64>((void*)v56, 0x10);
                            m39 = v60;
                        } else {
                            m39 = m38;
                        }
                        m40 = m39;
                    }
                    u32 v61 = (u32)At<u8>((void*)m40, 0x28);
                    if (((v61 >> 4) & 1) != 0) {
                        u32 v62 = (u32)self->mUnk28;
                        u32 t32 = (u32)(v62 | 0x10u);
                        u32 v63 = self->mUnk18;
                        self->mUnk28 = (u8)t32;
                        m45 = t32;
                        m46 = (u64)v63;
                        m41 = m37;
                        break;
                    } else {
                        u64 v64 = (u64)(s32)self->mUnk18;
                        if ((s64)(u64)((u64)l6 + 0x1) < (s64)v64) {
                            u64 nl5 = m37;
                            u64 nl6 = (u64)((u64)l6 + 0x1);
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            u32 v65 = (u32)self->mUnk28;
                            m45 = v65;
                            m46 = v64;
                            m41 = m37;
                            break;
                        }
                    }
                }
                m49 = m45;
                m50 = m46;
                m47 = m41;
            }
            m53 = m49;
            m54 = m50;
            m51 = m47;
        }
        u32 m71;
        u64 m72;
        u64 m69;
        if (((m53 >> 5) & 1) != 0) {
            m71 = m53;
            m72 = m54;
            m69 = m51;
        } else {
            u32 m67;
            u64 m68;
            u64 m65;
            if ((s32)(u32)m54 < (s32)0x1u) {
                m67 = m53;
                m68 = m54;
                m65 = m51;
            } else {
                u32 m63;
                u64 m64;
                u64 m59;
                u64 l7 = m51;
                u64 l8 = 0x0;
                for (;;) {
                    u64 v66 = self->mUnk20;
                    u64 v67 = self->mUnk08;
                    u64 t33 = (u64)&((u64*)(v66))[l8];
                    u64 v68 = At<u64>((void*)t33, 0x0);
                    u64 v69 = At<u64>((void*)v68, 0x10);
                    u64 m56;
                    u64 m55;
                    if (v69 == 0) {
                        Pair2 p12 = Fn_71001AE890(v68, v67);
                        u64 r12 = p12.x;
                        u64 y12 = p12.y;
                        u64 v70 = At<u64>((void*)v68, 0x10);
                        m56 = v70;
                        m55 = y12;
                    } else {
                        m56 = v69;
                        m55 = l7;
                    }
                    u64 m58;
                    if (v67 == 0) {
                        m58 = m56;
                    } else {
                        u64 v71 = At<u64>((void*)m56, 0x10);
                        u64 m57;
                        if (v71 == 0) {
                            At<u64>((void*)m56, 0x10) = v67;
                            u64 v72 = At<u64>((void*)v68, 0x10);
                            m57 = v72;
                        } else {
                            m57 = m56;
                        }
                        m58 = m57;
                    }
                    u32 v73 = (u32)At<u8>((void*)m58, 0x28);
                    if (((v73 >> 5) & 1) != 0) {
                        u32 v74 = (u32)self->mUnk28;
                        u32 t34 = (u32)(v74 | 0x20u);
                        u32 v75 = self->mUnk18;
                        self->mUnk28 = (u8)t34;
                        m63 = t34;
                        m64 = (u64)v75;
                        m59 = m55;
                        break;
                    } else {
                        u64 v76 = (u64)(s32)self->mUnk18;
                        if ((s64)(u64)((u64)l8 + 0x1) < (s64)v76) {
                            u64 nl7 = m55;
                            u64 nl8 = (u64)((u64)l8 + 0x1);
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            u32 v77 = (u32)self->mUnk28;
                            m63 = v77;
                            m64 = v76;
                            m59 = m55;
                            break;
                        }
                    }
                }
                m67 = m63;
                m68 = m64;
                m65 = m59;
            }
            m71 = m67;
            m72 = m68;
            m69 = m65;
        }
        u32 m96;
        if (((m71 >> 1) & 1) != 0) {
            m96 = m71;
        } else {
            u32 m92;
            if ((s32)(u32)m72 < (s32)0x1u) {
                m92 = m71;
            } else {
                u32 m83;
                u32 m85;
                u64 l9 = m69;
                u64 l10 = 0x0;
                u64 l11 = 0x0;
                for (;;) {
                    u64 v78 = self->mUnk20;
                    u64 v79 = self->mUnk08;
                    u64 t35 = (u64)&((u64*)(v78))[l11];
                    u64 v80 = At<u64>((void*)t35, 0x0);
                    u64 v81 = At<u64>((void*)v80, 0x10);
                    u64 m78;
                    u64 m77;
                    if (v81 == 0) {
                        u64 r13 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
                        u32 m73;
                        u32 t37 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
                        m73 = t37;
                        At<u32>((void*)r13, 0x0) = m73;
                        At<u8>((void*)r13, 0x28) = 0x18;
                        At<u32>((void*)r13, 0x2C) = 0x0;
                        At<u64>((void*)r13, 0x8) = v80;
                        At<u64>((void*)r13, 0x10) = v79;
                        At<u64>((void*)r13, 0x18) = 0x0;
                        At<u64>((void*)r13, 0x20) = 0x0;
                        __atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v82 = At<u64>((void*)v80, 0x0);
                        At<u64>((void*)v80, 0x10) = r13;
                        u64 v83 = At<u64>((void*)v82, 0x118);
                        ((void (*)(u64))v83)(v80);
                        u64 v84 = At<u64>((void*)v80, 0x10);
                        Pair2 p15 = Fn_71000A6308(v84);
                        u64 r15 = p15.x;
                        u64 y15 = p15.y;
                        u64 v85 = At<u64>((void*)v80, 0x10);
                        m78 = v85;
                        m77 = y15;
                    } else {
                        m78 = v81;
                        m77 = l9;
                    }
                    u64 m80;
                    if (v79 == 0) {
                        m80 = m78;
                    } else {
                        u64 v86 = At<u64>((void*)m78, 0x10);
                        u64 m79;
                        if (v86 == 0) {
                            At<u64>((void*)m78, 0x10) = v79;
                            u64 v87 = At<u64>((void*)v80, 0x10);
                            m79 = v87;
                        } else {
                            m79 = m78;
                        }
                        m80 = m79;
                    }
                    u32 v88 = (u32)At<u8>((void*)m80, 0x28);
                    u32 t44 = (u32)((v88 >> 1) & 0x1);
                    u32 v89 = (u32)self->mUnk28;
                    u32 t45 = (u32)(((u32)(v89 & 0x2u) != 0) ? 0x0u : t44);
                    u32 t46 = (u32)(t45 | (u32)l10);
                    u64 v90 = (u64)(s32)self->mUnk18;
                    if ((s64)(u64)((u64)l11 + 0x1) < (s64)v90) {
                        u64 nl9 = m77;
                        u64 nl10 = (u64)t46;
                        u64 nl11 = (u64)((u64)l11 + 0x1);
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m83 = t46;
                        m85 = v89;
                        break;
                    }
                }
                u32 m88;
                if (((m83 >> 0) & 1) != 0) {
                    u64 v91 = self->mUnk08;
                    u64 v92 = At<u64>((void*)v91, 0x0);
                    u64 v93 = At<u64>((void*)v92, 0x140);
                    u64 r16 = ((u64 (*)(u64))v93)(v91);
                    u32 v94 = (u32)self->mUnk28;
                    u32 t47 = (u32)(((u32)((u32)r16 & 0x1u) != 0) ? 0x4u : 0x0u);
                    u32 t48 = (u32)(v94 & 0xFFFFFFF9u);
                    u32 t49 = (u32)(v94 & 0x2u);
                    u32 t50 = (u32)(t48 | t47);
                    u32 t51 = (u32)(((u32)((u32)r16 & 0x1u) != 0) ? 0x2u : t49);
                    u32 t52 = (u32)(t50 | t51);
                    self->mUnk28 = (u8)t52;
                    m88 = t52;
                } else {
                    m88 = m85;
                }
                m92 = m88;
            }
            m96 = m92;
        }
        u32 m111;
        if (((m96 >> 6) & 1) != 0) {
            m111 = m96;
        } else {
            u64 v95 = (u64)(s32)self->mUnk18;
            u32 m108;
            if ((u32)v95 == 0) {
                m108 = m96;
            } else {
                u64 v96 = self->mUnk20;
                u64 t53 = (u64)(v95 << 3);
                u32 m105;
                u64 l12 = v96;
                u64 l13 = t53;
                for (;;) {
                    u64 v97 = At<u64>((void*)l12, 0x0);
                    u64 v98 = self->mUnk08;
                    u64 v99 = At<u64>((void*)v97, 0x10);
                    u64 m98;
                    if (v99 == 0) {
                        Fn_71001AE890(v97, v98);
                        u64 v100 = At<u64>((void*)v97, 0x10);
                        m98 = v100;
                    } else {
                        m98 = v99;
                    }
                    u64 m100;
                    if (v98 == 0) {
                        m100 = m98;
                    } else {
                        u64 v101 = At<u64>((void*)m98, 0x10);
                        u64 m99;
                        if (v101 == 0) {
                            At<u64>((void*)m98, 0x10) = v98;
                            u64 v102 = At<u64>((void*)v97, 0x10);
                            m99 = v102;
                        } else {
                            m99 = m98;
                        }
                        m100 = m99;
                    }
                    u32 v103 = (u32)At<u8>((void*)m100, 0x28);
                    if (((v103 >> 6) & 1) != 0) {
                        u32 v104 = (u32)self->mUnk28;
                        u32 t54 = (u32)(v104 | 0x40u);
                        self->mUnk28 = (u8)t54;
                        m105 = t54;
                        break;
                    } else {
                        u64 t55 = (u64)(l13 - 0x8ull);
                        if (l13 != 0x8ull) {
                            u64 nl12 = (u64)((u64)l12 + 0x8);
                            u64 nl13 = t55;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            u32 v105 = (u32)self->mUnk28;
                            m105 = v105;
                            break;
                        }
                    }
                }
                m108 = m105;
            }
            m111 = m108;
        }
        u32 m118;
        if (((m111 >> 7) & 1) != 0) {
            m118 = m111;
        } else {
            u64 v106 = (u64)(s32)self->mUnk18;
            u32 m117;
            if ((u32)v106 == 0) {
                m117 = m111;
            } else {
                u64 v107 = self->mUnk20;
                u64 t56 = (u64)(v106 << 3);
                u32 m114;
                u64 l14 = t56;
                u64 l15 = v107;
                for (;;) {
                    u64 v108 = At<u64>((void*)l15, 0x0);
                    u64 v109 = At<u64>((void*)v108, 0x10);
                    u32 v110 = (u32)(s8)At<u8>((void*)v109, 0x28);
                    if (((v110 >> 31) & 1) != 0) {
                        u32 t57 = (u32)(m111 | 0xFFFFFF80u);
                        self->mUnk28 = (u8)t57;
                        m114 = t57;
                        break;
                    } else {
                        u64 t58 = (u64)(l14 - 0x8ull);
                        if (l14 != 0x8ull) {
                            u64 nl14 = t58;
                            u64 nl15 = (u64)((u64)l15 + 0x8);
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m114 = m111;
                            break;
                        }
                    }
                }
                m117 = m114;
            }
            m118 = m117;
        }
        if (!(((m118 >> 6) & 1) == 0)) {
            u32 t59 = (u32)(m118 & 0xFEu);
            self->mUnk28 = (u8)t59;
        }
        u64 v111 = self->mUnk08;
        u64 v112 = At<u64>((void*)v111, 0x0);
        u64 v113 = At<u64>((void*)v112, 0x138);
        u64 r18 = ((u64 (*)(u64, void*))v113)(v111, (loc1C + 0x0));
        if (!((((u32)r18 >> 0) & 1) == 0)) {
            u32 v114 = (u32)self->mUnk28;
            u32 t60 = (u32)(v114 & 0xFEu);
            u32 v115 = (u32)At<u8>(loc1C, 0x0);
            u32 t61 = (u32)(t60 | v115);
            self->mUnk28 = (u8)t61;
        }
        m120 = r18;
    } else {
        m120 = r6;
    }
    return m120;
}
