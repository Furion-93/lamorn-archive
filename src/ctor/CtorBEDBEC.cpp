// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
u64 Fn_Init239518(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init239518P9Obj239518ffff");

struct ObjBEDBEC {
    u8 mPad0[0x88];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4C];
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    u8 mPadEC[0x29];
    u8 mUnk115;  // 0x115
};

u64 Fn_7100BEDBEC(ObjBEDBEC* self, u8* a1, f32 f0) __asm__("Fn_7100BEDBEC");

// 0x7100BEDBEC
u64 Fn_7100BEDBEC(ObjBEDBEC* self, u8* a1, f32 f0) {
    f32 v0 = At<f32>(self, 0xD4);
    f32 t0 = __builtin_fabsf(v0);
    f32 v1 = G_71013BEE0C;
    f32 m8;
    bool m9;
    if (t0 < v1) {
        f32 v2 = At<f32>(self, 0xD8);
        f32 t1 = __builtin_fabsf(v2);
        f32 m6;
        bool m7;
        if (!(t1 < v1)) {
            m6 = t1;
            m7 = 0x0;
        } else {
            f32 v3 = At<f32>(self, 0xDC);
            f32 t2 = __builtin_fabsf(v3);
            f32 m4;
            bool m5;
            if (!(t2 < v1)) {
                m4 = t2;
                m5 = 0x0;
            } else {
                f32 v4 = self->mUnkE0;
                f32 t3 = __builtin_fabsf(v4);
                f32 m2;
                bool m3;
                if (!(t3 < v1)) {
                    m2 = t3;
                    m3 = 0x0;
                } else {
                    f32 v5 = self->mUnkE4;
                    f32 t4 = __builtin_fabsf(v5);
                    f32 m0;
                    bool m1;
                    if (!(t4 < v1)) {
                        m0 = t4;
                        m1 = 0x0;
                    } else {
                        f32 v6 = self->mUnkE8;
                        f32 t5 = __builtin_fabsf(v6);
                        bool t6 = (t5 < v1);
                        m0 = t5;
                        m1 = t6;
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
    } else {
        m8 = t0;
        m9 = 0x0;
    }
    u32 v7 = self->mUnk8C;
    u64 t7 = (u64)((u64)v7 & 0x1FFFFull);
    u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
    u64 v8 = At<u64>((void*)t9, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x10);
    ((void (*)(u64, f32, f32))v10)(v8, v1, m8);
    u32 v11 = self->mUnk8C;
    u64 t10 = (u64)((u64)v11 & 0x1FFFFull);
    u32 v12 = (u32)At<u8>((void*)v8, 0x344);
    u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
    u64 v13 = At<u64>((void*)t12, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x10);
    Floats4f r1 = ((Floats4f (*)(u64))v15)(v13);
    u64 xj1_0 = JUNK_X(0);
    u64 v16 = At<u64>((void*)v13, 0x260);
    u64 v17 = At<u64>((void*)v16, 0xF8);
    u32 v18 = (u32)At<u16>((void*)v17, 0x14);
    u64 t13 = (u64)(v17 + (u64)v18);
    u32 v19 = (u32)At<u8>((void*)t13, 0x1D);
    u64 m166;
    if (v19 != 0) {
        m166 = xj1_0;
    } else {
        u64 m157;
        if (!(f0 > 0.0f)) {
            m157 = xj1_0;
        } else {
            u64 m148;
            if (m9) {
                m148 = xj1_0;
            } else {
                u32 t14 = (u32)(v12 & 0x5u);
                u64 m139;
                if (t14 == 0) {
                    m139 = xj1_0;
                } else {
                    u32 v20 = (u32)self->mUnk115;
                    u64 m130;
                    if (v20 != 0) {
                        u64 r2 = Fn_Init239518(self, r1.f0, r1.f1, r1.f2, r1.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                        u32 v21 = self->mUnk88;
                        u64 m41;
                        u64 m39;
                        if ((u32)(v21 + 0x1u) == 0) {
                            m41 = 0x0;
                            m39 = r2;
                        } else {
                            u64 t15 = (u64)((u64)v21 & 0x1FFFFull);
                            u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
                            u64 v22 = At<u64>((void*)t17, 0x0);
                            u64 m33;
                            u64 m31;
                            if (v22 == 0) {
                                m33 = 0x0;
                                m31 = r2;
                            } else {
                                u32 v23 = At<u32>((void*)v22, 0x18);
                                u64 m25;
                                u64 m23;
                                if (v23 != v21) {
                                    m25 = 0x0;
                                    m23 = r2;
                                } else {
                                    u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                                    u32 t18 = (u32)(v24 & 0x6u);
                                    u64 m17;
                                    u64 m15;
                                    if (t18 != 0x2u) {
                                        m17 = 0x0;
                                        m15 = r2;
                                    } else {
                                        u64 v25 = At<u64>((void*)v22, 0x0);
                                        u64 v26 = At<u64>((void*)v25, 0x10);
                                        u64 r3 = ((u64 (*)(u64))v26)(v22);
                                        u64 m10;
                                        if ((u32)r3 != 0x21C57D2Bu) {
                                            m10 = 0x0;
                                        } else {
                                            m10 = v22;
                                        }
                                        m17 = m10;
                                        m15 = r3;
                                    }
                                    m25 = m17;
                                    m23 = m15;
                                }
                                m33 = m25;
                                m31 = m23;
                            }
                            m41 = m33;
                            m39 = m31;
                        }
                        u64 t19 = (u64)(a1) + 0x6F02B8ull;
                        u64 v27 = At<u64>((void*)t19, 0x0);
                        u64 m74;
                        if (v27 == 0) {
                            m74 = m39;
                        } else {
                            u32 v28 = At<u32>((void*)m41, 0x140);
                            u64 m66;
                            if ((u32)(v28 + 0x1u) == 0) {
                                m66 = m39;
                            } else {
                                u64 t20 = (u64)((u64)v28 & 0x7FFull);
                                u64 t21 = (u64)&((u64*)(v27))[t20];
                                u64 v29 = At<u64>((void*)t21, 0x10);
                                u64 m59;
                                if (v29 == 0) {
                                    m59 = m39;
                                } else {
                                    u32 v30 = At<u32>((void*)v29, 0x0);
                                    u64 m52;
                                    if (v30 != v28) {
                                        m52 = m39;
                                    } else {
                                        u32 v31 = self->mUnk8C;
                                        u64 t22 = (u64)((u64)v31 & 0x1FFFFull);
                                        u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
                                        u64 v32 = At<u64>((void*)t24, 0x0);
                                        u64 v33 = At<u64>((void*)v32, 0x0);
                                        u64 v34 = At<u64>((void*)v33, 0x10);
                                        u64 r4 = ((u64 (*)(u64))v34)(v32);
                                        u64 v35 = At<u64>((void*)v32, 0x2E8);
                                        f32 v36 = At<f32>((void*)v32, 0x47C);
                                        f32 t25 = 1.0f - v36;
                                        u64 v37 = At<u64>((void*)v35, 0x0);
                                        f32 v38 = At<f32>((void*)v37, 0x7C0);
                                        [[gnu::nodebug]] f32 t26 = v38 * t25;
                                        f32 v39 = At<f32>((void*)v32, 0x480);
                                        f32 t27 = v39 * t26;
                                        f32 v40 = At<f32>((void*)v29, 0x24);
                                        f32 v41 = At<f32>(self, 0xDC);
                                        f32 t28 = v40 * t27;
                                        f32 v42 = At<f32>(self, 0xD4);
                                        f32 v43 = At<f32>(self, 0xD8);
                                        f32 t29 = v42 * t28;
                                        f32 t30 = t28 * v43;
                                        f32 t31 = t28 * v41;
                                        f32 t32 = __builtin_fabsf(t29);
                                        f32 t33 = __builtin_fabsf(t30);
                                        f32 t34 = __builtin_fabsf(t31);
                                        if (!(((t32 < 1.1920928955078125e-07f) ? t33 < 1.1920928955078125e-07f : 0) ? t34 < 1.1920928955078125e-07f : 0)) {
                                            f32 v44 = At<f32>((void*)v29, 0xB4);
                                            f32 v45 = At<f32>((void*)v29, 0xB8);
                                            f32 t35 = t30 + v45;
                                            f32 v46 = At<f32>((void*)v29, 0xBC);
                                            u64 v47 = At<u64>((void*)v29, 0x18);
                                            u64 t36 = (u64)(v47 | 0x400ull);
                                            f32 t37 = t29 + v44;
                                            f32 t38 = t31 + v46;
                                            At<u64>((void*)v29, 0x18) = t36;
                                            At<f32>((void*)v29, 0xB8) = t35;
                                            At<f32>((void*)v29, 0xB4) = t37;
                                            At<f32>((void*)v29, 0xBC) = t38;
                                        }
                                        m52 = r4;
                                    }
                                    m59 = m52;
                                }
                                m66 = m59;
                            }
                            m74 = m66;
                        }
                        u32 v48 = self->mUnk90;
                        u64 m106;
                        u64 m104;
                        if ((u32)(v48 + 0x1u) == 0) {
                            m106 = 0x0;
                            m104 = m74;
                        } else {
                            u64 t39 = (u64)((u64)v48 & 0x1FFFFull);
                            u64 t41 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t39];
                            u64 v49 = At<u64>((void*)t41, 0x0);
                            u64 m99;
                            u64 m97;
                            if (v49 == 0) {
                                m99 = 0x0;
                                m97 = m74;
                            } else {
                                u32 v50 = At<u32>((void*)v49, 0x18);
                                u64 m92;
                                u64 m90;
                                if (v50 != v48) {
                                    m92 = 0x0;
                                    m90 = m74;
                                } else {
                                    u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                                    u32 t42 = (u32)(v51 & 0x6u);
                                    u64 m85;
                                    u64 m83;
                                    if (t42 != 0x2u) {
                                        m85 = 0x0;
                                        m83 = m74;
                                    } else {
                                        u64 v52 = At<u64>((void*)v49, 0x0);
                                        u64 v53 = At<u64>((void*)v52, 0x10);
                                        u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v53)(v49, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
                                        u64 m79;
                                        if ((u32)r5 != 0xA60A6693u) {
                                            m79 = 0x0;
                                        } else {
                                            m79 = v49;
                                        }
                                        m85 = m79;
                                        m83 = r5;
                                    }
                                    m92 = m85;
                                    m90 = m83;
                                }
                                m99 = m92;
                                m97 = m90;
                            }
                            m106 = m99;
                            m104 = m97;
                        }
                        u32 v54 = At<u32>(self, 0xD4);
                        v4f m122;
                        f32 m121;
                        f32 m123;
                        if ((u32)(0x7F800000u & (u32)~v54) == 0) {
                            m122 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m121 = 0.0f;
                            m123 = 0.0f;
                        } else {
                            u32 v55 = At<u32>(self, 0xD8);
                            v4f m117;
                            f32 m116;
                            f32 m118;
                            if ((u32)(0x7F800000u & (u32)~v55) == 0) {
                                m117 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m116 = 0.0f;
                                m118 = 0.0f;
                            } else {
                                u32 v56 = At<u32>(self, 0xDC);
                                v4f m113;
                                f32 m112;
                                f32 m114;
                                if ((u32)(0x7F800000u & (u32)~v56) == 0) {
                                    m113 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m112 = 0.0f;
                                    m114 = 0.0f;
                                } else {
                                    f32 t43 = __builtin_bit_cast(f32, v54);
                                    f32 t44 = __builtin_bit_cast(f32, v55);
                                    f32 t45 = t44 * t44;
                                    f32 t46 = __builtin_bit_cast(f32, v56);
                                    f32 t47 = __builtin_elementwise_fma(t43, t43, t45);
                                    f32 v57 = G_71013BE960;
                                    f32 t48 = __builtin_elementwise_fma(t46, t46, t47);
                                    v4f m109;
                                    f32 m108;
                                    f32 m110;
                                    if (!(t48 >= v57)) {
                                        m109 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m108 = 0.0f;
                                        m110 = 0.0f;
                                    } else {
                                        f64 v58 = At<f64>(self, 0xD4);
                                        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        f64 t50 = __builtin_bit_cast(f64, (u64)v56);
                                        v4f t51 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t50, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0))), 1));
                                        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t50, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t52, t49)), vdup_n_f32(0));
                                        v4f t54 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                                        v4f t55 = vcombine_f32(vrsqrte_f32(vget_low_f32(t54)), vdup_n_f32(0));
                                        v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
                                        v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                                        v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
                                        v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                                        v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t59)), vdup_n_f32(0));
                                        v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                                        v4f t62 = vmulxq_laneq_f32(t51, t61, 0);
                                        f32 t63 = vgetq_lane_f32(t62, 2);
                                        f32 t64 = vgetq_lane_f32(t62, 1);
                                        m109 = t62;
                                        m108 = t64;
                                        m110 = t63;
                                    }
                                    m113 = m109;
                                    m112 = m108;
                                    m114 = m110;
                                }
                                m117 = m113;
                                m116 = m112;
                                m118 = m114;
                            }
                            m122 = m117;
                            m121 = m116;
                            m123 = m118;
                        }
                        u32 v59 = (u32)At<u8>((void*)m106, 0x118);
                        At<f32>((void*)m106, 0x10C) = vgetq_lane_f32(m122, 0);
                        At<f32>((void*)m106, 0x110) = m121;
                        At<f32>((void*)m106, 0x114) = m123;
                        if (!(v59 != 0)) {
                            At<u8>((void*)m106, 0x118) = 0x1;
                        }
                        m130 = m104;
                    } else {
                        m130 = xj1_0;
                    }
                    m139 = m130;
                }
                m148 = m139;
            }
            m157 = m148;
        }
        m166 = m157;
    }
    return m166;
}
