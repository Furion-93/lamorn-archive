// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_71001ED3FC(void*, void*, f32) __asm__("Fn_71001ED3FC");
u64 Fn_71001ED608(void*, void*, u64, f32, f32) __asm__("Fn_71001ED608");
void Fn_71001EE3F0(void*, void*, u64, void*, u64) __asm__("Fn_71001EE3F0");
u64 Fn_71001EEA50(void*, void*, u64, void*) __asm__("Fn_71001EEA50");
u64 Fn_71001EF40C(void*, void*, void*, void*, u64) __asm__("Fn_71001EF40C");
u64 Fn_Classifier1ED510_Classify(u64, void*, f32) __asm__("_ZNK16Classifier1ED5108ClassifyEfPK11Range1ED510");
f32 Fn_Get1ED7A4(void*, u64, f32) __asm__("_Z9Get1ED7A4P9Obj1ED7A4jf");
void Fn_Get3FD104(u64, u64) __asm__("_Z9Get3FD104P9Obj3FD104m");

struct Obj1ECF54 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0x34];
    f32 mUnk54;  // 0x54
    u8 mPad58[0x8];
    f32 mUnk60;  // 0x60
    u8 mPad64[0x30];
    f32 mUnk94;  // 0x94
    u8 mUnk98;  // 0x98
    u8 mUnk99;  // 0x99
    u8 mPad9A[0x5];
    u8 mUnk9F;  // 0x9F
};

u64 Fn_71001ECF54(Obj1ECF54* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71001ECF54");

// 0x71001ECF54
u64 Fn_71001ECF54(Obj1ECF54* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 m213;
    if ((u32)a4 != 0x1u) {
        u64 m23;
        if ((u32)a4 != 0) {
            void* m0;
            if ((u32)a4 != 0x2u) {
                m0 = self;
            } else {
                At<u16>(self, 0x9D) = 0x0;
                self->mUnk9F = 0x0;
                m0 = self;
            }
            m23 = (u64)(u64)m0;
        } else {
            u64 r0 = Fn_71001EF40C(self, a1, a2, self, a5);
            f32 v0 = self->mUnk00;
            At<u8>(self, 0x9E) = 0x1;
            At<u32>(self, 0x4) = 0x0;
            self->mUnk18 = 0x0;
            u64 r1 = Fn_Classifier1ED510_Classify(r0, self, v0);
            u32 v1 = (u32)self->mUnk99;
            self->mUnk10 = (u32)r1;
            f32 m8;
            if (v1 == 0) {
                f32 v2 = At<f32>(a2, 0x630);
                f32 t0 = v2 * v2;
                f32 v3 = At<f32>(a2, 0x634);
                f32 t1 = __builtin_elementwise_fma(v3, v3, t0);
                f32 v4 = At<f32>(a2, 0x638);
                f32 t2 = __builtin_elementwise_fma(v4, v4, t1);
                f32 m2;
                if (!(t2 > 0.0f)) {
                    m2 = 0.0f;
                } else {
                    v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v5 = G_71013BF2E0;
                    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
                    v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
                    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
                    v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
                    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
                    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
                    f32 t13 = t2 * vgetq_lane_f32(t12, 0);
                    m2 = t13;
                }
                m8 = m2;
            } else {
                f32 v6 = At<f32>(a2, 0x630);
                f32 t14 = v6 * v6;
                f32 v7 = At<f32>(a2, 0x634);
                f32 t15 = __builtin_elementwise_fma(v7, v7, t14);
                f32 v8 = At<f32>(a2, 0x638);
                f32 v9 = self->mUnk60;
                f32 t16 = __builtin_elementwise_fma(v8, v8, t15);
                f32 m5;
                if (!(t16 > 0.0f)) {
                    m5 = 0.0f;
                } else {
                    v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v10 = G_71013BF2E0;
                    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t17, 0);
                    v4f t19 = vcombine_f32(vget_low_f32(vmaxq_f32(t18, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                    f32 t27 = t16 * vgetq_lane_f32(t26, 0);
                    m5 = t27;
                }
                f32 t28 = v9 * m5;
                m8 = t28;
            }
            u64 r2 = Fn_71001ED3FC(self, a1, m8);
            self->mUnk14 = (u32)r2;
            u32 m16;
            if ((u32)r2 == 0) {
                u32 v11 = (u32)self->mUnk9F;
                m16 = v11;
            } else {
                u32 v12 = self->mUnk10;
                u32 m13;
                if (v12 != (u32)r2) {
                    u64 r3 = Fn_71001EEA50(self, a1, a5, a2);
                    u32 t29 = (u32)((u32)r3 & 0x1u);
                    self->mUnk9F = (u8)t29;
                    m13 = t29;
                } else {
                    u32 v13 = (u32)self->mUnk9F;
                    m13 = v13;
                }
                m16 = m13;
            }
            if (!(m16 != 0)) {
                Fn_71001EE3F0(self, a1, a5, a2, a3);
            }
            f32 v14 = self->mUnk00;
            u32 v15 = self->mUnk10;
            f32 r5 = Fn_Get1ED7A4(self, (u64)v15, v14);
            u64 xj5_0 = JUNK_X(0);
            At<f32>(a2, 0x7C8) = r5;
            At<u16>(self, 0x9C) = 0x100;
            m23 = xj5_0;
        }
        m213 = m23;
    } else {
        u32 v16 = (u32)At<u8>(self, 0x9C);
        u64 m205;
        if (v16 == 0) {
            m205 = (u64)(u64)self;
        } else {
            u64 t30 = (u64)(a1) + 0x6F0268ull;
            u64 v17 = At<u64>((void*)t30, 0x0);
            f32 v18 = At<f32>((void*)v17, 0xA4);
            u32 v19 = (u32)self->mUnk98;
            self->mUnk1C = v18;
            void* m32;
            if (v19 != 0) {
                u32 v20 = self->mUnk18;
                void* m29;
                if ((s32)v20 < (s32)0x1u) {
                    m29 = a2;
                } else {
                    u64 v21 = At<u64>(a2, 0x8);
                    u32 v22 = At<u32>(a2, 0x6F4);
                    Fn_Get3FD104(v21, (u64)v22);
                    m29 = a2;
                }
                m32 = m29;
            } else {
                m32 = a2;
            }
            u32 v23 = (u32)self->mUnk9F;
            if (!(v23 != 0)) {
                f32 v24 = At<f32>(self, 0x4);
                f32 t31 = v24 + f0;
                At<f32>(self, 0x4) = t31;
            }
            u32 v25 = (u32)self->mUnk99;
            f32 m41;
            if (v25 == 0) {
                f32 v26 = At<f32>((void*)m32, 0x630);
                f32 t32 = v26 * v26;
                f32 v27 = At<f32>((void*)m32, 0x634);
                f32 t33 = __builtin_elementwise_fma(v27, v27, t32);
                f32 v28 = At<f32>((void*)m32, 0x638);
                f32 t34 = __builtin_elementwise_fma(v28, v28, t33);
                f32 m34;
                if (!(t34 > 0.0f)) {
                    m34 = 0.0f;
                } else {
                    v4f t35 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v29 = G_71013BF2E0;
                    v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), t35, 0);
                    v4f t37 = vcombine_f32(vget_low_f32(vmaxq_f32(t36, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                    f32 t45 = t34 * vgetq_lane_f32(t44, 0);
                    m34 = t45;
                }
                m41 = m34;
            } else {
                f32 v30 = At<f32>((void*)m32, 0x630);
                f32 t46 = v30 * v30;
                f32 v31 = At<f32>((void*)m32, 0x634);
                f32 t47 = __builtin_elementwise_fma(v31, v31, t46);
                f32 v32 = At<f32>((void*)m32, 0x638);
                f32 v33 = self->mUnk60;
                f32 t48 = __builtin_elementwise_fma(v32, v32, t47);
                f32 m36;
                if (!(t48 > 0.0f)) {
                    m36 = 0.0f;
                } else {
                    v4f t49 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v34 = G_71013BF2E0;
                    v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), t49, 0);
                    v4f t51 = vcombine_f32(vget_low_f32(vmaxq_f32(t50, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vrsqrte_f32(vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t56)), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
                    f32 t59 = t48 * vgetq_lane_f32(t58, 0);
                    m36 = t59;
                }
                f32 t60 = v33 * m36;
                m41 = t60;
            }
            u64 r7 = Fn_71001ED3FC(self, a1, m41);
            self->mUnk14 = (u32)r7;
            u32 v35 = self->mUnk10;
            u32 v36 = (u32)At<u8>((void*)m32, 0x7AC);
            if ((u32)r7 != v35) {
                f32 v37 = At<f32>(self, 0x4);
                f32 v38 = self->mUnk94;
                if (v37 >= v38) {
                    u32 v39 = (u32)self->mUnk9F;
                    u32 m46;
                    u32 m45;
                    if (v39 != 0) {
                        m46 = 0x0;
                        m45 = v36;
                    } else {
                        u64 r8 = Fn_71001EEA50(self, a1, a5, m32);
                        u32 t61 = (u32)((u32)r8 & 0x1u);
                        u32 t62 = (u32)((u32)r8 ^ 0x1u);
                        self->mUnk9F = (u8)t61;
                        u32 v40 = (u32)At<u8>((void*)m32, 0x7AC);
                        m46 = t62;
                        m45 = v40;
                    }
                    if ((((m46 >> 0) & 1) != 0) || (!(m45 == 0))) {
                        u32 v41 = self->mUnk14;
                        At<u32>(self, 0x4) = 0x0;
                        self->mUnk9F = 0x0;
                        self->mUnk10 = v41;
                        Fn_71001EE3F0(self, a1, a5, m32, a3);
                    }
                } else {
                    if ((u32)r7 == 0) {
                        u32 v43 = (u32)self->mUnk9F;
                        u32 m54;
                        u32 m53;
                        if (v43 != 0) {
                            m54 = 0x0;
                            m53 = v36;
                        } else {
                            u64 r11 = Fn_71001EEA50(self, a1, a5, m32);
                            u32 t63 = (u32)((u32)r11 & 0x1u);
                            u32 t64 = (u32)((u32)r11 ^ 0x1u);
                            self->mUnk9F = (u8)t63;
                            u32 v44 = (u32)At<u8>((void*)m32, 0x7AC);
                            m54 = t64;
                            m53 = v44;
                        }
                        if ((((m54 >> 0) & 1) != 0) || (!(m53 == 0))) {
                            u32 v45 = self->mUnk14;
                            At<u32>(self, 0x4) = 0x0;
                            self->mUnk9F = 0x0;
                            self->mUnk10 = v45;
                            Fn_71001EE3F0(self, a1, a5, m32, a3);
                        }
                    } else {
                        if (v35 == 0) {
                            u32 v47 = (u32)self->mUnk9F;
                            u32 m62;
                            u32 m61;
                            if (v47 != 0) {
                                m62 = 0x0;
                                m61 = v36;
                            } else {
                                u64 r14 = Fn_71001EEA50(self, a1, a5, m32);
                                u32 t65 = (u32)((u32)r14 & 0x1u);
                                u32 t66 = (u32)((u32)r14 ^ 0x1u);
                                self->mUnk9F = (u8)t65;
                                u32 v48 = (u32)At<u8>((void*)m32, 0x7AC);
                                m62 = t66;
                                m61 = v48;
                            }
                            if ((((m62 >> 0) & 1) != 0) || (!(m61 == 0))) {
                                u32 v49 = self->mUnk14;
                                At<u32>(self, 0x4) = 0x0;
                                self->mUnk9F = 0x0;
                                self->mUnk10 = v49;
                                Fn_71001EE3F0(self, a1, a5, m32, a3);
                            }
                        } else {
                            if (!(v36 == 0)) {
                                u32 v51 = (u32)self->mUnk9F;
                                u32 m70;
                                u32 m69;
                                if (v51 != 0) {
                                    m70 = 0x0;
                                    m69 = v36;
                                } else {
                                    u64 r17 = Fn_71001EEA50(self, a1, a5, m32);
                                    u32 t67 = (u32)((u32)r17 & 0x1u);
                                    u32 t68 = (u32)((u32)r17 ^ 0x1u);
                                    self->mUnk9F = (u8)t67;
                                    u32 v52 = (u32)At<u8>((void*)m32, 0x7AC);
                                    m70 = t68;
                                    m69 = v52;
                                }
                                if ((((m70 >> 0) & 1) != 0) || (!(m69 == 0))) {
                                    u32 v53 = self->mUnk14;
                                    At<u32>(self, 0x4) = 0x0;
                                    self->mUnk9F = 0x0;
                                    self->mUnk10 = v53;
                                    Fn_71001EE3F0(self, a1, a5, m32, a3);
                                }
                            }
                        }
                    }
                }
            } else {
                if (v36 != 0) {
                    f32 v55 = At<f32>(self, 0x4);
                    f32 v56 = self->mUnk94;
                    if (v55 >= v56) {
                        u32 v57 = (u32)self->mUnk9F;
                        u32 m86;
                        u32 m85;
                        if (v57 != 0) {
                            m86 = 0x0;
                            m85 = v36;
                        } else {
                            u64 r20 = Fn_71001EEA50(self, a1, a5, m32);
                            u32 t69 = (u32)((u32)r20 & 0x1u);
                            u32 t70 = (u32)((u32)r20 ^ 0x1u);
                            self->mUnk9F = (u8)t69;
                            u32 v58 = (u32)At<u8>((void*)m32, 0x7AC);
                            m86 = t70;
                            m85 = v58;
                        }
                        if ((((m86 >> 0) & 1) != 0) || (!(m85 == 0))) {
                            u32 v59 = self->mUnk14;
                            At<u32>(self, 0x4) = 0x0;
                            self->mUnk9F = 0x0;
                            self->mUnk10 = v59;
                            Fn_71001EE3F0(self, a1, a5, m32, a3);
                        }
                    } else {
                        if ((u32)r7 == 0) {
                            u32 v61 = (u32)self->mUnk9F;
                            u32 m94;
                            u32 m93;
                            if (v61 != 0) {
                                m94 = 0x0;
                                m93 = v36;
                            } else {
                                u64 r23 = Fn_71001EEA50(self, a1, a5, m32);
                                u32 t71 = (u32)((u32)r23 & 0x1u);
                                u32 t72 = (u32)((u32)r23 ^ 0x1u);
                                self->mUnk9F = (u8)t71;
                                u32 v62 = (u32)At<u8>((void*)m32, 0x7AC);
                                m94 = t72;
                                m93 = v62;
                            }
                            if ((((m94 >> 0) & 1) != 0) || (!(m93 == 0))) {
                                u32 v63 = self->mUnk14;
                                At<u32>(self, 0x4) = 0x0;
                                self->mUnk9F = 0x0;
                                self->mUnk10 = v63;
                                Fn_71001EE3F0(self, a1, a5, m32, a3);
                            }
                        } else {
                            if (v35 == 0) {
                                u32 v65 = (u32)self->mUnk9F;
                                u32 m102;
                                u32 m101;
                                if (v65 != 0) {
                                    m102 = 0x0;
                                    m101 = v36;
                                } else {
                                    u64 r26 = Fn_71001EEA50(self, a1, a5, m32);
                                    u32 t73 = (u32)((u32)r26 & 0x1u);
                                    u32 t74 = (u32)((u32)r26 ^ 0x1u);
                                    self->mUnk9F = (u8)t73;
                                    u32 v66 = (u32)At<u8>((void*)m32, 0x7AC);
                                    m102 = t74;
                                    m101 = v66;
                                }
                                if ((((m102 >> 0) & 1) != 0) || (!(m101 == 0))) {
                                    u32 v67 = self->mUnk14;
                                    At<u32>(self, 0x4) = 0x0;
                                    self->mUnk9F = 0x0;
                                    self->mUnk10 = v67;
                                    Fn_71001EE3F0(self, a1, a5, m32, a3);
                                }
                            } else {
                                if (!(v36 == 0)) {
                                    u32 v69 = (u32)self->mUnk9F;
                                    u32 m110;
                                    u32 m109;
                                    if (v69 != 0) {
                                        m110 = 0x0;
                                        m109 = v36;
                                    } else {
                                        u64 r29 = Fn_71001EEA50(self, a1, a5, m32);
                                        u32 t75 = (u32)((u32)r29 & 0x1u);
                                        u32 t76 = (u32)((u32)r29 ^ 0x1u);
                                        self->mUnk9F = (u8)t75;
                                        u32 v70 = (u32)At<u8>((void*)m32, 0x7AC);
                                        m110 = t76;
                                        m109 = v70;
                                    }
                                    if ((((m110 >> 0) & 1) != 0) || (!(m109 == 0))) {
                                        u32 v71 = self->mUnk14;
                                        At<u32>(self, 0x4) = 0x0;
                                        self->mUnk9F = 0x0;
                                        self->mUnk10 = v71;
                                        Fn_71001EE3F0(self, a1, a5, m32, a3);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 v73 = self->mUnk10;
            f32 r32 = Fn_Get1ED7A4(self, (u64)v73, m41);
            u64 xj32_0 = JUNK_X(0);
            At<f32>((void*)m32, 0x7C8) = r32;
            u64 m199;
            if (!(f0 > 0.0f)) {
                m199 = xj32_0;
            } else {
                u64 v74 = At<u64>((void*)m32, 0x8);
                u32 v75 = (u32)At<u16>((void*)v74, 0x14);
                u64 t77 = (u64)(v74 + (u64)v75);
                u32 v76 = (u32)At<u8>((void*)t77, 0x1D);
                u64 m193;
                if (v76 != 0) {
                    m193 = xj32_0;
                } else {
                    u32 v77 = (u32)self->mUnk9F;
                    u64 m187;
                    if (v77 != 0) {
                        u64 v78 = At<u64>((void*)m32, 0x788);
                        u64 v79 = At<u64>((void*)m32, 0x790);
                        u64 v80 = At<u64>((void*)m32, 0x798);
                        u64 m181;
                        if (v78 != 0) {
                            u64 t78 = (u64)(v80 & 0x1ull);
                            u64 t79 = (u64)(v78 + (u64)((s64)v80 >> 1));
                            u64 m127;
                            if (t78 == 0) {
                                m127 = v79;
                            } else {
                                u64 v81 = At<u64>((void*)t79, 0x0);
                                u64 t80 = (u64)((u8*)v81) + v79;
                                u64 v82 = At<u64>((void*)t80, 0x0);
                                m127 = v82;
                            }
                            u64 r33 = ((u64 (*)(u64))m127)(t79);
                            f32 v83 = At<f32>((void*)r33, 0x14);
                            f32 v84 = At<f32>((void*)r33, 0x4C);
                            f32 t81 = v83 * v84;
                            f32 v85 = self->mUnk54;
                            f32 t82 = t81 / f0;
                            f32 t83 = v85 * 0.5f;
                            u64 m133;
                            if (t82 > t83) {
                                f32 v86 = At<f32>((void*)m32, 0x644);
                                f32 v87 = At<f32>((void*)m32, 0x640);
                                f32 v88 = At<f32>((void*)m32, 0x63C);
                                u64 t84 = (u64)((((v86 == 0.0f) ? v87 == 0.0f : 0) ? !(v88 == 0.0f) : 1) ? (u64)((u64)m32 + 0x63C) : (u64)((u64)m32 + 0x630));
                                u64 r34 = Fn_71001ED608(m32, a1, t84, f0, f0);
                                m133 = r34;
                            } else {
                                m133 = r33;
                            }
                            m181 = m133;
                        } else {
                            u64 t85 = (u64)(v80 & 0x1ull);
                            u64 t86 = (u64)(t85 | v79);
                            u32 t87 = (u32)(((v80 != 0x0ull) ? t86 == 0x0ull : 1) ? 1 : 0);
                            u64 m175;
                            if (v79 != 0) {
                                u64 t88 = (u64)(v78 + (u64)((s64)v80 >> 1));
                                u64 m135;
                                if (t85 == 0) {
                                    m135 = v79;
                                } else {
                                    u64 v89 = At<u64>((void*)t88, 0x0);
                                    u64 t89 = (u64)((u8*)v89) + v79;
                                    u64 v90 = At<u64>((void*)t89, 0x0);
                                    m135 = v90;
                                }
                                u64 r35 = ((u64 (*)(u64))m135)(t88);
                                f32 v91 = At<f32>((void*)r35, 0x14);
                                f32 v92 = At<f32>((void*)r35, 0x4C);
                                f32 t90 = v91 * v92;
                                f32 v93 = self->mUnk54;
                                f32 t91 = t90 / f0;
                                f32 t92 = v93 * 0.5f;
                                u64 m141;
                                if (t91 > t92) {
                                    f32 v94 = At<f32>((void*)m32, 0x644);
                                    f32 v95 = At<f32>((void*)m32, 0x640);
                                    f32 v96 = At<f32>((void*)m32, 0x63C);
                                    u64 t93 = (u64)((((v94 == 0.0f) ? v95 == 0.0f : 0) ? !(v96 == 0.0f) : 1) ? (u64)((u64)m32 + 0x63C) : (u64)((u64)m32 + 0x630));
                                    u64 r36 = Fn_71001ED608(m32, a1, t93, f0, f0);
                                    m141 = r36;
                                } else {
                                    m141 = r35;
                                }
                                m175 = m141;
                            } else {
                                u64 m169;
                                if (t87 == 0) {
                                    u64 t94 = (u64)(v78 + (u64)((s64)v80 >> 1));
                                    u64 m143;
                                    if (t85 == 0) {
                                        m143 = v79;
                                    } else {
                                        u64 v97 = At<u64>((void*)t94, 0x0);
                                        u64 t95 = (u64)((u8*)v97) + v79;
                                        u64 v98 = At<u64>((void*)t95, 0x0);
                                        m143 = v98;
                                    }
                                    u64 r37 = ((u64 (*)(u64))m143)(t94);
                                    f32 v99 = At<f32>((void*)r37, 0x14);
                                    f32 v100 = At<f32>((void*)r37, 0x4C);
                                    f32 t96 = v99 * v100;
                                    f32 v101 = self->mUnk54;
                                    f32 t97 = t96 / f0;
                                    f32 t98 = v101 * 0.5f;
                                    u64 m149;
                                    if (t97 > t98) {
                                        f32 v102 = At<f32>((void*)m32, 0x644);
                                        f32 v103 = At<f32>((void*)m32, 0x640);
                                        f32 v104 = At<f32>((void*)m32, 0x63C);
                                        u64 t99 = (u64)((((v102 == 0.0f) ? v103 == 0.0f : 0) ? !(v104 == 0.0f) : 1) ? (u64)((u64)m32 + 0x63C) : (u64)((u64)m32 + 0x630));
                                        u64 r38 = Fn_71001ED608(m32, a1, t99, f0, f0);
                                        m149 = r38;
                                    } else {
                                        m149 = r37;
                                    }
                                    m169 = m149;
                                } else {
                                    u64 v105 = At<u64>((void*)m32, 0x7A0);
                                    u64 m163;
                                    if (v105 == 0) {
                                        f32 v106 = At<f32>((void*)m32, 0x644);
                                        f32 v107 = At<f32>((void*)m32, 0x640);
                                        f32 v108 = At<f32>((void*)m32, 0x63C);
                                        u64 t100 = (u64)((((v106 == 0.0f) ? v107 == 0.0f : 0) ? !(v108 == 0.0f) : 1) ? (u64)((u64)m32 + 0x63C) : (u64)((u64)m32 + 0x630));
                                        u64 r39 = Fn_71001ED608(m32, a1, t100, f0, f0);
                                        m163 = r39;
                                    } else {
                                        u64 t101 = (u64)(v78 + (u64)((s64)v80 >> 1));
                                        u64 m151;
                                        if (t85 == 0) {
                                            m151 = v79;
                                        } else {
                                            u64 v109 = At<u64>((void*)t101, 0x0);
                                            u64 t102 = (u64)((u8*)v109) + v79;
                                            u64 v110 = At<u64>((void*)t102, 0x0);
                                            m151 = v110;
                                        }
                                        u64 r40 = ((u64 (*)(u64))m151)(t101);
                                        f32 v111 = At<f32>((void*)r40, 0x14);
                                        f32 v112 = At<f32>((void*)r40, 0x4C);
                                        f32 t103 = v111 * v112;
                                        f32 v113 = self->mUnk54;
                                        f32 t104 = t103 / f0;
                                        f32 t105 = v113 * 0.5f;
                                        u64 m157;
                                        if (t104 > t105) {
                                            f32 v114 = At<f32>((void*)m32, 0x644);
                                            f32 v115 = At<f32>((void*)m32, 0x640);
                                            f32 v116 = At<f32>((void*)m32, 0x63C);
                                            u64 t106 = (u64)((((v114 == 0.0f) ? v115 == 0.0f : 0) ? !(v116 == 0.0f) : 1) ? (u64)((u64)m32 + 0x63C) : (u64)((u64)m32 + 0x630));
                                            u64 r41 = Fn_71001ED608(m32, a1, t106, f0, f0);
                                            m157 = r41;
                                        } else {
                                            m157 = r40;
                                        }
                                        m163 = m157;
                                    }
                                    m169 = m163;
                                }
                                m175 = m169;
                            }
                            m181 = m175;
                        }
                        m187 = m181;
                    } else {
                        f32 v117 = At<f32>((void*)m32, 0x644);
                        f32 v118 = At<f32>((void*)m32, 0x640);
                        f32 v119 = At<f32>((void*)m32, 0x63C);
                        u64 t107 = (u64)((((v117 == 0.0f) ? v118 == 0.0f : 0) ? !(v119 == 0.0f) : 1) ? (u64)((u64)m32 + 0x63C) : (u64)((u64)m32 + 0x630));
                        u64 r42 = Fn_71001ED608(m32, a1, t107, f0, f0);
                        m187 = r42;
                    }
                    m193 = m187;
                }
                m199 = m193;
            }
            m205 = m199;
        }
        At<u8>(self, 0x9C) = 0x1;
        m213 = m205;
    }
    return m213;
}
