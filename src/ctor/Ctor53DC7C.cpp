// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710053DE8C(u64, void*, void*, f32, f32) __asm__("Fn_710053DE8C");

struct Obj53DC7C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x444];
    u32 mUnk46C;  // 0x46C
};

u64 Init53DC7C(Obj53DC7C* self, u8* a1, u8* a2, f32 f0);

// 0x710053DC7C
u64 Init53DC7C(Obj53DC7C* self, u8* a1, u8* a2, f32 f0) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = self->mUnk46C;
    u64 m100;
    if ((u32)(v0 + 0x1u) == 0) {
        m100 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m94;
        if (v1 == 0) {
            m94 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m88;
            if (v2 != v0) {
                m88 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m82;
                if (t3 != 0x2u) {
                    m82 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 m76;
                    if (v4 == 0) {
                        m76 = (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v4, 0xF0);
                        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                        u64 m13;
                        if ((u32)v6 == 0) {
                            u64 t4 = (u64)(v5 + (v6 << 2));
                            u64 m2;
                            if (v5 == t4) {
                                m2 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v7 = At<u64>((void*)v4, 0xB0);
                                u64 t5 = (u64)(v5 - v5);
                                u64 t6 = (u64)(v7 + t5);
                                m2 = t6;
                            }
                            m13 = m2;
                        } else {
                            u64 t7 = (u64)(v6 << 2);
                            u64 m6;
                            u64 l0 = v5;
                            u64 l1 = t7;
                            for (;;) {
                                u32 v8 = At<u32>((void*)l0, 0x0);
                                if (v8 == 0x2871BE2Au) {
                                    u64 t8 = (u64)&((f32*)(v5))[v6];
                                    if ((u8*)l0 == (u8*)t8) {
                                        m6 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v9 = At<u64>((void*)v4, 0xB0);
                                        u64 t9 = (u64)(l0 - v5);
                                        u64 t10 = (u64)(v9 + t9);
                                        m6 = t10;
                                        break;
                                    }
                                } else {
                                    u64 t11 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                        u64 nl1 = t11;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m6 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m13 = m6;
                        }
                        u32 v10 = At<u32>((void*)m13, 0x0);
                        u64 m70;
                        if ((u32)(v10 + 0x1u) == 0) {
                            m70 = (u64)(u64)self;
                        } else {
                            u64 t12 = (u64)((u64)v10 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                            u64 v11 = At<u64>((void*)t14, 0x0);
                            u64 m64;
                            if (v11 == 0) {
                                m64 = v11;
                            } else {
                                u32 v12 = At<u32>((void*)v11, 0x18);
                                u64 m58;
                                if (v12 != v10) {
                                    m58 = v11;
                                } else {
                                    u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                    u32 t15 = (u32)(v13 & 0x6u);
                                    u64 m52;
                                    if (t15 != 0x2u) {
                                        m52 = v11;
                                    } else {
                                        u64 v14 = self->mUnk20;
                                        f32 v15 = At<f32>(a2, 0x8);
                                        f32 v16 = At<f32>(a2, 0x0);
                                        f32 v17 = At<f32>(a2, 0x4);
                                        u64 v18 = At<u64>((void*)v14, 0x38);
                                        f32 v19 = At<f32>((void*)v18, 0x0);
                                        f32 v20 = At<f32>((void*)v18, 0x10);
                                        f32 t16 = v17 * v20;
                                        f32 t17 = __builtin_elementwise_fma(v19, v16, t16);
                                        f32 v21 = At<f32>((void*)v18, 0x20);
                                        f32 t18 = __builtin_elementwise_fma(v21, v15, t17);
                                        u32 t19 = __builtin_bit_cast(u32, t18);
                                        v4f m41;
                                        f32 m37;
                                        f32 m42;
                                        if ((u32)(0x7F800000u & (u32)~t19) == 0) {
                                            m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m37 = 0.0f;
                                            m42 = 0.0f;
                                        } else {
                                            f32 v22 = At<f32>((void*)v18, 0x4);
                                            f32 v23 = At<f32>((void*)v18, 0x14);
                                            f32 t20 = v17 * v23;
                                            f32 t21 = __builtin_elementwise_fma(v22, v16, t20);
                                            f32 v24 = At<f32>((void*)v18, 0x24);
                                            f32 t22 = __builtin_elementwise_fma(v24, v15, t21);
                                            u32 t23 = __builtin_bit_cast(u32, t22);
                                            v4f m31;
                                            f32 m27;
                                            f32 m32;
                                            if ((u32)(0x7F800000u & (u32)~t23) == 0) {
                                                m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m27 = 0.0f;
                                                m32 = 0.0f;
                                            } else {
                                                f32 v25 = At<f32>((void*)v18, 0x8);
                                                f32 v26 = At<f32>((void*)v18, 0x18);
                                                f32 t24 = v17 * v26;
                                                f32 t25 = __builtin_elementwise_fma(v25, v16, t24);
                                                f32 v27 = At<f32>((void*)v18, 0x28);
                                                f32 t26 = __builtin_elementwise_fma(v27, v15, t25);
                                                u32 t27 = __builtin_bit_cast(u32, t26);
                                                v4f m23;
                                                f32 m20;
                                                f32 m24;
                                                if ((u32)(0x7F800000u & (u32)~t27) == 0) {
                                                    m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m20 = 0.0f;
                                                    m24 = 0.0f;
                                                } else {
                                                    f32 t28 = t22 * t22;
                                                    f32 t29 = __builtin_elementwise_fma(t18, t18, t28);
                                                    f32 v28 = At<f32>(G_71013BE960, 0);
                                                    f32 t30 = __builtin_elementwise_fma(t26, t26, t29);
                                                    v4f m18;
                                                    f32 m15;
                                                    f32 m19;
                                                    if (!(t30 >= v28)) {
                                                        m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m15 = 0.0f;
                                                        m19 = 0.0f;
                                                    } else {
                                                        v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 1);
                                                        f64 t32 = __builtin_bit_cast(f64, (u64)t27);
                                                        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                                                        v4f t34 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t31), 1));
                                                        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t36 = vcombine_f32(vget_low_f32(vaddq_f32(t35, t33)), vdup_n_f32(0));
                                                        v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                                                        v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
                                                        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                                                        v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                                                        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                                                        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                                        v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
                                                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                                                        v4f t45 = vmulxq_laneq_f32(t34, t44, 0);
                                                        f32 t46 = vgetq_lane_f32(t45, 2);
                                                        f32 t47 = vgetq_lane_f32(t45, 1);
                                                        m18 = t45;
                                                        m15 = t47;
                                                        m19 = t46;
                                                    }
                                                    m23 = m18;
                                                    m20 = m15;
                                                    m24 = m19;
                                                }
                                                m31 = m23;
                                                m27 = m20;
                                                m32 = m24;
                                            }
                                            m41 = m31;
                                            m37 = m27;
                                            m42 = m32;
                                        }
                                        At<f32>(loc4, 0x0) = vgetq_lane_f32(m41, 0);
                                        At<f32>(loc4, 0x4) = m37;
                                        At<f32>(loc4, 0x8) = m42;
                                        u64 r0 = Fn_710053DE8C(v11, a1, (loc4 + 0x0), f0, m37);
                                        m52 = r0;
                                    }
                                    m58 = m52;
                                }
                                m64 = m58;
                            }
                            m70 = m64;
                        }
                        m76 = m70;
                    }
                    m82 = m76;
                }
                m88 = m82;
            }
            m94 = m88;
        }
        m100 = m94;
    }
    return m100;
}
