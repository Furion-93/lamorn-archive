// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*, u64) __asm__("Fn_7100019F00");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
void Fn_SharedArrays_D1Ev(u64, u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjBDA16C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x4];
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u64 mUnk150;  // 0x150
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    u64 mUnk160;  // 0x160
    u8 mPad168[0xB8];
    u64 mUnk220;  // 0x220
    u8 mPad228[0x10];
    u64 mUnk238;  // 0x238
};

u64 Fn_7100BDA16C(ObjBDA16C* self) __asm__("Fn_7100BDA16C");

// 0x7100BDA16C
u64 Fn_7100BDA16C(ObjBDA16C* self) {
    u64 v0 = self->mUnk238;
    u64 m10;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0x10);
        u64 v2 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v0 - v2);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v1) + t2;
        u64 v3 = At<u64>((void*)t3, 0x0);
        u64 v4 = At<u64>(G_710182C348, 0x20);
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
        u64 m4;
        if (t4 == 0) {
            m4 = t4;
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            u64 r0 = ((u64 (*)(u64, u64))v6)(t4, v0);
            m4 = r0;
        }
        m10 = m4;
    } else {
        m10 = (u64)(u64)self;
    }
    u64 v7 = self->mUnk220;
    u64 m22;
    if (v7 != 0) {
        u64 v8 = At<u64>(G_710182C348, 0x10);
        u64 v9 = At<u64>(G_710182C348, 0);
        u64 t5 = (u64)(v7 - v9);
        u64 t6 = (u64)(t5 >> 17);
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
        u64 t8 = (u64)((u8*)v8) + t7;
        u64 v10 = At<u64>((void*)t8, 0x0);
        u64 v11 = At<u64>(G_710182C348, 0x20);
        u64 t9 = (u64)((v10 == 0x0ull) ? v11 : v10);
        u64 m16;
        if (t9 == 0) {
            m16 = t9;
        } else {
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            u64 r1 = ((u64 (*)(u64, u64))v13)(t9, v7);
            m16 = r1;
        }
        m22 = m16;
    } else {
        m22 = m10;
    }
    u64 v14 = self->mUnk160;
    u64 v15 = (u64)(s32)self->mUnk158;
    u64 m29;
    u64 m28;
    if ((u32)v15 == 0) {
        m29 = v14;
        m28 = m22;
    } else {
        u64 t10 = (u64)(v15 << 4);
        u64 m26;
        u64 l0 = m22;
        u8* l2 = (u8*)v14 + 0x8;
        u8* e1 = (u8*)((u64)(l2 + (t10)));
        for (;;) {
            u32 v16 = (u32)At<u8>(l2, -0x8);
            u64 m25;
            if (v16 != 0) {
                u64 v17 = At<u64>(l2, 0x0);
                u64 m24;
                if (v17 == 0) {
                    m24 = v17;
                } else {
                    u64 v18 = At<u64>((void*)v17, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x8);
                    u64 r2 = ((u64 (*)(u64, u64))v19)(v17, JUNK_X(1));
                    m24 = r2;
                }
                m25 = m24;
            } else {
                m25 = l0;
            }
            u8* nl2 = l2 + 0x10;
            if (nl2 != e1) {
                u64 nl0 = m25;
                l0 = nl0;
                l2 = nl2;
                continue;
            } else {
                m26 = m25;
                break;
            }
        }
        u64 v20 = self->mUnk160;
        m29 = v20;
        m28 = m26;
    }
    u64 m32;
    if (m29 != 0) {
        u64 v21 = At<u64>(G_710182C348, 0x10);
        u64 v22 = At<u64>(G_710182C348, 0);
        u64 t12 = (u64)(m29 - v22);
        u64 t13 = (u64)(t12 >> 17);
        u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
        u64 t15 = (u64)((u8*)v21) + t14;
        u64 v23 = At<u64>((void*)t15, 0x0);
        u64 v24 = At<u64>(G_710182C348, 0x20);
        u64 t16 = (u64)((v23 == 0x0ull) ? v24 : v23);
        u64 m30;
        if (t16 == 0) {
            m30 = t16;
        } else {
            u64 v25 = At<u64>((void*)t16, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x30);
            u64 r3 = ((u64 (*)(u64, u64))v26)(t16, m29);
            m30 = r3;
        }
        m32 = m30;
    } else {
        m32 = m28;
    }
    u64 v27 = self->mUnk150;
    u64 v28 = (u64)(s32)self->mUnk148;
    u64 m39;
    u64 m38;
    if ((u32)v28 != 0) {
        u64 t17 = (u64)(v28 << 4);
        u64 m36;
        u64 l3 = m32;
        u64 l4 = t17;
        u64 l5 = (u64)((u64)v27 + 0x8);
        for (;;) {
            u32 v29 = (u32)At<u8>((void*)l5, -0x8);
            u64 m35;
            if (v29 != 0) {
                u64 v30 = At<u64>((void*)l5, 0x0);
                u64 m34;
                if (v30 == 0) {
                    m34 = v30;
                } else {
                    u64 v31 = At<u64>((void*)v30, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x8);
                    u64 r4 = ((u64 (*)(u64, u64))v32)(v30, JUNK_X(1));
                    m34 = r4;
                }
                m35 = m34;
            } else {
                m35 = l3;
            }
            u64 t18 = (u64)(l4 - 0x10ull);
            if (l4 == 0x10ull) {
                m36 = m35;
                break;
            } else {
                u64 nl3 = m35;
                u64 nl4 = t18;
                u64 nl5 = (u64)((u64)l5 + 0x10);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        u64 v33 = self->mUnk150;
        m39 = v33;
        m38 = m36;
    } else {
        m39 = v27;
        m38 = m32;
    }
    u64 m42;
    if (m39 != 0) {
        u64 v34 = At<u64>(G_710182C348, 0x10);
        u64 v35 = At<u64>(G_710182C348, 0);
        u64 t19 = (u64)(m39 - v35);
        u64 t20 = (u64)(t19 >> 17);
        u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
        u64 t22 = (u64)((u8*)v34) + t21;
        u64 v36 = At<u64>((void*)t22, 0x0);
        u64 v37 = At<u64>(G_710182C348, 0x20);
        u64 t23 = (u64)((v36 == 0x0ull) ? v37 : v36);
        u64 m40;
        if (t23 == 0) {
            m40 = t23;
        } else {
            u64 v38 = At<u64>((void*)t23, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x30);
            u64 r5 = ((u64 (*)(u64, u64))v39)(t23, m39);
            m40 = r5;
        }
        m42 = m40;
    } else {
        m42 = m38;
    }
    u64 v40 = self->mUnk140;
    u64 v41 = (u64)(s32)self->mUnk138;
    u64 m49;
    u64 m48;
    if ((u32)v41 == 0) {
        m49 = v40;
        m48 = m42;
    } else {
        u64 t24 = (u64)(v41 << 4);
        u64 m46;
        u64 l6 = m42;
        u8* l8 = (u8*)v40 + 0x8;
        u8* e7 = (u8*)((u64)(l8 + (t24)));
        for (;;) {
            u32 v42 = (u32)At<u8>(l8, -0x8);
            u64 m45;
            if (v42 != 0) {
                u64 v43 = At<u64>(l8, 0x0);
                u64 m44;
                if (v43 == 0) {
                    m44 = v43;
                } else {
                    u64 v44 = At<u64>((void*)v43, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x8);
                    u64 r6 = ((u64 (*)(u64, u64))v45)(v43, JUNK_X(1));
                    m44 = r6;
                }
                m45 = m44;
            } else {
                m45 = l6;
            }
            u8* nl8 = l8 + 0x10;
            if (nl8 != e7) {
                u64 nl6 = m45;
                l6 = nl6;
                l8 = nl8;
                continue;
            } else {
                m46 = m45;
                break;
            }
        }
        u64 v46 = self->mUnk140;
        m49 = v46;
        m48 = m46;
    }
    u64 m52;
    if (m49 != 0) {
        u64 v47 = At<u64>(G_710182C348, 0x10);
        u64 v48 = At<u64>(G_710182C348, 0);
        u64 t26 = (u64)(m49 - v48);
        u64 t27 = (u64)(t26 >> 17);
        u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
        u64 t29 = (u64)((u8*)v47) + t28;
        u64 v49 = At<u64>((void*)t29, 0x0);
        u64 v50 = At<u64>(G_710182C348, 0x20);
        u64 t30 = (u64)((v49 == 0x0ull) ? v50 : v49);
        u64 m50;
        if (t30 == 0) {
            m50 = t30;
        } else {
            u64 v51 = At<u64>((void*)t30, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x30);
            u64 r7 = ((u64 (*)(u64, u64))v52)(t30, m49);
            m50 = r7;
        }
        m52 = m50;
    } else {
        m52 = m48;
    }
    u64 v53 = self->mUnk130;
    u64 v54 = (u64)(s32)self->mUnk128;
    u64 m59;
    u64 m58;
    if ((u32)v54 != 0) {
        u64 t31 = (u64)(v54 << 4);
        u64 m56;
        u64 l9 = m52;
        u8* l11 = (u8*)v53 + 0x8;
        u8* e10 = (u8*)((u64)(l11 + (t31)));
        for (;;) {
            u32 v55 = (u32)At<u8>(l11, -0x8);
            u64 m55;
            if (v55 != 0) {
                u64 v56 = At<u64>(l11, 0x0);
                u64 m54;
                if (v56 == 0) {
                    m54 = v56;
                } else {
                    u64 v57 = At<u64>((void*)v56, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x8);
                    u64 r8 = ((u64 (*)(u64, u64))v58)(v56, JUNK_X(1));
                    m54 = r8;
                }
                m55 = m54;
            } else {
                m55 = l9;
            }
            u8* nl11 = l11 + 0x10;
            if (nl11 == e10) {
                m56 = m55;
                break;
            } else {
                u64 nl9 = m55;
                l9 = nl9;
                l11 = nl11;
                continue;
            }
        }
        u64 v59 = self->mUnk130;
        m59 = v59;
        m58 = m56;
    } else {
        m59 = v53;
        m58 = m52;
    }
    u64 m62;
    if (m59 != 0) {
        u64 v60 = At<u64>(G_710182C348, 0x10);
        u64 v61 = At<u64>(G_710182C348, 0);
        u64 t33 = (u64)(m59 - v61);
        u64 t34 = (u64)(t33 >> 17);
        u64 t35 = (u64)(t34 & 0x7FFFFFFFFFF8ull);
        u64 t36 = (u64)((u8*)v60) + t35;
        u64 v62 = At<u64>((void*)t36, 0x0);
        u64 v63 = At<u64>(G_710182C348, 0x20);
        u64 t37 = (u64)((v62 == 0x0ull) ? v63 : v62);
        u64 m60;
        if (t37 == 0) {
            m60 = t37;
        } else {
            u64 v64 = At<u64>((void*)t37, 0x0);
            u64 v65 = At<u64>((void*)v64, 0x30);
            u64 r9 = ((u64 (*)(u64, u64))v65)(t37, m59);
            m60 = r9;
        }
        m62 = m60;
    } else {
        m62 = m58;
    }
    u64 v66 = self->mUnk120;
    u64 v67 = (u64)(s32)self->mUnk118;
    u64 m69;
    u64 m68;
    if ((u32)v67 == 0) {
        m69 = v66;
        m68 = m62;
    } else {
        u64 t38 = (u64)(v67 << 4);
        u64 m66;
        u64 l12 = m62;
        u8* l14 = (u8*)v66 + 0x8;
        u8* e13 = (u8*)((u64)(l14 + (t38)));
        for (;;) {
            u32 v68 = (u32)At<u8>(l14, -0x8);
            u64 m65;
            if (v68 != 0) {
                u64 v69 = At<u64>(l14, 0x0);
                u64 m64;
                if (v69 == 0) {
                    m64 = v69;
                } else {
                    u64 v70 = At<u64>((void*)v69, 0x0);
                    u64 v71 = At<u64>((void*)v70, 0x8);
                    u64 r10 = ((u64 (*)(u64, u64))v71)(v69, JUNK_X(1));
                    m64 = r10;
                }
                m65 = m64;
            } else {
                m65 = l12;
            }
            u8* nl14 = l14 + 0x10;
            if (nl14 != e13) {
                u64 nl12 = m65;
                l12 = nl12;
                l14 = nl14;
                continue;
            } else {
                m66 = m65;
                break;
            }
        }
        u64 v72 = self->mUnk120;
        m69 = v72;
        m68 = m66;
    }
    u64 m72;
    if (m69 != 0) {
        u64 v73 = At<u64>(G_710182C348, 0x10);
        u64 v74 = At<u64>(G_710182C348, 0);
        u64 t40 = (u64)(m69 - v74);
        u64 t41 = (u64)(t40 >> 17);
        u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
        u64 t43 = (u64)((u8*)v73) + t42;
        u64 v75 = At<u64>((void*)t43, 0x0);
        u64 v76 = At<u64>(G_710182C348, 0x20);
        u64 t44 = (u64)((v75 == 0x0ull) ? v76 : v75);
        u64 m70;
        if (t44 == 0) {
            m70 = t44;
        } else {
            u64 v77 = At<u64>((void*)t44, 0x0);
            u64 v78 = At<u64>((void*)v77, 0x30);
            u64 r11 = ((u64 (*)(u64, u64))v78)(t44, m69);
            m70 = r11;
        }
        m72 = m70;
    } else {
        m72 = m68;
    }
    u64 v79 = self->mUnk110;
    u64 v80 = (u64)(s32)self->mUnk108;
    u64 m79;
    u64 m78;
    if ((u32)v80 == 0) {
        m79 = v79;
        m78 = m72;
    } else {
        u64 t45 = (u64)(v80 << 4);
        u64 m76;
        u64 l15 = m72;
        u8* l17 = (u8*)v79 + 0x8;
        u8* e16 = (u8*)((u64)(l17 + (t45)));
        for (;;) {
            u32 v81 = (u32)At<u8>(l17, -0x8);
            u64 m75;
            if (v81 != 0) {
                u64 v82 = At<u64>(l17, 0x0);
                u64 m74;
                if (v82 == 0) {
                    m74 = v82;
                } else {
                    u64 v83 = At<u64>((void*)v82, 0x0);
                    u64 v84 = At<u64>((void*)v83, 0x8);
                    u64 r12 = ((u64 (*)(u64, u64))v84)(v82, JUNK_X(1));
                    m74 = r12;
                }
                m75 = m74;
            } else {
                m75 = l15;
            }
            u8* nl17 = l17 + 0x10;
            if (nl17 != e16) {
                u64 nl15 = m75;
                l15 = nl15;
                l17 = nl17;
                continue;
            } else {
                m76 = m75;
                break;
            }
        }
        u64 v85 = self->mUnk110;
        m79 = v85;
        m78 = m76;
    }
    u64 m82;
    if (m79 != 0) {
        u64 v86 = At<u64>(G_710182C348, 0x10);
        u64 v87 = At<u64>(G_710182C348, 0);
        u64 t47 = (u64)(m79 - v87);
        u64 t48 = (u64)(t47 >> 17);
        u64 t49 = (u64)(t48 & 0x7FFFFFFFFFF8ull);
        u64 t50 = (u64)((u8*)v86) + t49;
        u64 v88 = At<u64>((void*)t50, 0x0);
        u64 v89 = At<u64>(G_710182C348, 0x20);
        u64 t51 = (u64)((v88 == 0x0ull) ? v89 : v88);
        u64 m80;
        if (t51 == 0) {
            m80 = t51;
        } else {
            u64 v90 = At<u64>((void*)t51, 0x0);
            u64 v91 = At<u64>((void*)v90, 0x30);
            u64 r13 = ((u64 (*)(u64, u64))v91)(t51, m79);
            m80 = r13;
        }
        m82 = m80;
    } else {
        m82 = m78;
    }
    u64 v92 = self->mUnk100;
    u64 m86;
    if (v92 != 0) {
        u64 v93 = At<u64>(G_710182C348, 0x10);
        u64 v94 = At<u64>(G_710182C348, 0);
        u64 t52 = (u64)(v92 - v94);
        u64 t53 = (u64)(t52 >> 17);
        u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
        u64 t55 = (u64)((u8*)v93) + t54;
        u64 v95 = At<u64>((void*)t55, 0x0);
        u64 v96 = At<u64>(G_710182C348, 0x20);
        u64 t56 = (u64)((v95 == 0x0ull) ? v96 : v95);
        u64 m84;
        if (t56 == 0) {
            m84 = t56;
        } else {
            u64 v97 = At<u64>((void*)t56, 0x0);
            u64 v98 = At<u64>((void*)v97, 0x30);
            u64 r14 = ((u64 (*)(u64, u64))v98)(t56, v92);
            m84 = r14;
        }
        m86 = m84;
    } else {
        m86 = m82;
    }
    u64 v99 = self->mUnkF0;
    u64 v100 = (u64)(s32)self->mUnkE8;
    u64 m93;
    u64 m92;
    if ((u32)v100 == 0) {
        m93 = v99;
        m92 = m86;
    } else {
        u64 t57 = (u64)(v99 + (v100 << 4));
        u64 m91;
        u64 l18 = m86;
        u64 l19 = v99;
        for (;;) {
            u64 v101 = At<u64>((void*)l19, 0x8);
            u32 m89;
            u32 t59 = __atomic_sub_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m89 = t59;
            u64 m90;
            if ((s32)m89 <= (s32)0x0u) {
                u64 v102 = At<u64>((void*)l19, 0x8);
                u64 v103 = At<u64>((void*)v102, 0x0);
                u64 v104 = At<u64>((void*)v103, 0x8);
                u64 r15 = ((u64 (*)(u64, u64))v104)(v102, JUNK_X(1));
                m90 = r15;
            } else {
                m90 = l18;
            }
            if ((u64)((u64)l19 + 0x10) != t57) {
                u64 nl18 = m90;
                u64 nl19 = (u64)((u64)l19 + 0x10);
                l18 = nl18;
                l19 = nl19;
                continue;
            } else {
                m91 = m90;
                break;
            }
        }
        u64 v105 = self->mUnkF0;
        m93 = v105;
        m92 = m91;
    }
    u64 m95;
    if (m93 != 0) {
        u64 v106 = At<u64>(G_710182C348, 0x10);
        u64 v107 = At<u64>(G_710182C348, 0);
        u64 t62 = (u64)(m93 - v107);
        u64 t63 = (u64)(t62 >> 17);
        u64 t64 = (u64)(t63 & 0x7FFFFFFFFFF8ull);
        u64 t65 = (u64)((u8*)v106) + t64;
        u64 v108 = At<u64>((void*)t65, 0x0);
        u64 v109 = At<u64>(G_710182C348, 0x20);
        u64 t66 = (u64)((v108 == 0x0ull) ? v109 : v108);
        u64 m94;
        if (t66 == 0) {
            m94 = t66;
        } else {
            u64 v110 = At<u64>((void*)t66, 0x0);
            u64 v111 = At<u64>((void*)v110, 0x30);
            u64 r16 = ((u64 (*)(u64, u64))v111)(t66, m93);
            m94 = r16;
        }
        m95 = m94;
    } else {
        m95 = m92;
    }
    u64 v112 = self->mUnkE0;
    u64 v113 = (u64)(s32)self->mUnkD8;
    u64 m104;
    u64 m103;
    if ((u32)v113 == 0) {
        m104 = v112;
        m103 = m95;
    } else {
        u64 t67 = (u64)(v112 + (u64)(s64)(s32)(u32)v113 * (u64)(s64)(s32)0x78u);
        u64 m102;
        u64 l20 = m95;
        u64 l21 = v112;
        for (;;) {
            u32 v114 = (u32)At<u8>((void*)l21, 0x58);
            u64 m96;
            if (v114 == 0) {
                m96 = l20;
            } else {
                u64 r17 = Fn_7100019F00((u8*)l21 + 0x48, JUNK_X(1));
                m96 = r17;
            }
            u64 v115 = At<u64>((void*)l21, 0x38);
            u64 m101;
            if (v115 != 0) {
                u32 m99;
                u32 t68 = __atomic_fetch_sub((u32*)((u8*)v115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m99 = (u32)(t68 != 0x1u);
                u64 m100;
                if (m99 != 0) {
                    m100 = m96;
                } else {
                    u64 v116 = At<u64>((void*)l21, 0x38);
                    u64 r18 = Fn_Free(v116, JUNK_X(1));
                    m100 = r18;
                }
                m101 = m100;
            } else {
                m101 = m96;
            }
            if ((u64)((u64)l21 + 0x78) != t67) {
                u64 nl20 = m101;
                u64 nl21 = (u64)((u64)l21 + 0x78);
                l20 = nl20;
                l21 = nl21;
                continue;
            } else {
                m102 = m101;
                break;
            }
        }
        u64 v117 = self->mUnkE0;
        m104 = v117;
        m103 = m102;
    }
    u64 m106;
    if (m104 != 0) {
        u64 v118 = At<u64>(G_710182C348, 0x10);
        u64 v119 = At<u64>(G_710182C348, 0);
        u64 t72 = (u64)(m104 - v119);
        u64 t73 = (u64)(t72 >> 17);
        u64 t74 = (u64)(t73 & 0x7FFFFFFFFFF8ull);
        u64 t75 = (u64)((u8*)v118) + t74;
        u64 v120 = At<u64>((void*)t75, 0x0);
        u64 v121 = At<u64>(G_710182C348, 0x20);
        u64 t76 = (u64)((v120 == 0x0ull) ? v121 : v120);
        u64 m105;
        if (t76 == 0) {
            m105 = t76;
        } else {
            u64 v122 = At<u64>((void*)t76, 0x0);
            u64 v123 = At<u64>((void*)v122, 0x30);
            u64 r19 = ((u64 (*)(u64, u64))v123)(t76, m104);
            m105 = r19;
        }
        m106 = m105;
    } else {
        m106 = m103;
    }
    u64 v124 = self->mUnkD0;
    u64 v125 = (u64)(s32)self->mUnkC8;
    u64 m115;
    if ((u32)v125 == 0) {
        m115 = v124;
    } else {
        u64 t77 = (u64)(v124 + (u64)(s64)(s32)(u32)v125 * (u64)(s64)(s32)0x78u);
        u64 l22 = m106;
        u64 l23 = v124;
        for (;;) {
            u32 v126 = (u32)At<u8>((void*)l23, 0x58);
            u64 m107;
            if (v126 == 0) {
                m107 = l22;
            } else {
                u64 r20 = Fn_7100019F00((u8*)l23 + 0x48, JUNK_X(1));
                m107 = r20;
            }
            u64 v127 = At<u64>((void*)l23, 0x38);
            u64 m112;
            if (v127 != 0) {
                u32 m110;
                u32 t78 = __atomic_fetch_sub((u32*)((u8*)v127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m110 = (u32)(t78 != 0x1u);
                u64 m111;
                if (m110 != 0) {
                    m111 = m107;
                } else {
                    u64 v128 = At<u64>((void*)l23, 0x38);
                    u64 r21 = Fn_Free(v128, JUNK_X(1));
                    m111 = r21;
                }
                m112 = m111;
            } else {
                m112 = m107;
            }
            if ((u64)((u64)l23 + 0x78) != t77) {
                u64 nl22 = m112;
                u64 nl23 = (u64)((u64)l23 + 0x78);
                l22 = nl22;
                l23 = nl23;
                continue;
            } else {
                break;
            }
        }
        u64 v129 = self->mUnkD0;
        m115 = v129;
    }
    if (m115 != 0) {
        u64 v130 = At<u64>(G_710182C348, 0x10);
        u64 v131 = At<u64>(G_710182C348, 0);
        u64 t82 = (u64)(m115 - v131);
        u64 t83 = (u64)(t82 >> 17);
        u64 t84 = (u64)(t83 & 0x7FFFFFFFFFF8ull);
        u64 t85 = (u64)((u8*)v130) + t84;
        u64 v132 = At<u64>((void*)t85, 0x0);
        u64 v133 = At<u64>(G_710182C348, 0x20);
        u64 t86 = (u64)((v132 == 0x0ull) ? v133 : v132);
        if (!(t86 == 0)) {
            u64 v134 = At<u64>((void*)t86, 0x0);
            u64 v135 = At<u64>((void*)v134, 0x30);
            ((void (*)(u64, u64))v135)(t86, m115);
        }
    }
    u64 v136 = self->mUnk88;
    if (!(v136 == 0)) {
        u64 v137 = At<u64>((void*)v136, 0x0);
        u64 v138 = At<u64>((void*)v137, 0x8);
        ((void (*)(u64, void*))v138)(v136, (u8*)self + 0x80);
    }
    u64 v139 = self->mUnk48;
    self->mUnk88 = 0x0;
    u64 m119;
    if (v139 == 0) {
        m119 = v139;
    } else {
        u64 v140 = At<u64>((void*)v139, 0x0);
        u64 v141 = At<u64>((void*)v140, 0x8);
        u64 r24 = ((u64 (*)(u64, void*))v141)(v139, (u8*)self + 0x40);
        m119 = r24;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v142 = (u32)self->mUnk28;
    u64 m121;
    if (v142 != 0) {
        u64 v143 = self->mUnk30;
        u64 m120;
        if (v143 == 0) {
            m120 = v143;
        } else {
            u64 v144 = At<u64>((void*)v143, 0x0);
            u64 v145 = At<u64>((void*)v144, 0x8);
            u64 r25 = ((u64 (*)(u64, u64))v145)(v143, JUNK_X(1));
            m120 = r25;
        }
        m121 = m120;
    } else {
        m121 = m119;
    }
    u32 v146 = (u32)self->mUnk08;
    if (v146 != 0) {
        u64 v147 = self->mUnk10;
        if (v147 == 0) {
            return m121;
        } else {
            Fn_SharedArrays_D1Ev(v147, JUNK_X(1));
            u64 v148 = At<u64>(G_710182C348, 0x10);
            u64 v149 = At<u64>(G_710182C348, 0);
            u64 t87 = (u64)(v147 - v149);
            u64 t88 = (u64)(t87 >> 17);
            u64 t89 = (u64)(t88 & 0x7FFFFFFFFFF8ull);
            u64 t90 = (u64)((u8*)v148) + t89;
            u64 v150 = At<u64>((void*)t90, 0x0);
            u64 v151 = At<u64>(G_710182C348, 0x20);
            u64 t91 = (u64)((v150 == 0x0ull) ? v151 : v150);
            if (t91 == 0) {
                return t91;
            } else {
                u64 v152 = At<u64>((void*)t91, 0x0);
                u64 v153 = At<u64>((void*)v152, 0x30);
                return ((u64 (*)(u64, u64, u64))v153)(t91, v147, v153);
            }
        }
    } else {
        return m121;
    }
}
