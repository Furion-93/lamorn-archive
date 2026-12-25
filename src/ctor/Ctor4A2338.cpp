// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CFA08[] __asm__("g_71013CFA08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71018C36E0[] __asm__("g_71018C36E0") __attribute__((aligned(8)));
extern u8 G_71018C36E4[] __asm__("g_71018C36E4") __attribute__((aligned(4)));
extern u8 G_71018C5424[] __asm__("g_71018C5424") __attribute__((aligned(4)));
extern u8 G_71018C5428[] __asm__("g_71018C5428") __attribute__((aligned(8)));
void Fn_71001BBAF4(void*, void*) __asm__("Fn_71001BBAF4");
Floats4f Fn_71001FB630(void*, void*, u32, void*) __asm__("Fn_71001FB630");
void Fn_71004A2AE4(u64, void*) __asm__("Fn_71004A2AE4");
void Fn_71004A2FF8(u64, void*) __asm__("Fn_71004A2FF8");

struct Obj4A2338 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0xC];
    u16 mUnkD0;  // 0xD0
    u8 mUnkD2;  // 0xD2
    u8 mPadD3[0x1];
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0x3];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x94];
    u8 mUnk180;  // 0x180
    u8 mPad181[0x3];
    u32 mUnk184;  // 0x184
};

void Fn_71004A2338(Obj4A2338* self, u8* a1, u64 a2) __asm__("Fn_71004A2338");

// 0x71004A2338
void Fn_71004A2338(Obj4A2338* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x210];
    self->mUnkE8 = (u32)a2;
    self->mUnkE0 = 0x0;
    Fn_71001BBAF4(self, a1);
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 m20;
    if (t0 != 0xD8u) {
        m20 = 0x0;
    } else {
        u32 v1 = (u32)self->mUnk180;
        u32 m18;
        if (v1 != 0) {
            u32 v2 = self->mUnkD8;
            u32 v3 = self->mUnkE8;
            u32 m15;
            if (v2 != 0) {
                u32 t1 = (u32)(v3 - 0x3u);
                u32 m6;
                if (t1 <= 0x1u) {
                    u32 v4 = self->mUnkDC;
                    u32 m3;
                    u32 m0;
                    if ((!(v4 != 0)) || (v3 <= 0x1u)) {
                        u32 t7 = (u32)(v3 - 0xAu);
                        u32 t8 = (u32)((v3 < 0xDu) ? 1 : 0);
                        u32 t9 = (u32)(0x1BB6u >> (v3 & 31));
                        u32 t10 = (u32)(t8 & t9);
                        u32 t11 = (u32)((t7 >= 0x4u) ? t10 : 0x0u + 1);
                        m3 = t11;
                    } else {
                        m0 = 0x1;
                        m3 = m0;
                    }
                    m6 = m3;
                } else {
                    m6 = 0x1;
                }
                m15 = m6;
            } else {
                u32 v5 = self->mUnkDC;
                u32 m12;
                u32 m9;
                if ((!(v5 != 0)) || (v3 <= 0x1u)) {
                    u32 t17 = (u32)(v3 - 0xAu);
                    u32 t18 = (u32)((v3 < 0xDu) ? 1 : 0);
                    u32 t19 = (u32)(0x1BB6u >> (v3 & 31));
                    u32 t20 = (u32)(t18 & t19);
                    u32 t21 = (u32)((t17 >= 0x4u) ? t20 : 0x0u + 1);
                    m12 = t21;
                } else {
                    m9 = 0x1;
                    m12 = m9;
                }
                m15 = m12;
            }
            m18 = m15;
        } else {
            m18 = 0x1;
        }
        m20 = m18;
    }
    u64 v6 = self->mUnk48;
    if (!(v6 == 0)) {
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x10);
        ((void (*)(u64, void*, u32))v8)(v6, (u8*)self + 0x40, (u64)m20);
    }
    u64 v9 = self->mUnk88;
    if (!(v9 == 0)) {
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        ((void (*)(u64, void*, u32))v11)(v9, (u8*)self + 0x80, (u64)m20);
    }
    if (((m20 >> 0) & 1) == 0) {
        self->mUnkD4 = 0x0;
        self->mUnkD0 = 0x0;
        self->mUnkD2 = 0x0;
    }
    u32 v12 = self->mUnk184;
    void* m426;
    if ((u32)(v12 + 0x1u) == 0) {
        m426 = a1;
    } else {
        u64 t22 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
        u64 v13 = At<u64>((void*)t24, 0x0);
        if (v13 == 0) {
            u32 v14 = self->mUnk184;
            if (!((u32)(v14 + 0x1u) == 0)) {
                u64 t25 = (u64)((u64)v14 & 0x1FFFFull);
                u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
                u64 v15 = At<u64>((void*)t27, 0x0);
                if (!(v15 == 0)) {
                    u32 v16 = At<u32>((void*)v15, 0x18);
                    if (!(v16 != v14)) {
                        u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                        u32 t28 = (u32)(v17 & 0x6u);
                        if (!(t28 != 0x2u)) {
                            u64 v18 = At<u64>((void*)v15, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x10);
                            u64 r3 = ((u64 (*)(u64))v19)(v15);
                            if (!((u32)r3 != 0x3984067Fu)) {
                                u32 v20 = self->mUnkC0;
                                if (!((u32)(v20 + 0x1u) == 0)) {
                                    u64 t29 = (u64)((u64)v20 & 0x1FFFFull);
                                    u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
                                    u64 v21 = At<u64>((void*)t31, 0x0);
                                    if (!(v21 == 0)) {
                                        u32 v22 = At<u32>((void*)v21, 0x18);
                                        if (!(v22 != v20)) {
                                            u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                                            u32 t32 = (u32)(v23 & 0x6u);
                                            if (!(t32 != 0x2u)) {
                                                u64 v24 = At<u64>((void*)v21, 0x0);
                                                u64 v25 = At<u64>((void*)v24, 0x10);
                                                u64 r4 = ((u64 (*)(u64))v25)(v21);
                                                if (!((u32)r4 != 0xA10BAA67u)) {
                                                    u64 v26 = At<u64>((void*)v21, 0x20);
                                                    u64 v27 = At<u64>((void*)v26, 0xF0);
                                                    u64 v28 = (u64)(s32)At<u32>((void*)v26, 0xE8);
                                                    u64 m45;
                                                    if ((u32)v28 == 0) {
                                                        u64 t33 = (u64)(v27 + (v28 << 2));
                                                        u64 m34;
                                                        if ((u8*)v27 == (u8*)t33) {
                                                            m34 = (u64)(u64)G_71013CE3C0;
                                                        } else {
                                                            u64 v29 = At<u64>((void*)v26, 0xB0);
                                                            u64 t34 = (u64)(v27 - v27);
                                                            u64 t35 = (u64)(v29 + t34);
                                                            m34 = t35;
                                                        }
                                                        m45 = m34;
                                                    } else {
                                                        u64 t36 = (u64)(v28 << 2);
                                                        u64 m38;
                                                        u64 l0 = v27;
                                                        u64 l1 = t36;
                                                        for (;;) {
                                                            u32 v30 = At<u32>((void*)l0, 0x0);
                                                            if (v30 == 0xF190A097u) {
                                                                u64 t37 = (u64)(v27 + (v28 << 2));
                                                                if ((u8*)l0 == (u8*)t37) {
                                                                    m38 = (u64)(u64)G_71013CE3C0;
                                                                    break;
                                                                } else {
                                                                    u64 v31 = At<u64>((void*)v26, 0xB0);
                                                                    u64 t38 = (u64)(l0 - v27);
                                                                    u64 t39 = (u64)(v31 + t38);
                                                                    m38 = t39;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t40 = (u64)(l1 - 0x4ull);
                                                                if (l1 != 0x4ull) {
                                                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                                                    u64 nl1 = t40;
                                                                    l0 = nl0;
                                                                    l1 = nl1;
                                                                    continue;
                                                                } else {
                                                                    m38 = (u64)(u64)G_71013CE3C0;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m45 = m38;
                                                    }
                                                    u32 v32 = At<u32>((void*)m45, 0x0);
                                                    if (!((u32)(v32 + 0x1u) == 0)) {
                                                        u64 t41 = (u64)((u64)v32 & 0x1FFFFull);
                                                        u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];
                                                        u64 v33 = At<u64>((void*)t43, 0x0);
                                                        if (!(v33 == 0)) {
                                                            u32 v34 = At<u32>((void*)v33, 0x18);
                                                            if (!(v34 != v32)) {
                                                                u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                                                                u32 t44 = (u32)(v35 & 0x6u);
                                                                if (!(t44 != 0x2u)) {
                                                                    u64 v36 = At<u64>((void*)v33, 0x0);
                                                                    u64 v37 = At<u64>((void*)v36, 0x10);
                                                                    u64 r5 = ((u64 (*)(u64))v37)(v33);
                                                                    if (!((u32)r5 != 0xF190A097u)) {
                                                                        u64 v38 = At<u64>((void*)v33, 0x0);
                                                                        u64 v39 = At<u64>((void*)v38, 0x10);
                                                                        u64 r6 = ((u64 (*)(u64))v39)(v33);
                                                                        if (!((u32)r6 != 0xF190A097u)) {
                                                                            u32 v40 = self->mUnkE8;
                                                                            if (v40 == 0xDu) {
                                                                                Fn_71004A2FF8(v33, a1);
                                                                            } else {
                                                                                Fn_71004A2AE4(v33, a1);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            u32 v41 = At<u32>((void*)v13, 0x18);
            if (v41 != v12) {
                u32 v42 = self->mUnk184;
                if (!((u32)(v42 + 0x1u) == 0)) {
                    u64 t45 = (u64)((u64)v42 & 0x1FFFFull);
                    u64 t47 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t45];
                    u64 v43 = At<u64>((void*)t47, 0x0);
                    if (!(v43 == 0)) {
                        u32 v44 = At<u32>((void*)v43, 0x18);
                        if (!(v44 != v42)) {
                            u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
                            u32 t48 = (u32)(v45 & 0x6u);
                            if (!(t48 != 0x2u)) {
                                u64 v46 = At<u64>((void*)v43, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x10);
                                u64 r9 = ((u64 (*)(u64))v47)(v43);
                                if (!((u32)r9 != 0x3984067Fu)) {
                                    u32 v48 = self->mUnkC0;
                                    if (!((u32)(v48 + 0x1u) == 0)) {
                                        u64 t49 = (u64)((u64)v48 & 0x1FFFFull);
                                        u64 t51 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t49];
                                        u64 v49 = At<u64>((void*)t51, 0x0);
                                        if (!(v49 == 0)) {
                                            u32 v50 = At<u32>((void*)v49, 0x18);
                                            if (!(v50 != v48)) {
                                                u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                                                u32 t52 = (u32)(v51 & 0x6u);
                                                if (!(t52 != 0x2u)) {
                                                    u64 v52 = At<u64>((void*)v49, 0x0);
                                                    u64 v53 = At<u64>((void*)v52, 0x10);
                                                    u64 r10 = ((u64 (*)(u64))v53)(v49);
                                                    if (!((u32)r10 != 0xA10BAA67u)) {
                                                        u64 v54 = At<u64>((void*)v49, 0x20);
                                                        u64 v55 = At<u64>((void*)v54, 0xF0);
                                                        u64 v56 = (u64)(s32)At<u32>((void*)v54, 0xE8);
                                                        u64 m119;
                                                        if ((u32)v56 == 0) {
                                                            u64 t53 = (u64)(v55 + (v56 << 2));
                                                            u64 m108;
                                                            if ((u8*)v55 == (u8*)t53) {
                                                                m108 = (u64)(u64)G_71013CE3C0;
                                                            } else {
                                                                u64 v57 = At<u64>((void*)v54, 0xB0);
                                                                u64 t54 = (u64)(v55 - v55);
                                                                u64 t55 = (u64)(v57 + t54);
                                                                m108 = t55;
                                                            }
                                                            m119 = m108;
                                                        } else {
                                                            u64 t56 = (u64)(v56 << 2);
                                                            u64 m112;
                                                            u64 l2 = v55;
                                                            u64 l3 = t56;
                                                            for (;;) {
                                                                u32 v58 = At<u32>((void*)l2, 0x0);
                                                                if (v58 == 0xF190A097u) {
                                                                    u64 t57 = (u64)(v55 + (v56 << 2));
                                                                    if ((u8*)l2 == (u8*)t57) {
                                                                        m112 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    } else {
                                                                        u64 v59 = At<u64>((void*)v54, 0xB0);
                                                                        u64 t58 = (u64)(l2 - v55);
                                                                        u64 t59 = (u64)(v59 + t58);
                                                                        m112 = t59;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t60 = (u64)(l3 - 0x4ull);
                                                                    if (l3 != 0x4ull) {
                                                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                                                        u64 nl3 = t60;
                                                                        l2 = nl2;
                                                                        l3 = nl3;
                                                                        continue;
                                                                    } else {
                                                                        m112 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m119 = m112;
                                                        }
                                                        u32 v60 = At<u32>((void*)m119, 0x0);
                                                        if (!((u32)(v60 + 0x1u) == 0)) {
                                                            u64 t61 = (u64)((u64)v60 & 0x1FFFFull);
                                                            u64 t63 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t61];
                                                            u64 v61 = At<u64>((void*)t63, 0x0);
                                                            if (!(v61 == 0)) {
                                                                u32 v62 = At<u32>((void*)v61, 0x18);
                                                                if (!(v62 != v60)) {
                                                                    u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
                                                                    u32 t64 = (u32)(v63 & 0x6u);
                                                                    if (!(t64 != 0x2u)) {
                                                                        u64 v64 = At<u64>((void*)v61, 0x0);
                                                                        u64 v65 = At<u64>((void*)v64, 0x10);
                                                                        u64 r11 = ((u64 (*)(u64))v65)(v61);
                                                                        if (!((u32)r11 != 0xF190A097u)) {
                                                                            u64 v66 = At<u64>((void*)v61, 0x0);
                                                                            u64 v67 = At<u64>((void*)v66, 0x10);
                                                                            u64 r12 = ((u64 (*)(u64))v67)(v61);
                                                                            if (!((u32)r12 != 0xF190A097u)) {
                                                                                u32 v68 = self->mUnkE8;
                                                                                if (v68 == 0xDu) {
                                                                                    Fn_71004A2FF8(v61, a1);
                                                                                } else {
                                                                                    Fn_71004A2AE4(v61, a1);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                u32 v69 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t65 = (u32)(v69 & 0x6u);
                if (t65 != 0x2u) {
                    u32 v70 = self->mUnk184;
                    if (!((u32)(v70 + 0x1u) == 0)) {
                        u64 t66 = (u64)((u64)v70 & 0x1FFFFull);
                        u64 t68 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t66];
                        u64 v71 = At<u64>((void*)t68, 0x0);
                        if (!(v71 == 0)) {
                            u32 v72 = At<u32>((void*)v71, 0x18);
                            if (!(v72 != v70)) {
                                u32 v73 = (u32)At<u8>((void*)v71, 0x1C);
                                u32 t69 = (u32)(v73 & 0x6u);
                                if (!(t69 != 0x2u)) {
                                    u64 v74 = At<u64>((void*)v71, 0x0);
                                    u64 v75 = At<u64>((void*)v74, 0x10);
                                    u64 r15 = ((u64 (*)(u64))v75)(v71);
                                    if (!((u32)r15 != 0x3984067Fu)) {
                                        u32 v76 = self->mUnkC0;
                                        if (!((u32)(v76 + 0x1u) == 0)) {
                                            u64 t70 = (u64)((u64)v76 & 0x1FFFFull);
                                            u64 t72 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t70];
                                            u64 v77 = At<u64>((void*)t72, 0x0);
                                            if (!(v77 == 0)) {
                                                u32 v78 = At<u32>((void*)v77, 0x18);
                                                if (!(v78 != v76)) {
                                                    u32 v79 = (u32)At<u8>((void*)v77, 0x1C);
                                                    u32 t73 = (u32)(v79 & 0x6u);
                                                    if (!(t73 != 0x2u)) {
                                                        u64 v80 = At<u64>((void*)v77, 0x0);
                                                        u64 v81 = At<u64>((void*)v80, 0x10);
                                                        u64 r16 = ((u64 (*)(u64))v81)(v77);
                                                        if (!((u32)r16 != 0xA10BAA67u)) {
                                                            u64 v82 = At<u64>((void*)v77, 0x20);
                                                            u64 v83 = At<u64>((void*)v82, 0xF0);
                                                            u64 v84 = (u64)(s32)At<u32>((void*)v82, 0xE8);
                                                            u64 m193;
                                                            if ((u32)v84 == 0) {
                                                                u64 t74 = (u64)(v83 + (v84 << 2));
                                                                u64 m182;
                                                                if ((u8*)v83 == (u8*)t74) {
                                                                    m182 = (u64)(u64)G_71013CE3C0;
                                                                } else {
                                                                    u64 v85 = At<u64>((void*)v82, 0xB0);
                                                                    u64 t75 = (u64)(v83 - v83);
                                                                    u64 t76 = (u64)(v85 + t75);
                                                                    m182 = t76;
                                                                }
                                                                m193 = m182;
                                                            } else {
                                                                u64 t77 = (u64)(v84 << 2);
                                                                u64 m186;
                                                                u64 l4 = v83;
                                                                u64 l5 = t77;
                                                                for (;;) {
                                                                    u32 v86 = At<u32>((void*)l4, 0x0);
                                                                    if (v86 == 0xF190A097u) {
                                                                        u64 t78 = (u64)(v83 + (v84 << 2));
                                                                        if ((u8*)l4 == (u8*)t78) {
                                                                            m186 = (u64)(u64)G_71013CE3C0;
                                                                            break;
                                                                        } else {
                                                                            u64 v87 = At<u64>((void*)v82, 0xB0);
                                                                            u64 t79 = (u64)(l4 - v83);
                                                                            u64 t80 = (u64)(v87 + t79);
                                                                            m186 = t80;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 t81 = (u64)(l5 - 0x4ull);
                                                                        if (l5 != 0x4ull) {
                                                                            u64 nl4 = (u64)((u64)l4 + 0x4);
                                                                            u64 nl5 = t81;
                                                                            l4 = nl4;
                                                                            l5 = nl5;
                                                                            continue;
                                                                        } else {
                                                                            m186 = (u64)(u64)G_71013CE3C0;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m193 = m186;
                                                            }
                                                            u32 v88 = At<u32>((void*)m193, 0x0);
                                                            if (!((u32)(v88 + 0x1u) == 0)) {
                                                                u64 t82 = (u64)((u64)v88 & 0x1FFFFull);
                                                                u64 t84 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t82];
                                                                u64 v89 = At<u64>((void*)t84, 0x0);
                                                                if (!(v89 == 0)) {
                                                                    u32 v90 = At<u32>((void*)v89, 0x18);
                                                                    if (!(v90 != v88)) {
                                                                        u32 v91 = (u32)At<u8>((void*)v89, 0x1C);
                                                                        u32 t85 = (u32)(v91 & 0x6u);
                                                                        if (!(t85 != 0x2u)) {
                                                                            u64 v92 = At<u64>((void*)v89, 0x0);
                                                                            u64 v93 = At<u64>((void*)v92, 0x10);
                                                                            u64 r17 = ((u64 (*)(u64))v93)(v89);
                                                                            if (!((u32)r17 != 0xF190A097u)) {
                                                                                u64 v94 = At<u64>((void*)v89, 0x0);
                                                                                u64 v95 = At<u64>((void*)v94, 0x10);
                                                                                u64 r18 = ((u64 (*)(u64))v95)(v89);
                                                                                if (!((u32)r18 != 0xF190A097u)) {
                                                                                    u32 v96 = self->mUnkE8;
                                                                                    if (v96 == 0xDu) {
                                                                                        Fn_71004A2FF8(v89, a1);
                                                                                    } else {
                                                                                        Fn_71004A2AE4(v89, a1);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u64 v97 = At<u64>((void*)v13, 0x0);
                    u64 v98 = At<u64>((void*)v97, 0x10);
                    u64 r21 = ((u64 (*)(u64))v98)(v13);
                    if ((u32)r21 != 0x3984067Fu) {
                        u32 v99 = self->mUnk184;
                        if (!((u32)(v99 + 0x1u) == 0)) {
                            u64 t86 = (u64)((u64)v99 & 0x1FFFFull);
                            u64 t88 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t86];
                            u64 v100 = At<u64>((void*)t88, 0x0);
                            if (!(v100 == 0)) {
                                u32 v101 = At<u32>((void*)v100, 0x18);
                                if (!(v101 != v99)) {
                                    u32 v102 = (u32)At<u8>((void*)v100, 0x1C);
                                    u32 t89 = (u32)(v102 & 0x6u);
                                    if (!(t89 != 0x2u)) {
                                        u64 v103 = At<u64>((void*)v100, 0x0);
                                        u64 v104 = At<u64>((void*)v103, 0x10);
                                        u64 r22 = ((u64 (*)(u64))v104)(v100);
                                        if (!((u32)r22 != 0x3984067Fu)) {
                                            u32 v105 = self->mUnkC0;
                                            if (!((u32)(v105 + 0x1u) == 0)) {
                                                u64 t90 = (u64)((u64)v105 & 0x1FFFFull);
                                                u64 t92 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t90];
                                                u64 v106 = At<u64>((void*)t92, 0x0);
                                                if (!(v106 == 0)) {
                                                    u32 v107 = At<u32>((void*)v106, 0x18);
                                                    if (!(v107 != v105)) {
                                                        u32 v108 = (u32)At<u8>((void*)v106, 0x1C);
                                                        u32 t93 = (u32)(v108 & 0x6u);
                                                        if (!(t93 != 0x2u)) {
                                                            u64 v109 = At<u64>((void*)v106, 0x0);
                                                            u64 v110 = At<u64>((void*)v109, 0x10);
                                                            u64 r23 = ((u64 (*)(u64))v110)(v106);
                                                            if (!((u32)r23 != 0xA10BAA67u)) {
                                                                u64 v111 = At<u64>((void*)v106, 0x20);
                                                                u64 v112 = At<u64>((void*)v111, 0xF0);
                                                                u64 v113 = (u64)(s32)At<u32>((void*)v111, 0xE8);
                                                                u64 m267;
                                                                if ((u32)v113 == 0) {
                                                                    u64 t94 = (u64)(v112 + (v113 << 2));
                                                                    u64 m256;
                                                                    if ((u8*)v112 == (u8*)t94) {
                                                                        m256 = (u64)(u64)G_71013CE3C0;
                                                                    } else {
                                                                        u64 v114 = At<u64>((void*)v111, 0xB0);
                                                                        u64 t95 = (u64)(v112 - v112);
                                                                        u64 t96 = (u64)(v114 + t95);
                                                                        m256 = t96;
                                                                    }
                                                                    m267 = m256;
                                                                } else {
                                                                    u64 t97 = (u64)(v113 << 2);
                                                                    u64 m260;
                                                                    u64 l6 = v112;
                                                                    u64 l7 = t97;
                                                                    for (;;) {
                                                                        u32 v115 = At<u32>((void*)l6, 0x0);
                                                                        if (v115 == 0xF190A097u) {
                                                                            u64 t98 = (u64)(v112 + (v113 << 2));
                                                                            if ((u8*)l6 == (u8*)t98) {
                                                                                m260 = (u64)(u64)G_71013CE3C0;
                                                                                break;
                                                                            } else {
                                                                                u64 v116 = At<u64>((void*)v111, 0xB0);
                                                                                u64 t99 = (u64)(l6 - v112);
                                                                                u64 t100 = (u64)(v116 + t99);
                                                                                m260 = t100;
                                                                                break;
                                                                            }
                                                                        } else {
                                                                            u64 t101 = (u64)(l7 - 0x4ull);
                                                                            if (l7 != 0x4ull) {
                                                                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                                                                u64 nl7 = t101;
                                                                                l6 = nl6;
                                                                                l7 = nl7;
                                                                                continue;
                                                                            } else {
                                                                                m260 = (u64)(u64)G_71013CE3C0;
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                    m267 = m260;
                                                                }
                                                                u32 v117 = At<u32>((void*)m267, 0x0);
                                                                if (!((u32)(v117 + 0x1u) == 0)) {
                                                                    u64 t102 = (u64)((u64)v117 & 0x1FFFFull);
                                                                    u64 t104 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t102];
                                                                    u64 v118 = At<u64>((void*)t104, 0x0);
                                                                    if (!(v118 == 0)) {
                                                                        u32 v119 = At<u32>((void*)v118, 0x18);
                                                                        if (!(v119 != v117)) {
                                                                            u32 v120 = (u32)At<u8>((void*)v118, 0x1C);
                                                                            u32 t105 = (u32)(v120 & 0x6u);
                                                                            if (!(t105 != 0x2u)) {
                                                                                u64 v121 = At<u64>((void*)v118, 0x0);
                                                                                u64 v122 = At<u64>((void*)v121, 0x10);
                                                                                u64 r24 = ((u64 (*)(u64))v122)(v118);
                                                                                if (!((u32)r24 != 0xF190A097u)) {
                                                                                    u64 v123 = At<u64>((void*)v118, 0x0);
                                                                                    u64 v124 = At<u64>((void*)v123, 0x10);
                                                                                    u64 r25 = ((u64 (*)(u64))v124)(v118);
                                                                                    if (!((u32)r25 != 0xF190A097u)) {
                                                                                        u32 v125 = self->mUnkE8;
                                                                                        if (v125 == 0xDu) {
                                                                                            Fn_71004A2FF8(v118, a1);
                                                                                        } else {
                                                                                            Fn_71004A2AE4(v118, a1);
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 v126 = self->mUnk20;
                        u64 v127 = At<u64>((void*)v13, 0x20);
                        u64 v128 = At<u64>((void*)v126, 0x90);
                        u64 v129 = At<u64>((void*)v127, 0x90);
                        u32 v130 = At<u32>((void*)v128, 0xC);
                        u32 v131 = At<u32>((void*)v129, 0xC);
                        if (!(v130 == v131)) {
                            u32 v132 = self->mUnk184;
                            if (!((u32)(v132 + 0x1u) == 0)) {
                                u64 t106 = (u64)((u64)v132 & 0x1FFFFull);
                                u64 t108 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t106];
                                u64 v133 = At<u64>((void*)t108, 0x0);
                                if (!(v133 == 0)) {
                                    u32 v134 = At<u32>((void*)v133, 0x18);
                                    if (!(v134 != v132)) {
                                        u32 v135 = (u32)At<u8>((void*)v133, 0x1C);
                                        u32 t109 = (u32)(v135 & 0x6u);
                                        if (!(t109 != 0x2u)) {
                                            u64 v136 = At<u64>((void*)v133, 0x0);
                                            u64 v137 = At<u64>((void*)v136, 0x10);
                                            u64 r28 = ((u64 (*)(u64))v137)(v133);
                                            if (!((u32)r28 != 0x3984067Fu)) {
                                                u32 v138 = self->mUnkC0;
                                                if (!((u32)(v138 + 0x1u) == 0)) {
                                                    u64 t110 = (u64)((u64)v138 & 0x1FFFFull);
                                                    u64 t112 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t110];
                                                    u64 v139 = At<u64>((void*)t112, 0x0);
                                                    if (!(v139 == 0)) {
                                                        u32 v140 = At<u32>((void*)v139, 0x18);
                                                        if (!(v140 != v138)) {
                                                            u32 v141 = (u32)At<u8>((void*)v139, 0x1C);
                                                            u32 t113 = (u32)(v141 & 0x6u);
                                                            if (!(t113 != 0x2u)) {
                                                                u64 v142 = At<u64>((void*)v139, 0x0);
                                                                u64 v143 = At<u64>((void*)v142, 0x10);
                                                                u64 r29 = ((u64 (*)(u64))v143)(v139);
                                                                if (!((u32)r29 != 0xA10BAA67u)) {
                                                                    u64 v144 = At<u64>((void*)v139, 0x20);
                                                                    u64 v145 = At<u64>((void*)v144, 0xF0);
                                                                    u64 v146 = (u64)(s32)At<u32>((void*)v144, 0xE8);
                                                                    u64 m341;
                                                                    if ((u32)v146 == 0) {
                                                                        u64 t114 = (u64)(v145 + (v146 << 2));
                                                                        u64 m330;
                                                                        if ((u8*)v145 == (u8*)t114) {
                                                                            m330 = (u64)(u64)G_71013CE3C0;
                                                                        } else {
                                                                            u64 v147 = At<u64>((void*)v144, 0xB0);
                                                                            u64 t115 = (u64)(v145 - v145);
                                                                            u64 t116 = (u64)(v147 + t115);
                                                                            m330 = t116;
                                                                        }
                                                                        m341 = m330;
                                                                    } else {
                                                                        u64 t117 = (u64)(v146 << 2);
                                                                        u64 m334;
                                                                        u64 l8 = v145;
                                                                        u64 l9 = t117;
                                                                        for (;;) {
                                                                            u32 v148 = At<u32>((void*)l8, 0x0);
                                                                            if (v148 == 0xF190A097u) {
                                                                                u64 t118 = (u64)(v145 + (v146 << 2));
                                                                                if ((u8*)l8 == (u8*)t118) {
                                                                                    m334 = (u64)(u64)G_71013CE3C0;
                                                                                    break;
                                                                                } else {
                                                                                    u64 v149 = At<u64>((void*)v144, 0xB0);
                                                                                    u64 t119 = (u64)(l8 - v145);
                                                                                    u64 t120 = (u64)(v149 + t119);
                                                                                    m334 = t120;
                                                                                    break;
                                                                                }
                                                                            } else {
                                                                                u64 t121 = (u64)(l9 - 0x4ull);
                                                                                if (l9 != 0x4ull) {
                                                                                    u64 nl8 = (u64)((u64)l8 + 0x4);
                                                                                    u64 nl9 = t121;
                                                                                    l8 = nl8;
                                                                                    l9 = nl9;
                                                                                    continue;
                                                                                } else {
                                                                                    m334 = (u64)(u64)G_71013CE3C0;
                                                                                    break;
                                                                                }
                                                                            }
                                                                        }
                                                                        m341 = m334;
                                                                    }
                                                                    u32 v150 = At<u32>((void*)m341, 0x0);
                                                                    if (!((u32)(v150 + 0x1u) == 0)) {
                                                                        u64 t122 = (u64)((u64)v150 & 0x1FFFFull);
                                                                        u64 t124 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t122];
                                                                        u64 v151 = At<u64>((void*)t124, 0x0);
                                                                        if (!(v151 == 0)) {
                                                                            u32 v152 = At<u32>((void*)v151, 0x18);
                                                                            if (!(v152 != v150)) {
                                                                                u32 v153 = (u32)At<u8>((void*)v151, 0x1C);
                                                                                u32 t125 = (u32)(v153 & 0x6u);
                                                                                if (!(t125 != 0x2u)) {
                                                                                    u64 v154 = At<u64>((void*)v151, 0x0);
                                                                                    u64 v155 = At<u64>((void*)v154, 0x10);
                                                                                    u64 r30 = ((u64 (*)(u64))v155)(v151);
                                                                                    if (!((u32)r30 != 0xF190A097u)) {
                                                                                        u64 v156 = At<u64>((void*)v151, 0x0);
                                                                                        u64 v157 = At<u64>((void*)v156, 0x10);
                                                                                        u64 r31 = ((u64 (*)(u64))v157)(v151);
                                                                                        if (!((u32)r31 != 0xF190A097u)) {
                                                                                            u32 v158 = self->mUnkE8;
                                                                                            if (v158 == 0xDu) {
                                                                                                Fn_71004A2FF8(v151, a1);
                                                                                            } else {
                                                                                                Fn_71004A2AE4(v151, a1);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        m426 = a1;
    }
    u32 v159 = self->mUnkE8;
    u32 v160 = At<u32>(G_71018C36E0, 0);
    u32 v161 = At<u32>(G_71018C36E4, 0);
    At<void*>(loc10, 0x148) = (loc10 + 0xB4);
    u32 t126 = (u32)(v159 - 0x3u);
    At<u32>(loc10, 0xA8) = 0x0;
    At<u8>(loc10, 0xAC) = 0x0;
    At<u32>(loc10, 0xB0) = 0x0;
    u32 t127 = (u32)((t126 < 0x3u) ? v160 : v161);
    At<u64>(loc10, 0x138) = 0x0;
    At<u64>(loc10, 0x140) = 0x0;
    At<u32>(locC, 0x0) = t127;
    u32 v162 = At<u32>(G_71018C5424, 0);
    Floats4f r34 = Fn_71001FB630(self, (u8*)m426 + 0x38, (u64)v162, (loc10 + 0xA8));
    u64 v163 = (u64)(s32)At<u32>(loc10, 0xA8);
    if ((u32)v163 != 0) {
        u64 v164 = At<u64>(loc10, 0x148);
        u32 t128 = (u32)((v159 == 0xDu) ? v161 : v160);
        u64 t129 = (u64)(v164 + (v163 << 2));
        f32 l10 = r34.f0;
        f32 l11 = r34.f1;
        f32 l12 = r34.f2;
        f32 l13 = r34.f3;
        u64 l14 = 0x0;
        u64 l15 = v164;
        for (;;) {
            u32 v165 = At<u32>((void*)l15, 0x0);
            u64 m485;
            if ((u32)(v165 + 0x1u) == 0) {
                m485 = l14;
            } else {
                u64 t130 = (u64)((u64)v165 & 0x1FFFFull);
                u64 t132 = (u64)&((Elem10*)((u8*)m426 + 0x570160))[t130];
                u64 v166 = At<u64>((void*)t132, 0x0);
                u64 m480;
                if (v166 == 0) {
                    m480 = l14;
                } else {
                    u32 v167 = At<u32>((void*)v166, 0x18);
                    u64 m475;
                    if (v167 != v165) {
                        m475 = l14;
                    } else {
                        u32 v168 = (u32)At<u8>((void*)v166, 0x1C);
                        u32 t133 = (u32)(v168 & 0x6u);
                        u64 m470;
                        if (t133 != 0x2u) {
                            m470 = l14;
                        } else {
                            u64 v169 = At<u64>((void*)v166, 0x0);
                            u64 v170 = At<u64>((void*)v169, 0x10);
                            Pair2 p35 = ((Pair2 (*)(u64))v170)(v166);
                            u64 r35 = p35.x;
                            u64 y35 = p35.y;
                            u64 m465;
                            if ((u32)r35 != 0x749749F1u) {
                                m465 = y35;
                            } else {
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v171 = At<u32>((void*)v166, 0x18);
                                At<u32>(loc10, 0x0) = v171;
                                At<u32>(loc10, 0x4) = v171;
                                u64 v172 = At<u64>((void*)v166, 0x20);
                                At<u32>(loc10, 0x8) = v171;
                                u64 v173 = At<u64>((void*)v172, 0x90);
                                At<u8>(loc10, 0x3C) = 0x0;
                                At<u64>(loc10, 0x48) = 0x0;
                                At<void*>(loc10, 0x50) = G_7101825338;
                                u32 v174 = At<u32>(G_71013CFA08, 0);
                                At<u32>(loc10, 0x40) = t128;
                                At<u32>(loc10, 0x44) = v174;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v175 = At<u64>((void*)v173, 0x3FF0);
                                u64 v176 = At<u64>((void*)v173, 0x3FF8);
                                u64 v177 = At<u64>((void*)v173, 0x4000);
                                u64 t146 = (u64)(v175 + (u64)((s64)v177 >> 1));
                                u64 m434;
                                if ((((u32)v177 >> 0) & 1) == 0) {
                                    m434 = v176;
                                } else {
                                    u64 v178 = At<u64>((void*)t146, 0x0);
                                    u64 t147 = (u64)((u8*)v178) + v176;
                                    u64 v179 = At<u64>((void*)t147, 0x0);
                                    m434 = v179;
                                }
                                Pair2 p36 = ((Pair2 (*)(u64, void*))m434)(t146, (loc10 + 0x0));
                                u64 r36 = p36.x;
                                u64 y36 = p36.y;
                                u64 v180 = At<u64>(loc10, 0x50);
                                u32 m437;
                                u32 t149 = __atomic_sub_fetch((u32*)((u8*)v180 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m437 = t149;
                                u64 m443;
                                if ((s32)m437 <= (s32)0x0u) {
                                    u64 v181 = At<u64>(loc10, 0x50);
                                    u64 v182 = At<u64>((void*)v181, 0x0);
                                    u64 v183 = At<u64>((void*)v182, 0x8);
                                    Pair2 p37 = ((Pair2 (*)(u64))v183)(v181);
                                    u64 r37 = p37.x;
                                    u64 y37 = p37.y;
                                    m443 = y37;
                                } else {
                                    m443 = y36;
                                }
                                u32 m445;
                                u32 t153 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m445 = t153;
                                u64 m451;
                                if ((s32)m445 <= (s32)0x0u) {
                                    u64 v184 = At<u64>(G_7101825338, 0);
                                    u64 v185 = At<u64>((void*)v184, 0x8);
                                    Pair2 p38 = ((Pair2 (*)(void*))v185)(G_7101825338);
                                    u64 r38 = p38.x;
                                    u64 y38 = p38.y;
                                    m451 = y38;
                                } else {
                                    m451 = m443;
                                }
                                u32 m453;
                                u32 t157 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m453 = t157;
                                u64 m459;
                                if ((s32)m453 <= (s32)0x0u) {
                                    u64 v186 = At<u64>(G_7101825338, 0);
                                    u64 v187 = At<u64>((void*)v186, 0x8);
                                    Pair2 p39 = ((Pair2 (*)(void*))v187)(G_7101825338);
                                    u64 r39 = p39.x;
                                    u64 y39 = p39.y;
                                    m459 = y39;
                                } else {
                                    m459 = m451;
                                }
                                m465 = m459;
                            }
                            m470 = m465;
                        }
                        m475 = m470;
                    }
                    m480 = m475;
                }
                m485 = m480;
            }
            if ((u8*)((u64)l15 + 0x4) != (u8*)t129) {
                u64 nl14 = m485;
                u64 nl15 = (u64)((u64)l15 + 0x4);
                l14 = nl14;
                l15 = nl15;
                continue;
            } else {
                break;
            }
        }
    }
    At<u32>(loc10, 0x0) = 0x0;
    u32 v188 = At<u32>(G_71018C5428, 0);
    At<u8>(loc10, 0x4) = 0x0;
    At<u32>(loc10, 0x8) = 0x0;
    At<u64>(loc10, 0x90) = 0x0;
    At<u64>(loc10, 0x98) = 0x0;
    At<void*>(loc10, 0xA0) = (loc10 + 0xC);
    Floats4f r40 = Fn_71001FB630(self, (u8*)m426 + 0x38, (u64)v188, (loc10 + 0x0));
    u64 v189 = (u64)(s32)At<u32>(loc10, 0x0);
    if ((u32)v189 != 0) {
        u64 v190 = At<u64>(loc10, 0xA0);
        u64 t160 = (u64)(v190 + (v189 << 2));
        f32 l16 = r40.f0;
        f32 l17 = r40.f1;
        f32 l18 = r40.f2;
        f32 l19 = r40.f3;
        u64 l20 = 0x0;
        u64 l21 = v190;
        for (;;) {
            u32 v191 = At<u32>((void*)l21, 0x0);
            u64 m555;
            if ((u32)(v191 + 0x1u) == 0) {
                m555 = l20;
            } else {
                u64 t161 = (u64)((u64)v191 & 0x1FFFFull);
                u64 t163 = (u64)&((Elem10*)((u8*)m426 + 0x570160))[t161];
                u64 v192 = At<u64>((void*)t163, 0x0);
                u64 m550;
                if (v192 == 0) {
                    m550 = l20;
                } else {
                    u32 v193 = At<u32>((void*)v192, 0x18);
                    u64 m545;
                    if (v193 != v191) {
                        m545 = l20;
                    } else {
                        u32 v194 = (u32)At<u8>((void*)v192, 0x1C);
                        u32 t164 = (u32)(v194 & 0x6u);
                        u64 m540;
                        if (t164 != 0x2u) {
                            m540 = l20;
                        } else {
                            u64 v195 = At<u64>((void*)v192, 0x0);
                            u64 v196 = At<u64>((void*)v195, 0x10);
                            Pair2 p41 = ((Pair2 (*)(u64))v196)(v192);
                            u64 r41 = p41.x;
                            u64 y41 = p41.y;
                            u64 m535;
                            if ((u32)r41 != 0x749749F1u) {
                                m535 = y41;
                            } else {
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v197 = At<u32>((void*)v192, 0x18);
                                At<u32>(loc10, 0x150) = v197;
                                At<u32>(loc10, 0x154) = v197;
                                u64 v198 = At<u64>((void*)v192, 0x20);
                                At<u32>(loc10, 0x158) = v197;
                                u64 v199 = At<u64>((void*)v198, 0x90);
                                u32 v200 = At<u32>(G_71013CFA08, 0);
                                u32 v201 = At<u32>(locC, 0x0);
                                At<u8>(loc10, 0x18C) = 0x0;
                                At<u32>(loc10, 0x190) = v201;
                                At<u32>(loc10, 0x194) = v200;
                                At<u64>(loc10, 0x198) = 0x0;
                                At<void*>(loc10, 0x1A0) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v202 = At<u64>((void*)v199, 0x3FF0);
                                u64 v203 = At<u64>((void*)v199, 0x3FF8);
                                u64 v204 = At<u64>((void*)v199, 0x4000);
                                u64 t177 = (u64)(v202 + (u64)((s64)v204 >> 1));
                                u64 m504;
                                if ((((u32)v204 >> 0) & 1) == 0) {
                                    m504 = v203;
                                } else {
                                    u64 v205 = At<u64>((void*)t177, 0x0);
                                    u64 t178 = (u64)((u8*)v205) + v203;
                                    u64 v206 = At<u64>((void*)t178, 0x0);
                                    m504 = v206;
                                }
                                Pair2 p42 = ((Pair2 (*)(u64, void*))m504)(t177, (loc10 + 0x150));
                                u64 r42 = p42.x;
                                u64 y42 = p42.y;
                                u64 v207 = At<u64>(loc10, 0x1A0);
                                u32 m507;
                                u32 t180 = __atomic_sub_fetch((u32*)((u8*)v207 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m507 = t180;
                                u64 m513;
                                if ((s32)m507 <= (s32)0x0u) {
                                    u64 v208 = At<u64>(loc10, 0x1A0);
                                    u64 v209 = At<u64>((void*)v208, 0x0);
                                    u64 v210 = At<u64>((void*)v209, 0x8);
                                    Pair2 p43 = ((Pair2 (*)(u64))v210)(v208);
                                    u64 r43 = p43.x;
                                    u64 y43 = p43.y;
                                    m513 = y43;
                                } else {
                                    m513 = y42;
                                }
                                u32 m515;
                                u32 t184 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m515 = t184;
                                u64 m521;
                                if ((s32)m515 <= (s32)0x0u) {
                                    u64 v211 = At<u64>(G_7101825338, 0);
                                    u64 v212 = At<u64>((void*)v211, 0x8);
                                    Pair2 p44 = ((Pair2 (*)(void*))v212)(G_7101825338);
                                    u64 r44 = p44.x;
                                    u64 y44 = p44.y;
                                    m521 = y44;
                                } else {
                                    m521 = m513;
                                }
                                u32 m523;
                                u32 t188 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m523 = t188;
                                u64 m529;
                                if ((s32)m523 <= (s32)0x0u) {
                                    u64 v213 = At<u64>(G_7101825338, 0);
                                    u64 v214 = At<u64>((void*)v213, 0x8);
                                    Pair2 p45 = ((Pair2 (*)(void*))v214)(G_7101825338);
                                    u64 r45 = p45.x;
                                    u64 y45 = p45.y;
                                    m529 = y45;
                                } else {
                                    m529 = m521;
                                }
                                m535 = m529;
                            }
                            m540 = m535;
                        }
                        m545 = m540;
                    }
                    m550 = m545;
                }
                m555 = m550;
            }
            if ((u8*)((u64)l21 + 0x4) == (u8*)t160) {
                break;
            } else {
                u64 nl20 = m555;
                u64 nl21 = (u64)((u64)l21 + 0x4);
                l20 = nl20;
                l21 = nl21;
                continue;
            }
        }
    }
    u64 v215 = At<u64>(loc10, 0x98);
    if (v215 != 0) {
        u64 v216 = At<u64>(G_710182C348, 0x10);
        u64 v217 = At<u64>(G_710182C348, 0);
        u64 t191 = (u64)(v215 - v217);
        u64 t192 = (u64)(t191 >> 17);
        u64 t193 = (u64)(t192 & 0x7FFFFFFFFFF8ull);
        u64 t194 = (u64)((u8*)v216) + t193;
        u64 v218 = At<u64>((void*)t194, 0x0);
        u64 v219 = At<u64>(G_710182C368, 0);
        u64 t195 = (u64)((v218 == 0x0ull) ? v219 : v218);
        if (!(t195 == 0)) {
            u64 v220 = At<u64>((void*)t195, 0x0);
            u64 v221 = At<u64>((void*)v220, 0x30);
            ((void (*)(u64, u64))v221)(t195, v215);
        }
    }
    u64 v222 = At<u64>(loc10, 0x140);
    if (v222 != 0) {
        u64 v223 = At<u64>(G_710182C348, 0x10);
        u64 v224 = At<u64>(G_710182C348, 0);
        u64 t196 = (u64)(v222 - v224);
        u64 t197 = (u64)(t196 >> 17);
        u64 t198 = (u64)(t197 & 0x7FFFFFFFFFF8ull);
        u64 t199 = (u64)((u8*)v223) + t198;
        u64 v225 = At<u64>((void*)t199, 0x0);
        u64 v226 = At<u64>(G_710182C368, 0);
        u64 t200 = (u64)((v225 == 0x0ull) ? v226 : v225);
        if (!(t200 == 0)) {
            u64 v227 = At<u64>((void*)t200, 0x0);
            u64 v228 = At<u64>((void*)v227, 0x30);
            ((void (*)(u64, u64))v228)(t200, v222);
        }
    }
}
