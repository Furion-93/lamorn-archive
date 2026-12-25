// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100357B4C[] __asm__("g_7100357B4C");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001EC92C(u64, void*, u32, u64, f32, f32, f32, f32) __asm__("Fn_71001EC92C");
void Fn_71004EAE50(void*, u64) __asm__("Fn_71004EAE50");
void Fn_71004EAFFC(void*, u64) __asm__("Fn_71004EAFFC");
u64 Fn_FunctorSmallVecPush4EA358(void*, void*) __asm__("_Z25FunctorSmallVecPush4EA358P15FunctorSmallVecPK12ShapeFunctor");

struct ObjCC253C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x238];
    u64 mUnk260;  // 0x260
    u8 mPad268[0x10];
    u64 mUnk278;  // 0x278
    u8 mPad280[0xCF8];
    u32 mUnkF78;  // 0xF78
    u8 mPadF7C[0x16EC];
    u32 mUnk2668;  // 0x2668
};

u64 Fn_7100CC253C(ObjCC253C* self, u8* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100CC253C");

// 0x7100CC253C
u64 Fn_7100CC253C(ObjCC253C* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 t0 = (u64)((u64)(u64)self + 0x266Dull);
    void* m222;
    void* m221;
    u64 m219;
    if ((u32)a2 == 0) {
        self->mUnkF78 = 0x0;
        At<u8>((void*)t0, 0x0) = 0x1;
        u64 v0 = self->mUnk20;
        u64 v1 = At<u64>((void*)v0, 0xF0);
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m11;
        if ((u32)v2 == 0) {
            u64 t1 = (u64)&((f32*)(v1))[v2];
            u64 m0;
            if ((u8*)v1 == (u8*)t1) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v3 = At<u64>((void*)v0, 0xB0);
                u64 t2 = (u64)(v1 - v1);
                u64 t3 = (u64)(v3 + t2);
                m0 = t3;
            }
            m11 = m0;
        } else {
            u64 t4 = (u64)(v2 << 2);
            u64 m4;
            u64 l0 = v1;
            u64 l1 = t4;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x97EE0FEAu) {
                    u64 t5 = (u64)&((f32*)(v1))[v2];
                    if ((u8*)l0 == (u8*)t5) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v5 = At<u64>((void*)v0, 0xB0);
                        u64 t6 = (u64)(l0 - v1);
                        u64 t7 = (u64)(v5 + t6);
                        m4 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v6 = At<u32>((void*)m11, 0x0);
        u64 m64;
        if ((u32)(v6 + 0x1u) == 0) {
            m64 = (u64)(u64)self;
        } else {
            u64 t9 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
            u64 t11 = (u64)((u8*)t10) + 0x570160ull;
            u64 v7 = At<u64>((void*)t11, 0x0);
            u64 m56;
            if (v7 == 0) {
                m56 = (u64)(u64)self;
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                u64 m48;
                if (v8 != v6) {
                    m48 = (u64)(u64)self;
                } else {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t12 = (u32)(v9 & 0x6u);
                    u64 m40;
                    if (t12 != 0x2u) {
                        m40 = (u64)(u64)self;
                    } else {
                        u64 v10 = At<u64>((void*)v7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r0 = ((u64 (*)(u64))v11)(v7);
                        u64 m32;
                        if ((u32)r0 != 0x97EE0FEAu) {
                            m32 = r0;
                        } else {
                            At<void*>(frame, 0x0) = self;
                            At<void*>(frame, 0x8) = G_7100357B4C;
                            u32 v12 = (u32)At<u8>((void*)v7, 0x3C);
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = 0x0;
                            if (v12 != 0) {
                                Fn_71004EAE50((u8*)v7 + 0x188, 0x1);
                                u64 v13 = At<u64>((void*)v7, 0x190);
                                At<u64>((void*)v7, 0x198) = v13;
                            } else {
                                u32 v14 = At<u32>((void*)v7, 0x38);
                                if (v14 == 0xAu) {
                                    Fn_71004EAFFC((u8*)v7 + 0x38, 0x14);
                                }
                            }
                            u64 r3 = Fn_FunctorSmallVecPush4EA358((u8*)v7 + 0x38, (frame + 0x0));
                            m32 = r3;
                        }
                        m40 = m32;
                    }
                    m48 = m40;
                }
                m56 = m48;
            }
            m64 = m56;
        }
        u64 v15 = self->mUnk260;
        At<u8>((void*)t0, 0x2) = 0x0;
        u64 m80;
        if (v15 == 0) {
            m80 = m64;
        } else {
            u64 m73;
            u64 l2 = m64;
            u64 l3 = v15;
            for (;;) {
                u64 v16 = At<u64>((void*)l3, 0x18);
                u64 v17 = At<u64>((void*)l3, 0x20);
                u64 v18 = At<u64>((void*)l3, 0x28);
                u64 t13 = (u64)(v16 + (u64)((s64)v18 >> 1));
                u64 m67;
                if ((((u32)v18 >> 0) & 1) == 0) {
                    m67 = v17;
                } else {
                    u64 v19 = At<u64>((void*)t13, 0x0);
                    u64 t14 = (u64)((u8*)v19) + v17;
                    u64 v20 = At<u64>((void*)t14, 0x0);
                    m67 = v20;
                }
                u64 v21 = At<u64>((void*)l3, 0x10);
                u64 r4 = ((u64 (*)(u64, void*, u64))m67)(t13, a1, 0x0);
                if (v21 != 0) {
                    u64 nl2 = r4;
                    u64 nl3 = v21;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m73 = r4;
                    break;
                }
            }
            m80 = m73;
        }
        m222 = self;
        m221 = a1;
        m219 = m80;
    } else {
        void* m213;
        void* m212;
        u64 m210;
        if ((u32)a2 == 0x2u) {
            u64 v22 = self->mUnk20;
            At<u8>((void*)t0, 0x0) = 0x0;
            u64 v23 = At<u64>((void*)v22, 0xF0);
            u64 v24 = (u64)(s32)At<u32>((void*)v22, 0xE8);
            u64 m94;
            if ((u32)v24 == 0) {
                u64 t15 = (u64)&((f32*)(v23))[v24];
                u64 m83;
                if ((u8*)v23 == (u8*)t15) {
                    m83 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v25 = At<u64>((void*)v22, 0xB0);
                    u64 t16 = (u64)(v23 - v23);
                    u64 t17 = (u64)(v25 + t16);
                    m83 = t17;
                }
                m94 = m83;
            } else {
                u64 t18 = (u64)(v24 << 2);
                u64 m87;
                u64 l4 = v23;
                u64 l5 = t18;
                for (;;) {
                    u32 v26 = At<u32>((void*)l4, 0x0);
                    if (v26 == 0x97EE0FEAu) {
                        u64 t19 = (u64)&((f32*)(v23))[v24];
                        if ((u8*)l4 == (u8*)t19) {
                            m87 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v27 = At<u64>((void*)v22, 0xB0);
                            u64 t20 = (u64)(l4 - v23);
                            u64 t21 = (u64)(v27 + t20);
                            m87 = t21;
                            break;
                        }
                    } else {
                        u64 t22 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t22;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m87 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m94 = m87;
            }
            u32 v28 = At<u32>((void*)m94, 0x0);
            u64 m120;
            if ((u32)(v28 + 0x1u) == 0) {
                m120 = (u64)(u64)self;
            } else {
                u64 t23 = (u64)((u64)v28 & 0x1FFFFull);
                u64 t24 = (u64)((Stride<16>*)(u64)a1 + t23);
                u64 t25 = (u64)((u8*)t24) + 0x570160ull;
                u64 v29 = At<u64>((void*)t25, 0x0);
                u64 m114;
                if (v29 == 0) {
                    m114 = (u64)(u64)self;
                } else {
                    u32 v30 = At<u32>((void*)v29, 0x18);
                    u64 m108;
                    if (v30 != v28) {
                        m108 = (u64)(u64)self;
                    } else {
                        u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                        u32 t26 = (u32)(v31 & 0x6u);
                        u64 m102;
                        if (t26 != 0x2u) {
                            m102 = (u64)(u64)self;
                        } else {
                            u64 v32 = At<u64>((void*)v29, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x10);
                            u64 r5 = ((u64 (*)(u64))v33)(v29);
                            if (!((u32)r5 != 0x97EE0FEAu)) {
                                u32 v34 = At<u32>((void*)v29, 0x38);
                                u32 t27 = (u32)(v34 - 0x1u);
                                At<u32>((void*)v29, 0x38) = t27;
                                u32 v35 = (u32)At<u8>((void*)v29, 0x3C);
                                u64 t28 = (u64)((v35 == 0x0u) ? (u64)((u64)v29 + 0x40) : (u64)((u64)v29 + 0x188));
                                u32 v36 = At<u32>((void*)t28, 0x0);
                                u32 t29 = (u32)(v36 - 0x1u);
                                At<u32>((void*)t28, 0x0) = t29;
                            }
                            m102 = r5;
                        }
                        m108 = m102;
                    }
                    m114 = m108;
                }
                m120 = m114;
            }
            u64 v37 = self->mUnk20;
            self->mUnk2668 = 0x0;
            u64 v38 = At<u64>((void*)v37, 0xF0);
            u64 v39 = (u64)(s32)At<u32>((void*)v37, 0xE8);
            u64 m133;
            if ((u32)v39 == 0) {
                u64 t30 = (u64)&((f32*)(v38))[v39];
                u64 m122;
                if ((u8*)v38 == (u8*)t30) {
                    m122 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v40 = At<u64>((void*)v37, 0xB0);
                    u64 t31 = (u64)(v38 - v38);
                    u64 t32 = (u64)(v40 + t31);
                    m122 = t32;
                }
                m133 = m122;
            } else {
                u64 t33 = (u64)(v39 << 2);
                u64 m126;
                u64 l6 = v38;
                u64 l7 = t33;
                for (;;) {
                    u32 v41 = At<u32>((void*)l6, 0x0);
                    if (v41 == 0x21C57D2Bu) {
                        u64 t34 = (u64)&((f32*)(v38))[v39];
                        if ((u8*)l6 == (u8*)t34) {
                            m126 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v42 = At<u64>((void*)v37, 0xB0);
                            u64 t35 = (u64)(l6 - v38);
                            u64 t36 = (u64)(v42 + t35);
                            m126 = t36;
                            break;
                        }
                    } else {
                        u64 t37 = (u64)(l7 - 0x4ull);
                        if (l7 != 0x4ull) {
                            u64 nl6 = (u64)((u64)l6 + 0x4);
                            u64 nl7 = t37;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m126 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m133 = m126;
            }
            u32 v43 = At<u32>((void*)m133, 0x0);
            u64 m187;
            void* m189;
            if ((u32)(v43 + 0x1u) == 0) {
                m187 = m120;
                m189 = a1;
            } else {
                u64 t38 = (u64)((u64)v43 & 0x1FFFFull);
                u64 t39 = (u64)((Stride<16>*)(u64)a1 + t38);
                u64 t40 = (u64)((u8*)t39) + 0x570160ull;
                u64 v44 = At<u64>((void*)t40, 0x0);
                u64 m180;
                void* m182;
                if (v44 == 0) {
                    m180 = m120;
                    m182 = a1;
                } else {
                    u32 v45 = At<u32>((void*)v44, 0x18);
                    u64 m173;
                    void* m175;
                    if (v45 != v43) {
                        m173 = m120;
                        m175 = a1;
                    } else {
                        u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
                        u32 t41 = (u32)(v46 & 0x6u);
                        u64 m166;
                        void* m168;
                        if (t41 != 0x2u) {
                            m166 = m120;
                            m168 = a1;
                        } else {
                            u64 v47 = At<u64>((void*)v44, 0x0);
                            u64 v48 = At<u64>((void*)v47, 0x10);
                            u64 r6 = ((u64 (*)(u64))v48)(v44);
                            u64 m159;
                            void* m161;
                            if ((u32)r6 != 0x21C57D2Bu) {
                                m159 = r6;
                                m161 = a1;
                            } else {
                                u64 v49 = At<u64>((void*)v44, 0x0);
                                u64 v50 = At<u64>((void*)v49, 0x10);
                                u64 r7 = ((u64 (*)(u64))v50)(v44);
                                void* m154;
                                if ((u32)r7 != 0x21C57D2Bu) {
                                    m154 = a1;
                                } else {
                                    u64 t42 = (u64)(a1) + 0x6F02B8ull;
                                    u64 v51 = At<u64>((void*)t42, 0x0);
                                    if (!(v51 == 0)) {
                                        u32 v52 = At<u32>((void*)v44, 0x140);
                                        if (!((u32)(v52 + 0x1u) == 0)) {
                                            u64 t43 = (u64)((u64)v52 & 0x7FFull);
                                            u64 t44 = (u64)&((u64*)(v51))[t43];
                                            u64 v53 = At<u64>((void*)t44, 0x10);
                                            if (!(v53 == 0)) {
                                                u32 v54 = At<u32>((void*)v53, 0x0);
                                                if (!(v54 != v52)) {
                                                    f32 v55 = At<f32>((void*)v53, 0x118);
                                                    f32 t45 = __builtin_fabsf(v55);
                                                    f32 v56 = At<f32>(G_71013BEEAC, 0);
                                                    if (!(t45 < v56)) {
                                                        u64 v57 = At<u64>((void*)v53, 0x18);
                                                        At<u32>((void*)v53, 0x118) = 0x0;
                                                        u64 t46 = (u64)(v57 | 0x80000ull);
                                                        At<u64>((void*)v53, 0x18) = t46;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    m154 = a1;
                                }
                                m159 = r7;
                                m161 = m154;
                            }
                            m166 = m159;
                            m168 = m161;
                        }
                        m173 = m166;
                        m175 = m168;
                    }
                    m180 = m173;
                    m182 = m175;
                }
                m187 = m180;
                m189 = m182;
            }
            u64 v58 = self->mUnk278;
            u64 m203;
            if (v58 == 0) {
                m203 = m187;
            } else {
                u64 m196;
                u64 l8 = m187;
                u64 l9 = v58;
                for (;;) {
                    u64 v59 = At<u64>((void*)l9, 0x18);
                    u64 v60 = At<u64>((void*)l9, 0x20);
                    u64 v61 = At<u64>((void*)l9, 0x28);
                    u64 t47 = (u64)(v59 + (u64)((s64)v61 >> 1));
                    u64 m190;
                    if ((((u32)v61 >> 0) & 1) == 0) {
                        m190 = v60;
                    } else {
                        u64 v62 = At<u64>((void*)t47, 0x0);
                        u64 t48 = (u64)((u8*)v62) + v60;
                        u64 v63 = At<u64>((void*)t48, 0x0);
                        m190 = v63;
                    }
                    u64 v64 = At<u64>((void*)l9, 0x10);
                    u64 r8 = ((u64 (*)(u64, void*, u64, f32, f32))m190)(t47, m189, 0x0, JUNK_S(0), JUNK_S(1));
                    if (v64 != 0) {
                        u64 nl8 = r8;
                        u64 nl9 = v64;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m196 = r8;
                        break;
                    }
                }
                m203 = m196;
            }
            m213 = self;
            m212 = m189;
            m210 = m203;
        } else {
            m213 = self;
            m212 = a1;
            m210 = (u64)(u64)self;
        }
        m222 = m213;
        m221 = m212;
        m219 = m210;
    }
    u64 v65 = At<u64>((void*)m222, 0x20);
    u64 v66 = At<u64>((void*)v65, 0xF0);
    u64 v67 = (u64)(s32)At<u32>((void*)v65, 0xE8);
    u64 m235;
    if ((u32)v67 == 0) {
        u64 t49 = (u64)&((f32*)(v66))[v67];
        u64 m224;
        if ((u8*)v66 == (u8*)t49) {
            m224 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v68 = At<u64>((void*)v65, 0xB0);
            u64 t50 = (u64)(v66 - v66);
            u64 t51 = (u64)(v68 + t50);
            m224 = t51;
        }
        m235 = m224;
    } else {
        u64 t52 = (u64)(v67 << 2);
        u64 m228;
        u64 l10 = v66;
        u64 l11 = t52;
        for (;;) {
            u32 v69 = At<u32>((void*)l10, 0x0);
            if (v69 == 0xE7D5ED8Bu) {
                u64 t53 = (u64)&((f32*)(v66))[v67];
                if ((u8*)l10 == (u8*)t53) {
                    m228 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v70 = At<u64>((void*)v65, 0xB0);
                    u64 t54 = (u64)(l10 - v66);
                    u64 t55 = (u64)(v70 + t54);
                    m228 = t55;
                    break;
                }
            } else {
                u64 t56 = (u64)(l11 - 0x4ull);
                if (l11 != 0x4ull) {
                    u64 nl10 = (u64)((u64)l10 + 0x4);
                    u64 nl11 = t56;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m228 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m235 = m228;
    }
    u32 v71 = At<u32>((void*)m235, 0x0);
    u64 m247;
    if ((u32)(v71 + 0x1u) == 0) {
        m247 = m219;
    } else {
        u64 t57 = (u64)((u64)v71 & 0x1FFFFull);
        u64 t58 = (u64)((u64)(u64)m221 + (t57 << 4));
        u64 t59 = (u64)((u8*)t58) + 0x570160ull;
        u64 v72 = At<u64>((void*)t59, 0x0);
        u64 m245;
        if (v72 == 0) {
            m245 = m219;
        } else {
            u32 v73 = At<u32>((void*)v72, 0x18);
            u64 m243;
            if (v73 != v71) {
                m243 = m219;
            } else {
                u32 v74 = (u32)At<u8>((void*)v72, 0x1C);
                u32 t60 = (u32)(v74 & 0x6u);
                u64 m241;
                if (t60 != 0x2u) {
                    m241 = m219;
                } else {
                    u64 v75 = At<u64>((void*)v72, 0x0);
                    u64 v76 = At<u64>((void*)v75, 0x10);
                    u64 r9 = ((u64 (*)(u64, f32, f32))v76)(v72, JUNK_S(0), JUNK_S(1));
                    u64 m239;
                    if ((u32)r9 != 0xE7D5ED8Bu) {
                        m239 = r9;
                    } else {
                        u64 v77 = At<u64>((void*)v72, 0x208);
                        u64 r10 = Fn_71001EC92C(v77, m221, (u64)(u32)a2, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        m239 = r10;
                    }
                    m241 = m239;
                }
                m243 = m241;
            }
            m245 = m243;
        }
        m247 = m245;
    }
    return m247;
}
