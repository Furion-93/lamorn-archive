// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj8D3C48 {
    u8 mPad0[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

u64 Init8D3C48(Obj8D3C48* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71008D3C48
u64 Init8D3C48(Obj8D3C48* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = At<u32>(a2, 0x0);
    u64 m66;
    if (v0 == 0) {
        m66 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x8);
        u64 m60;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = (u64)(u64)a2;
        u64 l11 = v1;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        u64 l17 = (u64)v0;
        for (;;) {
            u32 v2 = At<u32>((void*)l11, 0x0);
            u64 m58;
            u64 m57;
            u64 m54;
            u64 m55;
            if (((v2 >> 31) & 1) != 0) {
                u64 v3 = At<u64>(a2, 0x8);
                u64 t0 = (u64)(v3 + ((u64)(s32)(u32)l17 << 2));
                u64 m1;
                if (l11 == t0) {
                    m1 = l17;
                } else {
                    u64 m0;
                    if ((u64)(u64)((u8*)l11 + 0x4) == t0) {
                        m0 = l17;
                    } else {
                        u64 t1 = (u64)(s32)(u32)l17;
                        u64 t2 = (u64)(v3 + (t1 << 2));
                        u32 v4 = At<u32>((void*)t2, -0x4);
                        At<u32>((void*)l11, 0x0) = v4;
                        u32 v5 = At<u32>(a2, 0x0);
                        m0 = (u64)v5;
                    }
                    u32 t3 = (u32)((u32)m0 - 0x1u);
                    At<u32>(a2, 0x0) = t3;
                    m1 = (u64)t3;
                }
                m58 = m1;
                m57 = l11;
                m54 = l8;
                m55 = l9;
            } else {
                u32 v6 = self->mUnkA8;
                u64 m52;
                u64 m51;
                u64 m49;
                u64 m50;
                if ((s32)v6 <= (s32)v2) {
                    u64 v7 = At<u64>(a2, 0x8);
                    u64 t4 = (u64)(v7 + ((u64)(s32)(u32)l17 << 2));
                    u64 m3;
                    if (l11 == t4) {
                        m3 = l17;
                    } else {
                        u64 m2;
                        if ((u64)(u64)((u8*)l11 + 0x4) == t4) {
                            m2 = l17;
                        } else {
                            u64 t5 = (u64)(s32)(u32)l17;
                            u64 t6 = (u64)(v7 + (t5 << 2));
                            u32 v8 = At<u32>((void*)t6, -0x4);
                            At<u32>((void*)l11, 0x0) = v8;
                            u32 v9 = At<u32>(a2, 0x0);
                            m2 = (u64)v9;
                        }
                        u32 t7 = (u32)((u32)m2 - 0x1u);
                        At<u32>(a2, 0x0) = t7;
                        m3 = (u64)t7;
                    }
                    m52 = m3;
                    m51 = l11;
                    m49 = l8;
                    m50 = l9;
                } else {
                    u64 v10 = self->mUnkB0;
                    u64 m47;
                    u64 m46;
                    u64 m44;
                    u64 m45;
                    if (v10 == 0) {
                        u64 v11 = At<u64>(a2, 0x8);
                        u64 t8 = (u64)(v11 + ((u64)(s32)(u32)l17 << 2));
                        u64 m5;
                        if (l11 == t8) {
                            m5 = l17;
                        } else {
                            u64 m4;
                            if ((u64)(u64)((u8*)l11 + 0x4) == t8) {
                                m4 = l17;
                            } else {
                                u64 t9 = (u64)(s32)(u32)l17;
                                u64 t10 = (u64)(v11 + (t9 << 2));
                                u32 v12 = At<u32>((void*)t10, -0x4);
                                At<u32>((void*)l11, 0x0) = v12;
                                u32 v13 = At<u32>(a2, 0x0);
                                m4 = (u64)v13;
                            }
                            u32 t11 = (u32)((u32)m4 - 0x1u);
                            At<u32>(a2, 0x0) = t11;
                            m5 = (u64)t11;
                        }
                        m47 = m5;
                        m46 = l11;
                        m44 = l8;
                        m45 = l9;
                    } else {
                        u64 t12 = (u64)(v10 + (u64)(u64)(u32)v2 * (u64)(u64)(u32)0x28u);
                        u32 v14 = At<u32>((void*)t12, 0x8);
                        u64 m42;
                        u64 m41;
                        u64 m39;
                        u64 m40;
                        if ((u32)(v14 + 0x1u) == 0) {
                            u64 v15 = At<u64>(a2, 0x8);
                            u64 t13 = (u64)(v15 + ((u64)(s32)(u32)l17 << 2));
                            u64 m7;
                            if (l11 == t13) {
                                m7 = l17;
                            } else {
                                u64 m6;
                                if ((u64)(u64)((u8*)l11 + 0x4) == t13) {
                                    m6 = l17;
                                } else {
                                    u64 t14 = (u64)(s32)(u32)l17;
                                    u64 t15 = (u64)(v15 + (t14 << 2));
                                    u32 v16 = At<u32>((void*)t15, -0x4);
                                    At<u32>((void*)l11, 0x0) = v16;
                                    u32 v17 = At<u32>(a2, 0x0);
                                    m6 = (u64)v17;
                                }
                                u32 t16 = (u32)((u32)m6 - 0x1u);
                                At<u32>(a2, 0x0) = t16;
                                m7 = (u64)t16;
                            }
                            m42 = m7;
                            m41 = l11;
                            m39 = l8;
                            m40 = l9;
                        } else {
                            u64 t17 = (u64)((u64)v14 & 0x1FFFFull);
                            u64 t18 = (u64)(t17 << 4);
                            u64 t19 = (u64)((u8*)a1 + 0x570160) + t18;
                            u64 v18 = At<u64>((void*)t19, 0x0);
                            u64 m37;
                            u64 m36;
                            u64 m34;
                            u64 m35;
                            if (v18 == 0) {
                                u64 v19 = At<u64>(a2, 0x8);
                                u64 t20 = (u64)(v19 + ((u64)(s32)(u32)l17 << 2));
                                u64 m9;
                                if (l11 == t20) {
                                    m9 = l17;
                                } else {
                                    u64 m8;
                                    if ((u64)(u64)((u8*)l11 + 0x4) == t20) {
                                        m8 = l17;
                                    } else {
                                        u64 t21 = (u64)(s32)(u32)l17;
                                        u64 t22 = (u64)(v19 + (t21 << 2));
                                        u32 v20 = At<u32>((void*)t22, -0x4);
                                        At<u32>((void*)l11, 0x0) = v20;
                                        u32 v21 = At<u32>(a2, 0x0);
                                        m8 = (u64)v21;
                                    }
                                    u32 t23 = (u32)((u32)m8 - 0x1u);
                                    At<u32>(a2, 0x0) = t23;
                                    m9 = (u64)t23;
                                }
                                m37 = m9;
                                m36 = l11;
                                m34 = l8;
                                m35 = l9;
                            } else {
                                u32 v22 = At<u32>((void*)v18, 0x18);
                                u64 m32;
                                u64 m31;
                                u64 m29;
                                u64 m30;
                                if (v22 != v14) {
                                    u64 v23 = At<u64>(a2, 0x8);
                                    u64 t24 = (u64)(v23 + ((u64)(s32)(u32)l17 << 2));
                                    u64 m11;
                                    if (l11 == t24) {
                                        m11 = l17;
                                    } else {
                                        u64 m10;
                                        if ((u64)(u64)((u8*)l11 + 0x4) == t24) {
                                            m10 = l17;
                                        } else {
                                            u64 t25 = (u64)(s32)(u32)l17;
                                            u64 t26 = (u64)(v23 + (t25 << 2));
                                            u32 v24 = At<u32>((void*)t26, -0x4);
                                            At<u32>((void*)l11, 0x0) = v24;
                                            u32 v25 = At<u32>(a2, 0x0);
                                            m10 = (u64)v25;
                                        }
                                        u32 t27 = (u32)((u32)m10 - 0x1u);
                                        At<u32>(a2, 0x0) = t27;
                                        m11 = (u64)t27;
                                    }
                                    m32 = m11;
                                    m31 = l11;
                                    m29 = l8;
                                    m30 = l9;
                                } else {
                                    u32 v26 = (u32)At<u8>((void*)v18, 0x1C);
                                    u32 t28 = (u32)(v26 & 0x6u);
                                    u64 m27;
                                    u64 m26;
                                    u64 m24;
                                    u64 m25;
                                    if (t28 != 0x2u) {
                                        u64 v27 = At<u64>(a2, 0x8);
                                        u64 t29 = (u64)(v27 + ((u64)(s32)(u32)l17 << 2));
                                        u64 m13;
                                        if (l11 == t29) {
                                            m13 = l17;
                                        } else {
                                            u64 m12;
                                            if ((u64)(u64)((u8*)l11 + 0x4) == t29) {
                                                m12 = l17;
                                            } else {
                                                u64 t30 = (u64)(s32)(u32)l17;
                                                u64 t31 = (u64)(v27 + (t30 << 2));
                                                u32 v28 = At<u32>((void*)t31, -0x4);
                                                At<u32>((void*)l11, 0x0) = v28;
                                                u32 v29 = At<u32>(a2, 0x0);
                                                m12 = (u64)v29;
                                            }
                                            u32 t32 = (u32)((u32)m12 - 0x1u);
                                            At<u32>(a2, 0x0) = t32;
                                            m13 = (u64)t32;
                                        }
                                        m27 = m13;
                                        m26 = l11;
                                        m24 = l8;
                                        m25 = l9;
                                    } else {
                                        u64 v30 = At<u64>((void*)v18, 0x0);
                                        u64 v31 = At<u64>((void*)v30, 0x10);
                                        Pair2 p0 = ((Pair2 (*)(u64))v31)(v18);
                                        u64 r0 = p0.x;
                                        u64 y0 = p0.y;
                                        u32 v32 = At<u32>(a2, 0x0);
                                        u32 m22;
                                        u64 m21;
                                        if ((u32)r0 != 0x83CC17AAu) {
                                            u64 v33 = At<u64>(a2, 0x8);
                                            u64 t33 = (u64)(v33 + ((u64)(s32)v32 << 2));
                                            u32 m15;
                                            if (l11 == t33) {
                                                m15 = v32;
                                            } else {
                                                u32 m14;
                                                if ((u64)(u64)((u8*)l11 + 0x4) == t33) {
                                                    m14 = v32;
                                                } else {
                                                    u64 t34 = (u64)(s32)v32;
                                                    u64 t35 = (u64)(v33 + (t34 << 2));
                                                    u32 v34 = At<u32>((void*)t35, -0x4);
                                                    At<u32>((void*)l11, 0x0) = v34;
                                                    u32 v35 = At<u32>(a2, 0x0);
                                                    m14 = v35;
                                                }
                                                u32 t36 = (u32)(m14 - 0x1u);
                                                At<u32>(a2, 0x0) = t36;
                                                m15 = t36;
                                            }
                                            m22 = m15;
                                            m21 = l11;
                                        } else {
                                            u32 v36 = (u32)At<u8>((void*)v18, 0x1C);
                                            u32 t37 = (u32)(v36 & 0xF8u);
                                            u32 m19;
                                            u64 m18;
                                            if (t37 != 0xD8u) {
                                                u64 v37 = At<u64>(a2, 0x8);
                                                u64 t38 = (u64)(v37 + ((u64)(s32)v32 << 2));
                                                u32 m17;
                                                if (l11 == t38) {
                                                    m17 = v32;
                                                } else {
                                                    u32 m16;
                                                    if ((u64)(u64)((u8*)l11 + 0x4) == t38) {
                                                        m16 = v32;
                                                    } else {
                                                        u64 t39 = (u64)(s32)v32;
                                                        u64 t40 = (u64)(v37 + (t39 << 2));
                                                        u32 v38 = At<u32>((void*)t40, -0x4);
                                                        At<u32>((void*)l11, 0x0) = v38;
                                                        u32 v39 = At<u32>(a2, 0x0);
                                                        m16 = v39;
                                                    }
                                                    u32 t41 = (u32)(m16 - 0x1u);
                                                    At<u32>(a2, 0x0) = t41;
                                                    m17 = t41;
                                                }
                                                m19 = m17;
                                                m18 = l11;
                                            } else {
                                                m19 = v32;
                                                m18 = (u64)(u64)(u8*)l11 + 0x4;
                                            }
                                            m22 = m19;
                                            m21 = m18;
                                        }
                                        m27 = (u64)m22;
                                        m26 = m21;
                                        m24 = r0;
                                        m25 = y0;
                                    }
                                    m32 = m27;
                                    m31 = m26;
                                    m29 = m24;
                                    m30 = m25;
                                }
                                m37 = m32;
                                m36 = m31;
                                m34 = m29;
                                m35 = m30;
                            }
                            m42 = m37;
                            m41 = m36;
                            m39 = m34;
                            m40 = m35;
                        }
                        m47 = m42;
                        m46 = m41;
                        m44 = m39;
                        m45 = m40;
                    }
                    m52 = m47;
                    m51 = m46;
                    m49 = m44;
                    m50 = m45;
                }
                m58 = m52;
                m57 = m51;
                m54 = m49;
                m55 = m50;
            }
            u64 v40 = At<u64>(a2, 0x8);
            u64 t42 = (u64)(v40 + ((u64)(s32)(u32)m58 << 2));
            if (m57 != t42) {
                u64 nl8 = m54;
                u64 nl9 = m55;
                u64 nl11 = m57;
                u64 nl17 = m58;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                l17 = nl17;
                continue;
            } else {
                m60 = m54;
                break;
            }
        }
        m66 = m60;
    }
    return m66;
}
