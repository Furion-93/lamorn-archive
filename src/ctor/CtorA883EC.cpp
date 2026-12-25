// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_7100A8866C(void*, u64) __asm__("Fn_7100A8866C");
u64 Fn_7100A8896C(void*, u64) __asm__("Fn_7100A8896C");
u64 Fn_7100A88CA4(void*, u64) __asm__("Fn_7100A88CA4");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Result Fn_DecomposeTransform(void*, f32, f32, f32, f32) __asm__("_Z18DecomposeTransformPK8Matrix34");
Floats4f Fn_QuatSlerp(void*, void*, f32) __asm__("_Z9QuatSlerpfPK5Quat4S1_");
u64 Fn_ResolveParamsDF31EC16(u64, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjA883EC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x174];
    u32 mUnk1AC;  // 0x1AC
    u8 mPad1B0[0x38];
    u8 mUnk1E8;  // 0x1E8
    u8 mPad1E9[0x37];
    u32 mUnk220;  // 0x220
    u8 mPad224[0x20];
    u8 mUnk244;  // 0x244
};

void Fn_7100A883EC(ObjA883EC* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100A883EC");

// 0x7100A883EC
void Fn_7100A883EC(ObjA883EC* self, u64 a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0x58];
    u32 v0 = self->mUnk220;
    if (v0 == 0x2u) {
        u64 v1 = self->mUnk30;
        f32 v2 = At<f32>((void*)v1, 0x1DC);
        if ((u32)a2 != 0x1u) {
            if ((u32)a2 == 0x2u) {
                Fn_CEntityComponent_SendState(self, 0xEA3B003F, a1);
                u32 v3 = (u32)self->mUnk1E8;
                u64 v4 = At<u64>(self, 0x24C);
                u64 v5 = At<u64>(self, 0x254);
                At<u64>(self, 0x1D8) = v4;
                At<u64>(self, 0x1E0) = v5;
                if (!(v3 != 0)) {
                    self->mUnk1E8 = 0x1;
                }
                self->mUnk244 = 0x0;
            } else {
                if (!((u32)a2 != 0)) {
                    Fn_CEntityComponent_SendState(self, 0xA3B3DEDB, a1);
                    u64 v6 = self->mUnk20;
                    At<f32>(self, 0x248) = v2;
                    u64 r2 = Fn_ResolveParamsDF31EC16(a1, v6);
                    if (!(r2 == 0)) {
                        u32 v7 = self->mUnk1AC;
                        u64 m4;
                        if ((u32)(v7 + 0x1u) == 0) {
                            m4 = (u64)(u64)G_71013C0168;
                        } else {
                            u32 t0 = (u32)(v7 & 0xE00000u);
                            u64 m1;
                            if (t0 != (0x600u << 12)) {
                                m1 = (u64)(u64)G_71013C0168;
                            } else {
                                u32 v8 = (u32)At<u16>((void*)r2, 0x16);
                                u64 t1 = (u64)((u64)v7 & 0x3Full);
                                u32 t2 = (u32)((v7 >> 6) & 0x3FF);
                                u64 t3 = (u64)(r2 + (u64)v8);
                                u64 v9 = At<u64>((void*)t3, 0x48);
                                u64 t4 = (u64)&((u64*)(v9))[t1];
                                u64 v10 = At<u64>((void*)t4, 0x0);
                                u64 t5 = (u64)&((u64*)(v10))[(u64)(u32)t2];
                                u64 t6 = (u64)(t5 + 0x4ull);
                                m1 = t6;
                            }
                            m4 = m1;
                        }
                        Floats4f r3 = Fn_memcpy((loc8 + 0x0), m4, 0x30);
                        new ((loc8 + 0x30)) Result(Fn_DecomposeTransform((loc8 + 0x0), r3.f0, r3.f1, r3.f2, r3.f3));
                        u64 v11 = At<u64>(loc8, 0x30);
                        u64 v12 = At<u64>(loc8, 0x38);
                        At<u64>(self, 0x224) = v11;
                        At<u64>(self, 0x22C) = v12;
                    }
                    u32 v13 = self->mUnk220;
                    if (v13 == 0) {
                        u64 r5 = Fn_7100A88CA4(self, a1);
                        if (r2 == 0) {
                            At<u32>(self, 0x248) = 0x0;
                        } else {
                            if (!((((u32)r5 >> 0) & 1) != 0)) {
                                At<u32>(self, 0x248) = 0x0;
                            }
                        }
                    } else {
                        if (v13 == 0x1u) {
                            u64 r6 = Fn_7100A8866C(self, a1);
                            if (r2 == 0) {
                                At<u32>(self, 0x248) = 0x0;
                            } else {
                                if (!((((u32)r6 >> 0) & 1) != 0)) {
                                    At<u32>(self, 0x248) = 0x0;
                                }
                            }
                        } else {
                            if (v13 != 0x2u) {
                                At<u32>(self, 0x248) = 0x0;
                            } else {
                                u64 r7 = Fn_7100A8896C(self, a1);
                                if (r2 == 0) {
                                    At<u32>(self, 0x248) = 0x0;
                                } else {
                                    if (!((((u32)r7 >> 0) & 1) != 0)) {
                                        At<u32>(self, 0x248) = 0x0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            f32 v14 = At<f32>(self, 0x248);
            f32 t7 = __builtin_fabsf(v14);
            f32 v15 = G_71013BEEAC;
            if (!(t7 < v15)) {
                f32 t8 = v14 - f0;
                f32 t9 = (t8 >= 0.0f) ? t8 : 0.0f;
                At<f32>(self, 0x248) = t9;
                void* m22;
                void* m23;
                f32 m19;
                if (!(v2 > 0.0f)) {
                    u32 v16 = (u32)self->mUnk244;
                    void* m8;
                    f32 m6;
                    if (v16 == 0) {
                        m8 = (u8*)self + 0x224;
                        m6 = 1.0f;
                    } else {
                        f32 t10 = 1.0f + -0.5f;
                        f32 t11 = t10 + t10;
                        m8 = (u8*)self + 0x234;
                        m6 = t11;
                    }
                    m22 = m8;
                    m23 = (u8*)self + 0x24C;
                    m19 = m6;
                } else {
                    f32 t12 = v2 - t9;
                    u32 v17 = (u32)self->mUnk244;
                    f32 t13 = t12 / v2;
                    f32 t14 = 0.0f - t13;
                    f32 t15 = (t14 >= 0.0f) ? 0.0f : t13;
                    f32 t16 = t15 + -1.0f;
                    f32 t17 = (t16 >= 0.0f) ? 1.0f : t15;
                    void* m16;
                    void* m17;
                    f32 m14;
                    if (v17 != 0) {
                        void* m12;
                        void* m13;
                        f32 m10;
                        if (t17 < 0.5f) {
                            f32 t18 = t17 + t17;
                            m12 = (u8*)self + 0x224;
                            m13 = (u8*)self + 0x234;
                            m10 = t18;
                        } else {
                            f32 t19 = t17 + -0.5f;
                            f32 t20 = t19 + t19;
                            m12 = (u8*)self + 0x234;
                            m13 = (u8*)self + 0x24C;
                            m10 = t20;
                        }
                        m16 = m12;
                        m17 = m13;
                        m14 = m10;
                    } else {
                        m16 = (u8*)self + 0x224;
                        m17 = (u8*)self + 0x24C;
                        m14 = t17;
                    }
                    m22 = m16;
                    m23 = m17;
                    m19 = m14;
                }
                Floats4f r8 = Fn_QuatSlerp(m22, m23, m19);
                u32 v18 = (u32)self->mUnk1E8;
                At<f32>(self, 0x1D8) = r8.f0;
                At<f32>(self, 0x1DC) = r8.f1;
                At<f32>(self, 0x1E0) = r8.f2;
                At<f32>(self, 0x1E4) = r8.f3;
                if (!(v18 != 0)) {
                    self->mUnk1E8 = 0x1;
                }
            }
        }
    } else {
        if (v0 != 0x1u) {
            if (v0 != 0) {
                At<u32>(self, 0x248) = 0x0;
            } else {
                u64 v19 = self->mUnk30;
                f32 v20 = At<f32>((void*)v19, 0x1D4);
                if ((u32)a2 != 0x1u) {
                    if ((u32)a2 == 0x2u) {
                        Fn_CEntityComponent_SendState(self, 0xEA3B003F, a1);
                        u32 v21 = (u32)self->mUnk1E8;
                        u64 v22 = At<u64>(self, 0x24C);
                        u64 v23 = At<u64>(self, 0x254);
                        At<u64>(self, 0x1D8) = v22;
                        At<u64>(self, 0x1E0) = v23;
                        if (!(v21 != 0)) {
                            self->mUnk1E8 = 0x1;
                        }
                        self->mUnk244 = 0x0;
                    } else {
                        if (!((u32)a2 != 0)) {
                            Fn_CEntityComponent_SendState(self, 0xA3B3DEDB, a1);
                            u64 v24 = self->mUnk20;
                            At<f32>(self, 0x248) = v20;
                            u64 r11 = Fn_ResolveParamsDF31EC16(a1, v24);
                            if (!(r11 == 0)) {
                                u32 v25 = self->mUnk1AC;
                                u64 m37;
                                if ((u32)(v25 + 0x1u) == 0) {
                                    m37 = (u64)(u64)G_71013C0168;
                                } else {
                                    u32 t21 = (u32)(v25 & 0xE00000u);
                                    u64 m34;
                                    if (t21 != (0x600u << 12)) {
                                        m34 = (u64)(u64)G_71013C0168;
                                    } else {
                                        u32 v26 = (u32)At<u16>((void*)r11, 0x16);
                                        u64 t22 = (u64)((u64)v25 & 0x3Full);
                                        u32 t23 = (u32)((v25 >> 6) & 0x3FF);
                                        u64 t24 = (u64)(r11 + (u64)v26);
                                        u64 v27 = At<u64>((void*)t24, 0x48);
                                        u64 t25 = (u64)&((u64*)(v27))[t22];
                                        u64 v28 = At<u64>((void*)t25, 0x0);
                                        u64 t26 = (u64)&((u64*)(v28))[(u64)(u32)t23];
                                        u64 t27 = (u64)(t26 + 0x4ull);
                                        m34 = t27;
                                    }
                                    m37 = m34;
                                }
                                Floats4f r12 = Fn_memcpy((loc8 + 0x0), m37, 0x30);
                                new ((loc8 + 0x30)) Result(Fn_DecomposeTransform((loc8 + 0x0), r12.f0, r12.f1, r12.f2, r12.f3));
                                u64 v29 = At<u64>(loc8, 0x30);
                                u64 v30 = At<u64>(loc8, 0x38);
                                At<u64>(self, 0x224) = v29;
                                At<u64>(self, 0x22C) = v30;
                            }
                            u32 v31 = self->mUnk220;
                            if (v31 == 0) {
                                u64 r14 = Fn_7100A88CA4(self, a1);
                                if (r11 == 0) {
                                    At<u32>(self, 0x248) = 0x0;
                                } else {
                                    if (!((((u32)r14 >> 0) & 1) != 0)) {
                                        At<u32>(self, 0x248) = 0x0;
                                    }
                                }
                            } else {
                                if (v31 == 0x1u) {
                                    u64 r15 = Fn_7100A8866C(self, a1);
                                    if (r11 == 0) {
                                        At<u32>(self, 0x248) = 0x0;
                                    } else {
                                        if (!((((u32)r15 >> 0) & 1) != 0)) {
                                            At<u32>(self, 0x248) = 0x0;
                                        }
                                    }
                                } else {
                                    if (v31 != 0x2u) {
                                        At<u32>(self, 0x248) = 0x0;
                                    } else {
                                        u64 r16 = Fn_7100A8896C(self, a1);
                                        if (r11 == 0) {
                                            At<u32>(self, 0x248) = 0x0;
                                        } else {
                                            if (!((((u32)r16 >> 0) & 1) != 0)) {
                                                At<u32>(self, 0x248) = 0x0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    f32 v32 = At<f32>(self, 0x248);
                    f32 t28 = __builtin_fabsf(v32);
                    f32 v33 = G_71013BEEAC;
                    if (!(t28 < v33)) {
                        f32 t29 = v32 - f0;
                        f32 t30 = (t29 >= 0.0f) ? t29 : 0.0f;
                        At<f32>(self, 0x248) = t30;
                        void* m55;
                        void* m56;
                        f32 m52;
                        if (!(v20 > 0.0f)) {
                            u32 v34 = (u32)self->mUnk244;
                            void* m41;
                            f32 m39;
                            if (v34 == 0) {
                                m41 = (u8*)self + 0x224;
                                m39 = 1.0f;
                            } else {
                                f32 t31 = 1.0f + -0.5f;
                                f32 t32 = t31 + t31;
                                m41 = (u8*)self + 0x234;
                                m39 = t32;
                            }
                            m55 = m41;
                            m56 = (u8*)self + 0x24C;
                            m52 = m39;
                        } else {
                            f32 t33 = v20 - t30;
                            u32 v35 = (u32)self->mUnk244;
                            f32 t34 = t33 / v20;
                            f32 t35 = 0.0f - t34;
                            f32 t36 = (t35 >= 0.0f) ? 0.0f : t34;
                            f32 t37 = t36 + -1.0f;
                            f32 t38 = (t37 >= 0.0f) ? 1.0f : t36;
                            void* m49;
                            void* m50;
                            f32 m47;
                            if (v35 != 0) {
                                void* m45;
                                void* m46;
                                f32 m43;
                                if (t38 < 0.5f) {
                                    f32 t39 = t38 + t38;
                                    m45 = (u8*)self + 0x224;
                                    m46 = (u8*)self + 0x234;
                                    m43 = t39;
                                } else {
                                    f32 t40 = t38 + -0.5f;
                                    f32 t41 = t40 + t40;
                                    m45 = (u8*)self + 0x234;
                                    m46 = (u8*)self + 0x24C;
                                    m43 = t41;
                                }
                                m49 = m45;
                                m50 = m46;
                                m47 = m43;
                            } else {
                                m49 = (u8*)self + 0x224;
                                m50 = (u8*)self + 0x24C;
                                m47 = t38;
                            }
                            m55 = m49;
                            m56 = m50;
                            m52 = m47;
                        }
                        Floats4f r17 = Fn_QuatSlerp(m55, m56, m52);
                        u32 v36 = (u32)self->mUnk1E8;
                        At<f32>(self, 0x1D8) = r17.f0;
                        At<f32>(self, 0x1DC) = r17.f1;
                        At<f32>(self, 0x1E0) = r17.f2;
                        At<f32>(self, 0x1E4) = r17.f3;
                        if (!(v36 != 0)) {
                            self->mUnk1E8 = 0x1;
                        }
                    }
                }
            }
        } else {
            u64 v37 = self->mUnk30;
            f32 v38 = At<f32>((void*)v37, 0x1D8);
            if ((u32)a2 != 0x1u) {
                if ((u32)a2 == 0x2u) {
                    Fn_CEntityComponent_SendState(self, 0xEA3B003F, a1);
                    u32 v39 = (u32)self->mUnk1E8;
                    u64 v40 = At<u64>(self, 0x24C);
                    u64 v41 = At<u64>(self, 0x254);
                    At<u64>(self, 0x1D8) = v40;
                    At<u64>(self, 0x1E0) = v41;
                    if (!(v39 != 0)) {
                        self->mUnk1E8 = 0x1;
                    }
                    self->mUnk244 = 0x0;
                } else {
                    if (!((u32)a2 != 0)) {
                        Fn_CEntityComponent_SendState(self, 0xA3B3DEDB, a1);
                        u64 v42 = self->mUnk20;
                        At<f32>(self, 0x248) = v38;
                        u64 r20 = Fn_ResolveParamsDF31EC16(a1, v42);
                        if (!(r20 == 0)) {
                            u32 v43 = self->mUnk1AC;
                            u64 m70;
                            if ((u32)(v43 + 0x1u) == 0) {
                                m70 = (u64)(u64)G_71013C0168;
                            } else {
                                u32 t42 = (u32)(v43 & 0xE00000u);
                                u64 m67;
                                if (t42 != (0x600u << 12)) {
                                    m67 = (u64)(u64)G_71013C0168;
                                } else {
                                    u32 v44 = (u32)At<u16>((void*)r20, 0x16);
                                    u64 t43 = (u64)((u64)v43 & 0x3Full);
                                    u32 t44 = (u32)((v43 >> 6) & 0x3FF);
                                    u64 t45 = (u64)(r20 + (u64)v44);
                                    u64 v45 = At<u64>((void*)t45, 0x48);
                                    u64 t46 = (u64)&((u64*)(v45))[t43];
                                    u64 v46 = At<u64>((void*)t46, 0x0);
                                    u64 t47 = (u64)&((u64*)(v46))[(u64)(u32)t44];
                                    u64 t48 = (u64)(t47 + 0x4ull);
                                    m67 = t48;
                                }
                                m70 = m67;
                            }
                            Floats4f r21 = Fn_memcpy((loc8 + 0x0), m70, 0x30);
                            new ((loc8 + 0x30)) Result(Fn_DecomposeTransform((loc8 + 0x0), r21.f0, r21.f1, r21.f2, r21.f3));
                            u64 v47 = At<u64>(loc8, 0x30);
                            u64 v48 = At<u64>(loc8, 0x38);
                            At<u64>(self, 0x224) = v47;
                            At<u64>(self, 0x22C) = v48;
                        }
                        u32 v49 = self->mUnk220;
                        if (v49 == 0) {
                            u64 r23 = Fn_7100A88CA4(self, a1);
                            if (r20 == 0) {
                                At<u32>(self, 0x248) = 0x0;
                            } else {
                                if (!((((u32)r23 >> 0) & 1) != 0)) {
                                    At<u32>(self, 0x248) = 0x0;
                                }
                            }
                        } else {
                            if (v49 == 0x1u) {
                                u64 r24 = Fn_7100A8866C(self, a1);
                                if (r20 == 0) {
                                    At<u32>(self, 0x248) = 0x0;
                                } else {
                                    if (!((((u32)r24 >> 0) & 1) != 0)) {
                                        At<u32>(self, 0x248) = 0x0;
                                    }
                                }
                            } else {
                                if (v49 != 0x2u) {
                                    At<u32>(self, 0x248) = 0x0;
                                } else {
                                    u64 r25 = Fn_7100A8896C(self, a1);
                                    if (r20 == 0) {
                                        At<u32>(self, 0x248) = 0x0;
                                    } else {
                                        if (!((((u32)r25 >> 0) & 1) != 0)) {
                                            At<u32>(self, 0x248) = 0x0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                f32 v50 = At<f32>(self, 0x248);
                f32 t49 = __builtin_fabsf(v50);
                f32 v51 = G_71013BEEAC;
                if (!(t49 < v51)) {
                    f32 t50 = v50 - f0;
                    f32 t51 = (t50 >= 0.0f) ? t50 : 0.0f;
                    At<f32>(self, 0x248) = t51;
                    void* m88;
                    void* m89;
                    f32 m85;
                    if (!(v38 > 0.0f)) {
                        u32 v52 = (u32)self->mUnk244;
                        void* m74;
                        f32 m72;
                        if (v52 == 0) {
                            m74 = (u8*)self + 0x224;
                            m72 = 1.0f;
                        } else {
                            f32 t52 = 1.0f + -0.5f;
                            f32 t53 = t52 + t52;
                            m74 = (u8*)self + 0x234;
                            m72 = t53;
                        }
                        m88 = m74;
                        m89 = (u8*)self + 0x24C;
                        m85 = m72;
                    } else {
                        f32 t54 = v38 - t51;
                        u32 v53 = (u32)self->mUnk244;
                        f32 t55 = t54 / v38;
                        f32 t56 = 0.0f - t55;
                        f32 t57 = (t56 >= 0.0f) ? 0.0f : t55;
                        f32 t58 = t57 + -1.0f;
                        f32 t59 = (t58 >= 0.0f) ? 1.0f : t57;
                        void* m82;
                        void* m83;
                        f32 m80;
                        if (v53 != 0) {
                            void* m78;
                            void* m79;
                            f32 m76;
                            if (t59 < 0.5f) {
                                f32 t60 = t59 + t59;
                                m78 = (u8*)self + 0x224;
                                m79 = (u8*)self + 0x234;
                                m76 = t60;
                            } else {
                                f32 t61 = t59 + -0.5f;
                                f32 t62 = t61 + t61;
                                m78 = (u8*)self + 0x234;
                                m79 = (u8*)self + 0x24C;
                                m76 = t62;
                            }
                            m82 = m78;
                            m83 = m79;
                            m80 = m76;
                        } else {
                            m82 = (u8*)self + 0x224;
                            m83 = (u8*)self + 0x24C;
                            m80 = t59;
                        }
                        m88 = m82;
                        m89 = m83;
                        m85 = m80;
                    }
                    Floats4f r26 = Fn_QuatSlerp(m88, m89, m85);
                    u32 v54 = (u32)self->mUnk1E8;
                    At<f32>(self, 0x1D8) = r26.f0;
                    At<f32>(self, 0x1DC) = r26.f1;
                    At<f32>(self, 0x1E0) = r26.f2;
                    At<f32>(self, 0x1E4) = r26.f3;
                    if (!(v54 != 0)) {
                        self->mUnk1E8 = 0x1;
                    }
                }
            }
        }
    }
}
