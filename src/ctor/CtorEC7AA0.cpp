// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
u32 Fn_71003CD100(void*, void*, void*, void*, f32) __asm__("Fn_71003CD100");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct ObjEC7AA0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Fn_7100EC7AA0(ObjEC7AA0* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100EC7AA0");

// 0x7100EC7AA0
u32 Fn_7100EC7AA0(ObjEC7AA0* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 loc4[0x20];
    alignas(4) u8 loc24[0x8C];
    f32 m37;
    if (!(f0 > 0.0f)) {
        m37 = f3;
        goto tail0;
    } else {
        u64 r0 = Fn_CanNormalizeVec(a2);
        f32 m11;
        f32 m12;
        if ((((u32)r0 >> 0) & 1) == 0) {
            u64 v0 = At<u64>(a1, 0x0);
            u32 v1 = At<u32>(a1, 0x8);
            At<u32>(a4, 0x8) = v1;
            At<u64>(a4, 0x0) = v0;
            m11 = 0.0f;
            m12 = 0.0f;
            goto tail1;
        } else {
            f32 v2 = At<f32>(a1, 0x0);
            At<u32>(loc24, 0x4) = 0x0;
            f32 v3 = At<f32>(a3, 0x0);
            f32 t0 = v2 - v3;
            f32 v4 = At<f32>(a1, 0x8);
            f32 v5 = At<f32>(a3, 0x8);
            f32 t1 = v4 - v5;
            u32 t2 = __builtin_bit_cast(u32, t0);
            At<f32>(loc24, 0x0) = t0;
            u32 t3 = __builtin_bit_cast(u32, t1);
            u32 t4 = (u32)(0x7F800000u & ~ t2);
            At<f32>(loc24, 0x8) = t1;
            u32 t5 = (u32)(t3 & 0x7F800000u);
            if ((t4 != 0x0u) ? t5 == 0x7F800000u : 1) {
                goto tail2;
            } else {
                f32 t6 = __builtin_elementwise_fma(t0, t0, 0.0f);
                f32 t7 = __builtin_elementwise_fma(t1, t1, t6);
                f32 v6 = G_71013BE960;
                if (t7 >= v6) {
                    f32 v7 = At<f32>(a1, 0x4);
                    At<f32>(loc24, 0x64) = v6;
                    v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 v8 = self->mUnk00;
                    f32 v9 = self->mUnk04;
                    At<f32>(loc24, 0x68) = v7;
                    f32 t9 = v7 - v9;
                    f32 v10 = self->mUnk08;
                    f32 t10 = v2 - v8;
                    f32 t11 = v4 - v10;
                    f32 t12 = t10 * t10;
                    f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
                    f32 t14 = __builtin_elementwise_fma(t11, t11, t13);
                    f32 m0;
                    if (!(t14 > 0.0f)) {
                        m0 = 0.0f;
                    } else {
                        f64 v11 = At<f64>(G_71013BF2E0, 0);
                        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t8, 0);
                        v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                        f32 t24 = t14 * vgetq_lane_f32(t23, 0);
                        m0 = t24;
                    }
                    f32 v12 = At<f32>(a2, 0x0);
                    f32 v13 = At<f32>(a2, 0x4);
                    f32 v14 = At<f32>(a2, 0x8);
                    At<f32>(loc4, 0x1C) = f0;
                    f32 t25 = m0 / f0;
                    At<u64>(loc4, 0xC) = vgetq_lane_u64(vreinterpretq_u64_f32(t8), 0);
                    At<u64>(loc4, 0x14) = vgetq_lane_u64(vreinterpretq_u64_f32(t8), 1);
                    Floats3f r1 = Fn_Normalized((loc24 + 0x0));
                    if (!(t25 < 3.4028234663852886e+38f)) {
                        m37 = 3.4028234663852886e+38f;
                        goto tail0;
                    }
                    f32 t26 = __builtin_elementwise_fma(r1.f1, 0.0f, -(r1.f2));
                    f32 t27 = r1.f0 * -0.0f;
                    f32 t28 = __builtin_elementwise_fma(r1.f2, 0.0f, t27);
                    f32 t29 = r1.f1 * -0.0f;
                    f32 t30 = r1.f0 + t29;
                    f32 t31 = v13 * t28;
                    f32 t32 = __builtin_elementwise_fma(v12, t26, t31);
                    f32 t33 = __builtin_elementwise_fma(v14, t30, t32);
                    f32 t34 = v13 * r1.f1;
                    f32 t35 = __builtin_elementwise_fma(v12, r1.f0, t34);
                    f32 t36 = __builtin_elementwise_fma(v14, r1.f2, t35);
                    At<f32>(loc4, 0x0) = t36;
                    At<f32>(loc4, 0x4) = t33;
                    f32 v15 = At<f32>(G_71013BEEAC, 0);
                    At<f32>(loc4, 0x8) = v15;
                    f32 m5;
                    f32 m6;
                    f32 l0 = v15;
                    f32 l1 = v4;
                    f32 l2 = v2;
                    f32 l3 = v14;
                    f32 l4 = 0.0f;
                    f32 l5 = t25;
                    f32 l6 = v12;
                    f32 l7 = v13;
                    for (;;) {
                        if (l5 < 0.0f) {
                            f32 v16 = At<f32>(loc24, 0x68);
                            At<f32>(a4, 0x0) = l2;
                            At<f32>(a4, 0x8) = l1;
                            At<f32>(a4, 0x4) = v16;
                            m5 = v16;
                            m6 = 0.0f;
                            break;
                        } else {
                            f32 t37 = __builtin_fabsf(l5 - f1);
                            f32 v17 = At<f32>(loc4, 0x8);
                            if (t37 < v17) {
                                f32 v18 = At<f32>(loc24, 0x68);
                                At<f32>(a4, 0x0) = l2;
                                At<f32>(a4, 0x8) = l1;
                                At<f32>(a4, 0x4) = v18;
                                m5 = v18;
                                m6 = v17;
                                break;
                            } else {
                                f32 t38 = l6 * f1;
                                f32 t39 = l3 * f1;
                                At<u32>(loc24, 0x4) = 0x0;
                                f32 t40 = l2 + t38;
                                f32 v19 = At<f32>(a3, 0x0);
                                f32 t41 = l1 + t39;
                                f32 v20 = At<f32>(a3, 0x8);
                                f32 t42 = t40 - v19;
                                f32 t43 = t41 - v20;
                                u32 t44 = __builtin_bit_cast(u32, t42);
                                u32 t45 = __builtin_bit_cast(u32, t43);
                                At<f32>(loc24, 0x0) = t42;
                                At<f32>(loc24, 0x8) = t43;
                                u32 t46 = (u32)(0x7F800000u & ~ t44);
                                u32 t47 = (u32)(t45 & 0x7F800000u);
                                if ((t46 != 0x0u) ? t47 == 0x7F800000u : 1) {
                                    m37 = 0.0f;
                                    goto tail0;
                                } else {
                                    f32 t48 = __builtin_elementwise_fma(t42, t42, 0.0f);
                                    f32 t49 = __builtin_elementwise_fma(t43, t43, t48);
                                    f32 v21 = At<f32>(loc24, 0x64);
                                    if (!(t49 >= v21)) {
                                        m37 = 0.0f;
                                        goto tail0;
                                    } else {
                                        f32 t50 = l7 * f1;
                                        f32 v22 = At<f32>(loc24, 0x68);
                                        f32 t51 = v22 + t50;
                                        Floats3f r2 = Fn_Normalized((loc24 + 0x0));
                                        f32 v23 = self->mUnk00;
                                        f32 v24 = self->mUnk04;
                                        f32 v25 = self->mUnk08;
                                        At<f32>(loc24, 0x68) = t51;
                                        f32 t52 = t51 - v24;
                                        f32 t53 = t40 - v23;
                                        f32 t54 = t41 - v25;
                                        f32 t55 = t53 * t53;
                                        f32 t56 = __builtin_elementwise_fma(t52, t52, t55);
                                        f32 t57 = __builtin_elementwise_fma(t54, t54, t56);
                                        f32 m3;
                                        if (!(t57 > 0.0f)) {
                                            m3 = 0.0f;
                                        } else {
                                            u64 v26 = At<u64>(loc4, 0xC);
                                            u64 v27 = At<u64>(loc4, 0x14);
                                            f64 v28 = At<f64>(G_71013BF2E0, 0);
                                            v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0);
                                            v4f t59 = vcombine_f32(vget_low_f32(vmaxq_f32(t58, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t60 = vcombine_f32(vrsqrte_f32(vget_low_f32(t59)), vdup_n_f32(0));
                                            v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
                                            v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
                                            v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                                            v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
                                            v4f t65 = vcombine_f32(vrsqrts_f32(vget_low_f32(t59), vget_low_f32(t64)), vdup_n_f32(0));
                                            v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
                                            f32 t67 = t57 * vgetq_lane_f32(t66, 0);
                                            m3 = t67;
                                        }
                                        f32 t68 = l4 + f1;
                                        if (!(t68 < 8.0f)) {
                                            m37 = 0.0f;
                                            goto tail0;
                                        } else {
                                            f32 t69 = __builtin_elementwise_fma(r2.f1, 0.0f, -(r2.f2));
                                            f32 t70 = r2.f1 * -0.0f;
                                            f32 t71 = r2.f0 * -0.0f;
                                            f32 t72 = __builtin_elementwise_fma(r2.f2, 0.0f, t71);
                                            f32 v29 = At<f32>(loc4, 0x4);
                                            f32 t73 = r2.f0 + t70;
                                            f32 t74 = v29 * t69;
                                            f32 t75 = v29 * t72;
                                            f32 t76 = v29 * t73;
                                            f32 v30 = At<f32>(loc4, 0x0);
                                            f32 t77 = v30 * r2.f0;
                                            f32 t78 = v30 * r2.f1;
                                            f32 t79 = v30 * r2.f2;
                                            f32 t80 = t77 + t74;
                                            f32 v31 = At<f32>(loc4, 0x1C);
                                            f32 t81 = t78 + t75;
                                            f32 t82 = t79 + t76;
                                            f32 t83 = m3 / v31;
                                            f32 t84 = t83 - t68;
                                            if (t84 < l5) {
                                                f32 nl0 = t84;
                                                f32 nl1 = t41;
                                                f32 nl2 = t40;
                                                f32 nl3 = t82;
                                                f32 nl4 = t68;
                                                f32 nl5 = t84;
                                                f32 nl6 = t80;
                                                f32 nl7 = t81;
                                                l0 = nl0;
                                                l1 = nl1;
                                                l2 = nl2;
                                                l3 = nl3;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                m37 = t75;
                                                goto tail0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    m11 = m5;
                    m12 = m6;
                    goto tail1;
                } else {
                    goto tail2;
                }
            }
            tail2:;
            {
                return Fn_71003CD100(self, a1, a2, a4, f0);
            }
        }
        tail1:;
        {
            return 0x1;
        }
    }
    tail0:;
    {
        return 0x0;
    }
}
