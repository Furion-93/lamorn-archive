// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats2f Fn_710041D54C(u64, void*, f32) __asm__("Fn_710041D54C");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_FindEntity41D7DC(void*, u64) __asm__("_Z16FindEntity41D7DCRK8ParamSetP11EntityWorld");
f32 Fn_b5_Object301C94(u64) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj41D16C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u8 mUnk30;  // 0x30
};

void Init41D16C(Obj41D16C* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x710041D16C
void Init41D16C(Obj41D16C* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(8) u8 loc8[0x6108];
    u32 v0 = (u32)self->mUnk30;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk08;
        u32 v2 = (u32)At<u8>((void*)v1, 0x5C);
        if (v2 == 0) {
            u32 v3 = At<u32>(a2, 0x128);
            u32 v4 = At<u32>(a4, 0x0);
            if (!(v3 != v4)) {
                f32 v5 = At<f32>((void*)v1, 0x58);
                u64 t0 = (u64)(a2) + 0x4DE4ull;
                f32 v6 = At<f32>((void*)t0, 0x0);
                if (!(!(v6 <= v5))) {
                    f32 v7 = self->mUnk18;
                    f32 v8 = At<f32>(a4, 0x4);
                    f32 t1 = v7 + v8;
                    At<f32>(a4, 0x4) = t1;
                }
            }
        } else {
            u64 v9 = At<u64>(a3, 0xF0);
            u64 v10 = (u64)(s32)At<u32>(a3, 0xE8);
            At<u32>(loc8, 0x0) = 0x0;
            u64 m14;
            if ((u32)v10 == 0) {
                u64 t2 = (u64)&((f32*)(v9))[v10];
                u64 m5;
                if (v9 == t2) {
                    m5 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v11 = At<u64>(a3, 0xB0);
                    u64 t3 = (u64)(v9 - v9);
                    u64 t4 = (u64)(v11 + t3);
                    m5 = t4;
                }
                m14 = m5;
            } else {
                u64 t5 = (u64)(v10 << 2);
                u64 m8;
                u8* l0 = (u8*)(v9);
                u8* e1 = (u8*)((u64)(l0 + (t5)));
                for (;;) {
                    u32 v12 = At<u32>(l0, 0x0);
                    if (v12 == 0xE860F513u) {
                        u64 t6 = (u64)&((f32*)(v9))[v10];
                        if ((u64)l0 == t6) {
                            m8 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v13 = At<u64>(a3, 0xB0);
                            u64 t7 = (u64)((u64)l0 - v9);
                            u64 t8 = (u64)(v13 + t7);
                            m8 = t8;
                            break;
                        }
                    } else {
                        u8* nl0 = l0 + 0x4;
                        if (nl0 != e1) {
                            l0 = nl0;
                            continue;
                        } else {
                            m8 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m14 = m8;
            }
            u32 v14 = At<u32>((void*)m14, 0x0);
            f32 m163;
            void* m166;
            if ((u32)(v14 + 0x1u) == 0) {
                u64 r0 = Fn_FindEntity41D7DC(a3, a1);
                f32 m32;
                void* m35;
                if (r0 == 0) {
                    m32 = 0.0f;
                    m35 = a4;
                } else {
                    u64 v15 = At<u64>((void*)r0, 0xD0);
                    f32 m28;
                    void* m31;
                    if (v15 != 0) {
                        u64 v16 = self->mUnk08;
                        f32 v17 = At<f32>((void*)v16, 0x58);
                        Floats2f r1 = Fn_710041D54C(v15, (loc8 + 0x0), v17);
                        u64 v18 = (u64)(s32)At<u32>(loc8, 0x0);
                        f32 m24;
                        void* m26;
                        if ((u32)v18 != 0) {
                            u32 v19 = At<u32>(a4, 0x0);
                            u64 t10 = (u64)((u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x610u);
                            f32 m20;
                            f32 l2 = 0.0f;
                            u64 l4 = (u64)(u64)(loc8 + 0x4D8);
                            u64 l5 = t10;
                            for (;;) {
                                u32 v20 = At<u32>((void*)l4, 0x138);
                                f32 m18;
                                if (v20 == v19) {
                                    f32 v21 = At<f32>((void*)l4, 0x0);
                                    f32 t11 = l2 + v21;
                                    m18 = t11;
                                } else {
                                    m18 = l2;
                                }
                                u64 t12 = (u64)(l5 - 0x610ull);
                                if (l5 == 0x610ull) {
                                    m20 = m18;
                                    break;
                                } else {
                                    f32 nl2 = m18;
                                    u64 nl4 = (u64)((u64)l4 + 0x610);
                                    u64 nl5 = t12;
                                    l2 = nl2;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                            m24 = m20;
                            m26 = a4;
                        } else {
                            m24 = 0.0f;
                            m26 = a4;
                        }
                        m28 = m24;
                        m31 = m26;
                    } else {
                        m28 = 0.0f;
                        m31 = a4;
                    }
                    m32 = m28;
                    m35 = m31;
                }
                m163 = m32;
                m166 = m35;
            } else {
                u64 t13 = (u64)((u64)v14 & 0x1FFFFull);
                u64 t14 = (u64)((Stride<16>*)(u64)a1 + t13);
                u64 t15 = (u64)((u8*)t14) + 0x570160ull;
                u64 v22 = At<u64>((void*)t15, 0x0);
                f32 m159;
                void* m162;
                if (v22 == 0) {
                    u64 r2 = Fn_FindEntity41D7DC(a3, a1);
                    f32 m50;
                    void* m53;
                    if (r2 == 0) {
                        m50 = 0.0f;
                        m53 = a4;
                    } else {
                        u64 v23 = At<u64>((void*)r2, 0xD0);
                        f32 m46;
                        void* m49;
                        if (v23 != 0) {
                            u64 v24 = self->mUnk08;
                            f32 v25 = At<f32>((void*)v24, 0x58);
                            Floats2f r3 = Fn_710041D54C(v23, (loc8 + 0x0), v25);
                            u64 v26 = (u64)(s32)At<u32>(loc8, 0x0);
                            f32 m42;
                            void* m44;
                            if ((u32)v26 != 0) {
                                u32 v27 = At<u32>(a4, 0x0);
                                u64 t16 = (u64)((u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)0x610u);
                                f32 m38;
                                f32 l6 = 0.0f;
                                u64 l8 = (u64)(u64)(loc8 + 0x4D8);
                                u64 l9 = t16;
                                for (;;) {
                                    u32 v28 = At<u32>((void*)l8, 0x138);
                                    f32 m36;
                                    if (v28 == v27) {
                                        f32 v29 = At<f32>((void*)l8, 0x0);
                                        f32 t17 = l6 + v29;
                                        m36 = t17;
                                    } else {
                                        m36 = l6;
                                    }
                                    u64 t18 = (u64)(l9 - 0x610ull);
                                    if (l9 == 0x610ull) {
                                        m38 = m36;
                                        break;
                                    } else {
                                        f32 nl6 = m36;
                                        u64 nl8 = (u64)((u64)l8 + 0x610);
                                        u64 nl9 = t18;
                                        l6 = nl6;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    }
                                }
                                m42 = m38;
                                m44 = a4;
                            } else {
                                m42 = 0.0f;
                                m44 = a4;
                            }
                            m46 = m42;
                            m49 = m44;
                        } else {
                            m46 = 0.0f;
                            m49 = a4;
                        }
                        m50 = m46;
                        m53 = m49;
                    }
                    m159 = m50;
                    m162 = m53;
                } else {
                    u32 v30 = At<u32>((void*)v22, 0x18);
                    f32 m155;
                    void* m158;
                    if (v30 != v14) {
                        u64 r4 = Fn_FindEntity41D7DC(a3, a1);
                        f32 m68;
                        void* m71;
                        if (r4 == 0) {
                            m68 = 0.0f;
                            m71 = a4;
                        } else {
                            u64 v31 = At<u64>((void*)r4, 0xD0);
                            f32 m64;
                            void* m67;
                            if (v31 != 0) {
                                u64 v32 = self->mUnk08;
                                f32 v33 = At<f32>((void*)v32, 0x58);
                                Floats2f r5 = Fn_710041D54C(v31, (loc8 + 0x0), v33);
                                u64 v34 = (u64)(s32)At<u32>(loc8, 0x0);
                                f32 m60;
                                void* m62;
                                if ((u32)v34 != 0) {
                                    u32 v35 = At<u32>(a4, 0x0);
                                    u64 t19 = (u64)((u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x610u);
                                    f32 m56;
                                    f32 l10 = 0.0f;
                                    u64 l12 = (u64)(u64)(loc8 + 0x4D8);
                                    u64 l13 = t19;
                                    for (;;) {
                                        u32 v36 = At<u32>((void*)l12, 0x138);
                                        f32 m54;
                                        if (v36 == v35) {
                                            f32 v37 = At<f32>((void*)l12, 0x0);
                                            f32 t20 = l10 + v37;
                                            m54 = t20;
                                        } else {
                                            m54 = l10;
                                        }
                                        u64 t21 = (u64)(l13 - 0x610ull);
                                        if (l13 == 0x610ull) {
                                            m56 = m54;
                                            break;
                                        } else {
                                            f32 nl10 = m54;
                                            u64 nl12 = (u64)((u64)l12 + 0x610);
                                            u64 nl13 = t21;
                                            l10 = nl10;
                                            l12 = nl12;
                                            l13 = nl13;
                                            continue;
                                        }
                                    }
                                    m60 = m56;
                                    m62 = a4;
                                } else {
                                    m60 = 0.0f;
                                    m62 = a4;
                                }
                                m64 = m60;
                                m67 = m62;
                            } else {
                                m64 = 0.0f;
                                m67 = a4;
                            }
                            m68 = m64;
                            m71 = m67;
                        }
                        m155 = m68;
                        m158 = m71;
                    } else {
                        u32 v38 = (u32)At<u8>((void*)v22, 0x1C);
                        u32 t22 = (u32)(v38 & 0x6u);
                        f32 m151;
                        void* m154;
                        if (t22 != 0x2u) {
                            u64 r6 = Fn_FindEntity41D7DC(a3, a1);
                            f32 m86;
                            void* m89;
                            if (r6 == 0) {
                                m86 = 0.0f;
                                m89 = a4;
                            } else {
                                u64 v39 = At<u64>((void*)r6, 0xD0);
                                f32 m82;
                                void* m85;
                                if (v39 != 0) {
                                    u64 v40 = self->mUnk08;
                                    f32 v41 = At<f32>((void*)v40, 0x58);
                                    Floats2f r7 = Fn_710041D54C(v39, (loc8 + 0x0), v41);
                                    u64 v42 = (u64)(s32)At<u32>(loc8, 0x0);
                                    f32 m78;
                                    void* m80;
                                    if ((u32)v42 != 0) {
                                        u32 v43 = At<u32>(a4, 0x0);
                                        u64 t23 = (u64)((u64)(s64)(s32)(u32)v42 * (u64)(s64)(s32)0x610u);
                                        f32 m74;
                                        f32 l14 = 0.0f;
                                        u64 l16 = (u64)(u64)(loc8 + 0x4D8);
                                        u64 l17 = t23;
                                        for (;;) {
                                            u32 v44 = At<u32>((void*)l16, 0x138);
                                            f32 m72;
                                            if (v44 == v43) {
                                                f32 v45 = At<f32>((void*)l16, 0x0);
                                                f32 t24 = l14 + v45;
                                                m72 = t24;
                                            } else {
                                                m72 = l14;
                                            }
                                            u64 t25 = (u64)(l17 - 0x610ull);
                                            if (l17 == 0x610ull) {
                                                m74 = m72;
                                                break;
                                            } else {
                                                f32 nl14 = m72;
                                                u64 nl16 = (u64)((u64)l16 + 0x610);
                                                u64 nl17 = t25;
                                                l14 = nl14;
                                                l16 = nl16;
                                                l17 = nl17;
                                                continue;
                                            }
                                        }
                                        m78 = m74;
                                        m80 = a4;
                                    } else {
                                        m78 = 0.0f;
                                        m80 = a4;
                                    }
                                    m82 = m78;
                                    m85 = m80;
                                } else {
                                    m82 = 0.0f;
                                    m85 = a4;
                                }
                                m86 = m82;
                                m89 = m85;
                            }
                            m151 = m86;
                            m154 = m89;
                        } else {
                            u64 v46 = At<u64>((void*)v22, 0x0);
                            u64 v47 = At<u64>((void*)v46, 0x10);
                            u64 r8 = ((u64 (*)(u64))v47)(v22);
                            f32 m147;
                            void* m150;
                            if ((u32)r8 != 0xE860F513u) {
                                u64 r9 = Fn_FindEntity41D7DC(a3, a1);
                                f32 m104;
                                void* m107;
                                if (r9 == 0) {
                                    m104 = 0.0f;
                                    m107 = a4;
                                } else {
                                    u64 v48 = At<u64>((void*)r9, 0xD0);
                                    f32 m100;
                                    void* m103;
                                    if (v48 != 0) {
                                        u64 v49 = self->mUnk08;
                                        f32 v50 = At<f32>((void*)v49, 0x58);
                                        Floats2f r10 = Fn_710041D54C(v48, (loc8 + 0x0), v50);
                                        u64 v51 = (u64)(s32)At<u32>(loc8, 0x0);
                                        f32 m96;
                                        void* m98;
                                        if ((u32)v51 != 0) {
                                            u32 v52 = At<u32>(a4, 0x0);
                                            u64 t26 = (u64)((u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0x610u);
                                            f32 m92;
                                            f32 l18 = 0.0f;
                                            u64 l20 = (u64)(u64)(loc8 + 0x4D8);
                                            u64 l21 = t26;
                                            for (;;) {
                                                u32 v53 = At<u32>((void*)l20, 0x138);
                                                f32 m90;
                                                if (v53 == v52) {
                                                    f32 v54 = At<f32>((void*)l20, 0x0);
                                                    f32 t27 = l18 + v54;
                                                    m90 = t27;
                                                } else {
                                                    m90 = l18;
                                                }
                                                u64 t28 = (u64)(l21 - 0x610ull);
                                                if (l21 == 0x610ull) {
                                                    m92 = m90;
                                                    break;
                                                } else {
                                                    f32 nl18 = m90;
                                                    u64 nl20 = (u64)((u64)l20 + 0x610);
                                                    u64 nl21 = t28;
                                                    l18 = nl18;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    continue;
                                                }
                                            }
                                            m96 = m92;
                                            m98 = a4;
                                        } else {
                                            m96 = 0.0f;
                                            m98 = a4;
                                        }
                                        m100 = m96;
                                        m103 = m98;
                                    } else {
                                        m100 = 0.0f;
                                        m103 = a4;
                                    }
                                    m104 = m100;
                                    m107 = m103;
                                }
                                m147 = m104;
                                m150 = m107;
                            } else {
                                u64 v55 = At<u64>((void*)v22, 0x0);
                                u64 v56 = At<u64>((void*)v55, 0x10);
                                u64 r11 = ((u64 (*)(u64))v56)(v22);
                                f32 m143;
                                void* m146;
                                if ((u32)r11 != 0xE860F513u) {
                                    u64 r12 = Fn_FindEntity41D7DC(a3, a1);
                                    f32 m122;
                                    void* m125;
                                    if (r12 == 0) {
                                        m122 = 0.0f;
                                        m125 = a4;
                                    } else {
                                        u64 v57 = At<u64>((void*)r12, 0xD0);
                                        f32 m118;
                                        void* m121;
                                        if (v57 != 0) {
                                            u64 v58 = self->mUnk08;
                                            f32 v59 = At<f32>((void*)v58, 0x58);
                                            Floats2f r13 = Fn_710041D54C(v57, (loc8 + 0x0), v59);
                                            u64 v60 = (u64)(s32)At<u32>(loc8, 0x0);
                                            f32 m114;
                                            void* m116;
                                            if ((u32)v60 != 0) {
                                                u32 v61 = At<u32>(a4, 0x0);
                                                u64 t29 = (u64)((u64)(s64)(s32)(u32)v60 * (u64)(s64)(s32)0x610u);
                                                f32 m110;
                                                f32 l22 = 0.0f;
                                                u64 l24 = (u64)(u64)(loc8 + 0x4D8);
                                                u64 l25 = t29;
                                                for (;;) {
                                                    u32 v62 = At<u32>((void*)l24, 0x138);
                                                    f32 m108;
                                                    if (v62 == v61) {
                                                        f32 v63 = At<f32>((void*)l24, 0x0);
                                                        f32 t30 = l22 + v63;
                                                        m108 = t30;
                                                    } else {
                                                        m108 = l22;
                                                    }
                                                    u64 t31 = (u64)(l25 - 0x610ull);
                                                    if (l25 == 0x610ull) {
                                                        m110 = m108;
                                                        break;
                                                    } else {
                                                        f32 nl22 = m108;
                                                        u64 nl24 = (u64)((u64)l24 + 0x610);
                                                        u64 nl25 = t31;
                                                        l22 = nl22;
                                                        l24 = nl24;
                                                        l25 = nl25;
                                                        continue;
                                                    }
                                                }
                                                m114 = m110;
                                                m116 = a4;
                                            } else {
                                                m114 = 0.0f;
                                                m116 = a4;
                                            }
                                            m118 = m114;
                                            m121 = m116;
                                        } else {
                                            m118 = 0.0f;
                                            m121 = a4;
                                        }
                                        m122 = m118;
                                        m125 = m121;
                                    }
                                    m143 = m122;
                                    m146 = m125;
                                } else {
                                    u64 v64 = At<u64>((void*)v22, 0x960);
                                    f32 m136;
                                    void* m142;
                                    if (v64 == 0) {
                                        m136 = 0.0f;
                                        m142 = a4;
                                    } else {
                                        u64 v65 = self->mUnk08;
                                        f32 v66 = At<f32>((void*)v65, 0x58);
                                        Floats2f r14 = Fn_710041D54C(v64, (loc8 + 0x0), v66);
                                        u64 v67 = (u64)(s32)At<u32>(loc8, 0x0);
                                        f32 m132;
                                        void* m134;
                                        if ((u32)v67 != 0) {
                                            u32 v68 = At<u32>(a4, 0x0);
                                            u64 t32 = (u64)((u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x610u);
                                            f32 m128;
                                            f32 l26 = 0.0f;
                                            u64 l28 = (u64)(u64)(loc8 + 0x4D8);
                                            u64 l29 = t32;
                                            for (;;) {
                                                u32 v69 = At<u32>((void*)l28, 0x138);
                                                f32 m126;
                                                if (v69 == v68) {
                                                    f32 v70 = At<f32>((void*)l28, 0x0);
                                                    f32 t33 = l26 + v70;
                                                    m126 = t33;
                                                } else {
                                                    m126 = l26;
                                                }
                                                u64 t34 = (u64)(l29 - 0x610ull);
                                                if (l29 == 0x610ull) {
                                                    m128 = m126;
                                                    break;
                                                } else {
                                                    f32 nl26 = m126;
                                                    u64 nl28 = (u64)((u64)l28 + 0x610);
                                                    u64 nl29 = t34;
                                                    l26 = nl26;
                                                    l28 = nl28;
                                                    l29 = nl29;
                                                    continue;
                                                }
                                            }
                                            m132 = m128;
                                            m134 = a4;
                                        } else {
                                            m132 = 0.0f;
                                            m134 = a4;
                                        }
                                        m136 = m132;
                                        m142 = m134;
                                    }
                                    m143 = m136;
                                    m146 = m142;
                                }
                                m147 = m143;
                                m150 = m146;
                            }
                            m151 = m147;
                            m154 = m150;
                        }
                        m155 = m151;
                        m158 = m154;
                    }
                    m159 = m155;
                    m162 = m158;
                }
                m163 = m159;
                m166 = m162;
            }
            f32 v71 = self->mUnk18;
            u64 v72 = self->mUnk08;
            f32 r15 = Fn_EvaluateCurveRaw((u8*)v72 + 0x28, 0x0, m163, JUNK_S(1), JUNK_S(2));
            u64 xj15_0 = JUNK_X(0);
            u32 v73 = (u32)(s8)At<u8>((void*)v72, 0x52);
            f32 m183;
            if (v73 == 0x1u) {
                f32 v74 = At<f32>((void*)v72, 0x48);
                f32 v75 = At<f32>((void*)v72, 0x4C);
                f32 t35 = v74 - r15;
                f32 t36 = (t35 >= 0.0f) ? v74 : r15;
                f32 t37 = t36 - v75;
                f32 t38 = (t37 >= 0.0f) ? v75 : t36;
                m183 = t38;
            } else {
                f32 m178;
                if (v73 == 0x2u) {
                    f32 v76 = At<f32>((void*)v72, 0x48);
                    f32 v77 = At<f32>((void*)v72, 0x4C);
                    f32 t39 = v77 - v76;
                    f32 m174;
                    if (!(t39 > 0.0f)) {
                        m174 = v76;
                    } else {
                        f32 t40 = v77 + 1.1920928955078125e-07f;
                        f32 m170;
                        if (r15 > t40) {
                            f32 t41 = r15 - v77;
                            f32 t42 = t41 / t39;
                            u32 t43 = (u32)(t42 != t42 ? 0 : t42 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t42 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t42);
                            u32 t44 = (u32)(t43 + 0x1u);
                            f32 t45 = (f32)(s32)t44;
                            f32 t46 = __builtin_elementwise_fma(-(t39), t45, r15);
                            m170 = t46;
                        } else {
                            f32 t47 = v76 + -1.1920928955078125e-07f;
                            f32 m167;
                            if (!(r15 < t47)) {
                                m167 = r15;
                            } else {
                                f32 t48 = r15 - v76;
                                f32 t49 = t48 / t39;
                                u32 t50 = (u32)(t49 != t49 ? 0 : t49 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t49 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t49);
                                u32 t51 = (u32)(((s32)(t50 - 0x0u) < 0) ? -t50 : t50);
                                u32 t52 = (u32)(t51 + 0x1u);
                                f32 t53 = (f32)(s32)t52;
                                f32 t54 = __builtin_elementwise_fma(t39, t53, r15);
                                m167 = t54;
                            }
                            m170 = m167;
                        }
                        m174 = m170;
                    }
                    m178 = m174;
                } else {
                    m178 = r15;
                }
                m183 = m178;
            }
            f32 v78 = At<f32>((void*)m166, 0x4);
            f32 t55 = __builtin_elementwise_fma(v71, m183, v78);
            u32 v79 = At<u32>(loc8, 0x0);
            At<f32>((void*)m166, 0x4) = t55;
            if ((s32)v79 >= (s32)0x1u) {
                f32 l30 = t55;
                u64 l31 = 0x0;
                for (;;) {
                    u64 t56 = (u64)(l31 * 0x610ull);
                    u64 t57 = (u64)((u64)(u64)((loc8 + 0x8)) + t56);
                    u64 v80 = At<u64>((void*)t57, 0x5F8);
                    u64 t58 = (u64)(t57 + 0x5F8ull);
                    u32 m188;
                    for (;;) {
                        u32 t59 = __atomic_load_n((u32*)((u8*)v80 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t60 = (u32)(t59 - 0x1u);
                        u32 t61 = t59;
                        u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v80 + 0x8), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t62 != 0) {
                            continue;
                        } else {
                            m188 = t60;
                            break;
                        }
                    }
                    if ((s32)m188 <= (s32)0x0u) {
                        u64 v81 = At<u64>((void*)t58, 0x0);
                        u64 v82 = At<u64>((void*)v81, 0x0);
                        u64 v83 = At<u64>((void*)v82, 0x8);
                        ((void (*)(u64, f32, f32, f32, f32, f32))v83)(v81, l30, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                    }
                    u64 t63 = (u64)((u64)(u64)((loc8 + 0x8)) + l31 * 0x610ull);
                    u64 v84 = At<u64>((void*)t63, 0x5C8);
                    if (v84 != 0) {
                        HeapFreeSel((void*)v84);  // inline HeapFreeSel
                    }
                    u64 t69 = (u64)((u64)(u64)((loc8 + 0x8)) + l31 * 0x610ull);
                    u64 v91 = At<u64>((void*)t69, 0x580);
                    if (v91 != 0) {
                        HeapFree((void*)v91);
                    }
                    f32 r19 = Fn_b5_Object301C94(t57);
                    u64 xj19_0 = JUNK_X(0);
                    u64 v98 = (u64)(s32)At<u32>(loc8, 0x0);
                    if ((s64)(u64)((u64)l31 + 0x1) >= (s64)v98) {
                        break;
                    } else {
                        f32 nl30 = r19;
                        u64 nl31 = (u64)((u64)l31 + 0x1);
                        l30 = nl30;
                        l31 = nl31;
                        continue;
                    }
                }
            }
        }
    }

}
