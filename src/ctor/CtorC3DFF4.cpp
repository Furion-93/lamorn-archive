// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_MotionState_ResetVectors(void*) __asm__("_ZN11MotionState12ResetVectorsEv");

struct ObjC3DFF4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x570];
    f32 mUnk598;  // 0x598
    f32 mUnk59C;  // 0x59C
    f32 mUnk5A0;  // 0x5A0
    u8 mPad5A4[0x30];
    f32 mUnk5D4;  // 0x5D4
    u8 mUnk5D8;  // 0x5D8
    u8 mPad5D9[0xBB];
    f32 mUnk694;  // 0x694
    f32 mUnk698;  // 0x698
    f32 mUnk69C;  // 0x69C
};

u64 Fn_7100C3DFF4(ObjC3DFF4* self, u8* a1) __asm__("Fn_7100C3DFF4");

// 0x7100C3DFF4
u64 Fn_7100C3DFF4(ObjC3DFF4* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)self->mUnk5D8;
    u64 m104;
    if (v0 == 0) {
        m104 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x21C57D2Bu) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if ((u8*)l0 == (u8*)t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        u64 m98;
        if ((u32)(v7 + 0x1u) == 0) {
            m98 = (u64)(u64)self;
        } else {
            u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v8 = At<u64>((void*)t10, 0x0);
            u64 m92;
            if (v8 == 0) {
                m92 = (u64)(u64)self;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u64 m86;
                if (v9 != v7) {
                    m86 = (u64)(u64)self;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t11 = (u32)(v10 & 0x6u);
                    u64 m80;
                    if (t11 != 0x2u) {
                        m80 = (u64)(u64)self;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r0 = ((u64 (*)(u64))v12)(v8);
                        u64 m74;
                        if ((u32)r0 != 0x21C57D2Bu) {
                            m74 = r0;
                        } else {
                            u64 t12 = (u64)(a1) + 0x6F02B8ull;
                            u64 v13 = At<u64>((void*)t12, 0x0);
                            u64 m66;
                            if (v13 == 0) {
                                m66 = r0;
                            } else {
                                u32 v14 = At<u32>((void*)v8, 0x140);
                                u64 m58;
                                if ((u32)(v14 + 0x1u) == 0) {
                                    m58 = r0;
                                } else {
                                    u64 t13 = (u64)((u64)v14 & 0x7FFull);
                                    u64 t14 = (u64)&((u64*)(v13))[t13];
                                    u64 v15 = At<u64>((void*)t14, 0x10);
                                    u64 m51;
                                    if (v15 == 0) {
                                        m51 = r0;
                                    } else {
                                        u32 v16 = At<u32>((void*)v15, 0x0);
                                        u64 m44;
                                        if (v16 != v14) {
                                            m44 = r0;
                                        } else {
                                            f32 v17 = self->mUnk694;
                                            f32 t15 = v17 * v17;
                                            f32 v18 = self->mUnk69C;
                                            f32 t16 = __builtin_elementwise_fma(v18, v18, t15);
                                            f32 v19 = self->mUnk5D4;
                                            At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, v17);
                                            At<u64>(frame, 0x8) = 0x0;
                                            f32 m15;
                                            if (!(t16 > 0.0f)) {
                                                m15 = 0.0f;
                                            } else {
                                                v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                f64 v20 = G_71013BF2E0;
                                                v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t17, 0);
                                                v4f t19 = vcombine_f32(vget_low_f32(vmaxq_f32(t18, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
                                                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                                                v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                                                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                                                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                                                v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
                                                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                                                f32 t27 = t16 * vgetq_lane_f32(t26, 0);
                                                m15 = t27;
                                            }
                                            f32 t28 = v19 - m15;
                                            f32 v21 = self->mUnk698;
                                            f32 t29 = (t28 >= 0.0f) ? m15 : v19;
                                            u64 r1 = Fn_MotionState_ResetVectors((u8*)v15 + 0x10);
                                            f32 v22 = At<f32>((void*)v15, 0x84);
                                            f32 t30 = __builtin_fabsf(v22);
                                            if (t30 < 1.1920928955078125e-07f) {
                                                f32 v23 = At<f32>((void*)v15, 0x88);
                                                f32 t31 = __builtin_fabsf(v23);
                                                if (!(t31 < 1.1920928955078125e-07f)) {
                                                    At<u32>((void*)v15, 0x8C) = 0x0;
                                                    At<u64>((void*)v15, 0x84) = 0x0;
                                                    u64 v24 = At<u64>((void*)v15, 0x18);
                                                    u64 t32 = (u64)(v24 | 0x40ull);
                                                    At<u64>((void*)v15, 0x18) = t32;
                                                } else {
                                                    f32 v25 = At<f32>((void*)v15, 0x8C);
                                                    f32 t33 = __builtin_fabsf(v25);
                                                    if (!(t33 < 1.1920928955078125e-07f)) {
                                                        At<u32>((void*)v15, 0x8C) = 0x0;
                                                        At<u64>((void*)v15, 0x84) = 0x0;
                                                        u64 v26 = At<u64>((void*)v15, 0x18);
                                                        u64 t34 = (u64)(v26 | 0x40ull);
                                                        At<u64>((void*)v15, 0x18) = t34;
                                                    }
                                                }
                                            } else {
                                                At<u32>((void*)v15, 0x8C) = 0x0;
                                                At<u64>((void*)v15, 0x84) = 0x0;
                                                u64 v27 = At<u64>((void*)v15, 0x18);
                                                u64 t35 = (u64)(v27 | 0x40ull);
                                                At<u64>((void*)v15, 0x18) = t35;
                                            }
                                            u64 v28 = At<u64>(frame, 0x0);
                                            u64 v29 = At<u64>(frame, 0x8);
                                            f32 v30 = At<f32>((void*)v15, 0x90);
                                            f32 t36 = __builtin_fabsf(v30);
                                            if (!(t36 < 1.1920928955078125e-07f)) {
                                                At<u32>((void*)v15, 0x98) = 0x0;
                                                At<u64>((void*)v15, 0x90) = 0x0;
                                                u64 v31 = At<u64>((void*)v15, 0x18);
                                                u64 t37 = (u64)(v31 | 0x80ull);
                                                At<u64>((void*)v15, 0x18) = t37;
                                            } else {
                                                f32 v32 = At<f32>((void*)v15, 0x94);
                                                f32 t38 = __builtin_fabsf(v32);
                                                if (!(t38 < 1.1920928955078125e-07f)) {
                                                    At<u32>((void*)v15, 0x98) = 0x0;
                                                    At<u64>((void*)v15, 0x90) = 0x0;
                                                    u64 v33 = At<u64>((void*)v15, 0x18);
                                                    u64 t39 = (u64)(v33 | 0x80ull);
                                                    At<u64>((void*)v15, 0x18) = t39;
                                                } else {
                                                    f32 v34 = At<f32>((void*)v15, 0x98);
                                                    f32 t40 = __builtin_fabsf(v34);
                                                    if (!(t40 < 1.1920928955078125e-07f)) {
                                                        At<u32>((void*)v15, 0x98) = 0x0;
                                                        At<u64>((void*)v15, 0x90) = 0x0;
                                                        u64 v35 = At<u64>((void*)v15, 0x18);
                                                        u64 t41 = (u64)(v35 | 0x80ull);
                                                        At<u64>((void*)v15, 0x18) = t41;
                                                    }
                                                }
                                            }
                                            u32 t42 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v28));
                                            v4f m36;
                                            f32 m37;
                                            if ((u32)(0x7F800000u & (u32)~t42) == 0) {
                                                m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m37 = 0.0f;
                                            } else {
                                                u32 t43 = __builtin_bit_cast(u32, v18);
                                                v4f m32;
                                                f32 m33;
                                                if ((u32)(0x7F800000u & (u32)~t43) == 0) {
                                                    m32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m33 = 0.0f;
                                                } else {
                                                    f32 v36 = G_71013BE960;
                                                    f32 t44 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v28), __builtin_bit_cast(f32, (u32)v28), 0.0f);
                                                    f32 t45 = __builtin_elementwise_fma(v18, v18, t44);
                                                    v4f m29;
                                                    f32 m30;
                                                    if (!(t45 >= v36)) {
                                                        m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m30 = 0.0f;
                                                    } else {
                                                        f64 t46 = __builtin_bit_cast(f64, (u64)t43);
                                                        v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                        v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                                                        v4f t49 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t47), 1));
                                                        v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t51 = vcombine_f32(vget_low_f32(vaddq_f32(t50, t48)), vdup_n_f32(0));
                                                        v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                                                        v4f t53 = vcombine_f32(vrsqrte_f32(vget_low_f32(t52)), vdup_n_f32(0));
                                                        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                                                        v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                                                        v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                                                        v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                                                        v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t57)), vdup_n_f32(0));
                                                        v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                                                        v4f t60 = vmulxq_laneq_f32(t49, t59, 0);
                                                        f32 t61 = vgetq_lane_f32(t60, 2);
                                                        m29 = t60;
                                                        m30 = t61;
                                                    }
                                                    m32 = m29;
                                                    m33 = m30;
                                                }
                                                m36 = m32;
                                                m37 = m33;
                                            }
                                            f32 t62 = t29 * vgetq_lane_f32(m36, 0);
                                            self->mUnk59C = v21;
                                            self->mUnk598 = t62;
                                            f32 t63 = t29 * m37;
                                            self->mUnk5A0 = t63;
                                            m44 = r1;
                                        }
                                        m51 = m44;
                                    }
                                    m58 = m51;
                                }
                                m66 = m58;
                            }
                            m74 = m66;
                        }
                        m80 = m74;
                    }
                    m86 = m80;
                }
                m92 = m86;
            }
            m98 = m92;
        }
        m104 = m98;
    }
    return m104;
}
