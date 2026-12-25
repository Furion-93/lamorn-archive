// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_710035ED20(u64, u64, f32) __asm__("Fn_710035ED20");
f32 Fn_ParamSize2A1930(u64, u64, u32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct Obj48C830 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get48C830(Obj48C830* self, u64 a1, u8* a2);

// 0x710048C830
u64 Get48C830(Obj48C830* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    bool m7;
    f32 m5;
    f32 m4;
    f32 m6;
    if (r0 == 0) {
        m7 = 0x1;
        m5 = 0.0f;
        m4 = 0.0f;
        m6 = 0.0f;
    } else {
        u32 v2 = (u32)At<u8>((void*)r0, 0x68);
        bool m3;
        f32 m1;
        f32 m0;
        f32 m2;
        if (v2 == 0) {
            m3 = 0x1;
            m1 = 0.0f;
            m0 = 0.0f;
            m2 = 0.0f;
        } else {
            f32 v3 = At<f32>((void*)r0, 0x44);
            f32 v4 = At<f32>((void*)r0, 0x54);
            f32 v5 = At<f32>((void*)r0, 0x64);
            m3 = 0x0;
            m1 = v3;
            m0 = v4;
            m2 = v5;
        }
        m7 = m3;
        m5 = m1;
        m4 = m0;
        m6 = m2;
    }
    u64 v6 = At<u64>(a2, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x20);
    u64 r1 = ((u64 (*)(void*))v7)(a2);
    u64 m201;
    if (r1 == 0) {
        m201 = r1;
    } else {
        u32 v8 = (u32)At<u8>((void*)r1, 0x68);
        u32 m180;
        if (v8 == 0) {
            m180 = 0x0;
        } else {
            u32 m159;
            if (m7) {
                m159 = 0x0;
            } else {
                u64 v9 = At<u64>(a2, 0x0);
                f32 v10 = At<f32>((void*)r1, 0x44);
                f32 v11 = At<f32>((void*)r1, 0x54);
                f32 v12 = At<f32>((void*)r1, 0x64);
                u64 v13 = At<u64>((void*)v9, 0x20);
                u64 r2 = ((u64 (*)(void*))v13)(a2);
                f32 m38;
                f32 m37;
                void* m41;
                f32 m34;
                u32 m44;
                u64 m40;
                if (r2 == 0) {
                    m38 = v10;
                    m37 = v11;
                    m41 = self;
                    m34 = v12;
                    m44 = 0x1;
                    m40 = 0x0;
                } else {
                    u64 v14 = At<u64>((void*)r2, 0x0);
                    f32 m26;
                    f32 m25;
                    void* m28;
                    f32 m22;
                    u32 m31;
                    if (v14 == 0) {
                        m26 = v10;
                        m25 = v11;
                        m28 = self;
                        m22 = v12;
                        m31 = 0x1;
                    } else {
                        u64 v15 = self->mUnk08;
                        u32 v16 = (u32)At<u8>((void*)v15, 0x15);
                        f32 m15;
                        f32 m14;
                        f32 m11;
                        u32 m19;
                        if (v16 == 0) {
                            m15 = v10;
                            m14 = v11;
                            m11 = v12;
                            m19 = v16;
                        } else {
                            f32 v17 = At<f32>((void*)v15, 0x10);
                            Floats3f r3 = Fn_710035ED20(a1, v14, v17);
                            m15 = r3.f0;
                            m14 = r3.f1;
                            m11 = r3.f2;
                            m19 = 0x0;
                        }
                        m26 = m15;
                        m25 = m14;
                        m28 = self;
                        m22 = m11;
                        m31 = m19;
                    }
                    m38 = m26;
                    m37 = m25;
                    m41 = m28;
                    m34 = m22;
                    m44 = m31;
                    m40 = v14;
                }
                f32 t0 = m38 - m5;
                f32 t1 = m37 - m4;
                u64 v18 = At<u64>((void*)m41, 0x8);
                f32 t2 = m34 - m6;
                u32 v19 = (u32)At<u8>((void*)v18, 0x14);
                f32 t3 = t1 * t1;
                f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
                f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
                f32 t6 = t2 * t2;
                f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                f32 t8 = (v19 == 0x0u) ? t5 : t7;
                u64 m144;
                f32 m130;
                if (((m44 >> 0) & 1) != 0) {
                    m144 = v18;
                    m130 = 0.0f;
                } else {
                    u64 v20 = At<u64>((void*)m40, 0xF0);
                    u64 v21 = (u64)(s32)At<u32>((void*)m40, 0xE8);
                    u64 t9 = (u64)(v20 + (v21 << 2));
                    u64 t10 = (u64)(v21 << 2);
                    u64 m51;
                    if ((u32)v21 == 0) {
                        u64 m45;
                        if (v20 == t9) {
                            m45 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 t11 = (u64)(v20 - v20);
                            u64 v22 = At<u64>((void*)m40, 0xB0);
                            u64 t12 = (u64)(v22 + t11);
                            m45 = t12;
                        }
                        m51 = m45;
                    } else {
                        u64 m47;
                        u64 l0 = v20;
                        u64 l1 = t10;
                        for (;;) {
                            u32 v23 = At<u32>((void*)l0, 0x0);
                            if (v23 == 0x97EE0FEAu) {
                                if (l0 == t9) {
                                    m47 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 t13 = (u64)(l0 - v20);
                                    u64 v24 = At<u64>((void*)m40, 0xB0);
                                    u64 t14 = (u64)(v24 + t13);
                                    m47 = t14;
                                    break;
                                }
                            } else {
                                u64 t15 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                    u64 nl1 = t15;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m47 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m51 = m47;
                    }
                    u32 v25 = At<u32>((void*)m51, 0x0);
                    u64 m128;
                    f32 m114;
                    if ((u32)(v25 + 0x1u) != 0) {
                        f32 r4 = Fn_ParamSize2A1930(a1, m40, 0x0);
                        u64 v26 = At<u64>((void*)m41, 0x8);
                        m128 = v26;
                        m114 = r4;
                    } else {
                        u64 m62;
                        if ((u32)v21 == 0) {
                            u64 m56;
                            if (v20 == t9) {
                                m56 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 t16 = (u64)(v20 - v20);
                                u64 v27 = At<u64>((void*)m40, 0xB0);
                                u64 t17 = (u64)(v27 + t16);
                                m56 = t17;
                            }
                            m62 = m56;
                        } else {
                            u64 m58;
                            u64 l2 = v20;
                            u64 l3 = t10;
                            for (;;) {
                                u32 v28 = At<u32>((void*)l2, 0x0);
                                if (v28 == 0xD5DCB013u) {
                                    if ((u8*)l2 == (u8*)t9) {
                                        m58 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 t18 = (u64)(l2 - v20);
                                        u64 v29 = At<u64>((void*)m40, 0xB0);
                                        u64 t19 = (u64)(v29 + t18);
                                        m58 = t19;
                                        break;
                                    }
                                } else {
                                    u64 t20 = (u64)(l3 - 0x4ull);
                                    if (l3 != 0x4ull) {
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                        u64 nl3 = t20;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m58 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m62 = m58;
                        }
                        u32 v30 = At<u32>((void*)m62, 0x0);
                        u64 m112;
                        f32 m98;
                        if ((u32)(v30 + 0x1u) == 0) {
                            u64 m78;
                            if ((u32)v21 == 0) {
                                u64 m68;
                                if (v20 == t9) {
                                    m68 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v31 = At<u64>((void*)m40, 0xB0);
                                    u64 t21 = (u64)(v20 - v20);
                                    u64 t22 = (u64)(v31 + t21);
                                    m68 = t22;
                                }
                                m78 = m68;
                            } else {
                                u64 m72;
                                u64 l4 = t10;
                                u64 l5 = v20;
                                for (;;) {
                                    u32 v32 = At<u32>((void*)l5, 0x0);
                                    if (v32 == 0x3254E042u) {
                                        if (l5 == t9) {
                                            m72 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v33 = At<u64>((void*)m40, 0xB0);
                                            u64 t23 = (u64)(l5 - v20);
                                            u64 t24 = (u64)(v33 + t23);
                                            m72 = t24;
                                            break;
                                        }
                                    } else {
                                        u64 t25 = (u64)(l4 - 0x4ull);
                                        if (l4 != 0x4ull) {
                                            u64 nl4 = t25;
                                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            m72 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m78 = m72;
                            }
                            u32 v34 = At<u32>((void*)m78, 0x0);
                            u64 m96;
                            if ((u32)(v34 + 0x1u) == 0) {
                                m96 = v18;
                            } else {
                                Fn_ParamSize2A1930(a1, m40, 0x0);
                                u64 v35 = At<u64>((void*)m41, 0x8);
                                m96 = v35;
                            }
                            m112 = m96;
                            m98 = 0.0f;
                        } else {
                            f32 r6 = Fn_ParamSize2A1930(a1, m40, 0x0);
                            u64 v36 = At<u64>((void*)m41, 0x8);
                            m112 = v36;
                            m98 = r6;
                        }
                        m128 = m112;
                        m114 = m98;
                    }
                    m144 = m128;
                    m130 = m114;
                }
                f32 v37 = At<f32>((void*)m144, 0xC);
                f32 t26 = m130 + v37;
                f32 t27 = t26 * t26;
                u32 m151;
                if (t8 > t27) {
                    m151 = 0x0;
                } else {
                    f32 v38 = At<f32>((void*)m144, 0x8);
                    u32 m148;
                    if (!(v38 > 0.0f)) {
                        m148 = 0x1;
                    } else {
                        f32 t28 = m130 + v38;
                        f32 t29 = t28 * t28;
                        u32 m146;
                        if (t8 < t29) {
                            m146 = 0x0;
                        } else {
                            m146 = 0x1;
                        }
                        m148 = m146;
                    }
                    m151 = m148;
                }
                m159 = m151;
            }
            m180 = m159;
        }
        m201 = (u64)m180;
    }
    return m201;
}
