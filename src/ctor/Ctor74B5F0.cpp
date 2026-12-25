// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj74B5F0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x10];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x18];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x18];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x18];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x18];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u64 mUnk128;  // 0x128
    u8 mPad130[0x10];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u64 mUnk148;  // 0x148
};

u64 Fn_710074B5F0(Obj74B5F0* self, f32 f0) __asm__("Fn_710074B5F0");

// 0x710074B5F0
u64 Fn_710074B5F0(Obj74B5F0* self, f32 f0) {
    u32 v0 = self->mUnk50;
    u64 m11;
    u64 m12;
    u64 m10;
    if ((s32)v0 <= (s32)0x0u) {
        u64 t0 = (u64)(s32)v0;  // cold
        m11 = (u64)v0;  // cold
        m12 = t0;  // cold
        m10 = (u64)(u64)self;  // cold
    } else {
        u64 m8;
        u64 m7;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        u64 l4 = (u64)v0;
        for (;;) {
            u64 v1 = self->mUnk58;
            u64 t1 = (u64)(v1 + l2);
            u64 v2 = At<u64>((void*)t1, 0x8);
            u64 m5;
            u64 m4;
            if (v2 == 0) {
                m5 = l4;
                m4 = v2;
            } else {
                u64 t2 = (u64)((u8*)v1) + l2;
                u32 v3 = (u32)At<u8>((void*)t2, 0x0);
                u64 m2;
                u64 m1;
                if (v3 != 0) {
                    m2 = l4;
                    m1 = v2;
                } else {
                    u64 v4 = At<u64>((void*)v2, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x0);
                    u64 r0 = ((u64 (*)(u64))v5)(v2);
                    u32 v6 = self->mUnk50;
                    m2 = (u64)v6;
                    m1 = r0;
                }
                m5 = m2;
                m4 = m1;
            }
            if ((s64)(u64)((u64)l3 + 0x1) < (s64)(u64)(s32)(u32)m5) {
                u64 nl1 = m4;
                u64 nl2 = (u64)((u64)l2 + 0x10);
                u64 nl3 = (u64)((u64)l3 + 0x1);
                u64 nl4 = m5;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m8 = m5;
                m7 = m4;
                break;
            }
        }
        u64 t3 = (u64)(s32)(u32)m8;
        m11 = m8;
        m12 = t3;
        m10 = m7;
    }
    u64 m17;
    if ((u32)m11 == 0) {
        m17 = m10;
    } else {
        u64 v7 = self->mUnk58;
        u64 t4 = (u64)(m12 << 4);
        u64 m15;
        u64 l5 = m10;
        u8* l7 = (u8*)v7 + 0x8;
        u64 l8 = m12;
        u8* e6 = (u8*)((u64)(l7 + (t4)));
        for (;;) {
            u32 v8 = (u32)At<u8>(l7, -0x8);
            u64 m14;
            if (v8 != 0) {
                u64 v9 = At<u64>(l7, 0x0);  // cold
                u64 m13;  // cold
                if (v9 == 0) {  // cold
                    m13 = v9;  // cold
                } else {
                    u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                    u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                    u64 r1 = ((u64 (*)(u64))v11)(v9);  // cold
                    m13 = r1;  // cold
                }
                m14 = m13;  // cold
            } else {
                m14 = l5;
            }
            u8* nl7 = l7 + 0x10;
            if (nl7 != e6) {
                u64 nl5 = m14;
                l5 = nl5;
                l7 = nl7;
                continue;
            } else {
                m15 = m14;
                break;
            }
        }
        m17 = m15;
    }
    u32 v12 = self->mUnk70;
    self->mUnk50 = 0x0;
    self->mUnk30 = 0x0;
    u32 m48;
    u64 m49;
    u64 m47;
    if ((s32)v12 <= (s32)0x0u) {
        u64 t6 = (u64)(s32)v12;  // cold
        m48 = v12;  // cold
        m49 = t6;  // cold
        m47 = m17;  // cold
    } else {
        u32 m46;
        u64 m44;
        u64 l9 = m17;
        u64 l10 = 0x0;
        for (;;) {
            u64 v13 = self->mUnk78;
            u64 t7 = (u64)&((Stride<16>*)(v13))[l10];
            u64 v14 = At<u64>((void*)t7, 0x8);
            u64 m43;
            if (v14 == 0) {
                m43 = l9;
            } else {
                u64 t8 = (u64)(l10 << 4);
                u64 t9 = (u64)((u8*)v13) + t8;
                u32 v15 = (u32)At<u8>((void*)t9, 0x0);
                u64 m42;
                if (v15 != 0) {
                    m42 = l9;
                } else {
                    u64 v16 = At<u64>((void*)v14, 0x58);
                    u64 v17 = (u64)(s32)At<u32>((void*)v14, 0x50);
                    u64 m23;
                    u64 m22;
                    if ((u32)v17 != 0) {
                        u64 t10 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x30u);
                        u64 m21;
                        u64 l11 = l9;
                        u64 l12 = v16;
                        for (;;) {
                            u64 v18 = At<u64>((void*)l12, 0x20);
                            u32 m19;
                            u32 t12 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m19 = t12;
                            u64 m20;
                            if ((s32)m19 <= (s32)0x0u) {
                                u64 v19 = At<u64>((void*)l12, 0x20);
                                u64 v20 = At<u64>((void*)v19, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x8);
                                u64 r2 = ((u64 (*)(u64))v21)(v19);
                                m20 = r2;
                            } else {
                                m20 = l11;
                            }
                            if ((u64)((u64)l12 + 0x30) != t10) {
                                u64 nl11 = m20;
                                u64 nl12 = (u64)((u64)l12 + 0x30);
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                m21 = m20;
                                break;
                            }
                        }
                        u64 v22 = At<u64>((void*)v14, 0x58);
                        m23 = v22;
                        m22 = m21;
                    } else {
                        m23 = v16;
                        m22 = l9;
                    }
                    u64 v23 = At<u64>((void*)v14, 0x48);
                    u64 m26;
                    if (v23 != m23) {
                        u64 m25;
                        if (m23 == 0) {
                            m25 = m22;
                        } else {
                            u64 v24 = At<u64>(G_710182C348, 0);
                            u64 t15 = (u64)(m23 - v24);
                            u64 v25 = At<u64>(G_710182C348, 0x10);
                            u64 t16 = (u64)(t15 >> 17);
                            u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
                            u64 t18 = (u64)((u8*)v25) + t17;
                            u64 v26 = At<u64>((void*)t18, 0x0);
                            u64 v27 = At<u64>(G_710182C368, 0);
                            u64 t19 = (u64)((v26 == 0x0ull) ? v27 : v26);
                            u64 m24;
                            if (t19 == 0) {
                                m24 = t19;
                            } else {
                                u64 v28 = At<u64>((void*)t19, 0x0);
                                u64 v29 = At<u64>((void*)v28, 0x30);
                                u64 r3 = ((u64 (*)(u64, u64))v29)(t19, m23);
                                m24 = r3;
                            }
                            m25 = m24;
                        }
                        m26 = m25;
                    } else {
                        At<void*>((void*)v14, 0x48) = (u8*)v14 + 0x40;
                        m26 = m22;
                    }
                    u64 v30 = At<u64>((void*)v14, 0x38);
                    u64 v31 = (u64)(s32)At<u32>((void*)v14, 0x30);
                    u64 m35;
                    u64 m34;
                    if ((u32)v31 != 0) {
                        u64 t20 = (u64)(v30 + (v31 << 6));
                        u64 m33;
                        u64 l13 = m26;
                        u64 l14 = v30;
                        for (;;) {
                            u64 v32 = At<u64>((void*)l14, 0x38);
                            u32 m28;
                            u32 t22 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m28 = t22;
                            u64 m29;
                            if ((s32)m28 <= (s32)0x0u) {
                                u64 v33 = At<u64>((void*)l14, 0x38);
                                u64 v34 = At<u64>((void*)v33, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x8);
                                u64 r4 = ((u64 (*)(u64))v35)(v33);
                                m29 = r4;
                            } else {
                                m29 = l13;
                            }
                            u64 v36 = At<u64>((void*)l14, 0x28);
                            u32 m31;
                            u32 t26 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m31 = t26;
                            u64 m32;
                            if ((s32)m31 <= (s32)0x0u) {
                                u64 v37 = At<u64>((void*)l14, 0x28);  // cold
                                u64 v38 = At<u64>((void*)v37, 0x0);  // cold
                                u64 v39 = At<u64>((void*)v38, 0x8);  // cold
                                u64 r5 = ((u64 (*)(u64))v39)(v37);  // cold
                                m32 = r5;  // cold
                            } else {
                                m32 = m29;
                            }
                            if ((u8*)((u64)l14 + 0x40) != (u8*)t20) {
                                u64 nl13 = m32;
                                u64 nl14 = (u64)((u64)l14 + 0x40);
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            } else {
                                m33 = m32;
                                break;
                            }
                        }
                        u64 v40 = At<u64>((void*)v14, 0x38);
                        m35 = v40;
                        m34 = m33;
                    } else {
                        m35 = v30;
                        m34 = m26;
                    }
                    u64 v41 = At<u64>((void*)v14, 0x28);
                    u64 m38;
                    if (v41 != m35) {
                        u64 m37;
                        if (m35 == 0) {
                            m37 = m34;
                        } else {
                            u64 v42 = At<u64>(G_710182C348, 0);
                            u64 t29 = (u64)(m35 - v42);
                            u64 v43 = At<u64>(G_710182C348, 0x10);
                            u64 t30 = (u64)(t29 >> 17);
                            u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);
                            u64 t32 = (u64)((u8*)v43) + t31;
                            u64 v44 = At<u64>((void*)t32, 0x0);
                            u64 v45 = At<u64>(G_710182C368, 0);
                            u64 t33 = (u64)((v44 == 0x0ull) ? v45 : v44);
                            u64 m36;
                            if (t33 == 0) {
                                m36 = t33;
                            } else {
                                u64 v46 = At<u64>((void*)t33, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x30);
                                u64 r6 = ((u64 (*)(u64, u64))v47)(t33, m35);
                                m36 = r6;
                            }
                            m37 = m36;
                        }
                        m38 = m37;
                    } else {
                        At<void*>((void*)v14, 0x28) = (u8*)v14 + 0x20;
                        m38 = m34;
                    }
                    u64 v48 = At<u64>((void*)v14, 0x8);
                    u32 m40;
                    u32 t35 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m40 = t35;
                    u64 m41;
                    if ((s32)m40 <= (s32)0x0u) {
                        u64 v49 = At<u64>((void*)v14, 0x8);
                        u64 v50 = At<u64>((void*)v49, 0x0);
                        u64 v51 = At<u64>((void*)v50, 0x8);
                        u64 r7 = ((u64 (*)(u64))v51)(v49);
                        m41 = r7;
                    } else {
                        m41 = m38;
                    }
                    m42 = m41;
                }
                m43 = m42;
            }
            u32 v52 = self->mUnk70;
            if ((s64)(u64)((u64)l10 + 0x1) < (s64)(u64)(s32)v52) {
                u64 nl9 = m43;
                u64 nl10 = (u64)((u64)l10 + 0x1);
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                m46 = v52;
                m44 = m43;
                break;
            }
        }
        u64 t38 = (u64)(s32)m46;
        m48 = m46;
        m49 = t38;
        m47 = m44;
    }
    u64 m60;
    if (m48 == 0) {
        m60 = m47;
    } else {
        u64 v53 = self->mUnk78;
        u64 t39 = (u64)(m49 << 4);
        u64 m58;
        u64 l15 = m47;
        u8* l17 = (u8*)v53 + 0x8;
        u8* e16 = (u8*)((u64)(l17 + (t39)));
        for (;;) {
            u32 v54 = (u32)At<u8>(l17, -0x8);
            u64 m57;
            if (v54 != 0) {
                u64 v55 = At<u64>(l17, 0x0);
                u64 m56;
                if (v55 == 0) {
                    m56 = l15;
                } else {
                    Fn_SharedArrays_D1Ev(v55);
                    u64 v56 = At<u64>(G_710182C348, 0);
                    u64 t40 = (u64)(v55 - v56);
                    u64 v57 = At<u64>(G_710182C348, 0x10);
                    u64 t41 = (u64)(t40 >> 17);
                    u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
                    u64 t43 = (u64)((u8*)v57) + t42;
                    u64 v58 = At<u64>((void*)t43, 0x0);
                    u64 v59 = At<u64>(G_710182C368, 0);
                    u64 t44 = (u64)((v58 == 0x0ull) ? v59 : v58);
                    u64 m54;
                    if (t44 == 0) {
                        m54 = t44;
                    } else {
                        u64 v60 = At<u64>((void*)t44, 0x0);
                        u64 v61 = At<u64>((void*)v60, 0x30);
                        u64 r9 = ((u64 (*)(u64, u64))v61)(t44, v55);
                        m54 = r9;
                    }
                    m56 = m54;
                }
                m57 = m56;
            } else {
                m57 = l15;
            }
            u8* nl17 = l17 + 0x10;
            if (nl17 != e16) {
                u64 nl15 = m57;
                l15 = nl15;
                l17 = nl17;
                continue;
            } else {
                m58 = m57;
                break;
            }
        }
        m60 = m58;
    }
    u64 v62 = self->mUnk148;
    self->mUnk70 = 0x0;
    u64 v63 = (u64)(s32)self->mUnk140;
    u64 m66;
    u64 m65;
    if ((u32)v63 == 0) {
        m66 = v62;
        m65 = m60;
    } else {
        u64 t46 = (u64)&((Stride<16>*)(v62))[v63];
        u64 m64;
        u64 l18 = m60;
        u64 l19 = v62;
        for (;;) {
            u64 v64 = At<u64>((void*)l19, 0x8);
            u32 m62;
            u32 t48 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m62 = t48;
            u64 m63;
            if ((s32)m62 <= (s32)0x0u) {
                u64 v65 = At<u64>((void*)l19, 0x8);
                u64 v66 = At<u64>((void*)v65, 0x0);
                u64 v67 = At<u64>((void*)v66, 0x8);
                u64 r10 = ((u64 (*)(u64))v67)(v65);
                m63 = r10;
            } else {
                m63 = l18;
            }
            if ((u64)((u64)l19 + 0x10) != t46) {
                u64 nl18 = m63;
                u64 nl19 = (u64)((u64)l19 + 0x10);
                l18 = nl18;
                l19 = nl19;
                continue;
            } else {
                m64 = m63;
                break;
            }
        }
        u64 v68 = self->mUnk148;
        m66 = v68;
        m65 = m64;
    }
    u64 v69 = At<u64>(self, 0x138);
    u64 m67;
    if (v69 != m66) {
        u64 r11 = Fn_Free(m66);  // cold
        m67 = r11;  // cold
    } else {
        At<void*>(self, 0x138) = (u8*)self + 0x130;
        m67 = m65;
    }
    u64 v70 = self->mUnk128;
    u64 v71 = (u64)(s32)self->mUnk120;
    u64 m73;
    u64 m72;
    if ((u32)v71 == 0) {
        m73 = v70;
        m72 = m67;
    } else {
        u64 t51 = (u64)(v70 + (v71 << 4));
        u64 m71;
        u64 l20 = m67;
        u64 l21 = v70;
        for (;;) {
            u64 v72 = At<u64>((void*)l21, 0x8);
            u32 m69;
            u32 t53 = __atomic_sub_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m69 = t53;
            u64 m70;
            if ((s32)m69 <= (s32)0x0u) {
                u64 v73 = At<u64>((void*)l21, 0x8);  // cold
                u64 v74 = At<u64>((void*)v73, 0x0);  // cold
                u64 v75 = At<u64>((void*)v74, 0x8);  // cold
                u64 r12 = ((u64 (*)(u64))v75)(v73);  // cold
                m70 = r12;  // cold
            } else {
                m70 = l20;
            }
            if ((u64)((u64)l21 + 0x10) != t51) {
                u64 nl20 = m70;
                u64 nl21 = (u64)((u64)l21 + 0x10);
                l20 = nl20;
                l21 = nl21;
                continue;
            } else {
                m71 = m70;
                break;
            }
        }
        u64 v76 = self->mUnk128;
        m73 = v76;
        m72 = m71;
    }
    u64 v77 = At<u64>(self, 0x118);
    u64 m74;
    if (v77 != m73) {
        u64 r13 = Fn_Free(m73);  // cold
        m74 = r13;  // cold
    } else {
        At<void*>(self, 0x118) = (u8*)self + 0x110;
        m74 = m72;
    }
    u64 v78 = self->mUnk100;
    u64 m77;
    if (v78 != 0) {
        u64 v79 = At<u64>(G_710182C348, 0);  // cold
        u64 t56 = (u64)(v78 - v79);  // cold
        u64 v80 = At<u64>(G_710182C348, 0x10);  // cold
        u64 t57 = (u64)(t56 >> 17);  // cold
        u64 t58 = (u64)(t57 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t59 = (u64)((u8*)v80) + t58;  // cold
        u64 v81 = At<u64>((void*)t59, 0x0);  // cold
        u64 v82 = At<u64>(G_710182C368, 0);  // cold
        u64 t60 = (u64)((v81 == 0x0ull) ? v82 : v81);  // cold
        u64 m75;  // cold
        if (t60 == 0) {  // cold
            m75 = t60;  // cold
        } else {
            u64 v83 = At<u64>((void*)t60, 0x0);  // cold
            u64 v84 = At<u64>((void*)v83, 0x30);  // cold
            u64 r14 = ((u64 (*)(u64, u64))v84)(t60, v78);  // cold
            m75 = r14;  // cold
        }
        m77 = m75;  // cold
    } else {
        m77 = m74;
    }
    u64 v85 = self->mUnkF0;
    u64 v86 = (u64)(s32)self->mUnkE8;
    u64 m86;
    if ((u32)v86 == 0) {
        m86 = v85;
    } else {
        u64 t61 = (u64)(v85 + (u64)(s64)(s32)(u32)v86 * (u64)(s64)(s32)0x18u);
        u64 l22 = m77;
        u64 l23 = v85;
        for (;;) {
            u64 v87 = At<u64>((void*)l23, 0x8);
            u64 m83;
            if (v87 != 0) {
                u32 m81;
                u32 t62 = __atomic_fetch_sub((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m81 = (u32)(t62 != 0x1u);
                u64 m82;
                if (m81 != 0) {
                    m82 = l22;
                } else {
                    u64 v88 = At<u64>((void*)l23, 0x8);
                    u64 r15 = Fn_Free(v88);
                    m82 = r15;
                }
                m83 = m82;
            } else {
                m83 = l22;
            }
            if ((u64)((u64)l23 + 0x18) != t61) {
                u64 nl22 = m83;
                u64 nl23 = (u64)((u64)l23 + 0x18);
                l22 = nl22;
                l23 = nl23;
                continue;
            } else {
                break;
            }
        }
        u64 v89 = self->mUnkF0;
        m86 = v89;
    }
    if (m86 != 0) {
        u64 v90 = At<u64>(G_710182C348, 0);  // cold
        u64 t66 = (u64)(m86 - v90);  // cold
        u64 v91 = At<u64>(G_710182C348, 0x10);  // cold
        u64 t67 = (u64)(t66 >> 17);  // cold
        u64 t68 = (u64)(t67 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t69 = (u64)((u8*)v91) + t68;  // cold
        u64 v92 = At<u64>((void*)t69, 0x0);  // cold
        u64 v93 = At<u64>(G_710182C368, 0);  // cold
        u64 t70 = (u64)((v92 == 0x0ull) ? v93 : v92);  // cold
        if (!(t70 == 0)) {  // cold
            u64 v94 = At<u64>((void*)t70, 0x0);  // cold
            u64 v95 = At<u64>((void*)v94, 0x30);  // cold
            ((void (*)(u64, u64))v95)(t70, m86);  // cold
        }
    }
    u64 v96 = self->mUnkD8;
    u64 v97 = At<u64>(self, 0xC8);
    if (v97 != v96) {
        Fn_Free(v96);  // cold
    } else {
        At<void*>(self, 0xC8) = (u8*)self + 0xC0;
    }
    u64 v98 = self->mUnkB8;
    u64 v99 = At<u64>(self, 0xA8);
    if (v99 != v98) {
        Fn_Free(v98);  // cold
    } else {
        At<void*>(self, 0xA8) = (u8*)self + 0xA0;
    }
    u64 v100 = self->mUnk98;
    u64 v101 = At<u64>(self, 0x88);
    if (v101 != v100) {
        Fn_Free(v100);  // cold
    } else {
        At<void*>(self, 0x88) = (u8*)self + 0x80;
    }
    u64 v102 = self->mUnk78;
    u64 v103 = (u64)(s32)self->mUnk70;
    u64 m104;
    if ((u32)v103 == 0) {
        m104 = v102;
    } else {
        u64 t71 = (u64)(v103 << 4);
        u64 l24 = v102;
        u64 l25 = m86;
        u64 l26 = t71;
        u64 l27 = (u64)((u64)v102 + 0x8);
        for (;;) {
            u32 v104 = (u32)At<u8>((void*)l27, -0x8);
            u64 m99;
            u64 m100;
            if (v104 != 0) {
                u64 v105 = At<u64>((void*)l27, 0x0);
                u64 m98;
                if (v105 == 0) {
                    m98 = l24;
                } else {
                    Fn_SharedArrays_D1Ev(v105);
                    u64 v106 = At<u64>(G_710182C348, 0);
                    u64 t72 = (u64)(v105 - v106);
                    u64 v107 = At<u64>(G_710182C348, 0x10);
                    u64 t73 = (u64)(t72 >> 17);
                    u64 t74 = (u64)(t73 & 0x7FFFFFFFFFF8ull);
                    u64 t75 = (u64)((u8*)v107) + t74;
                    u64 v108 = At<u64>((void*)t75, 0x0);
                    u64 v109 = At<u64>(G_710182C368, 0);
                    u64 t76 = (u64)((v108 == 0x0ull) ? v109 : v108);
                    u64 m96;
                    if (t76 == 0) {
                        m96 = t76;
                    } else {
                        u64 v110 = At<u64>((void*)t76, 0x0);
                        u64 v111 = At<u64>((void*)v110, 0x30);
                        u64 r21 = ((u64 (*)(u64, u64))v111)(t76, v105);
                        m96 = r21;
                    }
                    m98 = m96;
                }
                m99 = m98;
                m100 = v105;
            } else {
                m99 = l24;
                m100 = l25;
            }
            u64 t77 = (u64)(l26 - 0x10ull);
            if (l26 != 0x10ull) {
                u64 nl24 = m99;
                u64 nl25 = m100;
                u64 nl26 = t77;
                u64 nl27 = (u64)((u64)l27 + 0x10);
                l24 = nl24;
                l25 = nl25;
                l26 = nl26;
                l27 = nl27;
                continue;
            } else {
                break;
            }
        }
        u64 v112 = self->mUnk78;
        m104 = v112;
    }
    u64 v113 = At<u64>(self, 0x68);
    if (v113 != m104) {
        Fn_Free(m104);  // cold
    } else {
        At<void*>(self, 0x68) = (u8*)self + 0x60;
    }
    u64 v114 = self->mUnk58;
    u64 v115 = (u64)(s32)self->mUnk50;
    u64 m111;
    if ((u32)v115 == 0) {
        m111 = v114;
    } else {
        u64 t78 = (u64)(v115 << 4);
        u64 l28 = v114;
        u64 l29 = t78;
        u64 l30 = (u64)((u64)v114 + 0x8);
        for (;;) {
            u32 v116 = (u32)At<u8>((void*)l30, -0x8);
            u64 m108;
            if (v116 != 0) {
                u64 v117 = At<u64>((void*)l30, 0x0);  // cold
                u64 m107;  // cold
                if (v117 == 0) {  // cold
                    m107 = v117;  // cold
                } else {
                    u64 v118 = At<u64>((void*)v117, 0x0);  // cold
                    u64 v119 = At<u64>((void*)v118, 0x8);  // cold
                    u64 r23 = ((u64 (*)(u64, u64))v119)(v117, JUNK_X(1));  // cold
                    m107 = r23;  // cold
                }
                m108 = m107;  // cold
            } else {
                m108 = l28;
            }
            u64 t79 = (u64)(l29 - 0x10ull);
            if (l29 != 0x10ull) {
                u64 nl28 = m108;
                u64 nl29 = t79;
                u64 nl30 = (u64)((u64)l30 + 0x10);
                l28 = nl28;
                l29 = nl29;
                l30 = nl30;
                continue;
            } else {
                break;
            }
        }
        u64 v120 = self->mUnk58;
        m111 = v120;
    }
    u64 v121 = At<u64>(self, 0x48);
    if (v121 != m111) {
        Fn_Free(m111);  // cold
    } else {
        At<void*>(self, 0x48) = (u8*)self + 0x40;
    }
    u64 v122 = self->mUnk38;
    u64 v123 = At<u64>(self, 0x28);
    u64 m114;
    if (v123 != v122) {
        u64 r25 = Fn_Free(v122);  // cold
        m114 = r25;  // cold
    } else {
        At<void*>(self, 0x28) = (u8*)self + 0x20;
        m114 = v122;
    }
    u32 v124 = (u32)self->mUnk00;
    if (v124 != 0) {
        u64 v125 = self->mUnk08;  // cold
        if (v125 == 0) {  // cold
            return m114;  // cold
        } else {
            u64 v126 = At<u64>(G_710182C348, 0);  // cold
            u64 t80 = (u64)(v125 - v126);  // cold
            u64 v127 = At<u64>(G_710182C348, 0x10);  // cold
            u64 t81 = (u64)(t80 >> 17);  // cold
            u64 t82 = (u64)(t81 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t83 = (u64)((u8*)v127) + t82;  // cold
            u64 v128 = At<u64>((void*)t83, 0x0);  // cold
            u64 v129 = At<u64>(G_710182C368, 0);  // cold
            u64 t84 = (u64)((v128 == 0x0ull) ? v129 : v128);  // cold
            if (t84 == 0) {  // cold
                return t84;  // cold
            } else {
                u64 v130 = At<u64>((void*)t84, 0x0);  // cold
                u64 v131 = At<u64>((void*)v130, 0x30);  // cold
                return ((u64 (*)(u64, u64, u64))v131)(t84, v125, v131);  // cold
            }
        }
    } else {
        return m114;
    }
}
