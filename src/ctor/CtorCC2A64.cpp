// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CBFA28[] __asm__("g_7100CBFA28");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001EC92C(u64, u64, u32, u64, f32, f32, f32, f32) __asm__("Fn_71001EC92C");
void Fn_71004EAE50(void*, u64) __asm__("Fn_71004EAE50");
void Fn_71004EAFFC(void*, u64) __asm__("Fn_71004EAFFC");
u64 Fn_FunctorSmallVecPush4EA358(void*, void*) __asm__("_Z25FunctorSmallVecPush4EA358P15FunctorSmallVecPK12ShapeFunctor");

struct ObjCC2A64 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x238];
    u64 mUnk260;  // 0x260
    u8 mPad268[0x10];
    u64 mUnk278;  // 0x278
    u8 mPad280[0xCF8];
    u32 mUnkF78;  // 0xF78
};

u64 Fn_7100CC2A64(ObjCC2A64* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100CC2A64");

// 0x7100CC2A64
u64 Fn_7100CC2A64(ObjCC2A64* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    void* m151;
    u64 m149;
    if ((u32)a2 == 0x2u) {
        u64 v0 = self->mUnk20;
        u64 v1 = At<u64>((void*)v0, 0xF0);
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m11;
        if ((u32)v2 == 0) {
            u64 t0 = (u64)(v1 + (v2 << 2));
            u64 m0;
            if (v1 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v3 = At<u64>((void*)v0, 0xB0);
                u64 t1 = (u64)(v1 - v1);
                u64 t2 = (u64)(v3 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v2 << 2);
            u64 m4;
            u64 l0 = v1;
            u64 l1 = t3;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x97EE0FEAu) {
                    u64 t4 = (u64)&((f32*)(v1))[v2];
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v5 = At<u64>((void*)v0, 0xB0);
                        u64 t5 = (u64)(l0 - v1);
                        u64 t6 = (u64)(v5 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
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
        u64 m37;
        if ((u32)(v6 + 0x1u) == 0) {
            m37 = (u64)(u64)self;
        } else {
            u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v7 = At<u64>((void*)t10, 0x0);
            u64 m31;
            if (v7 == 0) {
                m31 = (u64)(u64)self;
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                u64 m25;
                if (v8 != v6) {
                    m25 = (u64)(u64)self;
                } else {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);  // cold
                    u32 t11 = (u32)(v9 & 0x6u);  // cold
                    u64 m19;  // cold
                    if (t11 != 0x2u) {  // cold
                        m19 = (u64)(u64)self;
                    } else {  // cold
                        u64 v10 = At<u64>((void*)v7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r0 = ((u64 (*)(u64))v11)(v7);
                        if (!((u32)r0 != 0x97EE0FEAu)) {
                            u32 v12 = At<u32>((void*)v7, 0x38);
                            u32 t12 = (u32)(v12 - 0x1u);
                            At<u32>((void*)v7, 0x38) = t12;
                            u32 v13 = (u32)At<u8>((void*)v7, 0x3C);
                            u64 t13 = (u64)((v13 == 0x0u) ? (u64)((u64)v7 + 0x40) : (u64)((u64)v7 + 0x188));
                            u32 v14 = At<u32>((void*)t13, 0x0);
                            u32 t14 = (u32)(v14 - 0x1u);
                            At<u32>((void*)t13, 0x0) = t14;
                        }
                        m19 = r0;
                    }
                    m25 = m19;  // cold
                }
                m31 = m25;
            }
            m37 = m31;
        }
        u64 v15 = self->mUnk278;
        u64 t15 = (u64)(self) + 0x266Full;
        At<u8>((void*)t15, 0x0) = 0x0;
        u64 m52;
        if (v15 == 0) {
            m52 = m37;
        } else {
            u64 m45;
            u64 l2 = m37;
            u64 l3 = v15;
            for (;;) {
                u64 v16 = At<u64>((void*)l3, 0x18);
                u64 v17 = At<u64>((void*)l3, 0x20);
                u64 v18 = At<u64>((void*)l3, 0x28);
                u64 t16 = (u64)(v16 + (u64)((s64)v18 >> 1));
                u64 m39;
                if ((((u32)v18 >> 0) & 1) == 0) {
                    m39 = v17;
                } else {
                    u64 v19 = At<u64>((void*)t16, 0x0);
                    u64 t17 = (u64)((u8*)v19) + v17;
                    u64 v20 = At<u64>((void*)t17, 0x0);
                    m39 = v20;
                }
                u64 v21 = At<u64>((void*)l3, 0x10);
                u64 r1 = ((u64 (*)(u64, u64, u64))m39)(t16, a1, 0x1);
                if (v21 != 0) {
                    u64 nl2 = r1;
                    u64 nl3 = v21;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m45 = r1;
                    break;
                }
            }
            m52 = m45;
        }
        m151 = self;
        m149 = m52;
    } else {
        void* m144;
        u64 m142;
        if ((u32)a2 == 0) {
            u64 v22 = self->mUnk20;
            self->mUnkF78 = 0x0;
            u64 v23 = At<u64>((void*)v22, 0xF0);
            u64 v24 = (u64)(s32)At<u32>((void*)v22, 0xE8);
            u64 m66;
            if ((u32)v24 == 0) {
                u64 t18 = (u64)(v23 + (v24 << 2));
                u64 m55;
                if (v23 == t18) {
                    m55 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v25 = At<u64>((void*)v22, 0xB0);
                    u64 t19 = (u64)(v23 - v23);
                    u64 t20 = (u64)(v25 + t19);
                    m55 = t20;
                }
                m66 = m55;
            } else {
                u64 t21 = (u64)(v24 << 2);
                u64 m59;
                u64 l4 = v23;
                u64 l5 = t21;
                for (;;) {
                    u32 v26 = At<u32>((void*)l4, 0x0);
                    if (v26 == 0x97EE0FEAu) {
                        u64 t22 = (u64)(v23 + (v24 << 2));
                        if (l4 == t22) {
                            m59 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v27 = At<u64>((void*)v22, 0xB0);
                            u64 t23 = (u64)(l4 - v23);
                            u64 t24 = (u64)(v27 + t23);
                            m59 = t24;
                            break;
                        }
                    } else {
                        u64 t25 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t25;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m59 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m66 = m59;
            }
            u32 v28 = At<u32>((void*)m66, 0x0);
            u64 m119;
            if ((u32)(v28 + 0x1u) == 0) {
                m119 = (u64)(u64)self;
            } else {
                u64 t26 = (u64)((u64)v28 & 0x1FFFFull);
                u64 t27 = (u64)((Stride<16>*)(u64)a1 + t26);
                u64 t28 = (u64)((u8*)t27) + 0x570160ull;
                u64 v29 = At<u64>((void*)t28, 0x0);
                u64 m111;
                if (v29 == 0) {
                    m111 = (u64)(u64)self;
                } else {
                    u32 v30 = At<u32>((void*)v29, 0x18);
                    u64 m103;
                    if (v30 != v28) {
                        m103 = (u64)(u64)self;
                    } else {
                        u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                        u32 t29 = (u32)(v31 & 0x6u);
                        u64 m95;
                        if (t29 != 0x2u) {
                            m95 = (u64)(u64)self;
                        } else {
                            u64 v32 = At<u64>((void*)v29, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x10);
                            u64 r2 = ((u64 (*)(u64))v33)(v29);
                            u64 m87;
                            if ((u32)r2 != 0x97EE0FEAu) {
                                m87 = r2;
                            } else {
                                At<void*>(frame, 0x0) = self;
                                At<void*>(frame, 0x8) = G_7100CBFA28;
                                u32 v34 = (u32)At<u8>((void*)v29, 0x3C);
                                At<u64>(frame, 0x10) = 0x0;
                                At<u64>(frame, 0x18) = 0x0;
                                if (v34 != 0) {
                                    Fn_71004EAE50((u8*)v29 + 0x188, 0x1);
                                    u64 v35 = At<u64>((void*)v29, 0x190);
                                    At<u64>((void*)v29, 0x198) = v35;
                                } else {
                                    u32 v36 = At<u32>((void*)v29, 0x38);
                                    if (v36 == 0xAu) {
                                        Fn_71004EAFFC((u8*)v29 + 0x38, 0x14);
                                    }
                                }
                                u64 r5 = Fn_FunctorSmallVecPush4EA358((u8*)v29 + 0x38, (frame + 0x0));
                                m87 = r5;
                            }
                            m95 = m87;
                        }
                        m103 = m95;
                    }
                    m111 = m103;
                }
                m119 = m111;
            }
            u64 v37 = self->mUnk260;
            u64 t30 = (u64)(self) + 0x266Full;
            At<u8>((void*)t30, 0x0) = 0x1;
            u64 m135;
            if (v37 == 0) {
                m135 = m119;
            } else {
                u64 m128;
                u64 l6 = m119;
                u64 l7 = v37;
                for (;;) {
                    u64 v38 = At<u64>((void*)l7, 0x18);
                    u64 v39 = At<u64>((void*)l7, 0x20);
                    u64 v40 = At<u64>((void*)l7, 0x28);
                    u64 t31 = (u64)(v38 + (u64)((s64)v40 >> 1));
                    u64 m122;
                    if ((((u32)v40 >> 0) & 1) == 0) {
                        m122 = v39;
                    } else {
                        u64 v41 = At<u64>((void*)t31, 0x0);
                        u64 t32 = (u64)((u8*)v41) + v39;
                        u64 v42 = At<u64>((void*)t32, 0x0);
                        m122 = v42;
                    }
                    u64 v43 = At<u64>((void*)l7, 0x10);
                    u64 r6 = ((u64 (*)(u64, u64, u64))m122)(t31, a1, 0x1);
                    if (v43 != 0) {
                        u64 nl6 = r6;
                        u64 nl7 = v43;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m128 = r6;
                        break;
                    }
                }
                m135 = m128;
            }
            m144 = self;
            m142 = m135;
        } else {
            m144 = self;
            m142 = (u64)(u64)self;
        }
        m151 = m144;
        m149 = m142;
    }
    u64 v44 = At<u64>((void*)m151, 0x20);
    u64 v45 = At<u64>((void*)v44, 0xF0);
    u64 v46 = (u64)(s32)At<u32>((void*)v44, 0xE8);
    u64 m163;
    if ((u32)v46 == 0) {
        u64 t33 = (u64)(v45 + (v46 << 2));
        u64 m152;
        if (v45 == t33) {
            m152 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v47 = At<u64>((void*)v44, 0xB0);
            u64 t34 = (u64)(v45 - v45);
            u64 t35 = (u64)(v47 + t34);
            m152 = t35;
        }
        m163 = m152;
    } else {
        u64 t36 = (u64)(v46 << 2);
        u64 m156;
        u64 l8 = v45;
        u64 l9 = t36;
        for (;;) {
            u32 v48 = At<u32>((void*)l8, 0x0);
            if (v48 == 0xE7D5ED8Bu) {
                u64 t37 = (u64)(v45 + (v46 << 2));
                if (l8 == t37) {
                    m156 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v49 = At<u64>((void*)v44, 0xB0);
                    u64 t38 = (u64)(l8 - v45);
                    u64 t39 = (u64)(v49 + t38);
                    m156 = t39;
                    break;
                }
            } else {
                u64 t40 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x4);
                    u64 nl9 = t40;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m156 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m163 = m156;
    }
    u32 v50 = At<u32>((void*)m163, 0x0);
    u64 m175;
    if ((u32)(v50 + 0x1u) == 0) {
        m175 = m149;
    } else {
        u64 t41 = (u64)((u64)v50 & 0x1FFFFull);
        u64 t42 = (u64)((Stride<16>*)(u64)a1 + t41);
        u64 t43 = (u64)((u8*)t42) + 0x570160ull;
        u64 v51 = At<u64>((void*)t43, 0x0);
        u64 m173;
        if (v51 == 0) {
            m173 = m149;
        } else {
            u32 v52 = At<u32>((void*)v51, 0x18);
            u64 m171;
            if (v52 != v50) {
                m171 = m149;
            } else {
                u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
                u32 t44 = (u32)(v53 & 0x6u);
                u64 m169;
                if (t44 != 0x2u) {
                    m169 = m149;
                } else {
                    u64 v54 = At<u64>((void*)v51, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x10);
                    u64 r7 = ((u64 (*)(u64))v55)(v51);
                    u64 m167;
                    if ((u32)r7 != 0xE7D5ED8Bu) {
                        m167 = r7;
                    } else {
                        u64 v56 = At<u64>((void*)v51, 0x208);
                        u64 r8 = Fn_71001EC92C(v56, a1, (u64)(u32)a2, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        m167 = r8;
                    }
                    m169 = m167;
                }
                m171 = m169;
            }
            m173 = m171;
        }
        m175 = m173;
    }
    return m175;
}
