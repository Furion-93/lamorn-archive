// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100630918(u64, u64) __asm__("Fn_7100630918");
u64 Fn_7100630A90(u64, u64) __asm__("Fn_7100630A90");
u64 Fn_Holder6D00A0_Reset(u64) __asm__("_ZN12Holder6D00A05ResetEv");

struct Obj6306E4 {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

u64 Init6306E4(Obj6306E4* self, u8* a1, f32 f0);

// 0x71006306E4
u64 Init6306E4(Obj6306E4* self, u8* a1, f32 f0) {
    u32 v0 = self->mUnk20;
    u64 m70;
    u32 m71;
    u64 m69;
    if (v0 != 0) {
        u64 v1 = self->mUnk38;
        u64 t0 = (u64)(s32)v0;
        u64 m66;
        u32 m68;
        u64 m65;
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        u64 l2 = 0x18;
        for (;;) {
            u64 t1 = (u64)((u8*)v1 + 0x14) + l0;
            u32 v2 = At<u32>((void*)t1, 0x0);
            if ((u32)(v2 + 0x1u) == 0) {
                u64 t2 = (u64)(t0 - 0x1ull);
                if ((u8*)t2 == (u8*)l1) {
                    m66 = l1;
                    m68 = v0;
                    m65 = (u64)(u64)self;
                    break;
                } else {
                    u64 t3 = (u64)(~l1);
                    u64 t4 = (u64)(t3 + t0);
                    u64 m11;
                    u64 m10;
                    f32 l3 = f0;
                    u64 l4 = (u64)(u64)self;
                    u64 l5 = l1;
                    u64 l6 = l2;
                    u64 l7 = (u64)(u64)(u8*)l0 + 0x3C;
                    u64 l8 = t4;
                    for (;;) {
                        u64 v3 = self->mUnk38;
                        u64 t5 = (u64)((u8*)v3) + l7;
                        u32 v4 = At<u32>((void*)t5, 0x0);
                        u64 m8;
                        u64 m9;
                        if ((u32)(v4 + 0x1u) == 0) {
                            m8 = l4;
                            m9 = l5;
                        } else {
                            u64 t6 = (u64)((u64)v4 & 0x1FFFFull);
                            u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
                            u64 v5 = At<u64>((void*)t8, 0x0);
                            u64 m6;
                            u64 m7;
                            if (v5 == 0) {
                                m6 = l4;
                                m7 = l5;
                            } else {
                                u32 v6 = At<u32>((void*)v5, 0x18);
                                u64 m4;
                                u64 m5;
                                if (v6 != v4) {
                                    m4 = l4;
                                    m5 = l5;
                                } else {
                                    u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                                    u32 t9 = (u32)(v7 & 0x6u);
                                    u64 m2;
                                    u64 m3;
                                    if (t9 != 0x2u) {
                                        m2 = l4;
                                        m3 = l5;
                                    } else {
                                        u64 v8 = At<u64>((void*)v5, 0x20);
                                        u64 m0;
                                        u64 m1;
                                        if (v8 == 0) {
                                            m0 = l4;
                                            m1 = l5;
                                        } else {
                                            u64 v9 = self->mUnk28;
                                            u64 t10 = (u64)(v9 + l6);
                                            u64 t11 = (u64)(v9 + l5 * 0x18ull);
                                            u64 v10 = At<u64>((void*)t10, 0x0);
                                            u64 v11 = At<u64>((void*)t10, 0x8);
                                            u64 v12 = At<u64>((void*)t10, 0x10);
                                            At<u64>((void*)t11, 0x8) = v11;
                                            At<u64>((void*)t11, 0x10) = v12;
                                            At<u64>((void*)t11, 0x0) = v10;
                                            u64 v13 = self->mUnk38;
                                            u64 t12 = (u64)(v13 + l5 * 0x28ull);
                                            u64 t13 = (u64)(v13 + l7);
                                            u64 t14 = (u64)(t13 - 0x14ull);
                                            u64 r0 = Fn_7100630918(t12, t14);
                                            m0 = r0;
                                            m1 = (u64)(u64)(u8*)l5 + 0x1;
                                        }
                                        m2 = m0;
                                        m3 = m1;
                                    }
                                    m4 = m2;
                                    m5 = m3;
                                }
                                m6 = m4;
                                m7 = m5;
                            }
                            m8 = m6;
                            m9 = m7;
                        }
                        u64 t15 = (u64)(l8 - 0x1ull);
                        if (l8 != 0x1ull) {
                            u64 nl4 = m8;
                            u64 nl5 = m9;
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x18;
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x28;
                            u64 nl8 = t15;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m11 = m9;
                            m10 = m8;
                            break;
                        }
                    }
                    u32 v14 = self->mUnk20;
                    m66 = m11;
                    m68 = v14;
                    m65 = m10;
                    break;
                }
            } else {
                u64 t16 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
                u64 v15 = At<u64>((void*)t18, 0x0);
                if (v15 == 0) {
                    u64 t19 = (u64)(t0 - 0x1ull);
                    if (t19 == l1) {
                        m66 = l1;
                        m68 = v0;
                        m65 = (u64)(u64)self;
                        break;
                    } else {
                        u64 t20 = (u64)(~l1);
                        u64 t21 = (u64)(t20 + t0);
                        u64 m24;
                        u64 m23;
                        f32 l9 = f0;
                        u64 l10 = (u64)(u64)self;
                        u64 l11 = l1;
                        u64 l12 = l2;
                        u64 l13 = (u64)(u64)(u8*)l0 + 0x3C;
                        u64 l14 = t21;
                        for (;;) {
                            u64 v16 = self->mUnk38;
                            u64 t22 = (u64)((u8*)v16) + l13;
                            u32 v17 = At<u32>((void*)t22, 0x0);
                            u64 m21;
                            u64 m22;
                            if ((u32)(v17 + 0x1u) == 0) {
                                m21 = l10;
                                m22 = l11;
                            } else {
                                u64 t23 = (u64)((u64)v17 & 0x1FFFFull);
                                u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
                                u64 v18 = At<u64>((void*)t25, 0x0);
                                u64 m19;
                                u64 m20;
                                if (v18 == 0) {
                                    m19 = l10;
                                    m20 = l11;
                                } else {
                                    u32 v19 = At<u32>((void*)v18, 0x18);
                                    u64 m17;
                                    u64 m18;
                                    if (v19 != v17) {
                                        m17 = l10;
                                        m18 = l11;
                                    } else {
                                        u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                        u32 t26 = (u32)(v20 & 0x6u);
                                        u64 m15;
                                        u64 m16;
                                        if (t26 != 0x2u) {
                                            m15 = l10;
                                            m16 = l11;
                                        } else {
                                            u64 v21 = At<u64>((void*)v18, 0x20);
                                            u64 m13;
                                            u64 m14;
                                            if (v21 == 0) {
                                                m13 = l10;
                                                m14 = l11;
                                            } else {
                                                u64 v22 = self->mUnk28;
                                                u64 t27 = (u64)(v22 + l12);
                                                u64 t28 = (u64)(v22 + l11 * 0x18ull);
                                                u64 v23 = At<u64>((void*)t27, 0x0);
                                                u64 v24 = At<u64>((void*)t27, 0x8);
                                                u64 v25 = At<u64>((void*)t27, 0x10);
                                                At<u64>((void*)t28, 0x8) = v24;
                                                At<u64>((void*)t28, 0x10) = v25;
                                                At<u64>((void*)t28, 0x0) = v23;
                                                u64 v26 = self->mUnk38;
                                                u64 t29 = (u64)(v26 + l11 * 0x28ull);
                                                u64 t30 = (u64)(v26 + l13);
                                                u64 t31 = (u64)(t30 - 0x14ull);
                                                u64 r1 = Fn_7100630918(t29, t31);
                                                m13 = r1;
                                                m14 = (u64)(u64)(u8*)l11 + 0x1;
                                            }
                                            m15 = m13;
                                            m16 = m14;
                                        }
                                        m17 = m15;
                                        m18 = m16;
                                    }
                                    m19 = m17;
                                    m20 = m18;
                                }
                                m21 = m19;
                                m22 = m20;
                            }
                            u64 t32 = (u64)(l14 - 0x1ull);
                            if (l14 != 0x1ull) {
                                u64 nl10 = m21;
                                u64 nl11 = m22;
                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x18;
                                u64 nl13 = (u64)(u64)(u8*)l13 + 0x28;
                                u64 nl14 = t32;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            } else {
                                m24 = m22;
                                m23 = m21;
                                break;
                            }
                        }
                        u32 v27 = self->mUnk20;
                        m66 = m24;
                        m68 = v27;
                        m65 = m23;
                        break;
                    }
                } else {
                    u32 v28 = At<u32>((void*)v15, 0x18);
                    if (v28 != v2) {
                        u64 t33 = (u64)(t0 - 0x1ull);
                        if (t33 == l1) {
                            m66 = l1;
                            m68 = v0;
                            m65 = (u64)(u64)self;
                            break;
                        } else {
                            u64 t34 = (u64)(~l1);
                            u64 t35 = (u64)(t34 + t0);
                            u64 m37;
                            u64 m36;
                            f32 l15 = f0;
                            u64 l16 = (u64)(u64)self;
                            u64 l17 = l1;
                            u64 l18 = l2;
                            u64 l19 = (u64)(u64)(u8*)l0 + 0x3C;
                            u64 l20 = t35;
                            for (;;) {
                                u64 v29 = self->mUnk38;
                                u64 t36 = (u64)((u8*)v29) + l19;
                                u32 v30 = At<u32>((void*)t36, 0x0);
                                u64 m34;
                                u64 m35;
                                if ((u32)(v30 + 0x1u) == 0) {
                                    m34 = l16;
                                    m35 = l17;
                                } else {
                                    u64 t37 = (u64)((u64)v30 & 0x1FFFFull);
                                    u64 t39 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t37];
                                    u64 v31 = At<u64>((void*)t39, 0x0);
                                    u64 m32;
                                    u64 m33;
                                    if (v31 == 0) {
                                        m32 = l16;
                                        m33 = l17;
                                    } else {
                                        u32 v32 = At<u32>((void*)v31, 0x18);
                                        u64 m30;
                                        u64 m31;
                                        if (v32 != v30) {
                                            m30 = l16;
                                            m31 = l17;
                                        } else {
                                            u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                                            u32 t40 = (u32)(v33 & 0x6u);
                                            u64 m28;
                                            u64 m29;
                                            if (t40 != 0x2u) {
                                                m28 = l16;
                                                m29 = l17;
                                            } else {
                                                u64 v34 = At<u64>((void*)v31, 0x20);
                                                u64 m26;
                                                u64 m27;
                                                if (v34 == 0) {
                                                    m26 = l16;
                                                    m27 = l17;
                                                } else {
                                                    u64 v35 = self->mUnk28;
                                                    u64 t41 = (u64)(v35 + l18);
                                                    u64 t42 = (u64)(v35 + l17 * 0x18ull);
                                                    u64 v36 = At<u64>((void*)t41, 0x0);
                                                    u64 v37 = At<u64>((void*)t41, 0x8);
                                                    u64 v38 = At<u64>((void*)t41, 0x10);
                                                    At<u64>((void*)t42, 0x8) = v37;
                                                    At<u64>((void*)t42, 0x10) = v38;
                                                    At<u64>((void*)t42, 0x0) = v36;
                                                    u64 v39 = self->mUnk38;
                                                    u64 t43 = (u64)(v39 + l17 * 0x28ull);
                                                    u64 t44 = (u64)(v39 + l19);
                                                    u64 t45 = (u64)(t44 - 0x14ull);
                                                    u64 r2 = Fn_7100630918(t43, t45);
                                                    m26 = r2;
                                                    m27 = (u64)(u64)(u8*)l17 + 0x1;
                                                }
                                                m28 = m26;
                                                m29 = m27;
                                            }
                                            m30 = m28;
                                            m31 = m29;
                                        }
                                        m32 = m30;
                                        m33 = m31;
                                    }
                                    m34 = m32;
                                    m35 = m33;
                                }
                                u64 t46 = (u64)(l20 - 0x1ull);
                                if (l20 != 0x1ull) {
                                    u64 nl16 = m34;
                                    u64 nl17 = m35;
                                    u64 nl18 = (u64)(u64)(u8*)l18 + 0x18;
                                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x28;
                                    u64 nl20 = t46;
                                    l16 = nl16;
                                    l17 = nl17;
                                    l18 = nl18;
                                    l19 = nl19;
                                    l20 = nl20;
                                    continue;
                                } else {
                                    m37 = m35;
                                    m36 = m34;
                                    break;
                                }
                            }
                            u32 v40 = self->mUnk20;
                            m66 = m37;
                            m68 = v40;
                            m65 = m36;
                            break;
                        }
                    } else {
                        u32 v41 = (u32)At<u8>((void*)v15, 0x1C);
                        u32 t47 = (u32)(v41 & 0x6u);
                        if (t47 != 0x2u) {
                            u64 t48 = (u64)(t0 - 0x1ull);
                            if (t48 == l1) {
                                m66 = l1;
                                m68 = v0;
                                m65 = (u64)(u64)self;
                                break;
                            } else {
                                u64 t49 = (u64)(~l1);
                                u64 t50 = (u64)(t49 + t0);
                                u64 m50;
                                u64 m49;
                                f32 l21 = f0;
                                u64 l22 = (u64)(u64)self;
                                u64 l23 = l1;
                                u64 l24 = l2;
                                u64 l25 = (u64)(u64)(u8*)l0 + 0x3C;
                                u64 l26 = t50;
                                for (;;) {
                                    u64 v42 = self->mUnk38;
                                    u64 t51 = (u64)((u8*)v42) + l25;
                                    u32 v43 = At<u32>((void*)t51, 0x0);
                                    u64 m47;
                                    u64 m48;
                                    if ((u32)(v43 + 0x1u) == 0) {
                                        m47 = l22;
                                        m48 = l23;
                                    } else {
                                        u64 t52 = (u64)((u64)v43 & 0x1FFFFull);
                                        u64 t54 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t52];
                                        u64 v44 = At<u64>((void*)t54, 0x0);
                                        u64 m45;
                                        u64 m46;
                                        if (v44 == 0) {
                                            m45 = l22;
                                            m46 = l23;
                                        } else {
                                            u32 v45 = At<u32>((void*)v44, 0x18);
                                            u64 m43;
                                            u64 m44;
                                            if (v45 != v43) {
                                                m43 = l22;
                                                m44 = l23;
                                            } else {
                                                u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
                                                u32 t55 = (u32)(v46 & 0x6u);
                                                u64 m41;
                                                u64 m42;
                                                if (t55 != 0x2u) {
                                                    m41 = l22;
                                                    m42 = l23;
                                                } else {
                                                    u64 v47 = At<u64>((void*)v44, 0x20);
                                                    u64 m39;
                                                    u64 m40;
                                                    if (v47 == 0) {
                                                        m39 = l22;
                                                        m40 = l23;
                                                    } else {
                                                        u64 v48 = self->mUnk28;
                                                        u64 t56 = (u64)(v48 + l24);
                                                        u64 t57 = (u64)(v48 + l23 * 0x18ull);
                                                        u64 v49 = At<u64>((void*)t56, 0x0);
                                                        u64 v50 = At<u64>((void*)t56, 0x8);
                                                        u64 v51 = At<u64>((void*)t56, 0x10);
                                                        At<u64>((void*)t57, 0x8) = v50;
                                                        At<u64>((void*)t57, 0x10) = v51;
                                                        At<u64>((void*)t57, 0x0) = v49;
                                                        u64 v52 = self->mUnk38;
                                                        u64 t58 = (u64)(v52 + l23 * 0x28ull);
                                                        u64 t59 = (u64)(v52 + l25);
                                                        u64 t60 = (u64)(t59 - 0x14ull);
                                                        u64 r3 = Fn_7100630918(t58, t60);
                                                        m39 = r3;
                                                        m40 = (u64)(u64)(u8*)l23 + 0x1;
                                                    }
                                                    m41 = m39;
                                                    m42 = m40;
                                                }
                                                m43 = m41;
                                                m44 = m42;
                                            }
                                            m45 = m43;
                                            m46 = m44;
                                        }
                                        m47 = m45;
                                        m48 = m46;
                                    }
                                    u64 t61 = (u64)(l26 - 0x1ull);
                                    if (l26 != 0x1ull) {
                                        u64 nl22 = m47;
                                        u64 nl23 = m48;
                                        u64 nl24 = (u64)(u64)(u8*)l24 + 0x18;
                                        u64 nl25 = (u64)(u64)(u8*)l25 + 0x28;
                                        u64 nl26 = t61;
                                        l22 = nl22;
                                        l23 = nl23;
                                        l24 = nl24;
                                        l25 = nl25;
                                        l26 = nl26;
                                        continue;
                                    } else {
                                        m50 = m48;
                                        m49 = m47;
                                        break;
                                    }
                                }
                                u32 v53 = self->mUnk20;
                                m66 = m50;
                                m68 = v53;
                                m65 = m49;
                                break;
                            }
                        } else {
                            u64 v54 = At<u64>((void*)v15, 0x20);
                            if (v54 == 0) {
                                u64 t62 = (u64)(t0 - 0x1ull);
                                if (t62 == l1) {
                                    m66 = l1;
                                    m68 = v0;
                                    m65 = (u64)(u64)self;
                                    break;
                                } else {
                                    u64 t63 = (u64)(~l1);
                                    u64 t64 = (u64)(t63 + t0);
                                    u64 m63;
                                    u64 m62;
                                    f32 l27 = f0;
                                    u64 l28 = (u64)(u64)self;
                                    u64 l29 = l1;
                                    u64 l30 = l2;
                                    u64 l31 = (u64)(u64)(u8*)l0 + 0x3C;
                                    u64 l32 = t64;
                                    for (;;) {
                                        u64 v55 = self->mUnk38;
                                        u64 t65 = (u64)((u8*)v55) + l31;
                                        u32 v56 = At<u32>((void*)t65, 0x0);
                                        u64 m60;
                                        u64 m61;
                                        if ((u32)(v56 + 0x1u) == 0) {
                                            m60 = l28;
                                            m61 = l29;
                                        } else {
                                            u64 t66 = (u64)((u64)v56 & 0x1FFFFull);
                                            u64 t68 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t66];
                                            u64 v57 = At<u64>((void*)t68, 0x0);
                                            u64 m58;
                                            u64 m59;
                                            if (v57 == 0) {
                                                m58 = l28;
                                                m59 = l29;
                                            } else {
                                                u32 v58 = At<u32>((void*)v57, 0x18);
                                                u64 m56;
                                                u64 m57;
                                                if (v58 != v56) {
                                                    m56 = l28;
                                                    m57 = l29;
                                                } else {
                                                    u32 v59 = (u32)At<u8>((void*)v57, 0x1C);
                                                    u32 t69 = (u32)(v59 & 0x6u);
                                                    u64 m54;
                                                    u64 m55;
                                                    if (t69 != 0x2u) {
                                                        m54 = l28;
                                                        m55 = l29;
                                                    } else {
                                                        u64 v60 = At<u64>((void*)v57, 0x20);
                                                        u64 m52;
                                                        u64 m53;
                                                        if (v60 == 0) {
                                                            m52 = l28;
                                                            m53 = l29;
                                                        } else {
                                                            u64 v61 = self->mUnk28;
                                                            u64 t70 = (u64)(v61 + l30);
                                                            u64 t71 = (u64)(v61 + l29 * 0x18ull);
                                                            u64 v62 = At<u64>((void*)t70, 0x0);
                                                            u64 v63 = At<u64>((void*)t70, 0x8);
                                                            u64 v64 = At<u64>((void*)t70, 0x10);
                                                            At<u64>((void*)t71, 0x8) = v63;
                                                            At<u64>((void*)t71, 0x10) = v64;
                                                            At<u64>((void*)t71, 0x0) = v62;
                                                            u64 v65 = self->mUnk38;
                                                            u64 t72 = (u64)(v65 + l29 * 0x28ull);
                                                            u64 t73 = (u64)(v65 + l31);
                                                            u64 t74 = (u64)(t73 - 0x14ull);
                                                            u64 r4 = Fn_7100630918(t72, t74);
                                                            m52 = r4;
                                                            m53 = (u64)(u64)(u8*)l29 + 0x1;
                                                        }
                                                        m54 = m52;
                                                        m55 = m53;
                                                    }
                                                    m56 = m54;
                                                    m57 = m55;
                                                }
                                                m58 = m56;
                                                m59 = m57;
                                            }
                                            m60 = m58;
                                            m61 = m59;
                                        }
                                        u64 t75 = (u64)(l32 - 0x1ull);
                                        if (l32 != 0x1ull) {
                                            u64 nl28 = m60;
                                            u64 nl29 = m61;
                                            u64 nl30 = (u64)(u64)(u8*)l30 + 0x18;
                                            u64 nl31 = (u64)(u64)(u8*)l31 + 0x28;
                                            u64 nl32 = t75;
                                            l28 = nl28;
                                            l29 = nl29;
                                            l30 = nl30;
                                            l31 = nl31;
                                            l32 = nl32;
                                            continue;
                                        } else {
                                            m63 = m61;
                                            m62 = m60;
                                            break;
                                        }
                                    }
                                    u32 v66 = self->mUnk20;
                                    m66 = m63;
                                    m68 = v66;
                                    m65 = m62;
                                    break;
                                }
                            } else {
                                if (t0 != (u64)(u64)((u8*)l1 + 0x1)) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x28;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x18;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    m66 = t0;
                                    m68 = v0;
                                    m65 = (u64)(u64)self;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        m70 = m66;
        m71 = m68;
        m69 = m65;
    } else {
        m70 = 0x0;
        m71 = v0;
        m69 = (u64)(u64)self;
    }
    if (m70 != (u64)(s32)m71) {
        self->mUnk20 = (u32)m70;
    }
    u64 v67 = (u64)(s32)self->mUnk30;
    u64 m82;
    if (m70 != v67) {
        u64 v68 = self->mUnk38;
        u64 t76 = (u64)(v68 + m70 * 0x28ull);
        u64 t77 = (u64)(v68 + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x28u);
        u64 r5 = Fn_7100630A90(t76, t77);
        u64 v69 = self->mUnk38;
        u64 t78 = (u64)(t76 - v69);
        u64 t79 = (u64)(((__int128)(s64)t78 * (__int128)(s64)0x6666666666666667ull) >> 64);
        u64 t80 = (u64)((s64)t79 >> 4);
        u64 t81 = (u64)(t80 + (t79 >> 63));
        u64 v70 = (u64)(s32)self->mUnk30;
        u64 t82 = (u64)(v69 + (u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)0x28u);
        u64 m79;
        u64 m76;
        if (t82 != t77) {
            u64 t83 = (u64)(v69 + t81 * 0x28ull);
            u64 t84 = (u64)(t83 + 0x20ull);
            u64 m72;
            u64 l33 = t77;
            u64 l34 = t81;
            u64 l35 = t84;
            for (;;) {
                u64 v71 = At<u64>((void*)l33, 0x0);
                u64 v72 = At<u64>((void*)l33, 0x8);
                u64 v73 = At<u64>((void*)l33, 0x10);
                At<u64>((void*)l35, -0x18) = v72;
                At<u64>((void*)l35, -0x10) = v73;
                At<u64>((void*)l35, -0x20) = v71;
                u64 v74 = At<u64>((void*)l33, 0x18);
                At<u64>((void*)l33, 0x18) = 0x0;
                At<u64>((void*)l35, -0x8) = v74;
                u64 v75 = At<u64>((void*)l33, 0x20);
                At<u64>((void*)l33, 0x20) = 0x0;
                At<u64>((void*)l35, 0x0) = v75;
                u64 r6 = Fn_Holder6D00A0_Reset(l33);
                u64 v76 = self->mUnk38;
                u64 v77 = (u64)(s32)self->mUnk30;
                u64 t85 = (u64)(v76 + (u64)(s64)(s32)(u32)v77 * (u64)(s64)(s32)0x28u);
                if ((u64)(u64)((u8*)l33 + 0x28) == t85) {
                    m72 = r6;
                    break;
                } else {
                    u64 nl33 = (u64)(u64)(u8*)l33 + 0x28;
                    u64 nl34 = (u64)(u64)(u8*)l34 + 0x1;
                    u64 nl35 = (u64)(u64)(u8*)l35 + 0x28;
                    l33 = nl33;
                    l34 = nl34;
                    l35 = nl35;
                    continue;
                }
            }
            m79 = (u64)(u64)(u8*)l34 + 0x1;
            m76 = m72;
        } else {
            m79 = t81;
            m76 = r5;
        }
        self->mUnk30 = (u32)m79;
        m82 = m76;
    } else {
        m82 = m69;
    }
    return m82;
}
