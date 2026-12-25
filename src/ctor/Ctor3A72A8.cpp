// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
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
extern u8 G_71013BE6A4[] __asm__("g_71013BE6A4") __attribute__((aligned(4)));
extern u8 G_71013BE8B0[] __asm__("g_71013BE8B0") __attribute__((aligned(8)));
extern u8 G_71013BE978[] __asm__("g_71013BE978") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71019C343C[] __asm__("g_71019C343C") __attribute__((aligned(4)));
Floats3f Fn_71002BD630(void*, u64) __asm__("Fn_71002BD630");
u64 Fn_71002C0114(u64) __asm__("Fn_71002C0114");
u64 Fn_71005C1FDC(u64, void*, u64) __asm__("Fn_71005C1FDC");
u64 Fn_710064FEF4(u64, void*) __asm__("Fn_710064FEF4");
u64 Fn_71006851D4(u64, void*) __asm__("Fn_71006851D4");
Result Fn_7100763D20() __asm__("Fn_7100763D20");
u64 Fn_CounterValue3A785C(void*, u64) __asm__("_Z18CounterValue3A785CPK17CounterMode3A785CPK18CounterOwner3A785C");
f32 Fn_GetF8312C(u64) __asm__("_Z9GetF8312CP9ObjF8312C");
u64 Fn_Init3A78B0(void*, u64, void*, f32, f32, f32, f32) __asm__("_Z10Init3A78B0P9Obj3A78B0mPhffff");
u64 Fn_StateMachine582DA0_SetState(u64, void*, void*) __asm__("_ZN18StateMachine582DA08SetStateEPvPK13StateId582DA0");

struct Obj3A72A8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x38];
    u8 mUnk70;  // 0x70
    u8 mUnk71;  // 0x71
    u8 mPad72[0xA];
    u32 mUnk7C;  // 0x7C
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x6];
    u8 mUnk92;  // 0x92
};

u64 Fn_71003A72A8(Obj3A72A8* self, u8* a1, f32 f0) __asm__("Fn_71003A72A8");

// 0x71003A72A8
u64 Fn_71003A72A8(Obj3A72A8* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk92;
    u64 m343;
    if (v0 != 0) {
        u32 v1 = self->mUnk7C;
        self->mUnk92 = 0x0;
        u64 m31;
        u64 m29;
        if ((u32)(v1 + 0x1u) == 0) {
            m31 = 0x0;
            m29 = (u64)(u64)self;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            u64 m23;
            u64 m21;
            if (v2 == 0) {
                m23 = 0x0;
                m21 = (u64)(u64)self;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u64 m15;
                u64 m13;
                if (v3 != v1) {
                    m15 = 0x0;
                    m13 = (u64)(u64)self;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    u64 m7;
                    u64 m5;
                    if (t3 != 0x2u) {
                        m7 = 0x0;
                        m5 = (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64))v6)(v2);
                        u64 m0;
                        if ((u32)r0 != 0x228A335Du) {
                            m0 = 0x0;
                        } else {
                            m0 = v2;
                        }
                        m7 = m0;
                        m5 = r0;
                    }
                    m15 = m7;
                    m13 = m5;
                }
                m23 = m15;
                m21 = m13;
            }
            m31 = m23;
            m29 = m21;
        }
        u32 v7 = At<u32>((void*)m31, 0xDC);
        u64 m64;
        u64 m62;
        if ((u32)(v7 + 0x1u) == 0) {
            m64 = 0x0;
            m62 = m29;
        } else {
            u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v8 = At<u64>((void*)t6, 0x0);
            u64 m56;
            u64 m54;
            if (v8 == 0) {
                m56 = 0x0;
                m54 = m29;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u64 m48;
                u64 m46;
                if (v9 != v7) {
                    m48 = 0x0;
                    m46 = m29;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t7 = (u32)(v10 & 0x6u);
                    u64 m40;
                    u64 m38;
                    if (t7 != 0x2u) {
                        m40 = 0x0;
                        m38 = m29;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r1 = ((u64 (*)(u64))v12)(v8);
                        u64 m33;
                        if ((u32)r1 != 0xD0368513u) {
                            m33 = 0x0;
                        } else {
                            m33 = v8;
                        }
                        m40 = m33;
                        m38 = r1;
                    }
                    m48 = m40;
                    m46 = m38;
                }
                m56 = m48;
                m54 = m46;
            }
            m64 = m56;
            m62 = m54;
        }
        u32 v13 = (u32)At<u8>((void*)m31, 0x553);
        u32 m269;
        void* m268;
        u64 m266;
        if (v13 == 0) {
            u32 v14 = (u32)self->mUnk71;
            u32 m68;
            if (v14 != 0xFFu) {
                m68 = v14;
            } else {
                u64 v15 = self->mUnk20;
                u64 v16 = At<u64>((void*)v15, 0x38);
                f32 v17 = At<f32>((void*)v16, 0x14);
                f32 v18 = At<f32>(G_71013BE8B0, 0);
                f32 v19 = At<f32>(G_71013BE6A4, 0);
                u32 t8 = (u32)((v17 < v18) ? 0x2u : 0x0u + 1);
                u32 t9 = (u32)((!(v17 > v19)) ? t8 : 0x0u);
                m68 = t9;
            }
            m269 = m68;
            m268 = a1;
            m266 = m62;
        } else {
            u64 v20 = (u64)(s32)At<u32>((void*)m31, 0x100);
            u64 v21 = At<u64>((void*)m31, 0xF8);
            u64 t11 = (u64)&((Elem10*)((u8*)v21))[v20];
            u64 v22 = At<u64>((void*)t11, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x70);
            u64 r2 = ((u64 (*)(u64))v24)(v22);
            u32 m263;
            void* m262;
            u64 m260;
            if ((((u32)r2 >> 0) & 1) == 0) {
                u32 v25 = (u32)At<u8>((void*)m31, 0x553);
                u32 m172;
                void* m171;
                u64 m169;
                if (v25 == 0) {
                    u32 v26 = (u32)self->mUnk71;
                    u32 m72;
                    if (v26 != 0xFFu) {
                        m72 = v26;
                    } else {
                        u64 v27 = self->mUnk20;
                        u64 v28 = At<u64>((void*)v27, 0x38);
                        f32 v29 = At<f32>((void*)v28, 0x14);
                        f32 v30 = At<f32>(G_71013BE8B0, 0);
                        f32 v31 = At<f32>(G_71013BE6A4, 0);
                        u32 t12 = (u32)((v29 < v30) ? 0x2u : 0x0u + 1);
                        u32 t13 = (u32)((!(v29 > v31)) ? t12 : 0x0u);
                        m72 = t13;
                    }
                    m172 = m72;
                    m171 = a1;
                    m169 = r2;
                } else {
                    u64 v32 = (u64)(s32)At<u32>((void*)m31, 0x100);
                    u64 v33 = At<u64>((void*)m31, 0xF8);
                    u64 t15 = (u64)&((Elem10*)((u8*)v33))[v32];
                    u64 v34 = At<u64>((void*)t15, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x78);
                    u64 r3 = ((u64 (*)(u64))v36)(v34);
                    u32 m166;
                    void* m165;
                    u64 m163;
                    if ((((u32)r3 >> 0) & 1) != 0) {
                        u32 v37 = (u32)At<u8>((void*)m31, 0x550);
                        u32 m157;
                        void* m156;
                        u64 m154;
                        if (v37 != 0) {
                            u32 v38 = At<u32>((void*)m31, 0x39C);
                            u32 m113;
                            u64 m111;
                            if (v38 == 0) {
                                m113 = 0x0;
                                m111 = r3;
                            } else {
                                u32 m108;
                                u64 m106;
                                if (v38 != 0x1u) {
                                    m108 = 0xFF;
                                    m106 = r3;
                                } else {
                                    u64 r4 = Fn_CounterValue3A785C((u8*)m31 + 0x170, m64);
                                    u32 t16 = (u32)((u32)r4 - 0x1u);
                                    u32 m103;
                                    u64 m101;
                                    if (t16 > 0x1u) {
                                        u64 v39 = self->mUnk20;
                                        u64 v40 = At<u64>((void*)v39, 0x38);
                                        f32 v41 = At<f32>((void*)v40, 0x14);
                                        f32 v42 = At<f32>(G_71013BE8B0, 0);
                                        u32 t17 = (u32)((v41 < v42) ? 0x2u : 0x0u + 1);
                                        m103 = t17;
                                        m101 = r4;
                                    } else {
                                        u64 v43 = At<u64>((void*)m64, 0xA8);
                                        u64 v44 = At<u64>((void*)v43, 0x8);
                                        u32 m98;
                                        u64 m96;
                                        if (v44 == 0) {
                                            u64 v45 = self->mUnk20;
                                            u64 v46 = At<u64>((void*)v45, 0x38);
                                            f32 v47 = At<f32>((void*)v46, 0x14);
                                            f32 v48 = At<f32>(G_71013BE8B0, 0);
                                            u32 t18 = (u32)((v47 < v48) ? 0x2u : 0x0u + 1);
                                            m98 = t18;
                                            m96 = r4;
                                        } else {
                                            u64 v49 = (u64)(s32)At<u32>((void*)v44, 0x10);
                                            u64 t19 = (u64)((u64)((u64)v44 + 0x10) + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x28u);
                                            u64 t20 = (u64)(t19 - 0x20ull);
                                            u64 r5 = Fn_71002C0114(t20);
                                            u32 m93;
                                            u64 m91;
                                            if (r5 == 0) {
                                                u64 v50 = self->mUnk20;
                                                u64 v51 = At<u64>((void*)v50, 0x38);
                                                f32 v52 = At<f32>((void*)v51, 0x14);
                                                f32 v53 = At<f32>(G_71013BE8B0, 0);
                                                u32 t21 = (u32)((v52 < v53) ? 0x2u : 0x0u + 1);
                                                m93 = t21;
                                                m91 = r5;
                                            } else {
                                                u32 v54 = At<u32>((void*)r5, 0x34);
                                                u32 m88;
                                                u64 m86;
                                                if (v54 == 0x3u) {
                                                    Floats3f r6 = Fn_71002BD630((u8*)m31 + 0x170, m64);
                                                    u64 v55 = self->mUnk20;
                                                    u64 v56 = At<u64>((void*)v55, 0x38);
                                                    f32 v57 = At<f32>((void*)v56, 0x3C);
                                                    f32 v58 = At<f32>((void*)v56, 0x40);
                                                    f32 t22 = v58 - r6.f1;
                                                    f32 t23 = v57 - r6.f0;
                                                    f32 v59 = At<f32>((void*)v56, 0x44);
                                                    f32 t24 = t22 * t22;
                                                    f32 t25 = v59 - r6.f2;
                                                    f32 t26 = __builtin_elementwise_fma(t23, t23, t24);
                                                    f32 v60 = At<f32>((void*)m31, 0x444);
                                                    f32 t27 = v60 * f0;
                                                    f32 t28 = __builtin_elementwise_fma(t25, t25, t26);
                                                    f32 t29 = t27 * t27;
                                                    u32 m83;
                                                    u64 m81;
                                                    if (t28 < t29) {
                                                        m83 = 0x0;
                                                        m81 = 0x0;
                                                    } else {
                                                        f32 r7 = Fn_GetF8312C(m31);
                                                        f32 t30 = r7 * r7;
                                                        u32 m76;
                                                        if (t28 < t30) {
                                                            m76 = 0x0;
                                                        } else {
                                                            u64 v61 = self->mUnk20;
                                                            u64 v62 = At<u64>((void*)v61, 0x38);
                                                            f32 v63 = At<f32>((void*)v62, 0x14);
                                                            f32 v64 = At<f32>(G_71013BE8B0, 0);
                                                            u32 t31 = (u32)((v63 < v64) ? 0x2u : 0x0u + 1);
                                                            m76 = t31;
                                                        }
                                                        m83 = m76;
                                                        m81 = 0x0;
                                                    }
                                                    m88 = m83;
                                                    m86 = m81;
                                                } else {
                                                    u64 v65 = self->mUnk20;
                                                    u64 v66 = At<u64>((void*)v65, 0x38);
                                                    f32 v67 = At<f32>((void*)v66, 0x14);
                                                    f32 v68 = At<f32>(G_71013BE8B0, 0);
                                                    u32 t32 = (u32)((v67 < v68) ? 0x2u : 0x0u + 1);
                                                    m88 = t32;
                                                    m86 = r5;
                                                }
                                                m93 = m88;
                                                m91 = m86;
                                            }
                                            m98 = m93;
                                            m96 = m91;
                                        }
                                        m103 = m98;
                                        m101 = m96;
                                    }
                                    m108 = m103;
                                    m106 = m101;
                                }
                                m113 = m108;
                                m111 = m106;
                            }
                            m157 = m113;
                            m156 = a1;
                            m154 = m111;
                        } else {
                            u32 v69 = self->mUnk84;
                            u64 t33 = (u64)((u64)v69 & 0x1FFFFull);
                            u64 t35 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t33];
                            u64 v70 = At<u64>((void*)t35, 0x0);
                            u64 v71 = At<u64>((void*)v70, 0x0);
                            u64 v72 = At<u64>((void*)v71, 0x10);
                            ((void (*)(u64))v72)(v70);
                            u64 v73 = At<u64>((void*)v70, 0x58);
                            u32 m152;
                            u64 m150;
                            if (v73 == 0) {
                                u64 v74 = self->mUnk20;
                                u32 v75 = self->mUnk18;
                                u64 v76 = At<u64>((void*)v74, 0x38);
                                f32 v77 = At<f32>((void*)v76, 0x3C);
                                f32 v78 = At<f32>((void*)v76, 0x40);
                                f32 v79 = At<f32>((void*)v76, 0x44);
                                new ((frame + 0x0)) Result(Fn_7100763D20());
                                u64 r10 = Fn_Init3A78B0(a1, (u64)v75, (frame + 0x0), v77, v78, v79, 0.0f);
                                u64 v80 = At<u64>(frame, 0x8);
                                u32 m115;
                                u32 t37 = __atomic_sub_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m115 = t37;
                                u64 m116;
                                if ((s32)m115 > (s32)0x0u) {
                                    m116 = r10;
                                } else {
                                    u64 v81 = At<u64>(frame, 0x8);
                                    u64 v82 = At<u64>((void*)v81, 0x0);
                                    u64 v83 = At<u64>((void*)v82, 0x8);
                                    u64 r11 = ((u64 (*)(u64))v83)(v81);
                                    m116 = r11;
                                }
                                m152 = (u32)r10;
                                m150 = m116;
                            } else {
                                u32 v84 = self->mUnk84;
                                u64 t40 = (u64)((u64)v84 & 0x1FFFFull);
                                u64 t42 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t40];
                                u64 v85 = At<u64>((void*)t42, 0x0);
                                u64 v86 = At<u64>((void*)v85, 0x0);
                                u64 v87 = At<u64>((void*)v86, 0x10);
                                u64 r12 = ((u64 (*)(u64))v87)(v85);
                                u64 v88 = At<u64>((void*)v85, 0x58);
                                u32 m147;
                                if (v88 == 0) {
                                    m147 = 0xFF;
                                } else {
                                    u32 v89 = self->mUnk88;
                                    u32 v90 = At<u32>((void*)v88, 0x6C);
                                    u32 m142;
                                    if ((u32)(v90 & v89) != 0) {
                                        m142 = 0x0;
                                    } else {
                                        u32 v91 = At<u32>((void*)v88, 0x60);
                                        u32 v92 = At<u32>(G_71019C343C, 0x28);
                                        u32 m136;
                                        if (v91 == v92) {
                                            m136 = 0x1;
                                        } else {
                                            u32 v93 = At<u32>(G_71019C343C, 0);
                                            u32 v94 = At<u32>(G_71019C343C, 0x14);
                                            u32 m131;
                                            if (v91 != v93) {
                                                u32 m126;
                                                if (v91 == v94) {
                                                    m126 = 0x2;
                                                } else {
                                                    u64 v95 = self->mUnk20;
                                                    u64 v96 = At<u64>((void*)v95, 0x38);
                                                    f32 v97 = At<f32>((void*)v96, 0x14);
                                                    f32 v98 = At<f32>(G_71013BE978, 0);
                                                    u32 m123;
                                                    if (!(v97 <= v98)) {
                                                        f32 v99 = At<f32>(G_71013BE8B0, 0);
                                                        u32 m118;
                                                        if (!(v97 < v99)) {
                                                            m118 = 0x0;
                                                        } else {
                                                            m118 = 0x2;
                                                        }
                                                        m123 = m118;
                                                    } else {
                                                        f32 v100 = At<f32>(G_71013BE8B0, 0);
                                                        u32 m121;
                                                        if (v97 >= v100) {
                                                            m121 = 0x1;
                                                        } else {
                                                            f32 v101 = At<f32>(G_71013BE8B0, 0);
                                                            u32 m119;
                                                            if (!(v97 < v101)) {
                                                                m119 = 0x0;
                                                            } else {
                                                                m119 = 0x2;
                                                            }
                                                            m121 = m119;
                                                        }
                                                        m123 = m121;
                                                    }
                                                    m126 = m123;
                                                }
                                                m131 = m126;
                                            } else {
                                                u32 m128;
                                                if (v91 == v94) {
                                                    m128 = 0x2;
                                                } else {
                                                    m128 = 0x0;
                                                }
                                                m131 = m128;
                                            }
                                            m136 = m131;
                                        }
                                        m142 = m136;
                                    }
                                    m147 = m142;
                                }
                                m152 = m147;
                                m150 = r12;
                            }
                            m157 = m152;
                            m156 = a1;
                            m154 = m150;
                        }
                        m166 = m157;
                        m165 = m156;
                        m163 = m154;
                    } else {
                        u32 v102 = (u32)self->mUnk71;
                        u32 m161;
                        if (v102 != 0xFFu) {
                            m161 = v102;
                        } else {
                            u64 v103 = self->mUnk20;
                            u64 v104 = At<u64>((void*)v103, 0x38);
                            f32 v105 = At<f32>((void*)v104, 0x14);
                            f32 v106 = At<f32>(G_71013BE8B0, 0);
                            f32 v107 = At<f32>(G_71013BE6A4, 0);
                            u32 t43 = (u32)((v105 < v106) ? 0x2u : 0x0u + 1);
                            u32 t44 = (u32)((!(v105 > v107)) ? t43 : 0x0u);
                            m161 = t44;
                        }
                        m166 = m161;
                        m165 = a1;
                        m163 = r3;
                    }
                    m172 = m166;
                    m171 = m165;
                    m169 = m163;
                }
                m263 = m172;
                m262 = m171;
                m260 = m169;
            } else {
                u32 v108 = (u32)At<u8>((void*)m31, 0x550);
                u32 m257;
                void* m256;
                u64 m254;
                if (v108 != 0) {
                    u32 v109 = At<u32>((void*)m31, 0x39C);
                    u32 m213;
                    u64 m211;
                    if (v109 == 0) {
                        m213 = 0x0;
                        m211 = r2;
                    } else {
                        u32 m208;
                        u64 m206;
                        if (v109 != 0x1u) {
                            m208 = 0xFF;
                            m206 = r2;
                        } else {
                            u64 r13 = Fn_CounterValue3A785C((u8*)m31 + 0x170, m64);
                            u32 t45 = (u32)((u32)r13 - 0x1u);
                            u32 m203;
                            u64 m201;
                            if (t45 > 0x1u) {
                                u64 v110 = self->mUnk20;
                                u64 v111 = At<u64>((void*)v110, 0x38);
                                f32 v112 = At<f32>((void*)v111, 0x14);
                                f32 v113 = At<f32>(G_71013BE8B0, 0);
                                u32 t46 = (u32)((v112 < v113) ? 0x2u : 0x0u + 1);
                                m203 = t46;
                                m201 = r13;
                            } else {
                                u64 v114 = At<u64>((void*)m64, 0xA8);
                                u64 v115 = At<u64>((void*)v114, 0x8);
                                u32 m198;
                                u64 m196;
                                if (v115 == 0) {
                                    u64 v116 = self->mUnk20;
                                    u64 v117 = At<u64>((void*)v116, 0x38);
                                    f32 v118 = At<f32>((void*)v117, 0x14);
                                    f32 v119 = At<f32>(G_71013BE8B0, 0);
                                    u32 t47 = (u32)((v118 < v119) ? 0x2u : 0x0u + 1);
                                    m198 = t47;
                                    m196 = r13;
                                } else {
                                    u64 v120 = (u64)(s32)At<u32>((void*)v115, 0x10);
                                    u64 t48 = (u64)((u64)((u64)v115 + 0x10) + (u64)(s64)(s32)(u32)v120 * (u64)(s64)(s32)0x28u);
                                    u64 t49 = (u64)(t48 - 0x20ull);
                                    u64 r14 = Fn_71002C0114(t49);
                                    u32 m193;
                                    u64 m191;
                                    if (r14 == 0) {
                                        u64 v121 = self->mUnk20;
                                        u64 v122 = At<u64>((void*)v121, 0x38);
                                        f32 v123 = At<f32>((void*)v122, 0x14);
                                        f32 v124 = At<f32>(G_71013BE8B0, 0);
                                        u32 t50 = (u32)((v123 < v124) ? 0x2u : 0x0u + 1);
                                        m193 = t50;
                                        m191 = r14;
                                    } else {
                                        u32 v125 = At<u32>((void*)r14, 0x34);
                                        u32 m188;
                                        u64 m186;
                                        if (v125 == 0x3u) {
                                            Floats3f r15 = Fn_71002BD630((u8*)m31 + 0x170, m64);
                                            u64 v126 = self->mUnk20;
                                            u64 v127 = At<u64>((void*)v126, 0x38);
                                            f32 v128 = At<f32>((void*)v127, 0x3C);
                                            f32 v129 = At<f32>((void*)v127, 0x40);
                                            f32 t51 = v129 - r15.f1;
                                            f32 t52 = v128 - r15.f0;
                                            f32 v130 = At<f32>((void*)v127, 0x44);
                                            f32 t53 = t51 * t51;
                                            f32 t54 = v130 - r15.f2;
                                            f32 t55 = __builtin_elementwise_fma(t52, t52, t53);
                                            f32 v131 = At<f32>((void*)m31, 0x444);
                                            f32 t56 = v131 * f0;
                                            f32 t57 = __builtin_elementwise_fma(t54, t54, t55);
                                            f32 t58 = t56 * t56;
                                            u32 m183;
                                            u64 m181;
                                            if (t57 < t58) {
                                                m183 = 0x0;
                                                m181 = 0x0;
                                            } else {
                                                f32 r16 = Fn_GetF8312C(m31);
                                                f32 t59 = r16 * r16;
                                                u32 m176;
                                                if (t57 < t59) {
                                                    m176 = 0x0;
                                                } else {
                                                    u64 v132 = self->mUnk20;
                                                    u64 v133 = At<u64>((void*)v132, 0x38);
                                                    f32 v134 = At<f32>((void*)v133, 0x14);
                                                    f32 v135 = At<f32>(G_71013BE8B0, 0);
                                                    u32 t60 = (u32)((v134 < v135) ? 0x2u : 0x0u + 1);
                                                    m176 = t60;
                                                }
                                                m183 = m176;
                                                m181 = 0x0;
                                            }
                                            m188 = m183;
                                            m186 = m181;
                                        } else {
                                            u64 v136 = self->mUnk20;
                                            u64 v137 = At<u64>((void*)v136, 0x38);
                                            f32 v138 = At<f32>((void*)v137, 0x14);
                                            f32 v139 = At<f32>(G_71013BE8B0, 0);
                                            u32 t61 = (u32)((v138 < v139) ? 0x2u : 0x0u + 1);
                                            m188 = t61;
                                            m186 = r14;
                                        }
                                        m193 = m188;
                                        m191 = m186;
                                    }
                                    m198 = m193;
                                    m196 = m191;
                                }
                                m203 = m198;
                                m201 = m196;
                            }
                            m208 = m203;
                            m206 = m201;
                        }
                        m213 = m208;
                        m211 = m206;
                    }
                    m257 = m213;
                    m256 = a1;
                    m254 = m211;
                } else {
                    u32 v140 = self->mUnk84;
                    u64 t62 = (u64)((u64)v140 & 0x1FFFFull);
                    u64 t64 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t62];
                    u64 v141 = At<u64>((void*)t64, 0x0);
                    u64 v142 = At<u64>((void*)v141, 0x0);
                    u64 v143 = At<u64>((void*)v142, 0x10);
                    ((void (*)(u64))v143)(v141);
                    u64 v144 = At<u64>((void*)v141, 0x58);
                    u32 m252;
                    u64 m250;
                    if (v144 == 0) {
                        u64 v145 = self->mUnk20;
                        u32 v146 = self->mUnk18;
                        u64 v147 = At<u64>((void*)v145, 0x38);
                        f32 v148 = At<f32>((void*)v147, 0x3C);
                        f32 v149 = At<f32>((void*)v147, 0x40);
                        f32 v150 = At<f32>((void*)v147, 0x44);
                        new ((frame + 0x0)) Result(Fn_7100763D20());
                        u64 r19 = Fn_Init3A78B0(a1, (u64)v146, (frame + 0x0), v148, v149, v150, 0.0f);
                        u64 v151 = At<u64>(frame, 0x8);
                        u32 m215;
                        u32 t66 = __atomic_sub_fetch((u32*)((u8*)v151 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m215 = t66;
                        u64 m216;
                        if ((s32)m215 > (s32)0x0u) {
                            m216 = r19;
                        } else {
                            u64 v152 = At<u64>(frame, 0x8);
                            u64 v153 = At<u64>((void*)v152, 0x0);
                            u64 v154 = At<u64>((void*)v153, 0x8);
                            u64 r20 = ((u64 (*)(u64))v154)(v152);
                            m216 = r20;
                        }
                        m252 = (u32)r19;
                        m250 = m216;
                    } else {
                        u32 v155 = self->mUnk84;
                        u64 t69 = (u64)((u64)v155 & 0x1FFFFull);
                        u64 t71 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t69];
                        u64 v156 = At<u64>((void*)t71, 0x0);
                        u64 v157 = At<u64>((void*)v156, 0x0);
                        u64 v158 = At<u64>((void*)v157, 0x10);
                        u64 r21 = ((u64 (*)(u64))v158)(v156);
                        u64 v159 = At<u64>((void*)v156, 0x58);
                        u32 m247;
                        if (v159 == 0) {
                            m247 = 0xFF;
                        } else {
                            u32 v160 = self->mUnk88;
                            u32 v161 = At<u32>((void*)v159, 0x6C);
                            u32 m242;
                            if ((u32)(v161 & v160) != 0) {
                                m242 = 0x0;
                            } else {
                                u32 v162 = At<u32>((void*)v159, 0x60);
                                u32 v163 = At<u32>(G_71019C343C, 0x28);
                                u32 m236;
                                if (v162 == v163) {
                                    m236 = 0x1;
                                } else {
                                    u32 v164 = At<u32>(G_71019C343C, 0);
                                    u32 v165 = At<u32>(G_71019C343C, 0x14);
                                    u32 m231;
                                    if (v162 != v164) {
                                        u32 m226;
                                        if (v162 == v165) {
                                            m226 = 0x2;
                                        } else {
                                            u64 v166 = self->mUnk20;
                                            u64 v167 = At<u64>((void*)v166, 0x38);
                                            f32 v168 = At<f32>((void*)v167, 0x14);
                                            f32 v169 = At<f32>(G_71013BE978, 0);
                                            u32 m223;
                                            if (!(v168 <= v169)) {
                                                f32 v170 = At<f32>(G_71013BE8B0, 0);
                                                u32 m218;
                                                if (!(v168 < v170)) {
                                                    m218 = 0x0;
                                                } else {
                                                    m218 = 0x2;
                                                }
                                                m223 = m218;
                                            } else {
                                                f32 v171 = At<f32>(G_71013BE8B0, 0);
                                                u32 m221;
                                                if (v168 >= v171) {
                                                    m221 = 0x1;
                                                } else {
                                                    f32 v172 = At<f32>(G_71013BE8B0, 0);
                                                    u32 m219;
                                                    if (!(v168 < v172)) {
                                                        m219 = 0x0;
                                                    } else {
                                                        m219 = 0x2;
                                                    }
                                                    m221 = m219;
                                                }
                                                m223 = m221;
                                            }
                                            m226 = m223;
                                        }
                                        m231 = m226;
                                    } else {
                                        u32 m228;
                                        if (v162 == v165) {
                                            m228 = 0x2;
                                        } else {
                                            m228 = 0x0;
                                        }
                                        m231 = m228;
                                    }
                                    m236 = m231;
                                }
                                m242 = m236;
                            }
                            m247 = m242;
                        }
                        m252 = m247;
                        m250 = r21;
                    }
                    m257 = m252;
                    m256 = a1;
                    m254 = m250;
                }
                m263 = m257;
                m262 = m256;
                m260 = m254;
            }
            m269 = m263;
            m268 = m262;
            m266 = m260;
        }
        u32 v173 = (u32)self->mUnk70;
        u64 m339;
        if (v173 != (u32)(u8)m269) {
            u32 t72 = (u32)(m269 & 0xFFu);
            self->mUnk70 = (u8)m269;
            u64 m306;
            if ((u32)(m269 & 0xFFu) != 0) {
                u64 m293;
                if (t72 != 0x1u) {
                    u64 m280;
                    if (t72 != 0x2u) {
                        m280 = m266;
                    } else {
                        u64 v174 = self->mUnk30;
                        u32 v175 = (u32)At<u8>((void*)v174, 0x58);
                        u64 m277;
                        if (v175 == 0) {
                            m277 = m266;
                        } else {
                            u32 v176 = At<u32>((void*)v174, 0x40);
                            u32 v177 = At<u32>(G_71013CB294, 0);
                            u64 m271;
                            if (v176 == v177) {
                                m271 = m266;
                            } else {
                                u32 v178 = self->mUnk7C;
                                u64 t73 = (u64)((u64)v178 & 0x1FFFFull);
                                u64 t74 = (u64)((u64)(u64)m268 + (t73 << 4));
                                u64 t75 = (u64)((u8*)t74) + 0x570160ull;
                                u64 v179 = At<u64>((void*)t75, 0x0);
                                u64 v180 = At<u64>((void*)v179, 0x0);
                                u64 v181 = At<u64>((void*)v180, 0x10);
                                ((void (*)(u64))v181)(v179);
                                u64 r23 = Fn_StateMachine582DA0_SetState(v179, m268, (u8*)v174 + 0x40);
                                m271 = r23;
                            }
                            u32 v182 = (u32)At<u8>((void*)v174, 0x59);
                            u64 m274;
                            if (v182 == 0) {
                                m274 = m271;
                            } else {
                                u32 v183 = self->mUnk84;
                                u64 t76 = (u64)((u64)v183 & 0x1FFFFull);
                                u64 t77 = (u64)((u64)(u64)m268 + (t76 << 4));
                                u64 t78 = (u64)((u8*)t77) + 0x570160ull;
                                u64 v184 = At<u64>((void*)t78, 0x0);
                                u64 v185 = At<u64>((void*)v184, 0x0);
                                u64 v186 = At<u64>((void*)v185, 0x10);
                                ((void (*)(u64))v186)(v184);
                                u32 v187 = At<u32>((void*)v174, 0x54);
                                u64 r25 = Fn_71005C1FDC(v184, m268, (u64)v187);
                                m274 = r25;
                            }
                            m277 = m274;
                        }
                        m280 = m277;
                    }
                    m293 = m280;
                } else {
                    u64 v188 = self->mUnk30;
                    u32 v189 = (u32)At<u8>((void*)v188, 0x3C);
                    u64 m290;
                    if (v189 == 0) {
                        m290 = m266;
                    } else {
                        u32 v190 = At<u32>((void*)v188, 0x24);
                        u32 v191 = At<u32>(G_71013CB294, 0);
                        u64 m284;
                        if (v190 == v191) {
                            m284 = m266;
                        } else {
                            u32 v192 = self->mUnk7C;
                            u64 t79 = (u64)((u64)v192 & 0x1FFFFull);
                            u64 t80 = (u64)((u64)(u64)m268 + (t79 << 4));
                            u64 t81 = (u64)((u8*)t80) + 0x570160ull;
                            u64 v193 = At<u64>((void*)t81, 0x0);
                            u64 v194 = At<u64>((void*)v193, 0x0);
                            u64 v195 = At<u64>((void*)v194, 0x10);
                            ((void (*)(u64))v195)(v193);
                            u64 r27 = Fn_StateMachine582DA0_SetState(v193, m268, (u8*)v188 + 0x24);
                            m284 = r27;
                        }
                        u32 v196 = (u32)At<u8>((void*)v188, 0x3D);
                        u64 m287;
                        if (v196 == 0) {
                            m287 = m284;
                        } else {
                            u32 v197 = self->mUnk84;
                            u64 t82 = (u64)((u64)v197 & 0x1FFFFull);
                            u64 t83 = (u64)((u64)(u64)m268 + (t82 << 4));
                            u64 t84 = (u64)((u8*)t83) + 0x570160ull;
                            u64 v198 = At<u64>((void*)t84, 0x0);
                            u64 v199 = At<u64>((void*)v198, 0x0);
                            u64 v200 = At<u64>((void*)v199, 0x10);
                            ((void (*)(u64))v200)(v198);
                            u32 v201 = At<u32>((void*)v188, 0x38);
                            u64 r29 = Fn_71005C1FDC(v198, m268, (u64)v201);
                            m287 = r29;
                        }
                        m290 = m287;
                    }
                    m293 = m290;
                }
                m306 = m293;
            } else {
                u64 v202 = self->mUnk30;
                u32 v203 = (u32)At<u8>((void*)v202, 0x20);
                u64 m303;
                if (v203 == 0) {
                    m303 = m266;
                } else {
                    u32 v204 = At<u32>((void*)v202, 0x8);
                    u32 v205 = At<u32>(G_71013CB294, 0);
                    u64 m297;
                    if (v204 == v205) {
                        m297 = m266;
                    } else {
                        u32 v206 = self->mUnk7C;
                        u64 t85 = (u64)((u64)v206 & 0x1FFFFull);
                        u64 t86 = (u64)((u64)(u64)m268 + (t85 << 4));
                        u64 t87 = (u64)((u8*)t86) + 0x570160ull;
                        u64 v207 = At<u64>((void*)t87, 0x0);
                        u64 v208 = At<u64>((void*)v207, 0x0);
                        u64 v209 = At<u64>((void*)v208, 0x10);
                        ((void (*)(u64))v209)(v207);
                        u64 r31 = Fn_StateMachine582DA0_SetState(v207, m268, (u8*)v202 + 0x8);
                        m297 = r31;
                    }
                    u32 v210 = (u32)At<u8>((void*)v202, 0x21);
                    u64 m300;
                    if (v210 == 0) {
                        m300 = m297;
                    } else {
                        u32 v211 = self->mUnk84;
                        u64 t88 = (u64)((u64)v211 & 0x1FFFFull);
                        u64 t89 = (u64)((u64)(u64)m268 + (t88 << 4));
                        u64 t90 = (u64)((u8*)t89) + 0x570160ull;
                        u64 v212 = At<u64>((void*)t90, 0x0);
                        u64 v213 = At<u64>((void*)v212, 0x0);
                        u64 v214 = At<u64>((void*)v213, 0x10);
                        ((void (*)(u64))v214)(v212);
                        u32 v215 = At<u32>((void*)v202, 0x1C);
                        u64 r33 = Fn_71005C1FDC(v212, m268, (u64)v215);
                        m300 = r33;
                    }
                    m303 = m300;
                }
                m306 = m303;
            }
            u32 v216 = self->mUnk80;
            u64 m325;
            u64 m323;
            if ((u32)(v216 + 0x1u) == 0) {
                m325 = 0x0;
                m323 = m306;
            } else {
                u64 t91 = (u64)((u64)v216 & 0x1FFFFull);
                u64 t92 = (u64)((u64)(u64)m268 + (t91 << 4));
                u64 t93 = (u64)((u8*)t92) + 0x570160ull;
                u64 v217 = At<u64>((void*)t93, 0x0);
                u64 m321;
                u64 m319;
                if (v217 == 0) {
                    m321 = 0x0;
                    m319 = m306;
                } else {
                    u32 v218 = At<u32>((void*)v217, 0x18);
                    u64 m317;
                    u64 m315;
                    if (v218 != v216) {
                        m317 = 0x0;
                        m315 = m306;
                    } else {
                        u32 v219 = (u32)At<u8>((void*)v217, 0x1C);
                        u32 t94 = (u32)(v219 & 0x6u);
                        u64 m313;
                        u64 m311;
                        if (t94 != 0x2u) {
                            m313 = 0x0;
                            m311 = m306;
                        } else {
                            u64 v220 = At<u64>((void*)v217, 0x0);
                            u64 v221 = At<u64>((void*)v220, 0x10);
                            u64 r34 = ((u64 (*)(u64))v221)(v217);
                            u64 m310;
                            if ((u32)r34 != 0xC8308724u) {
                                m310 = 0x0;
                            } else {
                                m310 = v217;
                            }
                            m313 = m310;
                            m311 = r34;
                        }
                        m317 = m313;
                        m315 = m311;
                    }
                    m321 = m317;
                    m319 = m315;
                }
                m325 = m321;
                m323 = m319;
            }
            u32 v222 = (u32)self->mUnk70;
            u64 m337;
            if (v222 != 0) {
                u64 m333;
                if (v222 != 0x1u) {
                    u64 m329;
                    if (v222 != 0x2u) {
                        m329 = m323;
                    } else {
                        At<u8>((void*)m325, 0x6C) = 0x1;
                        u32 v223 = At<u32>((void*)m325, 0x68);
                        u64 m327;
                        if (v223 != 0x3u) {
                            m327 = m323;
                        } else {
                            u64 r35 = Fn_710064FEF4(m325, m268);
                            m327 = r35;
                        }
                        m329 = m327;
                    }
                    m333 = m329;
                } else {
                    At<u8>((void*)m325, 0x6C) = (u8)v222;
                    u32 v224 = At<u32>((void*)m325, 0x68);
                    u64 m331;
                    if (v224 != 0x3u) {
                        m331 = m323;
                    } else {
                        u64 r36 = Fn_710064FEF4(m325, m268);
                        m331 = r36;
                    }
                    m333 = m331;
                }
                m337 = m333;
            } else {
                u32 v225 = At<u32>((void*)m325, 0x68);
                At<u8>((void*)m325, 0x6C) = 0x0;
                u64 m335;
                if (v225 != 0x3u) {
                    m335 = m323;
                } else {
                    u64 r37 = Fn_71006851D4(m325, m268);
                    m335 = r37;
                }
                m337 = m335;
            }
            m339 = m337;
        } else {
            m339 = m266;
        }
        m343 = m339;
    } else {
        m343 = (u64)(u64)self;
    }
    return m343;
}
