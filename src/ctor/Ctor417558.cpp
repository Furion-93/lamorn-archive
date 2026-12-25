// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018269C8[] __asm__("g_71018269C8");
extern u8 G_710190DA88[] __asm__("g_710190DA88");
Pair2 Fn_710011D5C0(u64, void*, f32) __asm__("Fn_710011D5C0");
Floats3f Fn_71001AA4D0(void*, void*, u64, void*, void*) __asm__("Fn_71001AA4D0");
Pair2 Fn_7100350DB4(u64, void*, void*) __asm__("Fn_7100350DB4");
u64 Fn_71003871E0(void*, void*) __asm__("Fn_71003871E0");
Pair2 Fn_7100417C50(u64, u64) __asm__("Fn_7100417C50");
Pair2 Fn_7100417CFC(void*, void*, void*, void*, u64, u64, u32, f32) __asm__("Fn_7100417CFC");
u64 Fn_7100417F64(void*, void*, u64) __asm__("Fn_7100417F64");
Pair2 Fn_71004182F8(u64, void*, void*) __asm__("Fn_71004182F8");
Pair2 Fn_71004188D4(u64, void*) __asm__("Fn_71004188D4");
u64 Fn_710057828C(u64, u64) __asm__("Fn_710057828C");
Pair2 Fn_7100580C20(u64, void*, u64) __asm__("Fn_7100580C20");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_7100AE90C0(u64, void*, void*, u64) __asm__("Fn_7100AE90C0");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj417558 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x288];
    u64 mUnk2C0;  // 0x2C0
    u8 mPad2C8[0x9C];
    u16 mUnk364;  // 0x364
    u8 mPad366[0x12];
    u32 mUnk378;  // 0x378
};

u64 Init417558(Obj417558* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100417558
u64 Init417558(Obj417558* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m5;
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
        u64 l10 = a2;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        u64 l16 = (u64)v1;
        u64 l17 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l9, (u8*)l9 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m2 = (u64)v5;
                m3 = v4;
                m1 = r0;
                m0 = r0;
            } else {
                m2 = l16;
                m3 = l17;
                m1 = (u64)((u64)l9 + 0x30);
                m0 = l8;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);
            if (m1 == t0) {
                m5 = m1;
                break;
            } else {
                u64 nl8 = m0;
                u64 nl9 = m1;
                u64 nl16 = m2;
                u64 nl17 = m3;
                l8 = nl8;
                l9 = nl9;
                l16 = nl16;
                l17 = nl17;
                continue;
            }
        }
        m10 = m5;
    } else {
        m10 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk30;
    u32 v7 = (u32)At<u8>((void*)v6, 0xEA);
    u64 m12;
    u64 m14;
    if (v7 != 0) {
        u64 v8 = self->mUnk20;
        u64 v9 = At<u64>(a1, 0x6F02A0);
        u64 r1 = Fn_710057828C(v8, m10);
        At<u32>(loc8, 0x0) = (u32)r1;
        u64 r2 = Fn_7100AE90C0(v9, self, (loc8 + 0x0), 0x5);
        u64 v10 = self->mUnk30;
        m12 = r2;
        m14 = v10;
    } else {
        m12 = 0xFFFFFFFF;
        m14 = v6;
    }
    self->mUnk378 = (u32)m12;
    u32 v11 = At<u32>((void*)m14, 0x88);
    u64 m18;
    u32 m17;
    if (v11 != 0x1344B4AAu) {
        u64 v12 = At<u64>(a1, 0x6F0270);
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0xA8);
        u64 r3 = ((u64 (*)(u64, void*))v14)(v12, (u8*)m14 + 0x88);
        u64 v15 = self->mUnk30;
        m18 = v15;
        m17 = (u32)r3;
    } else {
        m18 = m14;
        m17 = 0x0;
    }
    u64 v16 = self->mUnk20;
    u32 v17 = (u32)At<u8>((void*)m18, 0xEE);
    u64 v18 = At<u64>((void*)v16, 0x90);
    u32 t1 = (u32)((v17 != 0x0u) ? 0x2u : ~0x0u);
    At<u64>(loc8, 0x0) = 0x200000001;
    u32 v19 = (u32)At<u8>((void*)m18, 0xE4);
    u64 m19;
    if (v19 != 0) {
        m19 = 0x2;
    } else {
        m19 = 0x0;
    }
    f32 v20 = At<f32>((void*)m18, 0xD4);
    u32 v21 = (u32)At<u8>((void*)m18, 0xE1);
    Pair2 p4 = Fn_7100417CFC((u8*)m18 + 0x8, (u8*)v18 + 0x10, (loc8 + 0x0), G_71018269C8, (u64)v21, m19, (u64)t1, v20);
    u64 r4 = p4.x;
    u64 y4 = p4.y;
    u64 m21;
    if (r4 == 0) {
        m21 = y4;
    } else {
        u64 r5 = Fn_71003871E0((u8*)m18 + 0x2C, (u8*)v18 + 0x10);
        At<u64>((void*)r4, 0x48) = r5;
        f32 v22 = At<f32>((void*)m18, 0xD8);
        At<f32>((void*)r4, 0x100) = v22;
        u32 v23 = At<u32>((void*)m18, 0xDC);
        At<u32>((void*)r4, 0x94) = v23;
        Pair2 p6 = Fn_7100417C50(r4, (u64)m17);
        u64 r6 = p6.x;
        u64 y6 = p6.y;
        m21 = y6;
    }
    u64 v24 = self->mUnk2C0;
    u64 m27;
    u64 m26;
    if (v24 != r4) {
        self->mUnk2C0 = r4;
        u64 m24;
        u64 m23;
        if (v24 == 0) {
            m24 = r4;
            m23 = m21;
        } else {
            u64 v25 = At<u64>((void*)v24, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x8);
            Pair2 p7 = ((Pair2 (*)(u64))v26)(v24);
            u64 r7 = p7.x;
            u64 y7 = p7.y;
            u64 v27 = self->mUnk2C0;
            m24 = v27;
            m23 = y7;
        }
        m27 = m24;
        m26 = m23;
    } else {
        m27 = r4;
        m26 = m21;
    }
    u64 v28 = self->mUnk20;
    u64 v29 = At<u64>((void*)v28, 0x38);
    u32 v30 = At<u32>((void*)v29, 0x38);
    u64 v31 = At<u64>((void*)v29, 0x30);
    At<u64>(self, 0x358) = v31;
    At<u32>(self, 0x360) = v30;
    u64 m28;
    if (m27 == 0) {
        m28 = 0x0;
    } else {
        f32 v32 = At<f32>((void*)v29, 0x30);
        f32 v33 = At<f32>((void*)v29, 0x34);
        f32 t2 = v32 + -0.0009765625f;
        f32 t3 = v33 + -0.0009765625f;
        f32 t4 = (t2 >= 0.0f) ? v32 : 0.0009765625f;
        f32 v34 = At<f32>((void*)v29, 0x38);
        f32 t5 = (t3 >= 0.0f) ? v33 : 0.0009765625f;
        At<f32>((void*)m27, 0xA0) = t4;
        f32 t6 = v34 + -0.0009765625f;
        At<f32>((void*)m27, 0xA4) = t5;
        f32 t7 = (t6 >= 0.0f) ? v34 : 0.0009765625f;
        At<f32>((void*)m27, 0xA8) = t7;
        u64 v35 = self->mUnk2C0;
        m28 = v35;
    }
    u64 v36 = self->mUnk30;
    u32 v37 = (u32)At<u8>((void*)v36, 0xE9);
    u64 m36;
    u64 m35;
    if (v37 != 0) {
        f32 v38 = At<f32>((void*)v36, 0x20);
        f32 v39 = At<f32>((void*)v36, 0x24);
        f32 v40 = At<f32>((void*)v36, 0x28);
        At<f32>(self, 0x35C) = v39;
        At<f32>(self, 0x358) = v38;
        At<f32>(self, 0x360) = v40;
        u64 m34;
        u64 m33;
        if (m28 == 0) {
            m34 = v36;
            m33 = m28;
        } else {
            f32 t8 = v38 + -0.0009765625f;
            f32 t9 = v39 + -0.0009765625f;
            f32 t10 = v40 + -0.0009765625f;
            f32 t11 = (t8 >= 0.0f) ? v38 : 0.0009765625f;
            f32 t12 = (t9 >= 0.0f) ? v39 : 0.0009765625f;
            At<f32>((void*)m28, 0xA0) = t11;
            f32 t13 = (t10 >= 0.0f) ? v40 : 0.0009765625f;
            At<f32>((void*)m28, 0xA4) = t12;
            At<f32>((void*)m28, 0xA8) = t13;
            u64 v41 = self->mUnk30;
            u64 v42 = self->mUnk2C0;
            m34 = v41;
            m33 = v42;
        }
        m36 = m34;
        m35 = m33;
    } else {
        m36 = v36;
        m35 = m28;
    }
    u32 v43 = (u32)self->mUnk364;
    u32 t14 = (u32)(v43 | 0x40u);
    self->mUnk364 = (u16)t14;
    u64 v44 = (u64)(s32)At<u32>((void*)m36, 0x78);
    u64 m93;
    u64 m92;
    if ((u32)v44 == 0) {
        m93 = m26;
        m92 = m35;
    } else {
        u64 m89;
        u64 m88;
        if (m35 == 0) {
            m89 = m26;
            m88 = m35;
        } else {
            u64 v45 = At<u64>((void*)m36, 0x80);
            u64 t15 = (u64)(v45 + (u64)(s64)(s32)(u32)v44 * (u64)(s64)(s32)0x34u);
            u64 m87;
            u64 m86;
            u64 l18 = m35;
            u64 l19 = m26;
            u64 l20 = v45;
            for (;;) {
                u64 m85;
                u64 m84;
                if (l18 == 0) {
                    m85 = l19;
                    m84 = l18;
                } else {
                    u64 v46 = At<u64>((void*)l18, 0x128);
                    u64 v47 = At<u64>((void*)v46, 0xF8);
                    u64 m83;
                    u64 m82;
                    if (v47 == 0) {
                        m83 = l19;
                        m82 = l18;
                    } else {
                        u32 v48 = At<u32>((void*)v47, 0x10);
                        u64 m81;
                        u64 m80;
                        if ((s32)v48 < (s32)0x1u) {
                            m81 = l19;
                            m80 = l18;
                        } else {
                            u64 v49 = At<u64>((void*)v47, 0x8);
                            u64 t16 = (u64)((u64)v48 << 3);
                            u64 v50 = At<u64>((void*)l20, 0x0);
                            u64 m79;
                            u64 m78;
                            u64 l21 = 0x0;
                            u64 l22 = (u64)((u64)v49 + 0x8);
                            for (;;) {
                                u64 v51 = At<u64>((void*)l22, -0x8);
                                if (v51 == v50) {
                                    u64 v52 = At<u64>((void*)l22, 0x0);
                                    u64 v53 = At<u64>((void*)l20, 0x8);
                                    if (v52 != v53) {
                                        goto tail0;
                                    } else {
                                        u64 v54 = At<u64>((void*)v47, 0x18);
                                        u64 t17 = (u64)((u8*)v54) + l21;
                                        u32 v55 = At<u32>((void*)t17, 0x0);
                                        u32 t18 = (u32)(v55 & 0x7u);
                                        if ((u32)(v55 & 0x7u) != 0) {
                                            if (t18 != 0x2u) {
                                                if (t18 != 0x1u) {
                                                    if (t18 != 0x3u) {
                                                        m79 = l19;
                                                        m78 = l18;
                                                        break;
                                                    } else {
                                                        u32 v56 = At<u32>((void*)v47, 0x0);
                                                        u64 m44;
                                                        if ((s32)v56 < (s32)0x1u) {
                                                            goto tail1;
                                                        }
                                                        {
                                                            u64 l23 = v54;
                                                            u64 l24 = 0x0;
                                                            u64 l25 = (u64)((u64)v49 + 0x8);
                                                            for (;;) {
                                                                u32 v57 = At<u32>((void*)l23, 0x0);
                                                                u32 t19 = (u32)(v57 & 0x7u);
                                                                if (t19 != 0x3u) {
                                                                    goto tail2;
                                                                } else {
                                                                    u64 v58 = At<u64>((void*)l25, -0x8);
                                                                    if (v58 == v50) {
                                                                        u64 v59 = At<u64>((void*)l25, 0x0);
                                                                        if (v59 != v52) {
                                                                            goto tail2;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        goto tail2;
                                                                    }
                                                                }
                                                                tail2:;
                                                                {
                                                                    if ((u64)v56 != (u64)((u64)l24 + 0x1)) {
                                                                        u64 nl23 = (u64)((u64)l23 + 0x8);
                                                                        u64 nl24 = (u64)((u64)l24 + 0x1);
                                                                        u64 nl25 = (u64)((u64)l25 + 0x10);
                                                                        l23 = nl23;
                                                                        l24 = nl24;
                                                                        l25 = nl25;
                                                                        continue;
                                                                    } else {
                                                                        goto tail1;
                                                                    }
                                                                }
                                                            }
                                                            m44 = l24;
                                                            goto tail5;
                                                        }
                                                        tail1:;
                                                        {
                                                            m44 = 0xFFFF;
                                                        }
                                                        tail5:;
                                                        At<u16>(loc8, 0x0) = (u16)(u32)m44;
                                                        Pair2 p8 = Fn_7100350DB4(l18, (loc8 + 0x0), (u8*)l20 + 0x20);
                                                        u64 r8 = p8.x;
                                                        u64 y8 = p8.y;
                                                        m79 = y8;
                                                        m78 = r8;
                                                        break;
                                                    }
                                                } else {
                                                    u32 v60 = At<u32>((void*)v47, 0x0);
                                                    u64 m54;
                                                    if ((s32)v60 < (s32)0x1u) {
                                                        goto tail6;
                                                    }
                                                    {
                                                        u64 l26 = v54;
                                                        u64 l27 = 0x0;
                                                        u64 l28 = (u64)((u64)v49 + 0x8);
                                                        for (;;) {
                                                            u32 v61 = At<u32>((void*)l26, 0x0);
                                                            u32 t20 = (u32)(v61 & 0x7u);
                                                            if (t20 != 0x1u) {
                                                                goto tail7;
                                                            } else {
                                                                u64 v62 = At<u64>((void*)l28, -0x8);
                                                                if (v62 == v50) {
                                                                    u64 v63 = At<u64>((void*)l28, 0x0);
                                                                    if (v63 == v52) {
                                                                        break;
                                                                    } else {
                                                                        goto tail7;
                                                                    }
                                                                } else {
                                                                    goto tail7;
                                                                }
                                                            }
                                                            tail7:;
                                                            {
                                                                if ((u64)v60 != (u64)((u64)l27 + 0x1)) {
                                                                    u64 nl26 = (u64)((u64)l26 + 0x8);
                                                                    u64 nl27 = (u64)((u64)l27 + 0x1);
                                                                    u64 nl28 = (u64)((u64)l28 + 0x10);
                                                                    l26 = nl26;
                                                                    l27 = nl27;
                                                                    l28 = nl28;
                                                                    continue;
                                                                } else {
                                                                    goto tail6;
                                                                }
                                                            }
                                                        }
                                                        m54 = l27;
                                                        goto tail10;
                                                    }
                                                    tail6:;
                                                    {
                                                        m54 = 0xFFFF;
                                                    }
                                                    tail10:;
                                                    u32 v64 = At<u32>((void*)l20, 0x30);
                                                    At<u16>(loc8, 0x0) = (u16)(u32)m54;
                                                    Pair2 p9 = Fn_7100580C20(l18, (loc8 + 0x0), (u64)v64);
                                                    u64 r9 = p9.x;
                                                    u64 y9 = p9.y;
                                                    m79 = y9;
                                                    m78 = r9;
                                                    break;
                                                }
                                            } else {
                                                u32 v65 = At<u32>((void*)v47, 0x0);
                                                u64 m64;
                                                if ((s32)v65 < (s32)0x1u) {
                                                    goto tail11;
                                                }
                                                {
                                                    u64 l29 = v54;
                                                    u64 l30 = 0x0;
                                                    u64 l31 = (u64)((u64)v49 + 0x8);
                                                    for (;;) {
                                                        u32 v66 = At<u32>((void*)l29, 0x0);
                                                        u32 t21 = (u32)(v66 & 0x7u);
                                                        if (t21 != 0x2u) {
                                                            goto tail12;
                                                        } else {
                                                            u64 v67 = At<u64>((void*)l31, -0x8);
                                                            if (v67 == v50) {
                                                                u64 v68 = At<u64>((void*)l31, 0x0);
                                                                if (v68 != v52) {
                                                                    goto tail12;
                                                                } else {
                                                                    break;
                                                                }
                                                            } else {
                                                                goto tail12;
                                                            }
                                                        }
                                                        tail12:;
                                                        {
                                                            if ((u64)v65 != (u64)((u64)l30 + 0x1)) {
                                                                u64 nl29 = (u64)((u64)l29 + 0x8);
                                                                u64 nl30 = (u64)((u64)l30 + 0x1);
                                                                u64 nl31 = (u64)((u64)l31 + 0x10);
                                                                l29 = nl29;
                                                                l30 = nl30;
                                                                l31 = nl31;
                                                                continue;
                                                            } else {
                                                                goto tail11;
                                                            }
                                                        }
                                                    }
                                                    m64 = l30;
                                                    goto tail15;
                                                }
                                                tail11:;
                                                {
                                                    m64 = 0xFFFF;
                                                }
                                                tail15:;
                                                At<u16>(loc8, 0x0) = (u16)(u32)m64;
                                                Pair2 p10 = Fn_71004182F8(l18, (loc8 + 0x0), (u8*)l20 + 0x10);
                                                u64 r10 = p10.x;
                                                u64 y10 = p10.y;
                                                m79 = y10;
                                                m78 = r10;
                                                break;
                                            }
                                        } else {
                                            u32 v69 = At<u32>((void*)v47, 0x0);
                                            u64 m74;
                                            if ((s32)v69 < (s32)0x1u) {
                                                goto tail16;
                                            }
                                            {
                                                u64 l32 = v54;
                                                u64 l33 = 0x0;
                                                u64 l34 = (u64)((u64)v49 + 0x8);
                                                for (;;) {
                                                    u32 v70 = (u32)At<u8>((void*)l32, 0x0);
                                                    if ((u32)(v70 & 0x7u) != 0) {
                                                        goto tail17;
                                                    } else {
                                                        u64 v71 = At<u64>((void*)l34, -0x8);
                                                        if (v71 == v50) {
                                                            u64 v72 = At<u64>((void*)l34, 0x0);
                                                            if (v72 != v52) {
                                                                goto tail17;
                                                            } else {
                                                                break;
                                                            }
                                                        } else {
                                                            goto tail17;
                                                        }
                                                    }
                                                    tail17:;
                                                    {
                                                        if ((u64)v69 != (u64)((u64)l33 + 0x1)) {
                                                            u64 nl32 = (u64)((u64)l32 + 0x8);
                                                            u64 nl33 = (u64)((u64)l33 + 0x1);
                                                            u64 nl34 = (u64)((u64)l34 + 0x10);
                                                            l32 = nl32;
                                                            l33 = nl33;
                                                            l34 = nl34;
                                                            continue;
                                                        } else {
                                                            goto tail16;
                                                        }
                                                    }
                                                }
                                                m74 = l33;
                                                goto tail20;
                                            }
                                            tail16:;
                                            {
                                                m74 = 0xFFFF;
                                            }
                                            tail20:;
                                            f32 v73 = At<f32>((void*)l20, 0x2C);
                                            At<u16>(loc8, 0x0) = (u16)(u32)m74;
                                            Pair2 p11 = Fn_710011D5C0(l18, (loc8 + 0x0), v73);
                                            u64 r11 = p11.x;
                                            u64 y11 = p11.y;
                                            m79 = y11;
                                            m78 = r11;
                                            break;
                                        }
                                    }
                                } else {
                                    goto tail0;
                                }
                                tail0:;
                                {
                                    if (t16 != (u64)((u64)l21 + 0x8)) {
                                        u64 nl21 = (u64)((u64)l21 + 0x8);
                                        u64 nl22 = (u64)((u64)l22 + 0x10);
                                        l21 = nl21;
                                        l22 = nl22;
                                        continue;
                                    } else {
                                        m79 = l19;
                                        m78 = l18;
                                        break;
                                    }
                                }
                            }
                            m81 = m79;
                            m80 = m78;
                        }
                        m83 = m81;
                        m82 = m80;
                    }
                    m85 = m83;
                    m84 = m82;
                }
                if ((u64)((u64)l20 + 0x34) == t15) {
                    m87 = m85;
                    m86 = m84;
                    break;
                } else {
                    u64 v74 = self->mUnk2C0;
                    u64 nl18 = v74;
                    u64 nl19 = m85;
                    u64 nl20 = (u64)((u64)l20 + 0x34);
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                }
            }
            m89 = m87;
            m88 = m86;
        }
        m93 = m89;
        m92 = m88;
    }
    u64 v75 = self->mUnk10;
    u32 v76 = At<u32>(G_710190DA88, 0);
    u64 v77 = At<u64>((void*)v75, 0x58);
    u64 v78 = (u64)(s32)At<u32>((void*)v75, 0x50);
    u32 m98;
    if (!((u32)v78 != 0)) {
        goto tail22;
    }
    {
        u64 t22 = (u64)(v78 + (v78 << 1));
        u64 t23 = (u64)(t22 << 4);
        u64 l35 = v77;
        u64 l36 = t23;
        for (;;) {
            u32 v79 = At<u32>((void*)l35, 0x0);
            if (v79 == v76) {
                break;
            } else {
                u64 t24 = (u64)(l36 - 0x30ull);
                if (l36 == 0x30ull) {
                    goto tail22;
                } else {
                    u64 nl35 = (u64)((u64)l35 + 0x30);
                    u64 nl36 = t24;
                    l35 = nl35;
                    l36 = nl36;
                    continue;
                }
            }
        }
        m98 = 0x1;
        goto tail23;
    }
    tail22:;
    {
        u64 v80 = self->mUnk30;
        u64 v81 = At<u64>((void*)v80, 0xB0);
        u32 t25 = (u32)((v81 != 0x0ull) ? 1 : 0);
        m98 = t25;
    }
    tail23:;
    u32 m103;
    if (!((u32)v78 != 0)) {
        goto tail24;
    }
    {
        u32 v82 = At<u32>(G_710190DA88, 0x4);
        u64 t26 = (u64)(v78 + (v78 << 1));
        u64 t27 = (u64)(t26 << 4);
        u64 l37 = t27;
        u64 l38 = v77;
        for (;;) {
            u32 v83 = At<u32>((void*)l38, 0x0);
            if (v83 == v82) {
                break;
            } else {
                u64 t28 = (u64)(l37 - 0x30ull);
                if (l37 == 0x30ull) {
                    goto tail24;
                } else {
                    u64 nl37 = t28;
                    u64 nl38 = (u64)((u64)l38 + 0x30);
                    l37 = nl37;
                    l38 = nl38;
                    continue;
                }
            }
        }
        m103 = 0x20;
        goto tail25;
    }
    tail24:;
    {
        u64 v84 = self->mUnk30;
        u64 v85 = At<u64>((void*)v84, 0xC8);
        u32 t29 = (u32)((v85 != 0x0ull) ? 1 : 0);
        u32 t30 = (u32)(t29 << 5);
        m103 = t30;
    }
    tail25:;
    u32 v86 = (u32)self->mUnk364;
    u32 t31 = (u32)((m103 == 0x0u) ? m98 : 0x0u + 1);
    u32 t32 = (u32)((t31 != 0x0u) ? 0x10u : 0x0u);
    u32 t33 = (u32)(v86 & 0xFFFFFFCFu);
    u32 t34 = (u32)(t33 | t32);
    u32 t35 = (u32)(t34 | m103);
    self->mUnk364 = (u16)t35;
    u64 m121;
    u64 m120;
    if (t31 == 0x1u) {
        u64 v87 = self->mUnk30;
        Floats3f r12 = Fn_71001AA4D0(self, a1, (u64)v76, (u8*)v87 + 0xA0, (u8*)self + 0x37C);
        u64 v88 = self->mUnk2C0;
        At<f32>((void*)v88, 0xAC) = r12.f0;
        At<f32>((void*)v88, 0xB0) = r12.f1;
        u32 v89 = (u32)At<u8>((void*)v88, 0xB8);
        At<f32>((void*)v88, 0xB4) = r12.f2;
        if (!(v89 != 0)) {
            At<u8>((void*)v88, 0xB8) = 0x1;
        }
        u32 v90 = (u32)self->mUnk364;
        u64 m111;
        if (((v90 >> 5) & 1) == 0) {
            m111 = 0x0;
        } else {
            u64 v91 = self->mUnk30;
            u32 v92 = At<u32>(G_710190DA88, 0x4);
            Floats3f r13 = Fn_71001AA4D0(self, a1, (u64)v92, (u8*)v91 + 0xB8, (u8*)self + 0x380);
            u64 v93 = self->mUnk2C0;
            At<f32>((void*)v93, 0xBC) = r13.f0;
            At<f32>((void*)v93, 0xC0) = r13.f1;
            u32 v94 = (u32)At<u8>((void*)v93, 0xC8);
            At<f32>((void*)v93, 0xC4) = r13.f2;
            if (!(v94 != 0)) {
                At<u8>((void*)v93, 0xC8) = 0x1;
            }
            m111 = 0x0;
        }
        u64 v95 = self->mUnk2C0;
        u64 v96 = At<u64>((void*)v95, 0x128);
        u32 v97 = At<u32>((void*)v96, 0x8);
        u64 m119;
        u64 m118;
        if (v97 != 0) {
            m119 = m111;
            m118 = v95;
        } else {
            Pair2 p14 = Fn_71004188D4(v95, (u8*)self + 0x330);
            u64 r14 = p14.x;
            u64 y14 = p14.y;
            m119 = y14;
            m118 = r14;
        }
        m121 = m119;
        m120 = m118;
    } else {
        m121 = m93;
        m120 = m92;
    }
    u64 v98 = self->mUnk2C0;
    u32 v99 = (u32)self->mUnk364;
    u64 m131;
    u64 m137;
    if (v98 == 0) {
        u32 t36 = (u32)(v99 | 0x1u);
        self->mUnk364 = (u16)t36;
        m131 = m120;
        goto tail26;
    }
    {
        u32 m130;
        u64 m128;
        if (((v99 >> 1) & 1) == 0) {
            m130 = v99;
            m128 = m120;
        } else {
            u32 v100 = (u32)self->mUnk1C;
            u32 t37 = (u32)(v100 & 0xF8u);
            u32 m127;
            u64 m125;
            if (t37 != 0xD8u) {
                m127 = v99;
                m125 = m120;
            } else {
                u64 v101 = At<u64>((void*)v98, 0x128);
                u64 v102 = At<u64>((void*)v101, 0x0);
                u64 v103 = At<u64>((void*)v102, 0x70);
                u64 r15 = ((u64 (*)(u64, u64, u64))v103)(v101, m121, 0x0);
                u32 m124;
                u64 m122;
                if ((((u32)r15 >> 0) & 1) != 0) {
                    u32 v104 = (u32)self->mUnk364;
                    u32 t38 = (u32)(v104 | 0x200u);
                    m124 = t38;
                    m122 = r15;
                } else {
                    u64 r16 = Fn_7100417F64(self, a1, 0x2);
                    u32 v105 = (u32)self->mUnk364;
                    m124 = v105;
                    m122 = r16;
                }
                m127 = m124;
                m125 = m122;
            }
            m130 = m127;
            m128 = m125;
        }
        u64 v106 = self->mUnk2C0;
        u32 t39 = (u32)(m130 | 0x1u);
        self->mUnk364 = (u16)t39;
        if (v106 == 0) {
            m131 = m128;
            goto tail26;
        }
        m137 = m128;
        goto tail27;
    }
    tail26:;
    {
        u64 v107 = self->mUnk30;
        u32 v108 = (u32)At<u8>((void*)v107, 0xE3);
        u64 m135;
        if (v108 == 0) {
            m135 = m131;
        } else {
            u64 r17 = Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
            m135 = r17;
        }
        m137 = m135;
    }
    tail27:;
    return m137;
}
