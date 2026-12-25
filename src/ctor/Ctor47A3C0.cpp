// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA1C[] __asm__("g_71013BEA1C") __attribute__((aligned(4)));
u64 Fn_RayCylinder47A780(void*, void*, void*) __asm__("_Z17RayCylinder47A780PK9Ray47A780PK14Cylinder47A780Pf");

struct Obj47A3C0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x18];
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
};

u64 Init47A3C0(Obj47A3C0* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6, u8* a7);

// 0x710047A3C0
u64 Init47A3C0(Obj47A3C0* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6, u8* a7) {
    alignas(4) u8 loc6C[0x4];
    alignas(16) u8 loc10[0x20];
    alignas(16) u8 loc0[0x10];
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*, void*, void*))v1)(a3, self, (u8*)self + 0x10);
    u64 m83;
    if ((((u32)r0 >> 0) & 1) != 0) {
        f32 v2 = At<f32>(a2, 0x30);
        At<f32>(loc6C, 0x0) = v2;
        u32 v3 = self->mUnk44;
        f32 m16;
        f32 m23;
        f32 m17;
        f32 m24;
        if (v3 != 0) {
            u64 v4 = At<u64>(a1, 0x0);
            u64 v5 = At<u64>(a1, 0x8);
            u64 v6 = At<u64>(a1, 0x10);
            u64 v7 = At<u64>(a1, 0x18);
            f32 v8 = At<f32>(self, 0x38);
            f32 v9 = At<f32>(self, 0x30);
            f32 v10 = At<f32>(self, 0x34);
            f32 t0 = v10 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 1);
            f32 t1 = __builtin_elementwise_fma(v9, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 0), t0);
            u64 v11 = At<u64>(a1, 0x20);
            u64 v12 = At<u64>(a1, 0x28);
            f64 v13 = At<f64>(self, 0x24);
            u32 v14 = At<u32>(self, 0x2C);
            f32 t2 = __builtin_elementwise_fma(v8, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 2), t1);
            u32 t3 = __builtin_bit_cast(u32, t2);
            v4f m13;
            f32 m10;
            f32 m12;
            if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                goto tail0;
            }
            {
                f32 t4 = v10 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 1);
                f32 t5 = __builtin_elementwise_fma(v9, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0), t4);
                f32 t6 = __builtin_elementwise_fma(v8, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 2), t5);
                u32 t7 = __builtin_bit_cast(u32, t6);
                if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                    goto tail0;
                }
                f32 t8 = v10 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 1);
                f32 t9 = __builtin_elementwise_fma(v9, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 0), t8);
                f32 t10 = __builtin_elementwise_fma(v8, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 2), t9);
                u32 t11 = __builtin_bit_cast(u32, t10);
                if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                    goto tail0;
                }
                f32 t12 = t6 * t6;
                f32 t13 = __builtin_elementwise_fma(t2, t2, t12);
                f32 v15 = At<f32>(G_71013BE960, 0);
                f32 t14 = __builtin_elementwise_fma(t10, t10, t13);
                v4f m3;
                f32 m0;
                f32 m2;
                if (!(t14 >= v15)) {
                    m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m0 = 0.0f;
                    m2 = 0.0f;
                } else {
                    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
                    f64 t16 = __builtin_bit_cast(f64, (u64)t11);
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t15), 1));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t19, t17)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vmulxq_laneq_f32(t18, t28, 0);
                    f32 t30 = vgetq_lane_f32(t29, 2);
                    f32 t31 = vgetq_lane_f32(t29, 1);
                    m3 = t29;
                    m0 = t31;
                    m2 = t30;
                }
                m13 = m3;
                m10 = m0;
                m12 = m2;
                goto tail2;
            }
            tail0:;
            {
                m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m10 = 0.0f;
                m12 = 0.0f;
            }
            tail2:;
            At<f32>(loc10, 0xC) = vgetq_lane_f32(m13, 0);
            At<f32>(loc10, 0x10) = m10;
            At<f32>(loc10, 0x14) = m12;
            v4f t32 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))));
            v4f t33 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))));
            v4f t34 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t35 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t36 = vzip2q_f32(t33, t35);
            v4f t37 = vzip1q_f32(t33, t35);
            v4f t38 = vzip2q_f32(t32, t34);
            v4f t39 = vmulq_laneq_f32(t37, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)), 0);
            v4f t40 = vfmaq_laneq_f32(t39, t36, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)), 1);
            v4f t41 = vzip1q_f32(t32, t34);
            f64 t42 = __builtin_bit_cast(f64, (u64)v14);
            f32 v16 = self->mUnk3C;
            f32 v17 = self->mUnk40;
            v4f t43 = vfmaq_laneq_f32(t40, t41, vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)), 0);
            f32 t44 = v16 + v16;
            v4f t45 = vaddq_f32(t38, t43);
            f32 t46 = vgetq_lane_f32(t45, 2);
            At<f64>(loc10, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t45), 0);
            f32 t47 = vgetq_lane_f32(t45, 1);
            At<f32>(loc10, 0x8) = vgetq_lane_f32(t45, 2);
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 1);
            m16 = t44;
            m23 = v17;
            m17 = t47;
            m24 = t46;
        } else {
            f32 v18 = At<f32>(a1, 0xC);
            f32 v19 = At<f32>(self, 0x24);
            f32 v20 = At<f32>(self, 0x28);
            f32 t48 = v18 + v19;
            f32 v21 = At<f32>(a1, 0x2C);
            f32 v22 = At<f32>(self, 0x2C);
            f32 v23 = At<f32>(a1, 0x1C);
            u64 v24 = At<u64>(self, 0x30);
            f32 t49 = v23 + v20;
            At<u64>(loc10, 0xC) = v24;
            f32 t50 = v21 + v22;
            f32 v25 = self->mUnk3C;
            f32 v26 = self->mUnk40;
            u32 v27 = At<u32>(self, 0x38);
            At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t48);
            At<u64>(loc0, 0x8) = 0x0;
            At<f32>(loc10, 0x0) = t48;
            At<f32>(loc10, 0x4) = t49;
            At<u32>(loc10, 0x14) = v27;
            f32 t51 = v25 + v25;
            At<f32>(loc10, 0x8) = t50;
            m16 = t51;
            m23 = v26;
            m17 = t49;
            m24 = t50;
        }
        f32 t52 = m16 * 0.5f;
        At<f32>(loc10, 0x18) = t52;
        At<f32>(loc10, 0x1C) = m23;
        u64 r1 = Fn_RayCylinder47A780(a2, (loc10 + 0x0), (loc6C + 0x0));
        if (!((u32)r1 == 0)) {
            f32 v28 = At<f32>(loc6C, 0x0);
            f32 v29 = At<f32>(a2, 0x2C);
            f32 t53 = v28 * v29;
            f32 v30 = At<f32>(a2, 0x24);
            f32 v31 = At<f32>(a2, 0x28);
            f32 t54 = v28 * v30;
            f32 v32 = At<f32>(a2, 0x0);
            f32 v33 = At<f32>(a2, 0x4);
            f32 t55 = v28 * v31;
            f32 v34 = At<f32>(loc10, 0x14);
            f32 t56 = t54 + v32;
            f32 v35 = At<f32>(a2, 0x8);
            f32 t57 = t55 + v33;
            f32 t58 = t53 + v35;
            u64 v36 = At<u64>(loc0, 0x0);
            u64 v37 = At<u64>(loc0, 0x8);
            f32 t59 = t57 - m17;
            f32 t60 = t56 - __builtin_bit_cast(f32, (u32)v36);
            f32 v38 = At<f32>(loc10, 0xC);
            f32 v39 = At<f32>(loc10, 0x10);
            f32 t61 = t58 - m24;
            f32 t62 = t59 * v39;
            f32 t63 = __builtin_elementwise_fma(v38, t60, t62);
            f32 t64 = __builtin_elementwise_fma(v34, t61, t63);
            f32 t65 = v38 * t64;
            f32 t66 = v39 * t64;
            f32 t67 = v34 * t64;
            f32 t68 = t60 - t65;
            f32 t69 = t59 - t66;
            f32 t70 = t61 - t67;
            f32 v40 = At<f32>(G_71013BEA1C, 0);
            f32 t71 = t69 * t69;
            f32 t72 = __builtin_elementwise_fma(t68, t68, t71);
            f32 t73 = m23 * v40;
            f32 t74 = __builtin_elementwise_fma(t70, t70, t72);
            f32 t75 = t73 * t73;
            v4f m50;
            f32 m49;
            f32 m44;
            if (t74 < t75) {
                goto tail3;
            }
            {
                f32 t76 = t52 * v40;
                f32 t77 = __builtin_fabsf(t64);
                if (t77 > t76) {
                    goto tail3;
                }
                u32 t78 = __builtin_bit_cast(u32, t68);
                v4f m39;
                f32 m38;
                f32 m35;
                if ((u32)(0x7F800000u & (u32)~t78) == 0) {
                    goto tail4;
                }
                {
                    u32 t79 = __builtin_bit_cast(u32, t69);
                    if ((u32)(0x7F800000u & (u32)~t79) == 0) {
                        goto tail4;
                    }
                    u32 t80 = __builtin_bit_cast(u32, t70);
                    if ((u32)(0x7F800000u & (u32)~t80) == 0) {
                        goto tail4;
                    }
                    f32 v41 = At<f32>(G_71013BE960, 0);
                    v4f m32;
                    f32 m31;
                    f32 m28;
                    if (!(t74 >= v41)) {
                        m32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m31 = 0.0f;
                        m28 = 0.0f;
                    } else {
                        v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 1);
                        f64 t82 = __builtin_bit_cast(f64, (u64)t80);
                        v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
                        v4f t84 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t81), 1));
                        v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t86 = vcombine_f32(vget_low_f32(vaddq_f32(t85, t83)), vdup_n_f32(0));
                        v4f t87 = vcombine_f32(vpadd_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
                        v4f t88 = vcombine_f32(vrsqrte_f32(vget_low_f32(t87)), vdup_n_f32(0));
                        v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                        v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                        v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
                        v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                        v4f t93 = vcombine_f32(vrsqrts_f32(vget_low_f32(t87), vget_low_f32(t92)), vdup_n_f32(0));
                        v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
                        v4f t95 = vmulxq_laneq_f32(t84, t94, 0);
                        f32 t96 = vgetq_lane_f32(t95, 2);
                        f32 t97 = vgetq_lane_f32(t95, 1);
                        m32 = t95;
                        m31 = t97;
                        m28 = t96;
                    }
                    m39 = m32;
                    m38 = m31;
                    m35 = m28;
                    goto tail6;
                }
                tail4:;
                {
                    m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m38 = 0.0f;
                    m35 = 0.0f;
                }
                tail6:;
                m50 = m39;
                m49 = m38;
                m44 = m35;
                goto tail7;
            }
            tail3:;
            {
                f32 t98 = (t64 >= 0.0f) ? 1.0f : -1.0f;
                f32 t99 = v38 * t98;
                f32 t100 = v39 * t98;
                f32 t101 = v34 * t98;
                m50 = vsetq_lane_f32(t99, vdupq_n_f32(0), 0);
                m49 = t100;
                m44 = t101;
            }
            tail7:;
            At<f32>(a5, 0x0) = v28;
            u64 v42 = self->mUnk10;
            u64 v43 = self->mUnk18;
            u32 v44 = self->mUnk20;
            At<u32>(a7, 0x10) = v44;
            At<u64>(a7, 0x0) = v42;
            At<u64>(a7, 0x8) = v43;
            At<f32>(a6, 0x0) = vgetq_lane_f32(m50, 0);
            At<f32>(a6, 0x4) = m49;
            At<f32>(a6, 0x8) = m44;
        }
        m83 = r1;
    } else {
        m83 = 0x0;
    }
    return m83;
}
