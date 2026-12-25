// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA88[] __asm__("g_71013BEA88") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
void Fn_Init66AEB0(void*, u64) __asm__("_Z10Init66AEB0P9Obj66AEB0m");
void Fn_SendStateFrom(void*, u64, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj66AB58 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x138];
    u8 mUnk1C8;  // 0x1C8
    u8 mPad1C9[0x1];
    u8 mUnk1CA;  // 0x1CA
    u8 mPad1CB[0x1];
    f32 mUnk1CC;  // 0x1CC
    f32 mUnk1D0;  // 0x1D0
    f32 mUnk1D4;  // 0x1D4
    u8 mPad1D8[0x8];
    u8 mUnk1E0;  // 0x1E0
};

u64 Init66AB58(Obj66AB58* self, u64 a1, f32 f0);

// 0x710066AB58
u64 Init66AB58(Obj66AB58* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 v1 = self->mUnk30;
        u64 v2 = At<u64>((void*)v1, 0x8);
        if (v2 == 0) {
            u64 v3 = At<u64>((void*)v1, 0x10);
            if (v3 != 0) {
                u32 v4 = (u32)self->mUnk1C8;
                if (v4 != 0) {
                    u64 v5 = self->mUnk88;
                    u32 v6 = (u32)self->mUnk1CA;
                    if (v5 == 0) {
                        if (!(v6 == 0)) {
                            self->mUnk1C8 = 0x0;
                            self->mUnk1CA = 0x0;
                        }
                    } else {
                        if (v6 == 0) {
                            At<u8>(loc8, 0x30) = 0x0;
                            u64 v7 = self->mUnk20;
                            u64 v8 = At<u64>((void*)v5, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x28);
                            ((void (*)(u64, u64, u64, u32, void*, u64, u64, void*))v9)(v5, v7, a1, 0x0, (u8*)self + 0xF8, 0x2, 0x0, (loc8 + 0x0));
                            self->mUnk1CA = 0x1;
                            u64 v10 = self->mUnk88;
                            if (v10 == 0) {
                                self->mUnk1C8 = 0x0;
                                self->mUnk1CA = 0x0;
                            } else {
                                u64 v11 = self->mUnk30;
                                u32 v12 = (u32)self->mUnk1E0;
                                u64 t1 = (u64)((v12 == 0x0u) ? (u64)((u64)v11 + 0x88) : (u64)((u64)self + 0x1DC));
                                f32 v13 = At<f32>((void*)t1, 0x0);
                                f32 v14 = At<f32>(G_71013BEE0C, 0);
                                f32 t2 = v14 - v13;
                                f32 v15 = At<f32>(G_71013BEA88, 0);
                                f32 t3 = (t2 >= 0.0f) ? v14 : v13;
                                f32 v16 = At<f32>((void*)v11, 0x8C);
                                f32 t4 = v15 - v16;
                                f32 t5 = (t4 >= 0.0f) ? v15 : v16;
                                f32 v17 = self->mUnk1CC;
                                f32 t6 = v17 * t3;
                                f32 t7 = t6 / t5;
                                f32 v18 = self->mUnk1D0;
                                f32 t8 = __builtin_elementwise_fma(t7, f0, v18);
                                u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);
                                self->mUnk1D0 = t8;
                                f32 m0;
                                u64 m6;
                                if ((s32)t9 >= (s32)0x1u) {
                                    Fn_Init66AEB0(self, (u64)t9);
                                    f32 v19 = self->mUnk1D0;
                                    u64 v20 = self->mUnk30;
                                    m0 = v19;
                                    m6 = v20;
                                } else {
                                    m0 = t8;
                                    m6 = v11;
                                }
                                f32 t10 = (f32)(s32)t9;
                                f32 t11 = m0 - t10;
                                self->mUnk1D0 = t11;
                                f32 v21 = At<f32>((void*)m6, 0x90);
                                if (!(!(v21 > 0.0f))) {
                                    f32 v22 = self->mUnk1D4;
                                    f32 t12 = v22 - f0;
                                    self->mUnk1D4 = t12;
                                    if (!(!(t12 <= 0.0f))) {
                                        u64 v23 = self->mUnk88;
                                        self->mUnk1C8 = 0x0;
                                        u64 v24 = At<u64>((void*)v23, 0x0);
                                        u64 v25 = At<u64>((void*)v24, 0x30);
                                        ((void (*)(u64, u64, f32, f32, f32, f32))v25)(v23, 0x0, t12, t10, 0.0f, 0.0f);
                                        u64 v26 = self->mUnk20;
                                        u32 v27 = self->mUnk18;
                                        At<u32>(loc8, 0x0) = v27;
                                        u64 v28 = At<u64>((void*)v26, 0x38);
                                        At<u8>(loc8, 0x34) = 0x1;
                                        Fn_memcpy((loc8 + 0x4), v28, 0x30);
                                        Fn_SendStateFrom(self, 0xC4B64C95, a1, (loc8 + 0x0));
                                    }
                                }
                            }
                        } else {
                            u32 v29 = (u32)self->mUnk1E0;
                            u64 t13 = (u64)((v29 == 0x0u) ? (u64)((u64)v1 + 0x88) : (u64)((u64)self + 0x1DC));
                            f32 v30 = At<f32>((void*)t13, 0x0);
                            f32 v31 = At<f32>(G_71013BEE0C, 0);
                            f32 t14 = v31 - v30;
                            f32 v32 = At<f32>(G_71013BEA88, 0);
                            f32 t15 = (t14 >= 0.0f) ? v31 : v30;
                            f32 v33 = At<f32>((void*)v1, 0x8C);
                            f32 t16 = v32 - v33;
                            f32 t17 = (t16 >= 0.0f) ? v32 : v33;
                            f32 v34 = self->mUnk1CC;
                            f32 t18 = v34 * t15;
                            f32 t19 = t18 / t17;
                            f32 v35 = self->mUnk1D0;
                            f32 t20 = __builtin_elementwise_fma(t19, f0, v35);
                            u32 t21 = (u32)(t20 != t20 ? 0 : t20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t20);
                            self->mUnk1D0 = t20;
                            f32 m25;
                            u64 m31;
                            if ((s32)t21 >= (s32)0x1u) {
                                Fn_Init66AEB0(self, (u64)t21);
                                f32 v36 = self->mUnk1D0;
                                u64 v37 = self->mUnk30;
                                m25 = v36;
                                m31 = v37;
                            } else {
                                m25 = t20;
                                m31 = v1;
                            }
                            f32 t22 = (f32)(s32)t21;
                            f32 t23 = m25 - t22;
                            self->mUnk1D0 = t23;
                            f32 v38 = At<f32>((void*)m31, 0x90);
                            if (!(!(v38 > 0.0f))) {
                                f32 v39 = self->mUnk1D4;
                                f32 t24 = v39 - f0;
                                self->mUnk1D4 = t24;
                                if (!(!(t24 <= 0.0f))) {
                                    u64 v40 = self->mUnk88;
                                    self->mUnk1C8 = 0x0;
                                    u64 v41 = At<u64>((void*)v40, 0x0);
                                    u64 v42 = At<u64>((void*)v41, 0x30);
                                    ((void (*)(u64, u64, f32, f32, f32, f32))v42)(v40, 0x0, t24, t22, 0.0f, 0.0f);
                                    u64 v43 = self->mUnk20;
                                    u32 v44 = self->mUnk18;
                                    At<u32>(loc8, 0x0) = v44;
                                    u64 v45 = At<u64>((void*)v43, 0x38);
                                    At<u8>(loc8, 0x34) = 0x1;
                                    Fn_memcpy((loc8 + 0x4), v45, 0x30);
                                    Fn_SendStateFrom(self, 0xC4B64C95, a1, (loc8 + 0x0));
                                }
                            }
                        }
                    }
                }
                u64 v46 = self->mUnk88;
                if (!(v46 == 0)) {
                    u32 v47 = (u32)self->mUnk1CA;
                    if (!(v47 == 0)) {
                        u64 v48 = At<u64>((void*)v46, 0x0);
                        u64 v49 = self->mUnk20;
                        u64 v50 = At<u64>((void*)v48, 0x18);
                        ((void (*)(u64, u64, u64, f32, f32, f32, f32))v50)(v46, v49, a1, f0, 0.0f, 0.0f, 0.0f);
                        u64 v51 = self->mUnk88;
                        u32 v52 = (u32)At<u16>((void*)v51, 0x54);
                        if (!(((v52 >> 1) & 1) == 0)) {
                            u32 v53 = (u32)self->mUnk1C8;
                            if (v53 == 0) {
                                u64 v54 = At<u64>((void*)v51, 0x0);
                                u64 v55 = At<u64>((void*)v54, 0x38);
                                ((void (*)(u64))v55)(v51);
                                u64 v56 = self->mUnk20;
                                self->mUnk1C8 = 0x0;
                                self->mUnk1CA = 0x0;
                                u32 v57 = self->mUnk18;
                                u64 v58 = At<u64>((void*)v56, 0x38);
                                At<u32>(loc8, 0x0) = v57;
                                At<u8>(loc8, 0x34) = 0x1;
                                Fn_memcpy((loc8 + 0x4), v58, 0x30);
                                Fn_SendStateFrom(self, 0x3379AC6C, a1, (loc8 + 0x0));
                            }
                        }
                    }
                }
            }
        } else {
            u32 v59 = (u32)self->mUnk1C8;
            if (v59 != 0) {
                u64 v60 = self->mUnk88;
                u32 v61 = (u32)self->mUnk1CA;
                if (v60 == 0) {
                    if (!(v61 == 0)) {
                        self->mUnk1C8 = 0x0;
                        self->mUnk1CA = 0x0;
                    }
                } else {
                    if (v61 == 0) {
                        At<u8>(loc8, 0x30) = 0x0;
                        u64 v62 = self->mUnk20;
                        u64 v63 = At<u64>((void*)v60, 0x0);
                        u64 v64 = At<u64>((void*)v63, 0x28);
                        ((void (*)(u64, u64, u64, u64, void*, u64, u64, void*))v64)(v60, v62, a1, 0x0, (u8*)self + 0xF8, 0x2, 0x0, (loc8 + 0x0));
                        self->mUnk1CA = 0x1;
                        u64 v65 = self->mUnk88;
                        if (v65 == 0) {
                            self->mUnk1C8 = 0x0;
                            self->mUnk1CA = 0x0;
                        } else {
                            u64 v66 = self->mUnk30;
                            u32 v67 = (u32)self->mUnk1E0;
                            u64 t25 = (u64)((v67 == 0x0u) ? (u64)((u64)v66 + 0x88) : (u64)((u64)self + 0x1DC));
                            f32 v68 = At<f32>((void*)t25, 0x0);
                            f32 v69 = At<f32>(G_71013BEE0C, 0);
                            f32 t26 = v69 - v68;
                            f32 v70 = At<f32>(G_71013BEA88, 0);
                            f32 t27 = (t26 >= 0.0f) ? v69 : v68;
                            f32 v71 = At<f32>((void*)v66, 0x8C);
                            f32 t28 = v70 - v71;
                            f32 t29 = (t28 >= 0.0f) ? v70 : v71;
                            f32 v72 = self->mUnk1CC;
                            f32 t30 = v72 * t27;
                            f32 t31 = t30 / t29;
                            f32 v73 = self->mUnk1D0;
                            f32 t32 = __builtin_elementwise_fma(t31, f0, v73);
                            u32 t33 = (u32)(t32 != t32 ? 0 : t32 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t32 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t32);
                            self->mUnk1D0 = t32;
                            f32 m92;
                            u64 m98;
                            if ((s32)t33 >= (s32)0x1u) {
                                Fn_Init66AEB0(self, (u64)t33);
                                f32 v74 = self->mUnk1D0;
                                u64 v75 = self->mUnk30;
                                m92 = v74;
                                m98 = v75;
                            } else {
                                m92 = t32;
                                m98 = v66;
                            }
                            f32 t34 = (f32)(s32)t33;
                            f32 t35 = m92 - t34;
                            self->mUnk1D0 = t35;
                            f32 v76 = At<f32>((void*)m98, 0x90);
                            if (!(!(v76 > 0.0f))) {
                                f32 v77 = self->mUnk1D4;
                                f32 t36 = v77 - f0;
                                self->mUnk1D4 = t36;
                                if (!(!(t36 <= 0.0f))) {
                                    u64 v78 = self->mUnk88;
                                    self->mUnk1C8 = 0x0;
                                    u64 v79 = At<u64>((void*)v78, 0x0);
                                    u64 v80 = At<u64>((void*)v79, 0x30);
                                    ((void (*)(u64, u64, f32, f32, f32, f32))v80)(v78, 0x0, t36, t34, 0.0f, 0.0f);
                                    u64 v81 = self->mUnk20;
                                    u32 v82 = self->mUnk18;
                                    At<u32>(loc8, 0x0) = v82;
                                    u64 v83 = At<u64>((void*)v81, 0x38);
                                    At<u8>(loc8, 0x34) = 0x1;
                                    Fn_memcpy((loc8 + 0x4), v83, 0x30);
                                    Fn_SendStateFrom(self, 0xC4B64C95, a1, (loc8 + 0x0));
                                }
                            }
                        }
                    } else {
                        u32 v84 = (u32)self->mUnk1E0;
                        u64 t37 = (u64)((v84 == 0x0u) ? (u64)((u64)v1 + 0x88) : (u64)((u64)self + 0x1DC));
                        f32 v85 = At<f32>((void*)t37, 0x0);
                        f32 v86 = At<f32>(G_71013BEE0C, 0);
                        f32 t38 = v86 - v85;
                        f32 v87 = At<f32>(G_71013BEA88, 0);
                        f32 t39 = (t38 >= 0.0f) ? v86 : v85;
                        f32 v88 = At<f32>((void*)v1, 0x8C);
                        f32 t40 = v87 - v88;
                        f32 t41 = (t40 >= 0.0f) ? v87 : v88;
                        f32 v89 = self->mUnk1CC;
                        f32 t42 = v89 * t39;
                        f32 t43 = t42 / t41;
                        f32 v90 = self->mUnk1D0;
                        f32 t44 = __builtin_elementwise_fma(t43, f0, v90);
                        u32 t45 = (u32)(t44 != t44 ? 0 : t44 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t44 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t44);
                        self->mUnk1D0 = t44;
                        f32 m117;
                        u64 m123;
                        if ((s32)t45 >= (s32)0x1u) {
                            Fn_Init66AEB0(self, (u64)t45);
                            f32 v91 = self->mUnk1D0;
                            u64 v92 = self->mUnk30;
                            m117 = v91;
                            m123 = v92;
                        } else {
                            m117 = t44;
                            m123 = v1;
                        }
                        f32 t46 = (f32)(s32)t45;
                        f32 t47 = m117 - t46;
                        self->mUnk1D0 = t47;
                        f32 v93 = At<f32>((void*)m123, 0x90);
                        if (!(!(v93 > 0.0f))) {
                            f32 v94 = self->mUnk1D4;
                            f32 t48 = v94 - f0;
                            self->mUnk1D4 = t48;
                            if (!(!(t48 <= 0.0f))) {
                                u64 v95 = self->mUnk88;
                                self->mUnk1C8 = 0x0;
                                u64 v96 = At<u64>((void*)v95, 0x0);
                                u64 v97 = At<u64>((void*)v96, 0x30);
                                ((void (*)(u64, u64, f32, f32, f32, f32))v97)(v95, 0x0, t48, t46, 0.0f, 0.0f);
                                u64 v98 = self->mUnk20;
                                u32 v99 = self->mUnk18;
                                At<u32>(loc8, 0x0) = v99;
                                u64 v100 = At<u64>((void*)v98, 0x38);
                                At<u8>(loc8, 0x34) = 0x1;
                                Fn_memcpy((loc8 + 0x4), v100, 0x30);
                                Fn_SendStateFrom(self, 0xC4B64C95, a1, (loc8 + 0x0));
                            }
                        }
                    }
                }
            }
            u64 v101 = self->mUnk88;
            if (!(v101 == 0)) {
                u32 v102 = (u32)self->mUnk1CA;
                if (!(v102 == 0)) {
                    u64 v103 = At<u64>((void*)v101, 0x0);
                    u64 v104 = self->mUnk20;
                    u64 v105 = At<u64>((void*)v103, 0x18);
                    ((void (*)(u64, u64, u64, f32, f32, f32, f32))v105)(v101, v104, a1, f0, 0.0f, 0.0f, 0.0f);
                    u64 v106 = self->mUnk88;
                    u32 v107 = (u32)At<u16>((void*)v106, 0x54);
                    if (!(((v107 >> 1) & 1) == 0)) {
                        u32 v108 = (u32)self->mUnk1C8;
                        if (v108 == 0) {
                            u64 v109 = At<u64>((void*)v106, 0x0);
                            u64 v110 = At<u64>((void*)v109, 0x38);
                            ((void (*)(u64))v110)(v106);
                            u64 v111 = self->mUnk20;
                            self->mUnk1C8 = 0x0;
                            self->mUnk1CA = 0x0;
                            u32 v112 = self->mUnk18;
                            u64 v113 = At<u64>((void*)v111, 0x38);
                            At<u32>(loc8, 0x0) = v112;
                            At<u8>(loc8, 0x34) = 0x1;
                            Fn_memcpy((loc8 + 0x4), v113, 0x30);
                            Fn_SendStateFrom(self, 0x3379AC6C, a1, (loc8 + 0x0));
                        }
                    }
                }
            }
        }
    }
    u64 v114 = self->mUnk48;
    u64 m206;
    if (v114 == 0) {
        m206 = v114;
    } else {
        u32 v115 = (u32)self->mUnk1C;
        u32 t49 = (u32)(v115 & 0xF8u);
        u64 m205;
        if (t49 != 0xD8u) {
            u64 v116 = At<u64>((void*)v114, 0x0);
            u64 v117 = At<u64>((void*)v116, 0x10);
            u64 r26 = ((u64 (*)(u64, void*, u64, f32, f32, f32, f32))v117)(v114, (u8*)self + 0x40, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
            m205 = r26;
        } else {
            u32 v118 = (u32)self->mUnk1C8;
            u64 m204;
            if (v118 != 0) {
                u64 v119 = At<u64>((void*)v114, 0x0);
                u64 v120 = At<u64>((void*)v119, 0x10);
                u64 r27 = ((u64 (*)(u64, void*, u64, f32, f32, f32, f32))v120)(v114, (u8*)self + 0x40, 0x1, 0.0f, 0.0f, 0.0f, 0.0f);
                m204 = r27;
            } else {
                u64 v121 = self->mUnk88;
                u64 m203;
                if (v121 == 0) {
                    u64 v122 = At<u64>((void*)v114, 0x0);
                    u64 v123 = At<u64>((void*)v122, 0x10);
                    u64 r28 = ((u64 (*)(u64, void*, u64, f32, f32, f32, f32))v123)(v114, (u8*)self + 0x40, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                    m203 = r28;
                } else {
                    u64 v124 = (u64)(s32)At<u32>((void*)v121, 0x28);
                    u64 m193;
                    if ((u32)v124 == 0) {
                        m193 = v114;
                    } else {
                        u64 v125 = At<u64>((void*)v121, 0x30);
                        u64 t50 = (u64)(v124 << 3);
                        u64 m191;
                        u64 l0 = v114;
                        u64 l1 = v125;
                        u64 l2 = t50;
                        for (;;) {
                            u64 v126 = At<u64>((void*)l1, 0x0);
                            u64 v127 = At<u64>((void*)v126, 0x0);
                            u8 t51 = __atomic_load_n((u8*)((u8*)v127 + 0x178), __ATOMIC_ACQUIRE);
                            u64 m190;
                            if ((((u32)t51 >> 0) & 1) != 0) {
                                u64 r29 = Fn_710022F6C0(v127);
                                m190 = r29;
                            } else {
                                m190 = v127;
                            }
                            u64 t52 = (u64)(l2 - 0x8ull);
                            if (l2 != 0x8ull) {
                                u64 nl0 = m190;
                                u64 nl1 = (u64)((u64)l1 + 0x8);
                                u64 nl2 = t52;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m191 = m190;
                                break;
                            }
                        }
                        m193 = m191;
                    }
                    u64 v128 = At<u64>((void*)v121, 0x8);
                    u64 m202;
                    if (v128 != 0) {
                        u64 v129 = self->mUnk48;
                        u64 m194;
                        if (v129 == 0) {
                            m194 = v129;
                        } else {
                            u64 v130 = At<u64>((void*)v129, 0x0);
                            u64 v131 = At<u64>((void*)v130, 0x10);
                            u64 r30 = ((u64 (*)(u64, void*, u64, f32, f32, f32, f32))v131)(v129, (u8*)self + 0x40, 0x1, 0.0f, 0.0f, 0.0f, 0.0f);
                            m194 = r30;
                        }
                        m202 = m194;
                    } else {
                        u64 v132 = (u64)(s32)At<u32>((void*)v121, 0x28);
                        if (!((u32)v132 == 0)) {
                            u64 v133 = At<u64>((void*)v121, 0x30);
                            u64 t53 = (u64)(v132 << 3);
                            u64 l3 = m193;
                            u64 l4 = v133;
                            u64 l5 = t53;
                            for (;;) {
                                u64 v134 = At<u64>((void*)l4, 0x0);
                                u64 v135 = At<u64>((void*)v134, 0x0);
                                u8 t54 = __atomic_load_n((u8*)((u8*)v135 + 0x178), __ATOMIC_ACQUIRE);
                                u64 m195;
                                if ((((u32)t54 >> 0) & 1) != 0) {
                                    u64 r31 = Fn_710022F6C0(v135);
                                    m195 = r31;
                                } else {
                                    m195 = v135;
                                }
                                u64 t55 = (u64)(l5 - 0x8ull);
                                if (l5 != 0x8ull) {
                                    u64 nl3 = m195;
                                    u64 nl4 = (u64)((u64)l4 + 0x8);
                                    u64 nl5 = t55;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v136 = At<u32>((void*)v121, 0x18);
                        u64 v137 = self->mUnk48;
                        u64 m201;
                        if (v136 == 0) {
                            u64 m199;
                            if (v137 == 0) {
                                m199 = v137;
                            } else {
                                u64 v138 = At<u64>((void*)v137, 0x0);
                                u64 v139 = At<u64>((void*)v138, 0x10);
                                u64 r32 = ((u64 (*)(u64, void*, u64, f32, f32, f32, f32))v139)(v137, (u8*)self + 0x40, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                                m199 = r32;
                            }
                            m201 = m199;
                        } else {
                            u64 m200;
                            if (v137 == 0) {
                                m200 = v137;
                            } else {
                                u64 v140 = At<u64>((void*)v137, 0x0);
                                u64 v141 = At<u64>((void*)v140, 0x10);
                                u64 r33 = ((u64 (*)(u64, void*, u64, f32, f32, f32, f32))v141)(v137, (u8*)self + 0x40, 0x1, 0.0f, 0.0f, 0.0f, 0.0f);
                                m200 = r33;
                            }
                            m201 = m200;
                        }
                        m202 = m201;
                    }
                    m203 = m202;
                }
                m204 = m203;
            }
            m205 = m204;
        }
        m206 = m205;
    }
    return m206;
}
