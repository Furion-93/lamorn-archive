// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u8 G_71018238A0[] __asm__("g_71018238A0");
extern u8 G_7101825398[] __asm__("g_7101825398");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0");
u64 Fn_BoxesOverlap915098(void*, u64) __asm__("_Z18BoxesOverlap915098PK9Box915098S1_");
u64 Fn_MaskedChildSet_AddLow(void*, u64) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");
u64 Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");

struct ObjE0E00 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x2];
    u8 mUnk12;  // 0x12
    u8 mPad13[0x1];
    u32 mUnk14;  // 0x14
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u16 mUnk44;  // 0x44
    u16 mUnk46;  // 0x46
    u8 mPad48[0x1E0];
    u32 mUnk228;  // 0x228
    u32 mUnk22C;  // 0x22C
    u8 mUnk230;  // 0x230
};

u64 Fn_71000E0E00(ObjE0E00* self, u64 a1, u32 a2, u64 a3) __asm__("Fn_71000E0E00");

// 0x71000E0E00
u64 Fn_71000E0E00(ObjE0E00* self, u64 a1, u32 a2, u64 a3) {
    alignas(16) u8 frame[0x120];
    u32 v0 = self->mUnk22C;
    u64 m145;
    if (v0 == (u32)a1) {
        m145 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk228;
        u32 v2 = (u32)self->mUnk44;
        self->mUnk22C = (u32)a1;
        u64 t0 = (u64)((u64)v1 >> 16);
        if (v2 != (u32)(u16)v1) {
            u32 v3 = self->mUnk28;
            u32 t1 = (u32)(v1 & 0xFFFFu);
            self->mUnk46 = (u16)(u32)t0;
            self->mUnk44 = (u16)t1;
            if (!((u32)(v3 + 0x2u) == 0)) {
                self->mUnk28 = 0xFFFFFFFE;
                if (t1 == 0) {
                    u32 t2 = (u32)(0x14u - (u32)t0);
                    if (t2 <= 0x13u) {
                        u64 t3 = (u64)((u64)t2 + 0x31ull);
                        u64 l0 = t3;
                        for (;;) {
                            u64 t4 = (u64)&((u64*)(self))[l0];
                            u64 v4 = At<u64>((void*)t4, 0x0);
                            u32 v5 = At<u32>((void*)v4, 0x1C);
                            if ((u32)(v5 + 0x2u) != 0) {
                                self->mUnk28 = v5;
                                break;
                            } else {
                                if ((u32)l0 == 0x44u) {
                                    break;
                                } else {
                                    l0 = (u64)(u64)(u8*)l0 + 0x1;
                                    continue;
                                }
                            }
                        }
                    }
                } else {
                    u64 t5 = (u64)((u64)v1 & 0xFFFFull);
                    u64 l1 = (u64)(u64)(u8*)self + 0x188;
                    u64 l2 = t5;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l1, 0x0);
                        u32 v7 = At<u32>((void*)v6, 0x1C);
                        if ((u32)(v7 + 0x2u) != 0) {
                            self->mUnk28 = v7;
                            break;
                        } else {
                            u64 t6 = (u64)(l2 - 0x1ull);
                            if (l2 != 0x1ull) {
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                u64 nl2 = t6;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                u32 t7 = (u32)(0x14u - (u32)t0);
                                if (t7 <= 0x13u) {
                                    u64 t8 = (u64)((u64)t7 + 0x31ull);
                                    u64 l3 = t8;
                                    for (;;) {
                                        u64 t9 = (u64)&((u64*)(self))[l3];
                                        u64 v8 = At<u64>((void*)t9, 0x0);
                                        u32 v9 = At<u32>((void*)v8, 0x1C);
                                        if ((u32)(v9 + 0x2u) != 0) {
                                            self->mUnk28 = v9;
                                            break;
                                        } else {
                                            if ((u32)l3 == 0x44u) {
                                                break;
                                            } else {
                                                l3 = (u64)(u64)(u8*)l3 + 0x1;
                                                continue;
                                            }
                                        }
                                    }
                                    break;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            u32 m18;
            u64 m19;
            u64 m20;
            if (t1 == 0) {
                m18 = t1;
                m19 = 0x0;
                m20 = 0x0;
            } else {
                u64 t10 = (u64)((u64)v1 & 0xFFFFull);
                u32 m11;
                u64 m12;
                u64 m13;
                u64 l4 = 0x0;
                u64 l5 = 0x0;
                u64 l6 = 0x0;
                u64 l7 = t10;
                u64 l8 = (u64)(u64)(u8*)self + 0x188;
                u64 l9 = (u64)(u64)(u8*)self + 0x50;
                for (;;) {
                    u64 v10 = At<u64>((void*)l8, 0x0);
                    u64 t11 = (u64)(l7 - 0x1ull);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    u64 v12 = At<u64>((void*)v10, 0x10);
                    At<u64>((void*)l9, -0x8) = v11;
                    At<u64>((void*)l9, 0x0) = v12;
                    u64 v13 = At<u64>((void*)l8, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    u64 v15 = At<u64>((void*)v13, 0x10);
                    u32 v16 = At<u32>((void*)v13, 0x18);
                    u64 t12 = (u64)(v14 | l6);
                    u64 t13 = (u64)(v15 | l5);
                    u32 t14 = (u32)(v16 | (u32)l4);
                    if (l7 != 0x1ull) {
                        u64 nl4 = (u64)t14;
                        u64 nl5 = t13;
                        u64 nl6 = t12;
                        u64 nl7 = t11;
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x10;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m11 = t14;
                        m12 = t13;
                        m13 = t12;
                        break;
                    }
                }
                m18 = m11;
                m19 = m12;
                m20 = m13;
            }
            u32 t15 = (u32)(0x14u - (u32)t0);
            u64 m30;
            u64 m29;
            u32 m28;
            if (t15 <= 0x13u) {
                u64 t16 = (u64)((u64)t15 + 0x31ull);
                u64 t17 = (u64)((u64)(u64)self + ((u64)(u32)t15 << 4));
                u64 t18 = (u64)(t17 + 0x50ull);
                u64 m24;
                u64 m23;
                u32 m22;
                u64 l10 = (u64)m18;
                u64 l11 = m19;
                u64 l12 = m20;
                u64 l13 = t16;
                u64 l14 = t18;
                for (;;) {
                    u64 t19 = (u64)(self) + (l13 << 3);
                    u64 v17 = At<u64>((void*)t19, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x8);
                    u64 v19 = At<u64>((void*)v17, 0x10);
                    At<u64>((void*)l14, -0x8) = v18;
                    At<u64>((void*)l14, 0x0) = v19;
                    u64 t20 = (u64)(self) + (l13 << 3);
                    u64 v20 = At<u64>((void*)t20, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x8);
                    u64 v22 = At<u64>((void*)v20, 0x10);
                    u32 v23 = At<u32>((void*)v20, 0x18);
                    u64 t21 = (u64)(v21 | l12);
                    u64 t22 = (u64)(v22 | l11);
                    u32 t23 = (u32)(v23 | (u32)l10);
                    if ((u32)l13 == 0x44u) {
                        m24 = t21;
                        m23 = t22;
                        m22 = t23;
                        break;
                    } else {
                        u64 nl10 = (u64)t23;
                        u64 nl11 = t22;
                        u64 nl12 = t21;
                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x1;
                        u64 nl14 = (u64)(u64)(u8*)l14 + 0x10;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    }
                }
                m30 = m24;
                m29 = m23;
                m28 = m22;
            } else {
                m30 = m20;
                m29 = m19;
                m28 = m18;
            }
            self->mUnk30 = m30;
            self->mUnk38 = m29;
            self->mUnk40 = m28;
        } else {
            u32 v24 = (u32)self->mUnk46;
            if (!(v24 == (u32)t0)) {
                u32 v25 = self->mUnk28;
                u32 t24 = (u32)(v1 & 0xFFFFu);
                self->mUnk46 = (u16)(u32)t0;
                self->mUnk44 = (u16)t24;
                if (!((u32)(v25 + 0x2u) == 0)) {
                    self->mUnk28 = 0xFFFFFFFE;
                    if (t24 == 0) {
                        u32 t25 = (u32)(0x14u - (u32)t0);
                        if (t25 <= 0x13u) {
                            u64 t26 = (u64)((u64)t25 + 0x31ull);
                            u64 l15 = t26;
                            for (;;) {
                                u64 t27 = (u64)(self) + (l15 << 3);
                                u64 v26 = At<u64>((void*)t27, 0x0);
                                u32 v27 = At<u32>((void*)v26, 0x1C);
                                if ((u32)(v27 + 0x2u) != 0) {
                                    self->mUnk28 = v27;
                                    break;
                                } else {
                                    if ((u32)l15 == 0x44u) {
                                        break;
                                    } else {
                                        l15 = (u64)(u64)(u8*)l15 + 0x1;
                                        continue;
                                    }
                                }
                            }
                        }
                    } else {
                        u64 t28 = (u64)((u64)v1 & 0xFFFFull);
                        u64 l16 = (u64)(u64)(u8*)self + 0x188;
                        u64 l17 = t28;
                        for (;;) {
                            u64 v28 = At<u64>((void*)l16, 0x0);
                            u32 v29 = At<u32>((void*)v28, 0x1C);
                            if ((u32)(v29 + 0x2u) != 0) {
                                self->mUnk28 = v29;
                                break;
                            } else {
                                u64 t29 = (u64)(l17 - 0x1ull);
                                if (l17 != 0x1ull) {
                                    u64 nl16 = (u64)(u64)(u8*)l16 + 0x8;
                                    u64 nl17 = t29;
                                    l16 = nl16;
                                    l17 = nl17;
                                    continue;
                                } else {
                                    u32 t30 = (u32)(0x14u - (u32)t0);
                                    if (t30 <= 0x13u) {
                                        u64 t31 = (u64)((u64)t30 + 0x31ull);
                                        u64 l18 = t31;
                                        for (;;) {
                                            u64 t32 = (u64)(self) + (l18 << 3);
                                            u64 v30 = At<u64>((void*)t32, 0x0);
                                            u32 v31 = At<u32>((void*)v30, 0x1C);
                                            if ((u32)(v31 + 0x2u) != 0) {
                                                self->mUnk28 = v31;
                                                break;
                                            } else {
                                                if ((u32)l18 == 0x44u) {
                                                    break;
                                                } else {
                                                    l18 = (u64)(u64)(u8*)l18 + 0x1;
                                                    continue;
                                                }
                                            }
                                        }
                                        break;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                u32 m52;
                u64 m53;
                u64 m54;
                if (t24 == 0) {
                    m52 = t24;
                    m53 = 0x0;
                    m54 = 0x0;
                } else {
                    u64 t33 = (u64)((u64)v1 & 0xFFFFull);
                    u32 m45;
                    u64 m46;
                    u64 m47;
                    u64 l19 = 0x0;
                    u64 l20 = 0x0;
                    u64 l21 = 0x0;
                    u64 l22 = t33;
                    u64 l23 = (u64)(u64)(u8*)self + 0x188;
                    u64 l24 = (u64)(u64)(u8*)self + 0x50;
                    for (;;) {
                        u64 v32 = At<u64>((void*)l23, 0x0);
                        u64 t34 = (u64)(l22 - 0x1ull);
                        u64 v33 = At<u64>((void*)v32, 0x8);
                        u64 v34 = At<u64>((void*)v32, 0x10);
                        At<u64>((void*)l24, -0x8) = v33;
                        At<u64>((void*)l24, 0x0) = v34;
                        u64 v35 = At<u64>((void*)l23, 0x0);
                        u64 v36 = At<u64>((void*)v35, 0x8);
                        u64 v37 = At<u64>((void*)v35, 0x10);
                        u32 v38 = At<u32>((void*)v35, 0x18);
                        u64 t35 = (u64)(v36 | l21);
                        u64 t36 = (u64)(v37 | l20);
                        u32 t37 = (u32)(v38 | (u32)l19);
                        if (l22 != 0x1ull) {
                            u64 nl19 = (u64)t37;
                            u64 nl20 = t36;
                            u64 nl21 = t35;
                            u64 nl22 = t34;
                            u64 nl23 = (u64)(u64)(u8*)l23 + 0x8;
                            u64 nl24 = (u64)(u64)(u8*)l24 + 0x10;
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            l22 = nl22;
                            l23 = nl23;
                            l24 = nl24;
                            continue;
                        } else {
                            m45 = t37;
                            m46 = t36;
                            m47 = t35;
                            break;
                        }
                    }
                    m52 = m45;
                    m53 = m46;
                    m54 = m47;
                }
                u32 t38 = (u32)(0x14u - (u32)t0);
                u64 m64;
                u64 m63;
                u32 m62;
                if (t38 <= 0x13u) {
                    u64 t39 = (u64)((u64)t38 + 0x31ull);
                    u64 t40 = (u64)((u64)(u64)self + ((u64)(u32)t38 << 4));
                    u64 t41 = (u64)(t40 + 0x50ull);
                    u64 m58;
                    u64 m57;
                    u32 m56;
                    u64 l25 = (u64)m52;
                    u64 l26 = m53;
                    u64 l27 = m54;
                    u64 l28 = t39;
                    u64 l29 = t41;
                    for (;;) {
                        u64 t42 = (u64)(self) + (l28 << 3);
                        u64 v39 = At<u64>((void*)t42, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x8);
                        u64 v41 = At<u64>((void*)v39, 0x10);
                        At<u64>((void*)l29, -0x8) = v40;
                        At<u64>((void*)l29, 0x0) = v41;
                        u64 t43 = (u64)(self) + (l28 << 3);
                        u64 v42 = At<u64>((void*)t43, 0x0);
                        u64 v43 = At<u64>((void*)v42, 0x8);
                        u64 v44 = At<u64>((void*)v42, 0x10);
                        u32 v45 = At<u32>((void*)v42, 0x18);
                        u64 t44 = (u64)(v43 | l27);
                        u64 t45 = (u64)(v44 | l26);
                        u32 t46 = (u32)(v45 | (u32)l25);
                        if ((u32)l28 == 0x44u) {
                            m58 = t44;
                            m57 = t45;
                            m56 = t46;
                            break;
                        } else {
                            u64 nl25 = (u64)t46;
                            u64 nl26 = t45;
                            u64 nl27 = t44;
                            u64 nl28 = (u64)(u64)(u8*)l28 + 0x1;
                            u64 nl29 = (u64)(u64)(u8*)l29 + 0x10;
                            l25 = nl25;
                            l26 = nl26;
                            l27 = nl27;
                            l28 = nl28;
                            l29 = nl29;
                            continue;
                        }
                    }
                    m64 = m58;
                    m63 = m57;
                    m62 = m56;
                } else {
                    m64 = m54;
                    m63 = m53;
                    m62 = m52;
                }
                self->mUnk30 = m64;
                self->mUnk38 = m63;
                self->mUnk40 = m62;
            }
        }
        u32 v46 = (u32)self->mUnk230;
        u64 m90;
        if (((v46 >> 3) & 1) != 0) {
            m90 = (u64)(u64)self;
        } else {
            u64 m84;
            if ((u32)a1 != 0x3u) {
                u64 m78;
                if ((u32)a1 != 0x1u) {
                    m78 = (u64)(u64)self;
                } else {
                    u32 v47 = self->mUnk14;
                    u64 v48 = G_71013C2D30;
                    u64 v49 = G_71013C2D38;
                    At<u16>(frame, 0x41) = 0xFFFF;
                    At<u16>(frame, 0xAC) = 0xFF0F;
                    At<u16>(frame, 0x10) = 0x2;
                    At<u64>(frame, 0x20) = 0x0;
                    At<u64>(frame, 0x28) = 0x0;
                    u64 v50 = self->mUnk00;
                    At<u64>(frame, 0xF8) = v48;
                    u32 v51 = At<u32>(G_7101825398, 0);
                    At<u64>(frame, 0x100) = v49;
                    At<u64>(frame, 0x108) = 0x3F800000;
                    At<u8>(frame, 0x40) = 0x0;
                    At<u8>(frame, 0x43) = 0x0;
                    At<u32>(frame, 0xB0) = 0x0;
                    At<u32>(frame, 0xF4) = 0x1;
                    At<u32>(frame, 0x14) = 0x1;
                    At<u32>(frame, 0x18) = v47;
                    At<u32>(frame, 0x110) = v51;
                    u32 v52 = At<u32>(G_710182EFB0, 0);
                    At<u32>(frame, 0x114) = v52;
                    At<u64>(frame, 0x30) = 0x0;
                    At<u64>(frame, 0x38) = 0x0;
                    At<u64>(frame, 0x118) = 0x3F80000000000000;
                    u64 v53 = At<u64>(G_71018238A0, 0);
                    At<u64>(frame, 0x4C) = 0x2;
                    u64 v54 = At<u64>((void*)v53, 0x0);
                    u64 v55 = At<u64>((void*)v53, 0x8);
                    At<u64>(frame, 0x5C) = 0x100000000;
                    At<u32>(frame, 0x1C) = 0x0;
                    At<u32>(frame, 0x64) = 0x7;
                    At<u64>(frame, 0x68) = v54;
                    At<u64>(frame, 0x70) = v55;
                    At<u32>(frame, 0xC) = 0x9;
                    At<u64>(frame, 0x54) = 0x700000006;
                    At<u32>(frame, 0x78) = 0xFFFFFFFF;
                    At<u32>(frame, 0x44) = 0xFFFFFFFF;
                    At<u32>(frame, 0x48) = 0x1;
                    u64 r0 = Fn_RenderDrawContext_ApplyStates(v50, (frame + 0xC));
                    m78 = r0;
                }
                m84 = m78;
            } else {
                At<u8>(frame, 0x40) = 0x0;
                u64 v56 = G_71013C2D30;
                u64 v57 = G_71013C2D38;
                At<u16>(frame, 0x10) = 0x2;
                u32 v58 = self->mUnk14;
                At<u16>(frame, 0x41) = 0xFFFF;
                At<u16>(frame, 0xAC) = 0xFF0F;
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = 0x0;
                u64 v59 = self->mUnk00;
                At<u64>(frame, 0xF8) = v56;
                u32 v60 = At<u32>(G_7101825398, 0);
                At<u64>(frame, 0x100) = v57;
                At<u64>(frame, 0x108) = 0x3F800000;
                At<u8>(frame, 0x43) = 0x0;
                At<u32>(frame, 0xB0) = 0x0;
                At<u32>(frame, 0xF4) = 0x1;
                At<u32>(frame, 0x14) = 0x1;
                At<u32>(frame, 0x18) = v58;
                At<u32>(frame, 0x110) = v60;
                u32 v61 = At<u32>(G_710182EFB0, 0);
                At<u32>(frame, 0x114) = v61;
                At<u64>(frame, 0x30) = 0x0;
                At<u64>(frame, 0x38) = 0x0;
                At<u64>(frame, 0x118) = 0x3F80000000000000;
                u64 v62 = At<u64>(G_71018238A0, 0);
                u64 v63 = At<u64>((void*)v62, 0x0);
                u64 v64 = At<u64>((void*)v62, 0x8);
                At<u32>(frame, 0x1C) = 0x0;
                At<u64>(frame, 0x54) = 0x100000006;
                At<u32>(frame, 0x64) = 0x1;
                At<u64>(frame, 0x68) = v63;
                At<u64>(frame, 0x70) = v64;
                At<u32>(frame, 0xC) = 0x9;
                At<u64>(frame, 0x4C) = 0x6;
                At<u64>(frame, 0x5C) = 0x100000000;
                At<u32>(frame, 0x78) = 0xFFFFFFFF;
                At<u32>(frame, 0x44) = 0xFFFFFFFF;
                At<u32>(frame, 0x48) = 0x1;
                u64 r1 = Fn_RenderDrawContext_ApplyStates(v59, (frame + 0xC));
                m84 = r1;
            }
            m90 = m84;
        }
        u32 v65 = (u32)self->mUnk230;
        u64 m142;
        if (((v65 >> 2) & 1) != 0) {
            m142 = m90;
        } else {
            u64 m139;
            if ((u32)a1 != 0x3u) {
                u64 m114;
                if ((u32)a1 != 0x1u) {
                    m114 = m90;
                } else {
                    u64 v66 = self->mUnk20;
                    u64 v67 = self->mUnk08;
                    u64 t47 = (u64)((v66 == 0x0ull) ? (u64)a3 : v66);
                    u32 v68 = At<u32>((void*)v67, 0x3B8);
                    u64 m108;
                    if (v68 != 0x2u) {
                        m108 = m90;
                    } else {
                        u32 v69 = (u32)At<u8>((void*)v67, 0x429);
                        u64 m106;
                        if (v69 != 0) {
                            u64 v70 = (u64)(s32)At<u32>((void*)v67, 0x248);
                            u64 m104;
                            if ((u32)v70 == 0) {
                                m104 = m90;
                            } else {
                                u64 v71 = At<u64>((void*)v67, 0x250);
                                u64 t48 = (u64)(v70 + (v70 << 1));
                                u64 t49 = (u64)(t48 << 4);
                                u64 m99;
                                u64 m98;
                                u64 l30 = m90;
                                u64 l31 = 0x0;
                                u64 l32 = v71;
                                u64 l33 = t49;
                                for (;;) {
                                    u32 v72 = (u32)At<u16>((void*)l32, 0x0);
                                    u64 m96;
                                    u64 m97;
                                    if (v72 == 0) {
                                        u64 m94;
                                        u64 m95;
                                        if (l31 != 0) {
                                            u32 v73 = (u32)(s16)At<u16>((void*)l32, 0x2);
                                            u32 v74 = (u32)(s16)At<u16>((void*)l31, 0x2);
                                            u64 m92;
                                            u64 m93;
                                            if ((s32)v73 < (s32)v74) {
                                                u64 r2 = Fn_BoxesOverlap915098((u8*)l32 + 0x4, t47);
                                                u64 t50 = (u64)(((u32)((u32)r2 & 0x1u) != 0) ? l32 : l31);
                                                m92 = r2;
                                                m93 = t50;
                                            } else {
                                                m92 = l30;
                                                m93 = l31;
                                            }
                                            m94 = m92;
                                            m95 = m93;
                                        } else {
                                            u64 r3 = Fn_BoxesOverlap915098((u8*)l32 + 0x4, t47);
                                            u64 t51 = (u64)(((u32)((u32)r3 & 0x1u) != 0) ? l32 : l31);
                                            m94 = r3;
                                            m95 = t51;
                                        }
                                        m96 = m94;
                                        m97 = m95;
                                    } else {
                                        m96 = l30;
                                        m97 = l31;
                                    }
                                    u64 t52 = (u64)(l33 - 0x30ull);
                                    if (l33 != 0x30ull) {
                                        u64 nl30 = m96;
                                        u64 nl31 = m97;
                                        u64 nl32 = (u64)(u64)(u8*)l32 + 0x30;
                                        u64 nl33 = t52;
                                        l30 = nl30;
                                        l31 = nl31;
                                        l32 = nl32;
                                        l33 = nl33;
                                        continue;
                                    } else {
                                        m99 = m97;
                                        m98 = m96;
                                        break;
                                    }
                                }
                                u64 m102;
                                if (m99 == 0) {
                                    m102 = m98;
                                } else {
                                    u64 v75 = At<u64>((void*)v67, 0x3A0);
                                    u64 m101;
                                    if (v75 == 0) {
                                        m101 = m98;
                                    } else {
                                        u64 v76 = At<u64>((void*)m99, 0x20);
                                        Fn_MaskedChildSet_AddLow((u8*)self + 0x28, v76);
                                        u64 r5 = Fn_MaskedChildSet_AddLow((u8*)self + 0x28, v75);
                                        m101 = r5;
                                    }
                                    m102 = m101;
                                }
                                m104 = m102;
                            }
                            m106 = m104;
                        } else {
                            m106 = m90;
                        }
                        m108 = m106;
                    }
                    u64 v77 = self->mUnk08;
                    u32 v78 = At<u32>((void*)v77, 0x3B8);
                    u64 m113;
                    if (v78 != 0x2u) {
                        m113 = m108;
                    } else {
                        u32 v79 = (u32)At<u8>((void*)v77, 0x429);
                        u64 m112;
                        if (v79 == 0) {
                            m112 = m108;
                        } else {
                            u64 v80 = (u64)(s32)At<u32>((void*)v77, 0x248);
                            u64 m111;
                            if ((u32)v80 == 0) {
                                m111 = m108;
                            } else {
                                u64 v81 = At<u64>((void*)v77, 0x250);
                                u64 t53 = (u64)(v80 + (v80 << 1));
                                u64 t54 = (u64)(t53 << 4);
                                u64 m110;
                                u64 l34 = (u64)(u64)(u8*)v81 + 0x20;
                                u64 l35 = t54;
                                for (;;) {
                                    u32 v82 = (u32)At<u16>((void*)l34, -0x20);
                                    if (v82 == 0x1u) {
                                        u64 v83 = At<u64>((void*)l34, 0x0);
                                        u64 r6 = Fn_MaskedChildSet_AddLow((u8*)self + 0x28, v83);
                                        m110 = r6;
                                        break;
                                    } else {
                                        u64 t55 = (u64)(l35 - 0x30ull);
                                        if (l35 != 0x30ull) {
                                            u64 nl34 = (u64)(u64)(u8*)l34 + 0x30;
                                            u64 nl35 = t55;
                                            l34 = nl34;
                                            l35 = nl35;
                                            continue;
                                        } else {
                                            m110 = m108;
                                            break;
                                        }
                                    }
                                }
                                m111 = m110;
                            }
                            m112 = m111;
                        }
                        m113 = m112;
                    }
                    m114 = m113;
                }
                m139 = m114;
            } else {
                u64 v84 = self->mUnk20;
                u64 v85 = self->mUnk08;
                u64 t56 = (u64)((v84 == 0x0ull) ? (u64)a3 : v84);
                u32 v86 = At<u32>((void*)v85, 0x3B8);
                u64 m133;
                if (v86 != 0x2u) {
                    m133 = m90;
                } else {
                    u32 v87 = (u32)At<u8>((void*)v85, 0x429);
                    u64 m131;
                    if (v87 != 0) {
                        u64 v88 = (u64)(s32)At<u32>((void*)v85, 0x248);
                        u64 m129;
                        if ((u32)v88 == 0) {
                            m129 = m90;
                        } else {
                            u64 v89 = At<u64>((void*)v85, 0x250);
                            u64 t57 = (u64)(v88 + (v88 << 1));
                            u64 t58 = (u64)(t57 << 4);
                            u64 m124;
                            u64 m123;
                            u64 l36 = m90;
                            u64 l37 = 0x0;
                            u64 l38 = v89;
                            u64 l39 = t58;
                            for (;;) {
                                u32 v90 = (u32)At<u16>((void*)l38, 0x0);
                                u64 m121;
                                u64 m122;
                                if (v90 == 0) {
                                    u64 m119;
                                    u64 m120;
                                    if (l37 != 0) {
                                        u32 v91 = (u32)(s16)At<u16>((void*)l38, 0x2);
                                        u32 v92 = (u32)(s16)At<u16>((void*)l37, 0x2);
                                        u64 m117;
                                        u64 m118;
                                        if ((s32)v91 < (s32)v92) {
                                            u64 r7 = Fn_BoxesOverlap915098((u8*)l38 + 0x4, t56);
                                            u64 t59 = (u64)(((u32)((u32)r7 & 0x1u) != 0) ? l38 : l37);
                                            m117 = r7;
                                            m118 = t59;
                                        } else {
                                            m117 = l36;
                                            m118 = l37;
                                        }
                                        m119 = m117;
                                        m120 = m118;
                                    } else {
                                        u64 r8 = Fn_BoxesOverlap915098((u8*)l38 + 0x4, t56);
                                        u64 t60 = (u64)(((u32)((u32)r8 & 0x1u) != 0) ? l38 : l37);
                                        m119 = r8;
                                        m120 = t60;
                                    }
                                    m121 = m119;
                                    m122 = m120;
                                } else {
                                    m121 = l36;
                                    m122 = l37;
                                }
                                u64 t61 = (u64)(l39 - 0x30ull);
                                if (l39 != 0x30ull) {
                                    u64 nl36 = m121;
                                    u64 nl37 = m122;
                                    u64 nl38 = (u64)(u64)(u8*)l38 + 0x30;
                                    u64 nl39 = t61;
                                    l36 = nl36;
                                    l37 = nl37;
                                    l38 = nl38;
                                    l39 = nl39;
                                    continue;
                                } else {
                                    m124 = m122;
                                    m123 = m121;
                                    break;
                                }
                            }
                            u64 m127;
                            if (m124 == 0) {
                                m127 = m123;
                            } else {
                                u64 v93 = At<u64>((void*)v85, 0x3A0);
                                u64 m126;
                                if (v93 == 0) {
                                    m126 = m123;
                                } else {
                                    u64 v94 = At<u64>((void*)m124, 0x28);
                                    Fn_MaskedChildSet_AddLow((u8*)self + 0x28, v94);
                                    u64 r10 = Fn_MaskedChildSet_AddLow((u8*)self + 0x28, v93);
                                    m126 = r10;
                                }
                                m127 = m126;
                            }
                            m129 = m127;
                        }
                        m131 = m129;
                    } else {
                        m131 = m90;
                    }
                    m133 = m131;
                }
                u64 v95 = self->mUnk08;
                u32 v96 = At<u32>((void*)v95, 0x3B8);
                u64 m138;
                if (v96 != 0x2u) {
                    m138 = m133;
                } else {
                    u32 v97 = (u32)At<u8>((void*)v95, 0x429);
                    u64 m137;
                    if (v97 != 0) {
                        u64 v98 = (u64)(s32)At<u32>((void*)v95, 0x248);
                        u64 m136;
                        if ((u32)v98 == 0) {
                            m136 = m133;
                        } else {
                            u64 v99 = At<u64>((void*)v95, 0x250);
                            u64 t62 = (u64)(v98 + (v98 << 1));
                            u64 t63 = (u64)(t62 << 4);
                            u64 m135;
                            u64 l40 = (u64)(u64)(u8*)v99 + 0x28;
                            u64 l41 = t63;
                            for (;;) {
                                u32 v100 = (u32)At<u16>((void*)l40, -0x28);
                                if (v100 == 0x1u) {
                                    u64 v101 = At<u64>((void*)l40, 0x0);
                                    u64 r11 = Fn_MaskedChildSet_AddLow((u8*)self + 0x28, v101);
                                    m135 = r11;
                                    break;
                                } else {
                                    u64 t64 = (u64)(l41 - 0x30ull);
                                    if (l41 != 0x30ull) {
                                        u64 nl40 = (u64)(u64)(u8*)l40 + 0x30;
                                        u64 nl41 = t64;
                                        l40 = nl40;
                                        l41 = nl41;
                                        continue;
                                    } else {
                                        m135 = m133;
                                        break;
                                    }
                                }
                            }
                            m136 = m135;
                        }
                        m137 = m136;
                    } else {
                        m137 = m133;
                    }
                    m138 = m137;
                }
                m139 = m138;
            }
            m142 = m139;
        }
        m145 = m142;
    }
    u32 v102 = (u32)self->mUnk230;
    u32 t65 = (u32)(((u32)(v102 & 0x1u) == 0) ? 1 : 0);
    u32 t66 = (u32)(t65 ^ (u32)a2);
    u64 m146;
    if (((t66 >> 0) & 1) != 0) {
        m146 = m145;
    } else {
        u32 t67 = (u32)((u32)a2 & 0x1u);
        u32 t68 = (u32)(v102 & 0xFEu);
        At<u8>(frame, 0x11) = 0x0;
        u32 t69 = (u32)(t68 | t67);
        At<u8>(frame, 0x40) = 0x0;
        self->mUnk230 = (u8)t69;
        At<u16>(frame, 0x41) = 0xFFFF;
        At<u64>(frame, 0x44) = 0x1FFFFFFFF;
        At<u64>(frame, 0x14) = 0x400000001;
        At<u32>(frame, 0x1C) = 0x1;
        At<u8>(frame, 0x43) = 0x0;
        At<u64>(frame, 0x4C) = 0x0;
        At<u64>(frame, 0x54) = 0x1;
        At<u64>(frame, 0x5C) = 0x100000000;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        u64 v103 = At<u64>(G_71018238A0, 0);
        u64 v104 = At<u64>((void*)v103, 0x0);
        u64 v105 = At<u64>((void*)v103, 0x8);
        u64 v106 = self->mUnk00;
        At<u32>(frame, 0xF4) = 0x1;
        At<u32>(frame, 0x64) = 0x0;
        At<u32>(frame, 0xB0) = 0x0;
        At<u64>(frame, 0x68) = v104;
        At<u64>(frame, 0x70) = v105;
        At<u32>(frame, 0x78) = 0xFFFFFFFF;
        At<u16>(frame, 0xAC) = 0xFF0F;
        u64 v107 = G_71013C2D30;
        u64 v108 = G_71013C2D38;
        At<u64>(frame, 0xF8) = v107;
        At<u64>(frame, 0x100) = v108;
        At<u64>(frame, 0x108) = 0x3F800000;
        u32 v109 = At<u32>(G_7101825398, 0);
        At<u32>(frame, 0x110) = v109;
        u32 v110 = At<u32>(G_710182EFB0, 0);
        At<u32>(frame, 0x114) = v110;
        At<u64>(frame, 0x118) = 0x3F80000000000000;
        u32 v111 = (u32)self->mUnk12;
        At<u32>(frame, 0xC) = 0x2;
        u32 t70 = (u32)(((u32)((u32)a2 & 0x1u) != 0) ? 0x0u : v111);
        At<u8>(frame, 0x10) = (u8)t70;
        u64 r12 = Fn_RenderDrawContext_ApplyStates(v106, (frame + 0xC));
        m146 = r12;
    }
    return m146;
}
