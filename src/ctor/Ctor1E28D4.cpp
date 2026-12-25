// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 Fn_7100686CB0() __asm__("Fn_7100686CB0");
f32 Fn_71007E654C(f32, f32, f32, f32) __asm__("Fn_71007E654C");
f32 Fn_FastSqrtOutOfLine(f32) __asm__("_Z17FastSqrtOutOfLinef");
u64 Fn_SolveQuadratic(void*, f32, f32, f32) __asm__("_Z14SolveQuadraticPffff");

struct Obj1E28D4 {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
};

void Fn_71001E28D4(Obj1E28D4* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71001E28D4");

// 0x71001E28D4
void Fn_71001E28D4(Obj1E28D4* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    At<u32>(self, 0x8) = 0x0;
    At<u64>(self, 0x0) = 0x0;
    f32 v0 = At<f32>(a1, 0x4);
    At<u64>(self, 0x10) = 0x0;
    self->mUnk0C = v0;
    u32 v1 = At<u32>(a1, 0x14);
    f32 m34;
    u64 m35;
    if (v1 != 0x3u) {
        f32 m15;
        u64 m16;
        if (v1 == 0x4u) {
            f32 v2 = At<f32>(a3, 0x0);
            f32 v3 = At<f32>(a3, 0x4);
            f32 v4 = At<f32>(a2, 0x0);
            f32 v5 = At<f32>(a2, 0x4);
            f32 t0 = v3 - v5;
            f32 v6 = At<f32>(a3, 0x8);
            f32 t1 = v2 - v4;
            f32 v7 = At<f32>(a2, 0x8);
            f32 t2 = v6 - v7;
            f32 v8 = At<f32>(a1, 0x8);
            f32 t3 = t0 / v8;
            At<f32>(self, 0x4) = t3;
            f32 m0;
            f32 m1;
            if (!(t0 > 0.0f)) {
                At<u32>(self, 0x10) = 0x0;
                f32 v9 = At<f32>(a1, 0x8);
                m0 = 0.0f;
                m1 = v9;
            } else {
                f32 v10 = At<f32>(a1, 0x8);
                At<f32>(self, 0x10) = v10;
                m0 = v10;
                m1 = 0.0f;
            }
            f32 t4 = m0 + m1;
            At<f32>(self, 0x14) = m1;
            v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t5, 0);
            v4f t7 = vcombine_f32(vrecpe_f32(vget_low_f32(t6)), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));
            f32 t12 = t1 * vgetq_lane_f32(t11, 0);
            f32 t13 = t2 * vgetq_lane_f32(t11, 0);
            At<f32>(self, 0x0) = t12;
            At<f32>(self, 0x8) = t13;
            m15 = t0;
            m16 = (u64)(u64)self;
        } else {
            f32 m6;
            u64 m7;
            if (!(v0 > 0.0f)) {
                m6 = 0.0f;
                m7 = (u64)(u64)self;
            } else {
                f32 v11 = At<f32>(a3, 0x0);
                f32 v12 = At<f32>(a3, 0x4);
                f32 t14 = v0 + v0;
                f32 v13 = At<f32>(a2, 0x0);
                f32 v14 = At<f32>(a2, 0x4);
                f32 t15 = v11 - v13;
                f32 t16 = v12 - v14;
                f32 v15 = At<f32>(a3, 0x8);
                f32 v16 = At<f32>(a2, 0x8);
                f32 t17 = v15 - v16;
                f32 v17 = At<f32>(a1, 0x0);
                f32 t18 = (t16 >= 0.0f) ? v12 : v14;
                f32 t19 = v17 + t18;
                f32 t20 = t19 - v14;
                f32 t21 = t14 * t20;
                f32 r0 = Fn_FastSqrtOutOfLine(t21);
                f32 v18 = self->mUnk0C;
                At<f32>(self, 0x4) = r0;
                f32 t22 = r0 / v18;
                At<f32>(self, 0x10) = t22;
                f32 v19 = At<f32>(a3, 0x4);
                f32 t23 = t19 - v19;
                f32 t24 = t23 + t23;
                f32 t25 = t24 / v18;
                f32 r1 = Fn_FastSqrtOutOfLine(t25);
                f32 v20 = At<f32>(self, 0x10);
                At<f32>(self, 0x14) = r1;
                f32 t26 = r1 + v20;
                v4f t27 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), t27, 0);
                v4f t29 = vcombine_f32(vrecpe_f32(vget_low_f32(t28)), vdup_n_f32(0));
                v4f t30 = vcombine_f32(vrecps_f32(vget_low_f32(t29), vget_low_f32(t28)), vdup_n_f32(0));
                v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t30)), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vrecps_f32(vget_low_f32(t31), vget_low_f32(t28)), vdup_n_f32(0));
                v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t32)), vdup_n_f32(0));
                f32 t34 = t15 * vgetq_lane_f32(t33, 0);
                f32 t35 = t17 * vgetq_lane_f32(t33, 0);
                At<f32>(self, 0x0) = t34;
                At<f32>(self, 0x8) = t35;
                m6 = t23;
                m7 = 0x0;
            }
            m15 = m6;
            m16 = m7;
        }
        m34 = m15;
        m35 = m16;
    } else {
        f32 v21 = At<f32>(a3, 0x0);
        f32 v22 = At<f32>(a3, 0x4);
        f32 v23 = At<f32>(a2, 0x0);
        f32 v24 = At<f32>(a2, 0x4);
        f32 t36 = v22 - v24;
        f32 v25 = At<f32>(a1, 0x8);
        f32 v26 = At<f32>(a2, 0x8);
        f32 t37 = v21 - v23;
        f32 v27 = At<f32>(a3, 0x8);
        f32 t38 = t37 / v25;
        f32 t39 = v27 - v26;
        At<f32>(self, 0x0) = t38;
        f32 t40 = t39 / v25;
        At<f32>(self, 0x8) = t40;
        f32 v28 = At<f32>(a1, 0x0);
        f32 t41 = t36 + v28;
        f32 t42 = v28 - t41;
        f32 t43 = (t42 >= 0.0f) ? v28 : t41;
        f32 v29 = G_71013BEEAC;
        f32 t44 = __builtin_fabsf(t43);
        f32 m24;
        f32 m23;
        if (t44 < v29) {
            At<u32>(self, 0x4) = 0x0;
            f32 t45 = v25 * v25;
            f32 v30 = At<f32>(a2, 0x4);
            f32 v31 = At<f32>(a3, 0x4);
            f32 t46 = v30 - v31;
            f32 t47 = t45 * 0.5f;
            f32 t48 = t46 / t47;
            m24 = 0.0f;
            m23 = t48;
        } else {
            f32 v32 = At<f32>(a2, 0x4);
            f32 t49 = v25 * v25;
            f32 v33 = At<f32>(a3, 0x4);
            f32 t50 = t43 * -4.0f;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = 0x0;
            f32 t51 = v32 - v33;
            f32 t52 = v25 * t50;
            f32 t53 = t50 * t51;
            u64 r2 = Fn_SolveQuadratic((frame + 0x0), t49, t52, t53);
            u32 t54 = (u32)((u32)r2 - 0x1u);
            f32 m21;
            if (t54 > 0x1u) {
                m21 = 1.0f;
            } else {
                f32 v34 = At<f32>(frame, 0x0);
                f32 v35 = At<f32>(frame, 0x4);
                f32 t55 = v34 - v35;
                f32 t56 = (t55 >= 0.0f) ? v34 : v35;
                f32 t57 = ((u32)r2 == 0x2u) ? t56 : v34;
                m21 = t57;
            }
            At<f32>(self, 0x4) = m21;
            f32 t58 = m21 * 0.5f;
            f32 t59 = m21 * t58;
            f32 t60 = t59 / t43;
            m24 = m21;
            m23 = t60;
        }
        f32 t61 = m24 / m23;
        self->mUnk0C = m23;
        At<f32>(self, 0x10) = t61;
        f32 v36 = At<f32>(a3, 0x4);
        f32 v37 = At<f32>(a2, 0x4);
        f32 v38 = At<f32>(a1, 0x0);
        f32 t62 = v36 - v37;
        f32 t63 = (t62 >= 0.0f) ? v36 : v37;
        f32 t64 = v38 + t63;
        f32 t65 = t64 - v36;
        f32 t66 = t65 + t65;
        f32 t67 = t66 / m23;
        f32 r3 = Fn_FastSqrtOutOfLine(t67);
        At<f32>(self, 0x14) = r3;
        m34 = t65;
        m35 = 0x0;
    }
    u32 v39 = (u32)At<u8>(a1, 0x10);
    u64 m43;
    if (((v39 >> 0) & 1) != 0) {
        f32 v40 = At<f32>(self, 0x4);
        f32 v41 = self->mUnk0C;
        f32 r4 = Fn_7100686CB0();
        f32 r5 = Fn_71007E654C(v40, m34, v41, r4);
        At<f32>(self, 0x4) = r5;
        m43 = 0x0;
    } else {
        m43 = m35;
    }
    u32 v42 = At<u32>(a1, 0x14);
    u32 t68 = (u32)(v42 - 0x2u);
    if (!(t68 > 0x2u)) {
        f32 v43 = At<f32>(self, 0x10);
        f32 v44 = G_71013BEC88;
        if (v43 < v44) {
            if (!(m34 <= 0.0f)) {
                f32 t69 = v44 - v43;
                f32 v45 = At<f32>(self, 0x14);
                At<u32>(self, 0x10) = 0x3DCCCCCD;
                f32 t70 = v45 - t69;
                At<f32>(self, 0x14) = t70;
            }
        }
    }
}
