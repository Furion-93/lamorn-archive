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

extern ENGINE_API u8 G_7101785000[] __asm__("g_7101785000");
extern u8 G_71017854D0[] __asm__("g_71017854D0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*, u64) __asm__("Fn_7100019F00");
u64 Fn_7100558BD8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100558BD8");

struct ObjB856F8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u8 mUnk50;  // 0x50
    u8 mPad51[0x37];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x28];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x8];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x8];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x8];
    u64 mUnk128;  // 0x128
    u8 mPad130[0x8];
    u64 mUnk138;  // 0x138
    u8 mPad140[0x8];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x8];
    u64 mUnk158;  // 0x158
    u8 mPad160[0x8];
    u64 mUnk168;  // 0x168
    u8 mPad170[0x8];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x8];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x8];
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x8];
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x4];
    u64 mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x8];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u32 mUnk1DC;  // 0x1DC
    u8 mPad1E0[0x8];
    u64 mUnk1E8;  // 0x1E8
    u8 mPad1F0[0x8];
    u64 mUnk1F8;  // 0x1F8
    u8 mPad200[0x8];
    u64 mUnk208;  // 0x208
};

u64 Fn_7100B856F8(ObjB856F8* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100B856F8");

// 0x7100B856F8
u64 Fn_7100B856F8(ObjB856F8* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    self->mUnk00 = G_71017854D0;
    u64 r0 = Fn_7100558BD8(self, f0, f1, f2, f3, f4, f5, f6, f7);
    u64 v0 = self->mUnk208;
    u64 m11;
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
        u64 m5;
        u64 m4;
        if (t4 == 0) {
            m5 = v0;
            m4 = t4;
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v6)(t4, v0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            m5 = y1;
            m4 = r1;
        }
        m11 = m5;
        m10 = m4;
    } else {
        m11 = v0;
        m10 = r0;
    }
    u64 v7 = self->mUnk1F8;
    u32 m13;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t6;
    u64 m18;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v8 = self->mUnk1F8;
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x8);
        u64 r2 = ((u64 (*)(u64, u64))v10)(v8, m11);
        m18 = r2;
    } else {
        m18 = m10;
    }
    u64 v11 = self->mUnk1E8;
    u64 m30;
    if (v11 != 0) {
        u64 v12 = At<u64>(G_710182C348, 0x10);
        u64 v13 = At<u64>(G_710182C348, 0);
        u64 t9 = (u64)(v11 - v13);
        u64 t10 = (u64)(t9 >> 17);
        u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
        u64 t12 = (u64)((u8*)v12) + t11;
        u64 v14 = At<u64>((void*)t12, 0x0);
        u64 v15 = At<u64>(G_710182C348, 0x20);
        u64 t13 = (u64)((v14 == 0x0ull) ? v15 : v14);
        u64 m24;
        if (t13 == 0) {
            m24 = t13;
        } else {
            u64 v16 = At<u64>((void*)t13, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x30);
            u64 r3 = ((u64 (*)(u64, u64))v17)(t13, v11);
            m24 = r3;
        }
        m30 = m24;
    } else {
        m30 = m18;
    }
    u64 v18 = (u64)(s32)self->mUnk1DC;
    u64 m36;
    if ((u32)v18 != 0) {
        u64 m35;
        u64 l0 = m30;
        u64 l1 = 0x0;
        for (;;) {
            u64 v19 = self->mUnk1C0;
            u64 v20 = self->mUnk1C8;
            u64 t14 = (u64)(v20 + l1);
            u64 v21 = (u64)(s32)self->mUnk1D8;
            u64 t15 = (u64)(t14 - v21);
            u64 t16 = (u64)((t14 < v21) ? t14 : t15);
            u64 t17 = (u64)(v19 + t16 * 0x18ull);
            u64 v22 = At<u64>((void*)t17, 0x10);
            u32 m32;
            u32 t19 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m32 = t19;
            u64 m34;
            if ((s32)m32 > (s32)0x0u) {
                m34 = l0;
            } else {
                u64 v23 = At<u64>((void*)t17, 0x10);
                u64 v24 = At<u64>((void*)v23, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x8);
                u64 r4 = ((u64 (*)(u64, u64))v25)(v23, JUNK_X(1));
                m34 = r4;
            }
            if ((u64)((u64)l1 + 0x1) == v18) {
                m35 = m34;
                break;
            } else {
                u64 nl0 = m34;
                u64 nl1 = (u64)((u64)l1 + 0x1);
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m36 = m35;
    } else {
        m36 = m30;
    }
    u64 v26 = self->mUnk1C0;
    self->mUnk1DC = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1D0 = 0x0;
    u64 m39;
    if (v26 != 0) {
        u64 v27 = At<u64>(G_710182C348, 0x10);
        u64 v28 = At<u64>(G_710182C348, 0);
        u64 t22 = (u64)(v26 - v28);
        u64 t23 = (u64)(t22 >> 17);
        u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
        u64 t25 = (u64)((u8*)v27) + t24;
        u64 v29 = At<u64>((void*)t25, 0x0);
        u64 v30 = At<u64>(G_710182C348, 0x20);
        u64 t26 = (u64)((v29 == 0x0ull) ? v30 : v29);
        u64 m37;
        if (t26 == 0) {
            m37 = t26;
        } else {
            u64 v31 = At<u64>((void*)t26, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x30);
            u64 r5 = ((u64 (*)(u64, u64))v32)(t26, v26);
            m37 = r5;
        }
        self->mUnk1C0 = 0x0;
        m39 = m37;
    } else {
        m39 = m36;
    }
    u64 v33 = self->mUnk1B0;
    self->mUnk1D8 = 0x0;
    u64 v34 = (u64)(s32)self->mUnk1A8;
    u64 m57;
    u64 m56;
    if ((u32)v34 == 0) {
        m57 = v33;
        m56 = m39;
    } else {
        u64 t27 = (u64)&((u16*)(v34))[v34];
        u64 t28 = (u64)(t27 << 4);
        u64 m53;
        u64 l2 = m39;
        u8* l3 = (u8*)v33 + 0x28;
        u8* e4 = (u8*)((u64)(l3 + (t28)));
        for (;;) {
            u64 v35 = At<u64>(l3, 0x0);
            u64 m43;
            if (v35 != 0) {
                u64 v36 = At<u64>(G_710182C348, 0);
                u64 t29 = (u64)(v35 - v36);
                u64 v37 = At<u64>(G_710182C348, 0x10);
                u64 t30 = (u64)(t29 >> 17);
                u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);
                u64 t32 = (u64)((u8*)v37) + t31;
                u64 v38 = At<u64>((void*)t32, 0x0);
                u64 v39 = At<u64>(G_710182C348, 0x20);
                u64 t33 = (u64)((v38 == 0x0ull) ? v39 : v38);
                u64 m41;
                if (t33 == 0) {
                    m41 = t33;
                } else {
                    u64 v40 = At<u64>((void*)t33, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x30);
                    u64 r6 = ((u64 (*)(u64, u64))v41)(t33, v35);
                    m41 = r6;
                }
                m43 = m41;
            } else {
                m43 = l2;
            }
            u64 v42 = At<u64>(l3, -0x10);
            u64 m47;
            if (v42 != 0) {
                u64 v43 = At<u64>(G_710182C348, 0);
                u64 t34 = (u64)(v42 - v43);
                u64 v44 = At<u64>(G_710182C348, 0x10);
                u64 t35 = (u64)(t34 >> 17);
                u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);
                u64 t37 = (u64)((u8*)v44) + t36;
                u64 v45 = At<u64>((void*)t37, 0x0);
                u64 v46 = At<u64>(G_710182C348, 0x20);
                u64 t38 = (u64)((v45 == 0x0ull) ? v46 : v45);
                u64 m45;
                if (t38 == 0) {
                    m45 = t38;
                } else {
                    u64 v47 = At<u64>((void*)t38, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x30);
                    u64 r7 = ((u64 (*)(u64, u64))v48)(t38, v42);
                    m45 = r7;
                }
                m47 = m45;
            } else {
                m47 = m43;
            }
            u64 v49 = At<u64>(l3, -0x20);
            u64 m51;
            if (v49 != 0) {
                u64 v50 = At<u64>(G_710182C348, 0);
                u64 t39 = (u64)(v49 - v50);
                u64 v51 = At<u64>(G_710182C348, 0x10);
                u64 t40 = (u64)(t39 >> 17);
                u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
                u64 t42 = (u64)((u8*)v51) + t41;
                u64 v52 = At<u64>((void*)t42, 0x0);
                u64 v53 = At<u64>(G_710182C348, 0x20);
                u64 t43 = (u64)((v52 == 0x0ull) ? v53 : v52);
                u64 m49;
                if (t43 == 0) {
                    m49 = t43;
                } else {
                    u64 v54 = At<u64>((void*)t43, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x30);
                    u64 r8 = ((u64 (*)(u64, u64))v55)(t43, v49);
                    m49 = r8;
                }
                m51 = m49;
            } else {
                m51 = m47;
            }
            u8* nl3 = l3 + 0x30;
            if (nl3 != e4) {
                u64 nl2 = m51;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m53 = m51;
                break;
            }
        }
        u64 v56 = self->mUnk1B0;
        m57 = v56;
        m56 = m53;
    }
    u64 m61;
    if (m57 != 0) {
        u64 v57 = At<u64>(G_710182C348, 0x10);
        u64 v58 = At<u64>(G_710182C348, 0);
        u64 t45 = (u64)(m57 - v58);
        u64 t46 = (u64)(t45 >> 17);
        u64 t47 = (u64)(t46 & 0x7FFFFFFFFFF8ull);
        u64 t48 = (u64)((u8*)v57) + t47;
        u64 v59 = At<u64>((void*)t48, 0x0);
        u64 v60 = At<u64>(G_710182C348, 0x20);
        u64 t49 = (u64)((v59 == 0x0ull) ? v60 : v59);
        u64 m59;
        if (t49 == 0) {
            m59 = t49;
        } else {
            u64 v61 = At<u64>((void*)t49, 0x0);
            u64 v62 = At<u64>((void*)v61, 0x30);
            u64 r9 = ((u64 (*)(u64, u64))v62)(t49, m57);
            m59 = r9;
        }
        m61 = m59;
    } else {
        m61 = m56;
    }
    u64 v63 = self->mUnk198;
    u64 m65;
    if (v63 != 0) {
        u64 v64 = At<u64>(G_710182C348, 0x10);
        u64 v65 = At<u64>(G_710182C348, 0);
        u64 t50 = (u64)(v63 - v65);
        u64 t51 = (u64)(t50 >> 17);
        u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
        u64 t53 = (u64)((u8*)v64) + t52;
        u64 v66 = At<u64>((void*)t53, 0x0);
        u64 v67 = At<u64>(G_710182C348, 0x20);
        u64 t54 = (u64)((v66 == 0x0ull) ? v67 : v66);
        u64 m63;
        if (t54 == 0) {
            m63 = t54;
        } else {
            u64 v68 = At<u64>((void*)t54, 0x0);
            u64 v69 = At<u64>((void*)v68, 0x30);
            u64 r10 = ((u64 (*)(u64, u64))v69)(t54, v63);
            m63 = r10;
        }
        m65 = m63;
    } else {
        m65 = m61;
    }
    u64 v70 = self->mUnk188;
    u64 m69;
    if (v70 != 0) {
        u64 v71 = At<u64>(G_710182C348, 0x10);
        u64 v72 = At<u64>(G_710182C348, 0);
        u64 t55 = (u64)(v70 - v72);
        u64 t56 = (u64)(t55 >> 17);
        u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
        u64 t58 = (u64)((u8*)v71) + t57;
        u64 v73 = At<u64>((void*)t58, 0x0);
        u64 v74 = At<u64>(G_710182C348, 0x20);
        u64 t59 = (u64)((v73 == 0x0ull) ? v74 : v73);
        u64 m67;
        if (t59 == 0) {
            m67 = t59;
        } else {
            u64 v75 = At<u64>((void*)t59, 0x0);
            u64 v76 = At<u64>((void*)v75, 0x30);
            u64 r11 = ((u64 (*)(u64, u64))v76)(t59, v70);
            m67 = r11;
        }
        m69 = m67;
    } else {
        m69 = m65;
    }
    u64 v77 = self->mUnk178;
    u64 m73;
    if (v77 != 0) {
        u64 v78 = At<u64>(G_710182C348, 0x10);
        u64 v79 = At<u64>(G_710182C348, 0);
        u64 t60 = (u64)(v77 - v79);
        u64 t61 = (u64)(t60 >> 17);
        u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
        u64 t63 = (u64)((u8*)v78) + t62;
        u64 v80 = At<u64>((void*)t63, 0x0);
        u64 v81 = At<u64>(G_710182C348, 0x20);
        u64 t64 = (u64)((v80 == 0x0ull) ? v81 : v80);
        u64 m71;
        if (t64 == 0) {
            m71 = t64;
        } else {
            u64 v82 = At<u64>((void*)t64, 0x0);
            u64 v83 = At<u64>((void*)v82, 0x30);
            u64 r12 = ((u64 (*)(u64, u64))v83)(t64, v77);
            m71 = r12;
        }
        m73 = m71;
    } else {
        m73 = m69;
    }
    u64 v84 = self->mUnk168;
    u64 m77;
    if (v84 != 0) {
        u64 v85 = At<u64>(G_710182C348, 0x10);
        u64 v86 = At<u64>(G_710182C348, 0);
        u64 t65 = (u64)(v84 - v86);
        u64 t66 = (u64)(t65 >> 17);
        u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
        u64 t68 = (u64)((u8*)v85) + t67;
        u64 v87 = At<u64>((void*)t68, 0x0);
        u64 v88 = At<u64>(G_710182C348, 0x20);
        u64 t69 = (u64)((v87 == 0x0ull) ? v88 : v87);
        u64 m75;
        if (t69 == 0) {
            m75 = t69;
        } else {
            u64 v89 = At<u64>((void*)t69, 0x0);
            u64 v90 = At<u64>((void*)v89, 0x30);
            u64 r13 = ((u64 (*)(u64, u64))v90)(t69, v84);
            m75 = r13;
        }
        m77 = m75;
    } else {
        m77 = m73;
    }
    u64 v91 = self->mUnk158;
    u64 m81;
    if (v91 != 0) {
        u64 v92 = At<u64>(G_710182C348, 0x10);
        u64 v93 = At<u64>(G_710182C348, 0);
        u64 t70 = (u64)(v91 - v93);
        u64 t71 = (u64)(t70 >> 17);
        u64 t72 = (u64)(t71 & 0x7FFFFFFFFFF8ull);
        u64 t73 = (u64)((u8*)v92) + t72;
        u64 v94 = At<u64>((void*)t73, 0x0);
        u64 v95 = At<u64>(G_710182C348, 0x20);
        u64 t74 = (u64)((v94 == 0x0ull) ? v95 : v94);
        u64 m79;
        if (t74 == 0) {
            m79 = t74;
        } else {
            u64 v96 = At<u64>((void*)t74, 0x0);
            u64 v97 = At<u64>((void*)v96, 0x30);
            u64 r14 = ((u64 (*)(u64, u64))v97)(t74, v91);
            m79 = r14;
        }
        m81 = m79;
    } else {
        m81 = m77;
    }
    u64 v98 = self->mUnk148;
    u64 m85;
    if (v98 != 0) {
        u64 v99 = At<u64>(G_710182C348, 0x10);
        u64 v100 = At<u64>(G_710182C348, 0);
        u64 t75 = (u64)(v98 - v100);
        u64 t76 = (u64)(t75 >> 17);
        u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);
        u64 t78 = (u64)((u8*)v99) + t77;
        u64 v101 = At<u64>((void*)t78, 0x0);
        u64 v102 = At<u64>(G_710182C348, 0x20);
        u64 t79 = (u64)((v101 == 0x0ull) ? v102 : v101);
        u64 m83;
        if (t79 == 0) {
            m83 = t79;
        } else {
            u64 v103 = At<u64>((void*)t79, 0x0);
            u64 v104 = At<u64>((void*)v103, 0x30);
            u64 r15 = ((u64 (*)(u64, u64))v104)(t79, v98);
            m83 = r15;
        }
        m85 = m83;
    } else {
        m85 = m81;
    }
    u64 v105 = self->mUnk138;
    u64 m89;
    if (v105 != 0) {
        u64 v106 = At<u64>(G_710182C348, 0x10);
        u64 v107 = At<u64>(G_710182C348, 0);
        u64 t80 = (u64)(v105 - v107);
        u64 t81 = (u64)(t80 >> 17);
        u64 t82 = (u64)(t81 & 0x7FFFFFFFFFF8ull);
        u64 t83 = (u64)((u8*)v106) + t82;
        u64 v108 = At<u64>((void*)t83, 0x0);
        u64 v109 = At<u64>(G_710182C348, 0x20);
        u64 t84 = (u64)((v108 == 0x0ull) ? v109 : v108);
        u64 m87;
        if (t84 == 0) {
            m87 = t84;
        } else {
            u64 v110 = At<u64>((void*)t84, 0x0);
            u64 v111 = At<u64>((void*)v110, 0x30);
            u64 r16 = ((u64 (*)(u64, u64))v111)(t84, v105);
            m87 = r16;
        }
        m89 = m87;
    } else {
        m89 = m85;
    }
    u64 v112 = self->mUnk128;
    u64 m93;
    if (v112 != 0) {
        u64 v113 = At<u64>(G_710182C348, 0x10);
        u64 v114 = At<u64>(G_710182C348, 0);
        u64 t85 = (u64)(v112 - v114);
        u64 t86 = (u64)(t85 >> 17);
        u64 t87 = (u64)(t86 & 0x7FFFFFFFFFF8ull);
        u64 t88 = (u64)((u8*)v113) + t87;
        u64 v115 = At<u64>((void*)t88, 0x0);
        u64 v116 = At<u64>(G_710182C348, 0x20);
        u64 t89 = (u64)((v115 == 0x0ull) ? v116 : v115);
        u64 m91;
        if (t89 == 0) {
            m91 = t89;
        } else {
            u64 v117 = At<u64>((void*)t89, 0x0);
            u64 v118 = At<u64>((void*)v117, 0x30);
            u64 r17 = ((u64 (*)(u64, u64))v118)(t89, v112);
            m91 = r17;
        }
        m93 = m91;
    } else {
        m93 = m89;
    }
    u64 v119 = self->mUnk118;
    u64 m98;
    u64 m97;
    if (v119 != 0) {
        u64 v120 = At<u64>(G_710182C348, 0x10);
        u64 v121 = At<u64>(G_710182C348, 0);
        u64 t90 = (u64)(v119 - v121);
        u64 t91 = (u64)(t90 >> 17);
        u64 t92 = (u64)(t91 & 0x7FFFFFFFFFF8ull);
        u64 t93 = (u64)((u8*)v120) + t92;
        u64 v122 = At<u64>((void*)t93, 0x0);
        u64 v123 = At<u64>(G_710182C348, 0x20);
        u64 t94 = (u64)((v122 == 0x0ull) ? v123 : v122);
        u64 m96;
        u64 m95;
        if (t94 == 0) {
            m96 = v119;
            m95 = t94;
        } else {
            u64 v124 = At<u64>((void*)t94, 0x0);
            u64 v125 = At<u64>((void*)v124, 0x30);
            Pair2 p18 = ((Pair2 (*)(u64, u64))v125)(t94, v119);
            u64 r18 = p18.x;
            u64 y18 = p18.y;
            m96 = y18;
            m95 = r18;
        }
        m98 = m96;
        m97 = m95;
    } else {
        m98 = v119;
        m97 = m93;
    }
    u64 v126 = self->mUnk108;
    u32 m100;
    u32 t96 = __atomic_sub_fetch((u32*)((u8*)v126 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m100 = t96;
    u64 m102;
    u64 m101;
    if ((s32)m100 <= (s32)0x0u) {
        u64 v127 = self->mUnk108;
        u64 v128 = At<u64>((void*)v127, 0x0);
        u64 v129 = At<u64>((void*)v128, 0x8);
        Pair2 p19 = ((Pair2 (*)(u64, u64))v129)(v127, m98);
        u64 r19 = p19.x;
        u64 y19 = p19.y;
        m102 = y19;
        m101 = r19;
    } else {
        m102 = m98;
        m101 = m97;
    }
    u64 v130 = self->mUnkF8;
    u32 m104;
    u32 t100 = __atomic_sub_fetch((u32*)((u8*)v130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m104 = t100;
    u64 m105;
    if ((s32)m104 <= (s32)0x0u) {
        u64 v131 = self->mUnkF8;
        u64 v132 = At<u64>((void*)v131, 0x0);
        u64 v133 = At<u64>((void*)v132, 0x8);
        u64 r20 = ((u64 (*)(u64, u64))v133)(v131, m102);
        m105 = r20;
    } else {
        m105 = m101;
    }
    u64 v134 = self->mUnkE8;
    u64 m109;
    if (v134 != 0) {
        u64 v135 = At<u64>(G_710182C348, 0x10);
        u64 v136 = At<u64>(G_710182C348, 0);
        u64 t103 = (u64)(v134 - v136);
        u64 t104 = (u64)(t103 >> 17);
        u64 t105 = (u64)(t104 & 0x7FFFFFFFFFF8ull);
        u64 t106 = (u64)((u8*)v135) + t105;
        u64 v137 = At<u64>((void*)t106, 0x0);
        u64 v138 = At<u64>(G_710182C348, 0x20);
        u64 t107 = (u64)((v137 == 0x0ull) ? v138 : v137);
        u64 m107;
        if (t107 == 0) {
            m107 = t107;
        } else {
            u64 v139 = At<u64>((void*)t107, 0x0);
            u64 v140 = At<u64>((void*)v139, 0x30);
            u64 r21 = ((u64 (*)(u64, u64))v140)(t107, v134);
            m107 = r21;
        }
        m109 = m107;
    } else {
        m109 = m105;
    }
    u64 v141 = self->mUnkD8;
    u64 m113;
    if (v141 != 0) {
        u64 v142 = At<u64>(G_710182C348, 0x10);
        u64 v143 = At<u64>(G_710182C348, 0);
        u64 t108 = (u64)(v141 - v143);
        u64 t109 = (u64)(t108 >> 17);
        u64 t110 = (u64)(t109 & 0x7FFFFFFFFFF8ull);
        u64 t111 = (u64)((u8*)v142) + t110;
        u64 v144 = At<u64>((void*)t111, 0x0);
        u64 v145 = At<u64>(G_710182C348, 0x20);
        u64 t112 = (u64)((v144 == 0x0ull) ? v145 : v144);
        u64 m111;
        if (t112 == 0) {
            m111 = t112;
        } else {
            u64 v146 = At<u64>((void*)t112, 0x0);
            u64 v147 = At<u64>((void*)v146, 0x30);
            u64 r22 = ((u64 (*)(u64, u64))v147)(t112, v141);
            m111 = r22;
        }
        m113 = m111;
    } else {
        m113 = m109;
    }
    u64 v148 = self->mUnkA8;
    u64 v149 = (u64)(s32)self->mUnkA0;
    u64 m120;
    u64 m119;
    if ((u32)v149 != 0) {
        u64 t113 = (u64)&((Stride<16>*)(v148))[v149];
        u64 m118;
        u64 l5 = m113;
        u64 l6 = v148;
        for (;;) {
            u64 v150 = At<u64>((void*)l6, 0x8);
            u32 m116;
            u32 t115 = __atomic_sub_fetch((u32*)((u8*)v150 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m116 = t115;
            u64 m117;
            if ((s32)m116 <= (s32)0x0u) {
                u64 v151 = At<u64>((void*)l6, 0x8);
                u64 v152 = At<u64>((void*)v151, 0x0);
                u64 v153 = At<u64>((void*)v152, 0x8);
                u64 r23 = ((u64 (*)(u64, u64))v153)(v151, l6);
                m117 = r23;
            } else {
                m117 = l5;
            }
            if ((u64)((u64)l6 + 0x10) != t113) {
                u64 nl5 = m117;
                u64 nl6 = (u64)((u64)l6 + 0x10);
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m118 = m117;
                break;
            }
        }
        u64 v154 = self->mUnkA8;
        m120 = v154;
        m119 = m118;
    } else {
        m120 = v148;
        m119 = m113;
    }
    u64 m124;
    if (m120 != 0) {
        u64 v155 = At<u64>(G_710182C348, 0x10);
        u64 v156 = At<u64>(G_710182C348, 0);
        u64 t118 = (u64)(m120 - v156);
        u64 t119 = (u64)(t118 >> 17);
        u64 t120 = (u64)(t119 & 0x7FFFFFFFFFF8ull);
        u64 t121 = (u64)((u8*)v155) + t120;
        u64 v157 = At<u64>((void*)t121, 0x0);
        u64 v158 = At<u64>(G_710182C348, 0x20);
        u64 t122 = (u64)((v157 == 0x0ull) ? v158 : v157);
        u64 m122;
        if (t122 == 0) {
            m122 = t122;
        } else {
            u64 v159 = At<u64>((void*)t122, 0x0);
            u64 v160 = At<u64>((void*)v159, 0x30);
            u64 r24 = ((u64 (*)(u64, u64))v160)(t122, m120);
            m122 = r24;
        }
        m124 = m122;
    } else {
        m124 = m119;
    }
    u64 v161 = self->mUnk98;
    u64 v162 = (u64)(s32)self->mUnk90;
    u64 m131;
    if ((u32)v162 == 0) {
        m131 = v161;
    } else {
        u64 t123 = (u64)&((Stride<16>*)(v161))[v162];
        u64 l7 = m124;
        u64 l8 = v161;
        for (;;) {
            u64 v163 = At<u64>((void*)l8, 0x8);
            u32 m127;
            u32 t125 = __atomic_sub_fetch((u32*)((u8*)v163 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m127 = t125;
            u64 m128;
            if ((s32)m127 <= (s32)0x0u) {
                u64 v164 = At<u64>((void*)l8, 0x8);
                u64 v165 = At<u64>((void*)v164, 0x0);
                u64 v166 = At<u64>((void*)v165, 0x8);
                u64 r25 = ((u64 (*)(u64, u64))v166)(v164, JUNK_X(1));
                m128 = r25;
            } else {
                m128 = l7;
            }
            if ((u64)((u64)l8 + 0x10) != t123) {
                u64 nl7 = m128;
                u64 nl8 = (u64)((u64)l8 + 0x10);
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                break;
            }
        }
        u64 v167 = self->mUnk98;
        m131 = v167;
    }
    if (m131 != 0) {
        u64 v168 = At<u64>(G_710182C348, 0x10);
        u64 v169 = At<u64>(G_710182C348, 0);
        u64 t128 = (u64)(m131 - v169);
        u64 t129 = (u64)(t128 >> 17);
        u64 t130 = (u64)(t129 & 0x7FFFFFFFFFF8ull);
        u64 t131 = (u64)((u8*)v168) + t130;
        u64 v170 = At<u64>((void*)t131, 0x0);
        u64 v171 = At<u64>(G_710182C348, 0x20);
        u64 t132 = (u64)((v170 == 0x0ull) ? v171 : v170);
        if (!(t132 == 0)) {
            u64 v172 = At<u64>((void*)t132, 0x0);
            u64 v173 = At<u64>((void*)v172, 0x30);
            ((void (*)(u64, u64))v173)(t132, m131);
        }
    }
    u64 v174 = self->mUnk88;
    u64 m134;
    if (v174 != 0) {
        self->mUnk88 = 0x0;
        u64 v175 = At<u64>((void*)v174, 0x0);
        u64 v176 = At<u64>((void*)v175, 0x8);
        u64 r27 = ((u64 (*)(u64, u64))v176)(v174, JUNK_X(1));
        m134 = r27;
    } else {
        m134 = v174;
    }
    u32 v177 = (u32)self->mUnk50;
    u64 m135;
    if (v177 == 0) {
        m135 = m134;
    } else {
        u64 r28 = Fn_7100019F00((u8*)self + 0x38, JUNK_X(1));
        m135 = r28;
    }
    self->mUnk00 = (G_7101785000 + 0x10);
    u64 v178 = self->mUnk20;
    u32 m137;
    u32 t134 = __atomic_sub_fetch((u32*)((u8*)v178 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m137 = t134;
    if ((s32)m137 <= (s32)0x0u) {
        u64 v179 = self->mUnk20;
        u64 v180 = At<u64>((void*)v179, 0x0);
        u64 v181 = At<u64>((void*)v180, 0x8);
        return ((u64 (*)(u64, u64))v181)(v179, v181);
    } else {
        return m135;
    }
}
