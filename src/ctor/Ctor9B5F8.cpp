// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
f32 Fn_710009D860(void*, void*, u32, u32, void*, f32, f32, f32) __asm__("Fn_710009D860");
f32 Fn_71001A11A0(void*, void*, u32, u32, void*, f32, f32, f32) __asm__("Fn_71001A11A0");

struct Obj9B5F8 {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0xD8];
    f32 mUnkE8;  // 0xE8
    u8 mPadEC[0x14];
    u32 mUnk100;  // 0x100
    u8 mPad104[0xC];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4];
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
    u8 mPad120[0x6];
    u8 mUnk126;  // 0x126
};

f32 Fn_710009B5F8(Obj9B5F8* self, u8* a1, u8* a2, f32 f0) __asm__("_Z9Init9B5F8P8Obj9B5F8PhS1_f");

// 0x710009B5F8
f32 Fn_710009B5F8(Obj9B5F8* self, u8* a1, u8* a2, f32 f0) {
    // frame: entry sp - 0x60
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk110;
    f32 m145;
    u64 m146;
    if ((u32)(v0 + 0x1u) == 0) {
        m145 = f0;
        m146 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        f32 m137;
        u64 m138;
        if (v1 == 0) {
            m137 = f0;
            m138 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            f32 m129;
            u64 m130;
            if (v2 != v0) {
                m129 = f0;
                m130 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                f32 m121;
                u64 m122;
                if (t3 != 0x2u) {
                    m121 = f0;
                    m122 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    f32 m112;
                    u64 m113;
                    if ((u32)r0 != 0xF0240D23u) {
                        m112 = f0;
                        m113 = r0;
                    } else {
                        u32 v6 = self->mUnk0C;
                        u32 v7 = self->mUnk118;
                        u32 v8 = self->mUnk11C;
                        void* m87;
                        u32 m86;
                        u32 m88;
                        if ((u32)(v6 + 0x1u) == 0) {
                            m87 = a2;
                            m86 = v7;
                            m88 = v8;
                        } else {
                            u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
                            f32 v9 = self->mUnkE8;
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v10 = At<u64>((void*)t6, 0x0);
                            void* m13;
                            void* m14;
                            void* m11;
                            if (v10 == 0) {
                                m13 = G_71013BFA7C;
                                m14 = (G_71013BFA7C + 0x4);
                                m11 = (G_71013BFA7C + 0x8);
                            } else {
                                u32 v11 = At<u32>((void*)v10, 0x18);
                                void* m9;
                                void* m10;
                                void* m7;
                                if (v11 != v6) {
                                    m9 = G_71013BFA7C;
                                    m10 = (G_71013BFA7C + 0x4);
                                    m7 = (G_71013BFA7C + 0x8);
                                } else {
                                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                                    u32 t7 = (u32)(v12 & 0x6u);
                                    void* m5;
                                    void* m6;
                                    void* m3;
                                    if (t7 != 0x2u) {
                                        m5 = G_71013BFA7C;
                                        m6 = (G_71013BFA7C + 0x4);
                                        m3 = (G_71013BFA7C + 0x8);
                                    } else {
                                        u64 v13 = At<u64>((void*)v10, 0x20);
                                        void* m1;
                                        void* m2;
                                        void* m0;
                                        if (v13 == 0) {
                                            m1 = G_71013BFA7C;
                                            m2 = (G_71013BFA7C + 0x4);
                                            m0 = (G_71013BFA7C + 0x8);
                                        } else {
                                            u64 v14 = At<u64>((void*)v13, 0x38);
                                            m1 = (u8*)v14 + 0x3C;
                                            m2 = (u8*)v14 + 0x40;
                                            m0 = (u8*)v14 + 0x44;
                                        }
                                        m5 = m1;
                                        m6 = m2;
                                        m3 = m0;
                                    }
                                    m9 = m5;
                                    m10 = m6;
                                    m7 = m3;
                                }
                                m13 = m9;
                                m14 = m10;
                                m11 = m7;
                            }
                            f32 t8 = __builtin_fabsf(v9);
                            f32 v15 = At<f32>(G_71013BEEAC, 0);
                            void* m77;
                            u32 m76;
                            u32 m78;
                            if (t8 < v15) {
                                m77 = a2;
                                m76 = v7;
                                m78 = v8;
                            } else {
                                f32 v16 = At<f32>((void*)m13, 0x0);
                                f32 v17 = At<f32>(a2, 0xC);
                                f32 t9 = v16 - v17;
                                f32 v18 = At<f32>((void*)m14, 0x0);
                                f32 v19 = At<f32>(a2, 0x1C);
                                f32 v20 = At<f32>((void*)m11, 0x0);
                                u32 v21 = (u32)self->mUnk126;
                                f32 t10 = v18 - v19;
                                f32 v22 = At<f32>(a2, 0x2C);
                                f32 t11 = v20 - v22;
                                u32 m67;
                                u32 m68;
                                if (v21 != 0) {
                                    f32 v23 = At<f32>(a2, 0x0);
                                    f32 t12 = v9 * v9;
                                    f32 v24 = At<f32>(a2, 0x10);
                                    [[gnu::nodebug]] f32 t13 = t10 * v24;
                                    f32 v25 = At<f32>(a2, 0x20);
                                    [[gnu::nodebug]] f32 t14 = __builtin_elementwise_fma(v23, t9, t13);
                                    f32 v26 = At<f32>(a2, 0x8);
                                    f32 v27 = At<f32>(a2, 0x18);
                                    f32 v28 = At<f32>(a2, 0x28);
                                    f32 t15 = t10 * v27;
                                    f32 t16 = __builtin_elementwise_fma(v25, t11, t14);
                                    f32 t17 = __builtin_elementwise_fma(v26, t9, t15);
                                    f32 t18 = __builtin_elementwise_fma(v28, t11, t17);
                                    [[gnu::nodebug]] f32 t19 = __builtin_elementwise_fma(t16, t16, 0.0f);
                                    f32 t20 = __builtin_elementwise_fma(t18, t18, t19);
                                    u32 m27;
                                    u32 m28;
                                    if (!(t20 <= t12)) {
                                        m27 = v7;
                                        m28 = v8;
                                    } else {
                                        u32 v29 = self->mUnk100;
                                        u32 m22;
                                        u32 m23;
                                        if (v29 != 0) {
                                            u32 m17;  // cold
                                            if (v29 != 0x1u) {  // cold
                                                m17 = v8;  // cold
                                            } else {
                                                u32 v30 = (u32)At<u8>((void*)v1, 0xC8);  // cold
                                                u32 v31 = At<u32>((void*)v1, 0x100);  // cold
                                                u32 t21 = (u32)(v31 - 0x1u);  // cold
                                                u32 t22 = (u32)(((u32)(v30 & 0x1u) == 0) ? t21 : 0x0u);  // cold
                                                u32 m15;  // cold
                                                if (v31 == 0x1u) {  // cold
                                                    u32 t23 = (u32)(v8 + 0x1u);  // cold
                                                    m15 = t23;  // cold
                                                } else {
                                                    m15 = t22;  // cold
                                                }
                                                m17 = m15;  // cold
                                            }
                                            m22 = v7;  // cold
                                            m23 = m17;  // cold
                                        } else {
                                            u32 v32 = (u32)At<u8>((void*)v1, 0xC8);
                                            u32 m20;
                                            if (((v32 >> 0) & 1) == 0) {
                                                m20 = 0x0;  // cold
                                            } else {
                                                u32 v33 = At<u32>((void*)v1, 0x100);
                                                u32 t24 = (u32)(v33 - 0x1u);
                                                m20 = t24;
                                            }
                                            u32 t25 = (u32)(v7 - 0x1u);
                                            u32 t26 = (u32)((v7 == 0x0u) ? m20 : t25);
                                            m22 = t26;
                                            m23 = v8;
                                        }
                                        m27 = m22;
                                        m28 = m23;
                                    }
                                    m67 = m27;
                                    m68 = m28;
                                } else {
                                    f32 v34 = At<f32>(a2, 0x14);
                                    f32 t27 = t10 * v34;
                                    f32 v35 = At<f32>(a2, 0x4);
                                    f32 v36 = At<f32>(a2, 0x24);
                                    f32 t28 = __builtin_elementwise_fma(v35, t9, t27);
                                    f32 t29 = __builtin_elementwise_fma(v36, t11, t28);
                                    f32 t30 = __builtin_fabsf(t29);
                                    u32 m55;
                                    u32 m56;
                                    if (t30 > v9) {
                                        m55 = v7;
                                        m56 = v8;
                                    } else {
                                        f32 v37 = At<f32>(a2, 0x0);
                                        f32 t31 = v9 * v9;
                                        f32 v38 = At<f32>(a2, 0x10);
                                        [[gnu::nodebug]] f32 t32 = t10 * v38;
                                        f32 v39 = At<f32>(a2, 0x20);
                                        [[gnu::nodebug]] f32 t33 = __builtin_elementwise_fma(v37, t9, t32);
                                        f32 v40 = At<f32>(a2, 0x8);
                                        f32 v41 = At<f32>(a2, 0x18);
                                        f32 v42 = At<f32>(a2, 0x28);
                                        f32 t34 = t10 * v41;
                                        f32 t35 = __builtin_elementwise_fma(v39, t11, t33);
                                        f32 t36 = __builtin_elementwise_fma(v40, t9, t34);
                                        f32 t37 = __builtin_elementwise_fma(v42, t11, t36);
                                        [[gnu::nodebug]] f32 t38 = __builtin_elementwise_fma(t35, t35, 0.0f);
                                        f32 t39 = __builtin_elementwise_fma(t37, t37, t38);
                                        u32 m43;
                                        u32 m44;
                                        if (!(t39 <= t31)) {
                                            m43 = v7;
                                            m44 = v8;
                                        } else {
                                            u32 v43 = self->mUnk100;
                                            u32 m38;
                                            u32 m39;
                                            if (v43 != 0) {
                                                u32 m33;  // cold
                                                if (v43 != 0x1u) {  // cold
                                                    m33 = v8;  // cold
                                                } else {
                                                    u32 v44 = (u32)At<u8>((void*)v1, 0xC8);  // cold
                                                    u32 v45 = At<u32>((void*)v1, 0x100);  // cold
                                                    u32 t40 = (u32)(v45 - 0x1u);  // cold
                                                    u32 t41 = (u32)(((u32)(v44 & 0x1u) == 0) ? t40 : 0x0u);  // cold
                                                    u32 m31;  // cold
                                                    if (v45 == 0x1u) {  // cold
                                                        u32 t42 = (u32)(v8 + 0x1u);  // cold
                                                        m31 = t42;  // cold
                                                    } else {
                                                        m31 = t41;  // cold
                                                    }
                                                    m33 = m31;  // cold
                                                }
                                                m38 = v7;  // cold
                                                m39 = m33;  // cold
                                            } else {
                                                u32 v46 = (u32)At<u8>((void*)v1, 0xC8);
                                                u32 m36;
                                                if (((v46 >> 0) & 1) == 0) {
                                                    m36 = 0x0;  // cold
                                                } else {
                                                    u32 v47 = At<u32>((void*)v1, 0x100);
                                                    u32 t43 = (u32)(v47 - 0x1u);
                                                    m36 = t43;
                                                }
                                                u32 t44 = (u32)(v7 - 0x1u);
                                                u32 t45 = (u32)((v7 == 0x0u) ? m36 : t44);
                                                m38 = t45;
                                                m39 = v8;
                                            }
                                            m43 = m38;
                                            m44 = m39;
                                        }
                                        m55 = m43;
                                        m56 = m44;
                                    }
                                    m67 = m55;
                                    m68 = m56;
                                }
                                m77 = a2;
                                m76 = m67;
                                m78 = m68;
                            }
                            m87 = m77;
                            m86 = m76;
                            m88 = m78;
                        }
                        f32 v48 = At<f32>((void*)m87, 0xC);
                        f32 v49 = At<f32>((void*)m87, 0x1C);
                        f32 v50 = At<f32>((void*)m87, 0x2C);
                        At<u64>(frame, 0x10) = 0x3F800000BF800000;
                        At<u64>(frame, 0x18) = 0x3F800000;
                        u32 v51 = At<u32>((void*)v1, 0x170);
                        At<f32>(frame, 0x4) = v48;
                        At<f32>(frame, 0x8) = v49;
                        At<f32>(frame, 0xC) = v50;
                        f32 m90;
                        u64 m94;
                        if (v51 == 0x3u) {
                            f32 r1 = Fn_71001A11A0((u8*)v1 + 0xC0, (frame + 0x4), (u64)m86, (u64)m88, (frame + 0x10), f0, v49, v50);  // cold
                            m90 = r1;  // cold
                            m94 = 0x0;  // cold
                        } else {
                            f32 r2 = Fn_710009D860((u8*)v1 + 0xC0, (frame + 0x4), (u64)m86, (u64)m88, (frame + 0x10), f0, v49, v50);
                            m90 = r2;
                            m94 = 0x0;
                        }
                        u32 v52 = (u32)At<u8>((void*)v1, 0xC8);
                        u32 m99;
                        if (((v52 >> 0) & 1) == 0) {
                            m99 = 0x0;  // cold
                        } else {
                            f32 v53 = At<f32>((void*)v1, 0x168);
                            f32 t46 = __builtin_fabsf(f0 - m90);
                            f32 t47 = v53 * 0.5f;
                            u32 t48 = (u32)((t46 > t47) ? 1 : 0);
                            m99 = t48;
                        }
                        u32 v54 = self->mUnk100;
                        u32 t49 = (u32)(m99 ^ 0x1u);
                        u32 t50 = (u32)((m90 > f0) ? 0x0u : t49);
                        f32 m106;
                        if (((t50 >> 0) & 1) != 0) {
                            u32 t51 = (u32)((m90 < f0) ? 0x0u : t49);  // cold
                            f32 m101;  // cold
                            if (((t51 >> 0) & 1) != 0) {  // cold
                                m101 = f0;  // cold
                            } else {
                                f32 m100;  // cold
                                if (v54 != 0x1u) {  // cold
                                    m100 = f0;  // cold
                                } else {
                                    m100 = m90;  // cold
                                }
                                m101 = m100;  // cold
                            }
                            m106 = m101;  // cold
                        } else {
                            f32 m104;
                            if (v54 != 0) {
                                u32 t52 = (u32)((m90 < f0) ? 0x0u : t49);  // cold
                                f32 m103;  // cold
                                if (((t52 >> 0) & 1) != 0) {  // cold
                                    m103 = f0;  // cold
                                } else {
                                    f32 m102;  // cold
                                    if (v54 != 0x1u) {  // cold
                                        m102 = f0;  // cold
                                    } else {
                                        m102 = m90;  // cold
                                    }
                                    m103 = m102;  // cold
                                }
                                m104 = m103;  // cold
                            } else {
                                m104 = m90;
                            }
                            m106 = m104;
                        }
                        m112 = m106;
                        m113 = m94;
                    }
                    m121 = m112;
                    m122 = m113;
                }
                m129 = m121;
                m130 = m122;
            }
            m137 = m129;
            m138 = m130;
        }
        m145 = m137;
        m146 = m138;
    }
    return m145;
}
