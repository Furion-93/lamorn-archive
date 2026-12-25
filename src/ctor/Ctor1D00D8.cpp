// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013C0168[] __asm__("g_71013C0168");

struct Obj1D00D8 {
    u8 mPad0[0x13C];
    u32 mUnk13C;  // 0x13C
    u32 mUnk140;  // 0x140
    u32 mUnk144;  // 0x144
};

Floats4f Fn_71001D00D8(Obj1D00D8* self, u8* a1, f32 f0) __asm__("Fn_71001D00D8");

// 0x71001D00D8
Floats4f Fn_71001D00D8(Obj1D00D8* self, u8* a1, f32 f0) {
    u32 v0 = self->mUnk13C;
    u64 v1 = At<u64>(a1, 0x40);
    u64 m5;
    if ((u32)(v0 + 0x1u) == 0) {
        m5 = (u64)(u64)G_71013C0168;
    } else {
        u32 t0 = (u32)(v0 & 0xE00000u);
        u64 m2;
        if (t0 != (0x600u << 12)) {
            m2 = (u64)(u64)G_71013C0168;
        } else {
            u32 v2 = (u32)At<u16>((void*)v1, 0x16);
            u64 t1 = (u64)((u64)v0 & 0x3Full);
            u32 t2 = (u32)((v0 >> 6) & 0x3FF);
            u64 t3 = (u64)(v1 + (u64)v2);
            u64 v3 = At<u64>((void*)t3, 0x48);
            u64 t4 = (u64)&((u64*)(v3))[t1];
            u64 v4 = At<u64>((void*)t4, 0x0);
            u64 t5 = (u64)&((u64*)(v4))[(u64)(u32)t2];
            u64 t6 = (u64)(t5 + 0x4ull);
            m2 = t6;
        }
        m5 = m2;
    }
    f32 v5 = At<f32>((void*)m5, 0xC);
    u32 v6 = self->mUnk140;
    u64 m9;
    if ((u32)(v6 + 0x1u) == 0) {
        m9 = (u64)(u64)G_71013C0168;
    } else {
        u32 t7 = (u32)(v6 & 0xE00000u);
        u64 m6;
        if (t7 != (0x600u << 12)) {
            m6 = (u64)(u64)G_71013C0168;
        } else {
            u32 v7 = (u32)At<u16>((void*)v1, 0x16);
            u64 t8 = (u64)((u64)v6 & 0x3Full);
            u32 t9 = (u32)((v6 >> 6) & 0x3FF);
            u64 t10 = (u64)(v1 + (u64)v7);
            u64 v8 = At<u64>((void*)t10, 0x48);
            u64 t11 = (u64)&((u64*)(v8))[t8];
            u64 v9 = At<u64>((void*)t11, 0x0);
            u64 t12 = (u64)&((u64*)(v9))[(u64)(u32)t9];
            u64 t13 = (u64)(t12 + 0x4ull);
            m6 = t13;
        }
        m9 = m6;
    }
    f32 v10 = At<f32>((void*)m9, 0xC);
    f32 t14 = v5 - v10;
    u32 t15 = __builtin_bit_cast(u32, t14);
    v4f m24;
    f32 m22;
    f32 m23;
    if ((u32)(0x7F800000u & (u32)~t15) == 0) {
        goto tail0;  // cold
    }
    {
        f32 v11 = At<f32>((void*)m5, 0x1C);
        f32 v12 = At<f32>((void*)m9, 0x1C);
        f32 t16 = v11 - v12;
        u32 t17 = __builtin_bit_cast(u32, t16);
        if ((u32)(0x7F800000u & (u32)~t17) == 0) {
            goto tail0;  // cold
        }
        f32 v13 = At<f32>((void*)m5, 0x2C);
        f32 v14 = At<f32>((void*)m9, 0x2C);
        f32 t18 = v13 - v14;
        u32 t19 = __builtin_bit_cast(u32, t18);
        if ((u32)(0x7F800000u & (u32)~t19) == 0) {
            goto tail0;  // cold
        }
        f32 t20 = t16 * t16;
        f32 t21 = __builtin_elementwise_fma(t14, t14, t20);
        f32 v15 = At<f32>(G_71013BE960, 0);
        f32 t22 = __builtin_elementwise_fma(t18, t18, t21);
        v4f m14;
        f32 m12;
        f32 m13;
        if (!(t22 >= v15)) {
            m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m12 = 0.0f;
            m13 = 0.0f;
        } else {
            v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 1);
            f64 t24 = __builtin_bit_cast(f64, (u64)t19);
            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t26 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t24, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t23), 1));
            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t24, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vget_low_f32(vaddq_f32(t27, t25)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vrsqrte_f32(vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t34)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
            v4f t37 = vmulxq_laneq_f32(t26, t36, 0);
            f32 t38 = vgetq_lane_f32(t37, 2);
            f32 t39 = vgetq_lane_f32(t37, 1);
            m14 = t37;
            m12 = t39;
            m13 = t38;
        }
        m24 = m14;
        m22 = m12;
        m23 = m13;
        goto tail2;
    }
    tail0:;
    {
        m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m22 = 0.0f;
        m23 = 0.0f;
    }
    tail2:;
    u32 v16 = self->mUnk144;
    u64 m33;
    if ((u32)(v16 + 0x1u) == 0) {
        m33 = (u64)(u64)G_71013C0168;
    } else {
        u32 t40 = (u32)(v16 & 0xE00000u);
        u64 m31;
        if (t40 != (0x600u << 12)) {
            m31 = (u64)(u64)G_71013C0168;
        } else {
            u32 v17 = (u32)At<u16>((void*)v1, 0x16);
            u64 t41 = (u64)(v1 + (u64)v17);
            u64 t42 = (u64)((u64)v16 & 0x3Full);
            u64 v18 = At<u64>((void*)t41, 0x48);
            u64 t43 = (u64)&((u64*)(v18))[t42];
            u64 v19 = At<u64>((void*)t43, 0x0);
            u64 t44 = (u64)(((u64)v16 >> 6) & 0x3FF);
            u64 t45 = (u64)&((u64*)(v19))[t44];
            u64 t46 = (u64)(t45 + 0x4ull);
            m31 = t46;
        }
        m33 = m31;
    }
    u64 v20 = At<u64>((void*)m33, 0x0);
    u64 v21 = At<u64>((void*)m33, 0x8);
    u64 v22 = At<u64>((void*)m33, 0x10);
    u64 v23 = At<u64>((void*)m33, 0x18);
    u64 v24 = At<u64>((void*)m33, 0x20);
    u64 v25 = At<u64>((void*)m33, 0x28);
    At<u8>(a1, 0x71) = 0x1;
    u32 v26 = (u32)At<u8>(a1, 0x72);
    u32 v27 = (u32)At<u8>(a1, 0x70);
    u32 t47 = (u32)(v26 | v27);
    v4f m36;
    v4f m37;
    v4f m38;
    if (t47 != 0) {
        m36 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        m37 = vsetq_lane_f32(m22, vdupq_n_f32(0), 0);
        m38 = m24;
        goto tail3;
    } else {
        u64 v28 = At<u64>(a1, 0x48);
        u32 v29 = At<u32>((void*)v28, 0x30);
        if ((s32)v29 < (s32)0x1u) {
            m36 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
            m37 = vsetq_lane_f32(m22, vdupq_n_f32(0), 0);
            m38 = m24;
            goto tail3;
        } else {
            f32 t48 = vgetq_lane_f32(m24, 0) * f0;
            u64 v30 = At<u64>((void*)v28, 0x38);
            f32 t49 = m22 * f0;
            f32 t50 = m23 * f0;
            u64 v31 = At<u64>((void*)v28, 0x28);
            v4f t51 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t52 = vfmaq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
            v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t54 = vfmaq_f32(t52, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))));
            v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t56 = vaddq_f32(t53, t54);
            v4f t57 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), t51);
            v4f t58 = vfmaq_f32(t51, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
            v4f t59 = vfmaq_f32(t57, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))));
            v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t61 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), t58);
            v4f t62 = vaddq_f32(t55, t59);
            v4f t63 = vaddq_f32(t60, t61);
            u64 l0 = 0x10;
            u64 l1 = 0x0;
            for (;;) {
                u64 t64 = (u64)&((f32*)(v30))[l1];
                u64 v32 = (u64)(s32)At<u32>((void*)t64, 0x0);
                u64 t65 = (u64)(v31 + (v32 << 5));
                u32 v33 = At<u32>((void*)t65, 0x10);
                if (v33 != v16) {
                    if ((u64)v29 != (u64)((u64)l1 + 0x1)) {  // cold
                        u64 nl0 = (u64)((u64)l0 + 0x30);  // cold
                        u64 nl1 = (u64)((u64)l1 + 0x1);  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;
                    } else {
                        m36 = t63;  // cold
                        m37 = t56;  // cold
                        m38 = t62;  // cold
                        goto tail3;  // cold
                    }
                } else {
                    u64 v34 = At<u64>(a1, 0x68);
                    u64 t66 = (u64)(v34 + l0);
                    At<u64>((void*)t66, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 0);
                    At<u64>((void*)t66, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 1);
                    At<u64>((void*)t66, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 0);
                    At<u64>((void*)t66, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 1);
                    At<u64>((void*)t66, -0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t56), 0);
                    At<u64>((void*)t66, -0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t56), 1);
                    u64 v35 = At<u64>(a1, 0x60);
                    u32 t67 = (u32)(0x1u << ((u32)l1 & 31));
                    u64 t68 = (u64)((l1 >> 5) & 0x7FFFFFF);
                    u64 t69 = (u64)&((f32*)(v35))[t68];
                    u32 v36 = At<u32>((void*)t69, 0x0);
                    u32 t70 = (u32)(v36 | t67);
                    u64 t71 = (u64)&((f32*)(v35))[t68];
                    At<u32>((void*)t71, 0x0) = t70;
                    u32 v37 = (u32)At<u8>(a1, 0x88);
                    if (v37 == 0) {
                        u64 v38 = At<u64>(a1, 0x40);  // cold
                        u32 v39 = (u32)At<u16>((void*)v38, 0x16);  // cold
                        u64 t72 = (u64)(v38 + (u64)v39);  // cold
                        u32 v40 = At<u32>((void*)t72, 0x4);  // cold
                        u32 v41 = At<u32>((void*)t72, 0x8);  // cold
                        u32 t73 = (u32)(v41 & 0x100u);  // cold
                        u32 t74 = (u32)(v40 | t73);  // cold
                        At<u32>((void*)t72, 0x4) = t74;  // cold
                        return Floats4f{vgetq_lane_f32(t63, 0), vgetq_lane_f32(t56, 0), m23, vgetq_lane_f32(t62, 0)};  // cold
                    } else {
                        m36 = t63;
                        m37 = t56;
                        m38 = t62;
                        goto tail3;
                    }
                }
            }
        }
    }
    tail3:;
    {
        return Floats4f{vgetq_lane_f32(m36, 0), vgetq_lane_f32(m37, 0), m23, vgetq_lane_f32(m38, 0)};
    }
}
