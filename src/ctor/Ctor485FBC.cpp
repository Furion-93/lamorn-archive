// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats4f Fn_710048633C(void*, u64, void*, u64) __asm__("Fn_710048633C");
u64 Fn_RefPairVector800B54_Erase(void*, u64, void*) __asm__("_ZN19RefPairVector800B545EraseEP13RefPair800B54S1_");

struct Obj485FBC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x10];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
};

u32 Init485FBC(Obj485FBC* self, u64 a1, u8* a2, u64 a3);

// 0x7100485FBC
u32 Init485FBC(Obj485FBC* self, u64 a1, u8* a2, u64 a3) {
    Floats4f r0 = Fn_710048633C((u8*)self + 0x50, a1, a2, a3);
    u32 v0 = self->mUnk40;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk48;
        f32 l0 = r0.f0;
        f32 l1 = r0.f1;
        f32 l2 = r0.f2;
        f32 l3 = r0.f3;
        u64 l4 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l4, 0x0);
            u64 m5;
            if (v2 == 0) {
                u64 r1 = Fn_RefPairVector800B54_Erase((u8*)self + 0x40, l4, (u8*)l4 + 0x10);  // cold
                m5 = r1;  // cold
            } else {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x18);
                u64 r2 = ((u64 (*)(u64, u64, void*, u64))v4)(v2, a1, a2, a3);
                u64 m2;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    u64 r3 = Fn_RefPairVector800B54_Erase((u8*)self + 0x40, l4, (u8*)l4 + 0x10);  // cold
                    m2 = r3;  // cold
                } else {
                    m2 = (u64)((u64)l4 + 0x10);
                }
                m5 = m2;
            }
            u64 v5 = self->mUnk48;
            u64 v6 = (u64)(s32)self->mUnk40;
            u64 t0 = (u64)(v5 + (v6 << 4));
            if ((u8*)m5 != (u8*)t0) {
                l4 = m5;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v7 = At<u32>(a2, 0x18);
    self->mUnk2C = v7;
    u64 v8 = At<u64>(a2, 0xF0);
    u64 v9 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m23;
    if ((u32)v9 == 0) {
        u64 t1 = (u64)&((f32*)(v8))[v9];
        u64 m14;
        if ((u8*)v8 == (u8*)t1) {
            m14 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v10 = At<u64>(a2, 0xB0);
            u64 t2 = (u64)(v8 - v8);
            u64 t3 = (u64)(v10 + t2);
            m14 = t3;
        }
        m23 = m14;
    } else {
        u64 t4 = (u64)(v9 << 2);
        u64 m17;
        u64 l5 = v8;
        u64 l6 = t4;
        for (;;) {
            u32 v11 = At<u32>((void*)l5, 0x0);
            if (v11 == 0xBCA078F7u) {
                u64 t5 = (u64)(v8 + (v9 << 2));
                if ((u8*)l5 == (u8*)t5) {
                    m17 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v12 = At<u64>(a2, 0xB0);
                    u64 t6 = (u64)(l5 - v8);
                    u64 t7 = (u64)(v12 + t6);
                    m17 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t8;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m17 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m23 = m17;
    }
    u32 v13 = At<u32>((void*)m23, 0x0);
    self->mUnk18 = v13;
    u64 v14 = At<u64>(a2, 0xF0);
    u64 v15 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m37;
    if ((u32)v15 == 0) {
        u64 t9 = (u64)&((f32*)(v14))[v15];
        u64 m28;
        if ((u8*)v14 == (u8*)t9) {
            m28 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v16 = At<u64>(a2, 0xB0);
            u64 t10 = (u64)(v14 - v14);
            u64 t11 = (u64)(v16 + t10);
            m28 = t11;
        }
        m37 = m28;
    } else {
        u64 t12 = (u64)(v15 << 2);
        u64 m31;
        u64 l7 = v14;
        u64 l8 = t12;
        for (;;) {
            u32 v17 = At<u32>((void*)l7, 0x0);
            if (v17 == 0x2095A979u) {
                u64 t13 = (u64)(v14 + (v15 << 2));
                if ((u8*)l7 == (u8*)t13) {
                    m31 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v18 = At<u64>(a2, 0xB0);
                    u64 t14 = (u64)(l7 - v14);
                    u64 t15 = (u64)(v18 + t14);
                    m31 = t15;
                    break;
                }
            } else {
                u64 t16 = (u64)(l8 - 0x4ull);
                if (l8 != 0x4ull) {
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    u64 nl8 = t16;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m31 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m37 = m31;
    }
    u32 v19 = At<u32>((void*)m37, 0x0);
    self->mUnk20 = v19;
    u32 m107;
    if ((u32)(v19 + 0x1u) == 0) {
        u64 v20 = At<u64>(a2, 0xF0);  // cold
        u64 v21 = (u64)(s32)At<u32>(a2, 0xE8);  // cold
        u64 m49;  // cold
        if ((u32)v21 == 0) {  // cold
            u64 t17 = (u64)&((f32*)(v20))[v21];  // cold
            u64 m40;  // cold
            if ((u8*)v20 == (u8*)t17) {  // cold
                m40 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v22 = At<u64>(a2, 0xB0);  // cold
                u64 t18 = (u64)(v20 - v20);  // cold
                u64 t19 = (u64)(v22 + t18);  // cold
                m40 = t19;  // cold
            }
            m49 = m40;  // cold
        } else {
            u64 t20 = (u64)(v21 << 2);  // cold
            u64 m43;  // cold
            u64 l9 = v20;  // cold
            u64 l10 = t20;  // cold
            for (;;) {  // cold
                u32 v23 = At<u32>((void*)l9, 0x0);  // cold
                if (v23 == 0x16169AEAu) {  // cold
                    u64 t21 = (u64)(v20 + (v21 << 2));  // cold
                    if ((u8*)l9 == (u8*)t21) {  // cold
                        m43 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v24 = At<u64>(a2, 0xB0);  // cold
                        u64 t22 = (u64)(l9 - v20);  // cold
                        u64 t23 = (u64)(v24 + t22);  // cold
                        m43 = t23;  // cold
                        break;
                    }
                } else {
                    u64 t24 = (u64)(l10 - 0x4ull);  // cold
                    if (l10 != 0x4ull) {  // cold
                        u64 nl9 = (u64)((u64)l9 + 0x4);  // cold
                        u64 nl10 = t24;  // cold
                        l9 = nl9;  // cold
                        l10 = nl10;  // cold
                        continue;
                    } else {
                        m43 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    }
                }
            }
            m49 = m43;  // cold
        }
        u32 v25 = At<u32>((void*)m49, 0x0);  // cold
        self->mUnk1C = v25;  // cold
        m107 = 0x0;  // cold
    } else {
        u64 v26 = At<u64>(a2, 0xF0);
        u64 v27 = (u64)(s32)At<u32>(a2, 0xE8);
        u64 m64;
        if ((u32)v27 == 0) {
            u64 t25 = (u64)(v26 + (v27 << 2));
            u64 m55;
            if ((u8*)v26 == (u8*)t25) {
                m55 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v28 = At<u64>(a2, 0xB0);
                u64 t26 = (u64)(v26 - v26);
                u64 t27 = (u64)(v28 + t26);
                m55 = t27;
            }
            m64 = m55;
        } else {
            u64 t28 = (u64)(v27 << 2);
            u64 m58;
            u64 l11 = v26;
            u64 l12 = t28;
            for (;;) {
                u32 v29 = At<u32>((void*)l11, 0x0);
                if (v29 == 0x16169AEAu) {
                    u64 t29 = (u64)(v26 + (v27 << 2));
                    if ((u8*)l11 == (u8*)t29) {
                        m58 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v30 = At<u64>(a2, 0xB0);
                        u64 t30 = (u64)(l11 - v26);
                        u64 t31 = (u64)(v30 + t30);
                        m58 = t31;
                        break;
                    }
                } else {
                    u64 t32 = (u64)(l12 - 0x4ull);
                    if (l12 != 0x4ull) {
                        u64 nl11 = (u64)((u64)l11 + 0x4);
                        u64 nl12 = t32;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m58 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m64 = m58;
        }
        u32 v31 = At<u32>((void*)m64, 0x0);
        self->mUnk1C = v31;
        u32 m101;
        if ((u32)(v13 + 0x1u) == 0) {
            m101 = 0x0;  // cold
        } else {
            u64 v32 = self->mUnk08;
            u32 v33 = At<u32>((void*)v32, 0xE8);
            u32 m95;
            if ((s32)v33 < (s32)0x1u) {
                m95 = 0x0;  // cold
            } else {
                u64 v34 = At<u64>(a2, 0xF0);
                u64 v35 = (u64)(s32)At<u32>(a2, 0xE8);
                u64 m76;
                if ((u32)v35 == 0) {
                    u64 t33 = (u64)(v34 + (v35 << 2));
                    u64 m67;
                    if ((u8*)v34 == (u8*)t33) {
                        m67 = (u64)(u64)G_71013CE3C0;  // cold
                    } else {
                        u64 v36 = At<u64>(a2, 0xB0);
                        u64 t34 = (u64)(v34 - v34);
                        u64 t35 = (u64)(v36 + t34);
                        m67 = t35;
                    }
                    m76 = m67;
                } else {
                    u64 t36 = (u64)(v35 << 2);
                    u64 m70;
                    u64 l13 = v34;
                    u64 l14 = t36;
                    for (;;) {
                        u32 v37 = At<u32>((void*)l13, 0x0);
                        if (v37 == 0xD0368513u) {
                            u64 t37 = (u64)(v34 + (v35 << 2));
                            if ((u8*)l13 == (u8*)t37) {
                                m70 = (u64)(u64)G_71013CE3C0;  // cold
                                break;
                            } else {
                                u64 v38 = At<u64>(a2, 0xB0);
                                u64 t38 = (u64)(l13 - v34);
                                u64 t39 = (u64)(v38 + t38);
                                m70 = t39;
                                break;
                            }
                        } else {
                            u64 t40 = (u64)(l14 - 0x4ull);
                            if (l14 != 0x4ull) {
                                u64 nl13 = (u64)((u64)l13 + 0x4);
                                u64 nl14 = t40;
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            } else {
                                m70 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m76 = m70;
                }
                u32 v39 = At<u32>((void*)m76, 0x0);
                self->mUnk24 = v39;
                u64 v40 = At<u64>(a2, 0xF0);
                u64 v41 = (u64)(s32)At<u32>(a2, 0xE8);
                u64 m90;
                if ((u32)v41 == 0) {
                    u64 t41 = (u64)(v40 + (v41 << 2));
                    u64 m81;
                    if ((u8*)v40 == (u8*)t41) {
                        m81 = (u64)(u64)G_71013CE3C0;  // cold
                    } else {
                        u64 v42 = At<u64>(a2, 0xB0);
                        u64 t42 = (u64)(v40 - v40);
                        u64 t43 = (u64)(v42 + t42);
                        m81 = t43;
                    }
                    m90 = m81;
                } else {
                    u64 t44 = (u64)(v41 << 2);
                    u64 m84;
                    u64 l15 = v40;
                    u64 l16 = t44;
                    for (;;) {
                        u32 v43 = At<u32>((void*)l15, 0x0);
                        if (v43 == 0x81718106u) {
                            u64 t45 = (u64)(v40 + (v41 << 2));
                            if ((u8*)l15 == (u8*)t45) {
                                m84 = (u64)(u64)G_71013CE3C0;  // cold
                                break;
                            } else {
                                u64 v44 = At<u64>(a2, 0xB0);
                                u64 t46 = (u64)(l15 - v40);
                                u64 t47 = (u64)(v44 + t46);
                                m84 = t47;
                                break;
                            }
                        } else {
                            u64 t48 = (u64)(l16 - 0x4ull);
                            if (l16 != 0x4ull) {
                                u64 nl15 = (u64)((u64)l15 + 0x4);
                                u64 nl16 = t48;
                                l15 = nl15;
                                l16 = nl16;
                                continue;
                            } else {
                                m84 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m90 = m84;
                }
                u32 v45 = At<u32>((void*)m90, 0x0);
                self->mUnk28 = v45;
                m95 = 0x1;
            }
            m101 = m95;
        }
        m107 = m101;
    }
    return m107;
}
