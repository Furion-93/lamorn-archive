// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
Pair2 Fn_7100417F64(void*, u64, u32) __asm__("Fn_7100417F64");
Pair2 Fn_71008B0478(u64) __asm__("Fn_71008B0478");
Pair2 Fn_7100B27C88(void*, u64) __asm__("Fn_7100B27C88");

struct Obj8B00CC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x230];
    u64 mUnk2C0;  // 0x2C0
    u8 mPad2C8[0x80];
    u32 mUnk348;  // 0x348
    u8 mPad34C[0x8];
    u32 mUnk354;  // 0x354
    u8 mPad358[0xC];
    u16 mUnk364;  // 0x364
    u8 mPad366[0x22];
    u32 mUnk388;  // 0x388
};

u64 Init8B00CC(Obj8B00CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71008B00CC
u64 Init8B00CC(Obj8B00CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m84;
    u64 m85;
    if (t0 == 0xD8u) {
        u32 v1 = (u32)self->mUnk364;
        u32 m8;
        u64 m6;
        u64 m7;
        if (((v1 >> 2) & 1) != 0) {
            if ((u32)(0x42u & (u32)~v1) == 0) {
                goto tail0;
            }
            u64 v2 = self->mUnk30;
            u32 v3 = (u32)At<u8>((void*)v2, 0xE7);
            if (!(v3 == 0)) {
                goto tail0;
            }
        } else {
            if ((u32)(0x42u & (u32)~v1) == 0) {
                goto tail0;
            }
        }
        m8 = v1;
        m6 = (u64)(u64)self;
        m7 = a1;
        goto tail2;
        tail0:;
        {
            Pair2 p0 = Fn_7100417F64(self, a1, 0x1);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u32 v4 = (u32)self->mUnk364;
            m8 = v4;
            m6 = r0;
            m7 = y0;
        }
        tail2:;
        u32 t1 = (u32)(m8 & 0xFFFFFFFBu);
        self->mUnk364 = (u16)t1;
        m84 = m6;
        m85 = m7;
    } else {
        u64 v5 = self->mUnk30;
        u64 t2 = (u64)(((u32)(0x98u & (u32)~v0) == 0) ? 0xE5ull + 1 : 0xE5ull);
        u64 t3 = (u64)((u8*)v5) + t2;
        u32 v6 = (u32)At<u8>((void*)t3, 0x0);
        u64 m66;
        u64 m67;
        if (v6 != 0) {
            u64 v7 = self->mUnk2C0;
            u32 m15;
            u64 m13;
            u64 m14;
            if (v7 == 0) {
                u32 v8 = (u32)self->mUnk364;
                m15 = v8;
                m13 = v7;
                m14 = a1;
            } else {
                u64 v9 = At<u64>((void*)v7, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x38);
                Pair2 p1 = ((Pair2 (*)(u64))v10)(v7);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v11 = (u32)self->mUnk364;
                u32 t4 = (u32)(v11 | 0x40u);
                m15 = t4;
                m13 = r1;
                m14 = y1;
            }
            u32 t5 = (u32)(m15 & 0xFFFFFFF9u);
            u32 t6 = (u32)(t5 | 0x4u);
            self->mUnk364 = (u16)t6;
            m66 = m13;
            m67 = m14;
        } else {
            u32 v12 = (u32)self->mUnk364;
            u64 m60;
            u64 m61;
            if (((v12 >> 6) & 1) == 0) {
                m60 = (u64)(u64)self;
                m61 = a1;
            } else {
                u64 v13 = self->mUnk2C0;
                u64 m54;
                u64 m55;
                if (v13 == 0) {
                    m54 = (u64)(u64)self;
                    m55 = a1;
                } else {
                    u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x28);
                    u64 m37;
                    u64 m35;
                    u64 m36;
                    if ((u32)v14 == 0) {
                        m37 = v13;
                        m35 = (u64)(u64)self;
                        m36 = a1;
                    } else {
                        u64 v15 = At<u64>((void*)v13, 0x30);
                        u64 t7 = (u64)(v14 << 3);
                        u64 m30;
                        u64 m27;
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
                        u64 l9 = a1;
                        u64 l10 = a2;
                        u64 l11 = t7;
                        u64 l12 = v15;
                        u64 l13 = a3;
                        u64 l14 = a4;
                        u64 l15 = a5;
                        u64 l16 = a6;
                        u64 l17 = a7;
                        u64 l18 = v13;
                        for (;;) {
                            u64 v16 = At<u64>((void*)l12, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0x0);
                            u8 t8 = __atomic_load_n((u8*)((u8*)v17 + 0x178), __ATOMIC_ACQUIRE);
                            u64 m20;
                            u64 m21;
                            u64 m22;
                            if ((((u32)t8 >> 0) & 1) != 0) {
                                At<u64>(frame, 0x18) = l18;
                                Pair2 p2 = Fn_710022F6C0(v17);
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                u64 v18 = At<u64>(frame, 0x18);
                                m20 = r2;
                                m21 = y2;
                                m22 = v18;
                            } else {
                                m20 = v17;
                                m21 = l9;
                                m22 = l18;
                            }
                            u64 t9 = (u64)(l11 - 0x8ull);
                            if (l11 != 0x8ull) {
                                u64 nl8 = m20;
                                u64 nl9 = m21;
                                u64 nl11 = t9;
                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x8;
                                u64 nl18 = m22;
                                l8 = nl8;
                                l9 = nl9;
                                l11 = nl11;
                                l12 = nl12;
                                l18 = nl18;
                                continue;
                            } else {
                                m30 = m22;
                                m27 = m20;
                                m28 = m21;
                                break;
                            }
                        }
                        m37 = m30;
                        m35 = m27;
                        m36 = m28;
                    }
                    u64 v19 = At<u64>((void*)m37, 0x8);
                    u64 m48;
                    u64 m49;
                    if (v19 != 0) {
                        u64 v20 = self->mUnk2C0;
                        u64 v21 = At<u64>((void*)v20, 0x8);
                        Pair2 p3 = Fn_71008B0478(v21);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u64 m42;
                        u64 m43;
                        if ((((u32)r3 >> 0) & 1) == 0) {
                            m42 = r3;
                            m43 = y3;
                        } else {
                            u64 v22 = self->mUnk2C0;
                            u64 v23 = At<u64>((void*)v22, 0x0);
                            u64 v24 = At<u64>((void*)v23, 0x38);
                            Pair2 p4 = ((Pair2 (*)(u64))v24)(v22);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            m42 = r4;
                            m43 = y4;
                        }
                        m48 = m42;
                        m49 = m43;
                    } else {
                        m48 = m35;
                        m49 = m36;
                    }
                    m54 = m48;
                    m55 = m49;
                }
                m60 = m54;
                m61 = m55;
            }
            m66 = m60;
            m67 = m61;
        }
        u32 v25 = (u32)self->mUnk364;
        u64 m78;
        u64 m79;
        if (((v25 >> 7) & 1) == 0) {
            m78 = m66;
            m79 = m67;
        } else {
            u64 v26 = self->mUnk20;
            u32 v27 = (u32)At<u8>((void*)v26, 0x1C);
            u32 t10 = (u32)(v27 & 0x7u);
            u64 m72;
            u64 m73;
            if (t10 != 0x5u) {
                m72 = m66;
                m73 = m67;
            } else {
                Pair2 p5 = Fn_7100B27C88(self, a1);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                m72 = r5;
                m73 = y5;
            }
            m78 = m72;
            m79 = m73;
        }
        m84 = m78;
        m85 = m79;
    }
    u64 v28 = self->mUnk2C0;
    u64 m152;
    if (v28 == 0) {
        m152 = v28;
    } else {
        u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x28);
        u64 m102;
        u64 m103;
        if ((u32)v29 != 0) {
            u64 v30 = At<u64>((void*)v28, 0x30);
            u64 t11 = (u64)(v29 << 3);
            u64 m88;
            u64 m89;
            u64 l19 = m84;
            u64 l20 = m85;
            u64 l21 = v30;
            u64 l22 = t11;
            for (;;) {
                u64 v31 = At<u64>((void*)l21, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x0);
                u8 t12 = __atomic_load_n((u8*)((u8*)v32 + 0x178), __ATOMIC_ACQUIRE);
                u64 m86;
                u64 m87;
                if ((((u32)t12 >> 0) & 1) != 0) {
                    Pair2 p6 = Fn_710022F6C0(v32);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    m86 = r6;
                    m87 = y6;
                } else {
                    m86 = v32;
                    m87 = l20;
                }
                u64 t13 = (u64)(l22 - 0x8ull);
                if (l22 != 0x8ull) {
                    u64 nl19 = m86;
                    u64 nl20 = m87;
                    u64 nl21 = (u64)(u64)(u8*)l21 + 0x8;
                    u64 nl22 = t13;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    l22 = nl22;
                    continue;
                } else {
                    m88 = m86;
                    m89 = m87;
                    break;
                }
            }
            u32 v33 = At<u32>((void*)v28, 0x28);
            u64 m98;
            u64 m99;
            if ((s32)v33 < (s32)0x1u) {
                m98 = m88;
                m99 = m89;
            } else {
                u64 m95;
                u64 m96;
                u64 l23 = m88;
                u64 l24 = 0x0;
                for (;;) {
                    u64 v34 = At<u64>((void*)v28, 0x30);
                    u32 t14 = (u32)((t0 == 0xD8u) ? 1 : 0);
                    u64 t15 = (u64)&((u64*)(v34))[l24];
                    u64 v35 = At<u64>((void*)t15, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x88);
                    Pair2 p7 = ((Pair2 (*)(u64, u32))v38)(v36, (u64)t14);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u64 v39 = (u64)(s32)At<u32>((void*)v28, 0x28);
                    if ((s64)(u64)(u64)((u8*)l24 + 0x1) >= (s64)v39) {
                        m95 = r7;
                        m96 = y7;
                        break;
                    } else {
                        u64 nl23 = r7;
                        u64 nl24 = (u64)(u64)(u8*)l24 + 0x1;
                        l23 = nl23;
                        l24 = nl24;
                        continue;
                    }
                }
                m98 = m95;
                m99 = m96;
            }
            m102 = m98;
            m103 = m99;
        } else {
            m102 = m84;
            m103 = m85;
        }
        if (!(t0 != 0xD8u)) {
            u32 v40 = (u32)At<u16>((void*)v28, 0x54);
            At<u8>((void*)v28, 0x50) = 0x0;
            u32 t16 = (u32)(v40 & 0xFFFFFFF3u);
            At<u16>((void*)v28, 0x54) = (u16)t16;
        }
        u32 v41 = (u32)self->mUnk364;
        u32 m148;
        if ((u32)(0x3u & (u32)~v41) != 0) {
            m148 = 0x0;
        } else {
            u64 v42 = self->mUnk2C0;
            u32 m144;
            if (v42 == 0) {
                m144 = 0x0;
            } else {
                u32 v43 = (u32)self->mUnk1C;
                u32 t17 = (u32)(v43 & 0xF8u);
                u32 m140;
                if (t17 != 0xD8u) {
                    m140 = 0x0;
                } else {
                    u64 v44 = self->mUnk30;
                    u32 v45 = (u32)At<u8>((void*)v44, 0xE4);
                    u32 m136;
                    if (v45 == 0) {
                        goto tail3;
                    }
                    {
                        u64 v46 = (u64)(s32)At<u32>((void*)v42, 0x28);
                        u64 m111;
                        u64 m112;
                        if ((u32)v46 != 0) {
                            u64 v47 = At<u64>((void*)v42, 0x30);
                            u64 t18 = (u64)(v46 << 3);
                            u64 m108;
                            u64 m109;
                            u64 l25 = m102;
                            u64 l26 = m103;
                            u64 l27 = v47;
                            u64 l28 = t18;
                            for (;;) {
                                u64 v48 = At<u64>((void*)l27, 0x0);
                                u64 v49 = At<u64>((void*)v48, 0x0);
                                u8 t19 = __atomic_load_n((u8*)((u8*)v49 + 0x178), __ATOMIC_ACQUIRE);
                                u64 m106;
                                u64 m107;
                                if ((((u32)t19 >> 0) & 1) != 0) {
                                    Pair2 p8 = Fn_710022F6C0(v49);
                                    u64 r8 = p8.x;
                                    u64 y8 = p8.y;
                                    m106 = r8;
                                    m107 = y8;
                                } else {
                                    m106 = v49;
                                    m107 = l26;
                                }
                                u64 t20 = (u64)(l28 - 0x8ull);
                                if (l28 != 0x8ull) {
                                    u64 nl25 = m106;
                                    u64 nl26 = m107;
                                    u64 nl27 = (u64)(u64)(u8*)l27 + 0x8;
                                    u64 nl28 = t20;
                                    l25 = nl25;
                                    l26 = nl26;
                                    l27 = nl27;
                                    l28 = nl28;
                                    continue;
                                } else {
                                    m108 = m106;
                                    m109 = m107;
                                    break;
                                }
                            }
                            u64 v50 = (u64)(s32)At<u32>((void*)v42, 0x28);
                            if ((u32)v50 == 0) {
                                m111 = m108;
                                m112 = m109;
                                goto tail4;
                            } else {
                                u64 v51 = At<u64>((void*)v42, 0x30);
                                u64 t21 = (u64)(v50 << 3);
                                u64 l29 = m108;
                                u64 l30 = m109;
                                u64 l31 = v51;
                                u64 l32 = t21;
                                for (;;) {
                                    u64 v52 = At<u64>((void*)l31, 0x0);
                                    u64 v53 = At<u64>((void*)v52, 0x0);
                                    u64 v54 = At<u64>((void*)v53, 0x0);
                                    u64 v55 = At<u64>((void*)v54, 0x48);
                                    Pair2 p9 = ((Pair2 (*)(u64))v55)(v53);
                                    u64 r9 = p9.x;
                                    u64 y9 = p9.y;
                                    if ((((u32)r9 >> 0) & 1) != 0) {
                                        goto tail3;
                                    } else {
                                        u64 t22 = (u64)(l32 - 0x8ull);
                                        if (l32 != 0x8ull) {
                                            u64 nl29 = r9;
                                            u64 nl30 = y9;
                                            u64 nl31 = (u64)(u64)(u8*)l31 + 0x8;
                                            u64 nl32 = t22;
                                            l29 = nl29;
                                            l30 = nl30;
                                            l31 = nl31;
                                            l32 = nl32;
                                            continue;
                                        } else {
                                            m111 = r9;
                                            m112 = y9;
                                            goto tail4;
                                        }
                                    }
                                }
                            }
                        } else {
                            m111 = m102;
                            m112 = m103;
                            goto tail4;
                        }
                        tail4:;
                        {
                            u64 v56 = self->mUnk2C0;
                            u64 v57 = (u64)(s32)At<u32>((void*)v56, 0x28);
                            if ((u32)v57 != 0) {
                                u64 v58 = At<u64>((void*)v56, 0x30);
                                u64 t23 = (u64)(v57 << 3);
                                u64 m117;
                                u64 m118;
                                u64 l33 = m111;
                                u64 l34 = m112;
                                u64 l35 = v58;
                                u64 l36 = t23;
                                for (;;) {
                                    u64 v59 = At<u64>((void*)l35, 0x0);
                                    u64 v60 = At<u64>((void*)v59, 0x0);
                                    u8 t24 = __atomic_load_n((u8*)((u8*)v60 + 0x178), __ATOMIC_ACQUIRE);
                                    u64 m115;
                                    u64 m116;
                                    if ((((u32)t24 >> 0) & 1) != 0) {
                                        Pair2 p10 = Fn_710022F6C0(v60);
                                        u64 r10 = p10.x;
                                        u64 y10 = p10.y;
                                        m115 = r10;
                                        m116 = y10;
                                    } else {
                                        m115 = v60;
                                        m116 = l34;
                                    }
                                    u64 t25 = (u64)(l36 - 0x8ull);
                                    if (l36 != 0x8ull) {
                                        u64 nl33 = m115;
                                        u64 nl34 = m116;
                                        u64 nl35 = (u64)(u64)(u8*)l35 + 0x8;
                                        u64 nl36 = t25;
                                        l33 = nl33;
                                        l34 = nl34;
                                        l35 = nl35;
                                        l36 = nl36;
                                        continue;
                                    } else {
                                        m117 = m115;
                                        m118 = m116;
                                        break;
                                    }
                                }
                                u64 v61 = (u64)(s32)At<u32>((void*)v56, 0x28);
                                if ((u32)v61 == 0) {
                                    goto tail7;
                                } else {
                                    u64 v62 = At<u64>((void*)v56, 0x30);
                                    u64 t26 = (u64)(v61 << 3);
                                    u64 l37 = m117;
                                    u64 l38 = m118;
                                    u64 l39 = v62;
                                    u64 l40 = t26;
                                    for (;;) {
                                        u64 v63 = At<u64>((void*)l39, 0x0);
                                        u64 v64 = At<u64>((void*)v63, 0x0);
                                        u64 v65 = At<u64>((void*)v64, 0x0);
                                        u64 v66 = At<u64>((void*)v65, 0x58);
                                        Pair2 p11 = ((Pair2 (*)(u64))v66)(v64);
                                        u64 r11 = p11.x;
                                        u64 y11 = p11.y;
                                        if ((((u32)r11 >> 0) & 1) != 0) {
                                            goto tail3;
                                        } else {
                                            u64 t27 = (u64)(l40 - 0x8ull);
                                            if (l40 != 0x8ull) {
                                                u64 nl37 = r11;
                                                u64 nl38 = y11;
                                                u64 nl39 = (u64)(u64)(u8*)l39 + 0x8;
                                                u64 nl40 = t27;
                                                l37 = nl37;
                                                l38 = nl38;
                                                l39 = nl39;
                                                l40 = nl40;
                                                continue;
                                            } else {
                                                goto tail7;
                                            }
                                        }
                                    }
                                }
                            } else {
                                goto tail7;
                            }
                            tail7:;
                            {
                                u32 v67 = self->mUnk388;
                                if (!(v67 == 0)) {
                                    goto tail3;
                                }
                                self->mUnk354 = 0x0;
                                self->mUnk348 = 0xFFFFFFFF;
                                At<u64>(self, 0x34C) = 0x0;
                            }
                        }
                        m136 = 0x0;
                        goto tail10;
                    }
                    tail3:;
                    {
                        m136 = 0x1;
                    }
                    tail10:;
                    m140 = m136;
                }
                m144 = m140;
            }
            m148 = m144;
        }
        m152 = (u64)m148;
    }
    u64 v68 = self->mUnk48;
    if (!(v68 == 0)) {
        u64 v69 = At<u64>((void*)v68, 0x0);
        u64 v70 = At<u64>((void*)v69, 0x10);
        ((void (*)(u64, void*, u64))v70)(v68, (u8*)self + 0x40, (u64)(u32)m152);
    }
    u64 v71 = self->mUnk88;
    if (v71 == 0) {
        return v71;
    } else {
        u64 v72 = At<u64>((void*)v71, 0x0);
        u64 v73 = At<u64>((void*)v72, 0x10);
        return ((u64 (*)(u64, void*, u64, u64))v73)(v71, (u8*)self + 0x80, (u64)(u32)m152, v73);
    }
}
