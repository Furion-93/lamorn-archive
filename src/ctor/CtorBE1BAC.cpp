// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100BE1E98[] __asm__("g_7100BE1E98");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjBE1BAC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x534];
    u32 mUnk56C;  // 0x56C
};

u64 InitBE1BAC(ObjBE1BAC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BE1BAC
u64 InitBE1BAC(ObjBE1BAC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m49;
    u64 m48;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m29;
        u64 m28;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v2;
        u64 l10 = v2;
        u64 l11 = a2;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        u64 l17 = (u64)v1;
        u64 l18 = 0x30;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);
            u64 m18;
            u64 m19;
            u64 m10;
            u64 m9;
            f32 m4;
            f32 m5;
            f32 m6;
            f32 m7;
            u64 m8;
            u64 m12;
            u64 m13;
            u64 m14;
            u64 m15;
            u64 m16;
            u64 m17;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l9, (u8*)l9 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m18 = (u64)v5;
                m19 = 0x30;
                m10 = v4;
                m9 = r0;
                m4 = 0.0f;
                m5 = 0.0f;
                m6 = 0.0f;
                m7 = 0.0f;
                m8 = r0;
                m12 = 0x0;
                m13 = 0x0;
                m14 = 0x0;
                m15 = 0x0;
                m16 = 0x0;
                m17 = 0x0;
            } else {
                m18 = l17;
                m19 = l18;
                m10 = l10;
                m9 = (u64)(u64)(u8*)l9 + 0x30;
                m4 = l4;
                m5 = l5;
                m6 = l6;
                m7 = l7;
                m8 = l8;
                m12 = l11;
                m13 = l12;
                m14 = l13;
                m15 = l14;
                m16 = l15;
                m17 = l16;
            }
            u64 t0 = (u64)(m10 + (u64)(s64)(s32)(u32)m18 * (u64)(s64)(s32)(u32)m19);
            if (m9 == t0) {
                m29 = m9;
                m28 = m8;
                break;
            } else {
                f32 nl4 = m4;
                f32 nl5 = m5;
                f32 nl6 = m6;
                f32 nl7 = m7;
                u64 nl8 = m8;
                u64 nl9 = m9;
                u64 nl10 = m10;
                u64 nl11 = m12;
                u64 nl12 = m13;
                u64 nl13 = m14;
                u64 nl14 = m15;
                u64 nl15 = m16;
                u64 nl16 = m17;
                u64 nl17 = m18;
                u64 nl18 = m19;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                continue;
            }
        }
        m49 = m29;
        m48 = m28;
    } else {
        m49 = a1;
        m48 = (u64)(u64)self;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m72;
    if ((u32)v8 == 0) {
        u64 t1 = (u64)(v7 + (v8 << 2));
        u64 m61;
        if (v7 == t1) {
            m61 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v9 = At<u64>((void*)v6, 0xB0);
            u64 t2 = (u64)(v7 - v7);
            u64 t3 = (u64)(v9 + t2);
            m61 = t3;
        }
        m72 = m61;
    } else {
        u64 t4 = (u64)(v8 << 2);
        u64 m65;
        u64 l19 = v7;
        u64 l20 = t4;
        for (;;) {
            u32 v10 = At<u32>((void*)l19, 0x0);
            if (v10 == 0x7DB10F4Cu) {
                u64 t5 = (u64)(v7 + (v8 << 2));
                if ((u8*)l19 == (u8*)t5) {
                    m65 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v11 = At<u64>((void*)v6, 0xB0);
                    u64 t6 = (u64)(l19 - v7);
                    u64 t7 = (u64)(v11 + t6);
                    m65 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l20 - 0x4ull);
                if (l20 != 0x4ull) {
                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x4;
                    u64 nl20 = t8;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    m65 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m72 = m65;
    }
    u32 v12 = At<u32>((void*)m72, 0x0);
    u64 m162;
    u64 m161;
    if ((u32)(v12 + 0x1u) == 0) {
        m162 = m49;
        m161 = m48;
    } else {
        u64 t9 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
        u64 t11 = (u64)((u8*)t10) + 0x570160ull;
        u64 v13 = At<u64>((void*)t11, 0x0);
        u64 m139;
        u64 m138;
        if (v13 == 0) {
            m139 = m49;
            m138 = m48;
        } else {
            u32 v14 = At<u32>((void*)v13, 0x18);
            u64 m116;
            u64 m115;
            if (v14 != v12) {
                m116 = m49;
                m115 = m48;
            } else {
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t12 = (u32)(v15 & 0x6u);
                u64 m93;
                u64 m92;
                if (t12 != 0x2u) {
                    m93 = m49;
                    m92 = m48;
                } else {
                    u64 v16 = At<u64>((void*)v13, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x10);
                    Pair2 p1 = ((Pair2 (*)(u64, u64))v17)(v13, m49);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 m83;
                    u64 m82;
                    if ((u32)r1 != 0x7DB10F4Cu) {
                        m83 = y1;
                        m82 = r1;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100BE1E98;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Pair2 p2 = Fn_71003AFF20(v13, (frame + 0x0));
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        m83 = y2;
                        m82 = r2;
                    }
                    m93 = m83;
                    m92 = m82;
                }
                m116 = m93;
                m115 = m92;
            }
            m139 = m116;
            m138 = m115;
        }
        m162 = m139;
        m161 = m138;
    }
    u64 v18 = self->mUnk30;
    u64 v19 = At<u64>((void*)v18, 0x28);
    u64 m572;
    if (v19 == 0) {
        m572 = m161;
    } else {
        u64 v20 = self->mUnk20;
        u32 v21 = At<u32>((void*)v20, 0xF8);
        u64 m547;
        if (v21 == 0) {
            u64 v22 = At<u64>((void*)v20, 0xD0);
            u64 v23 = (u64)(s32)At<u32>((void*)v20, 0xC8);
            u64 m188;
            if ((u32)v23 == 0) {
                u64 t13 = (u64)&((f32*)(v22))[v23];
                u64 m177;
                if (v22 != t13) {
                    u64 v24 = At<u64>((void*)v20, 0xB0);
                    u64 t14 = (u64)(v22 - v22);
                    u64 t15 = (u64)(v24 + t14);
                    m177 = t15;
                } else {
                    m177 = (u64)(u64)G_71013CE3C0;
                }
                m188 = m177;
            } else {
                u64 t16 = (u64)(v23 << 2);
                u64 m181;
                u64 l21 = v22;
                u64 l22 = t16;
                for (;;) {
                    u32 v25 = At<u32>((void*)l21, 0x0);
                    if (v25 == 0xDF31EC16u) {
                        u64 t17 = (u64)&((f32*)(v22))[v23];
                        if ((u8*)l21 != (u8*)t17) {
                            u64 v26 = At<u64>((void*)v20, 0xB0);
                            u64 t18 = (u64)(l21 - v22);
                            u64 t19 = (u64)(v26 + t18);
                            m181 = t19;
                            break;
                        } else {
                            m181 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u64 t20 = (u64)(l22 - 0x4ull);
                        if (l22 != 0x4ull) {
                            u64 nl21 = (u64)(u64)(u8*)l21 + 0x4;
                            u64 nl22 = t20;
                            l21 = nl21;
                            l22 = nl22;
                            continue;
                        } else {
                            m181 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m188 = m181;
            }
            u32 v27 = At<u32>((void*)m188, 0x0);
            u64 m318;
            if ((u32)(v27 + 0x1u) == 0) {
                m318 = m161;
            } else {
                u64 t21 = (u64)((u64)v27 & 0x1FFFFull);
                u64 t22 = (u64)((Stride<16>*)(u64)a1 + t21);
                u64 t23 = (u64)((u8*)t22) + 0x570160ull;
                u64 v28 = At<u64>((void*)t23, 0x0);
                u64 m295;
                if (v28 == 0) {
                    m295 = m161;
                } else {
                    u32 v29 = At<u32>((void*)v28, 0x18);
                    u64 m272;
                    if (v29 != v27) {
                        m272 = m161;
                    } else {
                        u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                        u32 t24 = (u32)(v30 & 0x6u);
                        u64 m249;
                        if (t24 != 0x2u) {
                            m249 = m161;
                        } else {
                            u64 v31 = At<u64>((void*)v28, 0x0);
                            u64 v32 = At<u64>((void*)v31, 0x10);
                            u64 r3 = ((u64 (*)(u64, u64))v32)(v28, m162);
                            u64 m233;
                            if ((u32)r3 != 0xDF31EC16u) {
                                m233 = r3;
                            } else {
                                u64 v33 = At<u64>((void*)v28, 0x148);
                                u64 m221;
                                if (v33 != 0) {
                                    u64 v34 = At<u64>((void*)v33, 0x0);
                                    u64 v35 = At<u64>((void*)v34, 0x90);
                                    u64 r4 = ((u64 (*)(u64))v35)(v33);
                                    if (!(r4 == 0)) {
                                        u64 v36 = self->mUnk30;
                                        u32 v37 = At<u32>((void*)v36, 0x28);
                                        u32 m200;
                                        if ((s32)v37 < (s32)0x1u) {
                                            m200 = 0x811C9DC5;
                                        } else {
                                            u64 v38 = At<u64>((void*)v36, 0x18);
                                            u32 m195;
                                            u64 l23 = v38;
                                            u64 l24 = 0x811C9DC5;
                                            u64 l25 = (u64)v37;
                                            for (;;) {
                                                u32 v39 = (u32)At<u8>((void*)l23, 0x0);
                                                u32 t25 = (u32)((u32)l25 - 0x1u);
                                                u32 t26 = (u32)((u32)l24 ^ v39);
                                                u32 t27 = (u32)(t26 * 0x1000193u);
                                                if ((u32)l25 != 0x1u) {
                                                    u64 nl23 = (u64)(u64)(u8*)l23 + 0x1;
                                                    u64 nl24 = (u64)t27;
                                                    u64 nl25 = (u64)t25;
                                                    l23 = nl23;
                                                    l24 = nl24;
                                                    l25 = nl25;
                                                    continue;
                                                } else {
                                                    m195 = t27;
                                                    break;
                                                }
                                            }
                                            m200 = m195;
                                        }
                                        u64 v40 = At<u64>((void*)r4, 0x8);
                                        u64 v41 = At<u64>((void*)v40, 0x18);
                                        u64 v42 = At<u64>((void*)v41, 0x18);
                                        u64 v43 = At<u64>((void*)v42, 0x8);
                                        u32 v44 = (u32)At<u16>((void*)v43, 0x0);
                                        u32 m210;
                                        if ((u64)v44 == 0) {
                                            m210 = 0xFFFFFFFF;
                                        } else {
                                            u32 m205;
                                            u64 l26 = (u64)(u64)(u8*)v43 + 0x8;
                                            u64 l27 = (u64)v44;
                                            u64 l28 = (u64)(u64)(u8*)v42 + 0x10;
                                            for (;;) {
                                                u32 v45 = At<u32>((void*)l26, 0x0);
                                                if (v45 == m200) {
                                                    u32 v46 = At<u32>((void*)l28, 0x0);
                                                    m205 = v46;
                                                    break;
                                                } else {
                                                    u64 t28 = (u64)(l27 - 0x1ull);
                                                    if (l27 != 0x1ull) {
                                                        u64 nl26 = (u64)(u64)(u8*)l26 + 0x4;
                                                        u64 nl27 = t28;
                                                        u64 nl28 = (u64)(u64)(u8*)l28 + 0x4;
                                                        l26 = nl26;
                                                        l27 = nl27;
                                                        l28 = nl28;
                                                        continue;
                                                    } else {
                                                        m205 = 0xFFFFFFFF;
                                                        break;
                                                    }
                                                }
                                            }
                                            m210 = m205;
                                        }
                                        self->mUnk56C = m210;
                                    }
                                    m221 = r4;
                                } else {
                                    m221 = v33;
                                }
                                m233 = m221;
                            }
                            m249 = m233;
                        }
                        m272 = m249;
                    }
                    m295 = m272;
                }
                m318 = m295;
            }
            m547 = m318;
        } else {
            u64 v47 = At<u64>((void*)v20, 0x120);
            u64 v48 = At<u64>((void*)v47, 0x0);
            u64 m522;
            if (v48 == 0) {
                u64 v49 = At<u64>((void*)v20, 0xD0);
                u64 v50 = (u64)(s32)At<u32>((void*)v20, 0xC8);
                u64 m345;
                if ((u32)v50 == 0) {
                    u64 t29 = (u64)(v49 + (v50 << 2));
                    u64 m334;
                    if (v49 != t29) {
                        u64 v51 = At<u64>((void*)v20, 0xB0);
                        u64 t30 = (u64)(v49 - v49);
                        u64 t31 = (u64)(v51 + t30);
                        m334 = t31;
                    } else {
                        m334 = (u64)(u64)G_71013CE3C0;
                    }
                    m345 = m334;
                } else {
                    u64 t32 = (u64)(v50 << 2);
                    u64 m338;
                    u64 l29 = v49;
                    u64 l30 = t32;
                    for (;;) {
                        u32 v52 = At<u32>((void*)l29, 0x0);
                        if (v52 == 0xDF31EC16u) {
                            u64 t33 = (u64)(v49 + (v50 << 2));
                            if (l29 != t33) {
                                u64 v53 = At<u64>((void*)v20, 0xB0);
                                u64 t34 = (u64)(l29 - v49);
                                u64 t35 = (u64)(v53 + t34);
                                m338 = t35;
                                break;
                            } else {
                                m338 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        } else {
                            u64 t36 = (u64)(l30 - 0x4ull);
                            if (l30 != 0x4ull) {
                                u64 nl29 = (u64)(u64)(u8*)l29 + 0x4;
                                u64 nl30 = t36;
                                l29 = nl29;
                                l30 = nl30;
                                continue;
                            } else {
                                m338 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m345 = m338;
                }
                u32 v54 = At<u32>((void*)m345, 0x0);
                u64 m475;
                if ((u32)(v54 + 0x1u) == 0) {
                    m475 = v48;
                } else {
                    u64 t37 = (u64)((u64)v54 & 0x1FFFFull);
                    u64 t38 = (u64)((Stride<16>*)(u64)a1 + t37);
                    u64 t39 = (u64)((u8*)t38) + 0x570160ull;
                    u64 v55 = At<u64>((void*)t39, 0x0);
                    u64 m452;
                    if (v55 == 0) {
                        m452 = v48;
                    } else {
                        u32 v56 = At<u32>((void*)v55, 0x18);
                        u64 m429;
                        if (v56 != v54) {
                            m429 = v48;
                        } else {
                            u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
                            u32 t40 = (u32)(v57 & 0x6u);
                            u64 m406;
                            if (t40 != 0x2u) {
                                m406 = v48;
                            } else {
                                u64 v58 = At<u64>((void*)v55, 0x0);
                                u64 v59 = At<u64>((void*)v58, 0x10);
                                u64 r5 = ((u64 (*)(u64, u64))v59)(v55, m162);
                                u64 m390;
                                if ((u32)r5 != 0xDF31EC16u) {
                                    m390 = r5;
                                } else {
                                    u64 v60 = At<u64>((void*)v55, 0x148);
                                    u64 m378;
                                    if (v60 != 0) {
                                        u64 v61 = At<u64>((void*)v60, 0x0);
                                        u64 v62 = At<u64>((void*)v61, 0x90);
                                        u64 r6 = ((u64 (*)(u64))v62)(v60);
                                        if (!(r6 == 0)) {
                                            u64 v63 = self->mUnk30;
                                            u32 v64 = At<u32>((void*)v63, 0x28);
                                            u32 m357;
                                            if ((s32)v64 < (s32)0x1u) {
                                                m357 = 0x811C9DC5;
                                            } else {
                                                u64 v65 = At<u64>((void*)v63, 0x18);
                                                u32 m352;
                                                u64 l31 = v65;
                                                u64 l32 = 0x811C9DC5;
                                                u64 l33 = (u64)v64;
                                                for (;;) {
                                                    u32 v66 = (u32)At<u8>((void*)l31, 0x0);
                                                    u32 t41 = (u32)((u32)l33 - 0x1u);
                                                    u32 t42 = (u32)((u32)l32 ^ v66);
                                                    u32 t43 = (u32)(t42 * 0x1000193u);
                                                    if ((u32)l33 != 0x1u) {
                                                        u64 nl31 = (u64)(u64)(u8*)l31 + 0x1;
                                                        u64 nl32 = (u64)t43;
                                                        u64 nl33 = (u64)t41;
                                                        l31 = nl31;
                                                        l32 = nl32;
                                                        l33 = nl33;
                                                        continue;
                                                    } else {
                                                        m352 = t43;
                                                        break;
                                                    }
                                                }
                                                m357 = m352;
                                            }
                                            u64 v67 = At<u64>((void*)r6, 0x8);
                                            u64 v68 = At<u64>((void*)v67, 0x18);
                                            u64 v69 = At<u64>((void*)v68, 0x18);
                                            u64 v70 = At<u64>((void*)v69, 0x8);
                                            u32 v71 = (u32)At<u16>((void*)v70, 0x0);
                                            u32 m367;
                                            if ((u64)v71 == 0) {
                                                m367 = 0xFFFFFFFF;
                                            } else {
                                                u32 m362;
                                                u64 l34 = (u64)(u64)(u8*)v70 + 0x8;
                                                u64 l35 = (u64)v71;
                                                u64 l36 = (u64)(u64)(u8*)v69 + 0x10;
                                                for (;;) {
                                                    u32 v72 = At<u32>((void*)l34, 0x0);
                                                    if (v72 == m357) {
                                                        u32 v73 = At<u32>((void*)l36, 0x0);
                                                        m362 = v73;
                                                        break;
                                                    } else {
                                                        u64 t44 = (u64)(l35 - 0x1ull);
                                                        if (l35 != 0x1ull) {
                                                            u64 nl34 = (u64)(u64)(u8*)l34 + 0x4;
                                                            u64 nl35 = t44;
                                                            u64 nl36 = (u64)(u64)(u8*)l36 + 0x4;
                                                            l34 = nl34;
                                                            l35 = nl35;
                                                            l36 = nl36;
                                                            continue;
                                                        } else {
                                                            m362 = 0xFFFFFFFF;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m367 = m362;
                                            }
                                            self->mUnk56C = m367;
                                        }
                                        m378 = r6;
                                    } else {
                                        m378 = v60;
                                    }
                                    m390 = m378;
                                }
                                m406 = m390;
                            }
                            m429 = m406;
                        }
                        m452 = m429;
                    }
                    m475 = m452;
                }
                m522 = m475;
            } else {
                u64 v74 = At<u64>((void*)v48, 0x0);
                u64 v75 = At<u64>((void*)v74, 0x90);
                u64 r7 = ((u64 (*)(u64, u64))v75)(v48, m162);
                if (!(r7 == 0)) {
                    u64 v76 = self->mUnk30;
                    u32 v77 = At<u32>((void*)v76, 0x28);
                    u32 m497;
                    if ((s32)v77 < (s32)0x1u) {
                        m497 = 0x811C9DC5;
                    } else {
                        u64 v78 = At<u64>((void*)v76, 0x18);
                        u32 m492;
                        u64 l37 = v78;
                        u64 l38 = 0x811C9DC5;
                        u64 l39 = (u64)v77;
                        for (;;) {
                            u32 v79 = (u32)At<u8>((void*)l37, 0x0);
                            u32 t45 = (u32)((u32)l39 - 0x1u);
                            u32 t46 = (u32)((u32)l38 ^ v79);
                            u32 t47 = (u32)(t46 * 0x1000193u);
                            if ((u32)l39 != 0x1u) {
                                u64 nl37 = (u64)(u64)(u8*)l37 + 0x1;
                                u64 nl38 = (u64)t47;
                                u64 nl39 = (u64)t45;
                                l37 = nl37;
                                l38 = nl38;
                                l39 = nl39;
                                continue;
                            } else {
                                m492 = t47;
                                break;
                            }
                        }
                        m497 = m492;
                    }
                    u64 v80 = At<u64>((void*)r7, 0x8);
                    u64 v81 = At<u64>((void*)v80, 0x18);
                    u64 v82 = At<u64>((void*)v81, 0x18);
                    u64 v83 = At<u64>((void*)v82, 0x8);
                    u32 v84 = (u32)At<u16>((void*)v83, 0x0);
                    u32 m507;
                    if ((u64)v84 == 0) {
                        m507 = 0xFFFFFFFF;
                    } else {
                        u32 m502;
                        u64 l40 = (u64)(u64)(u8*)v83 + 0x8;
                        u64 l41 = (u64)v84;
                        u64 l42 = (u64)(u64)(u8*)v82 + 0x10;
                        for (;;) {
                            u32 v85 = At<u32>((void*)l40, 0x0);
                            if (v85 == m497) {
                                u32 v86 = At<u32>((void*)l42, 0x0);
                                m502 = v86;
                                break;
                            } else {
                                u64 t48 = (u64)(l41 - 0x1ull);
                                if (l41 != 0x1ull) {
                                    u64 nl40 = (u64)(u64)(u8*)l40 + 0x4;
                                    u64 nl41 = t48;
                                    u64 nl42 = (u64)(u64)(u8*)l42 + 0x4;
                                    l40 = nl40;
                                    l41 = nl41;
                                    l42 = nl42;
                                    continue;
                                } else {
                                    m502 = 0xFFFFFFFF;
                                    break;
                                }
                            }
                        }
                        m507 = m502;
                    }
                    self->mUnk56C = m507;
                }
                m522 = r7;
            }
            m547 = m522;
        }
        m572 = m547;
    }
    return m572;
}
