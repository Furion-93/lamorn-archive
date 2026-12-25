// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats4f Fn_QuatFromEuler(void*) __asm__("_Z13QuatFromEulerRK11EulerAngles");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");

struct Obj1188018 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u64 Init1188018(Obj1188018* self, u64 a1, u8* a2);

// 0x7101188018
u64 Init1188018(Obj1188018* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x90];
    u64 v0 = At<u64>(self, -0x10);
    u32 v1 = (u32)At<u8>((void*)v0, 0x79);
    if (v1 != 0) {
        f32 v2 = At<f32>(a2, 0x58);
        f32 v3 = At<f32>(a2, 0x5C);
        f32 v4 = At<f32>(a2, 0x50);
        f32 v5 = At<f32>(a2, 0x54);
        At<void*>(frame, 0x88) = self;
        At<void*>(frame, 0x8) = a2;
        f32 t0 = v2 * v2;
        f32 t1 = __builtin_elementwise_fma(v5, v5, t0);
        f32 t2 = __builtin_elementwise_fma(v3, v3, t1);
        f32 t3 = __builtin_elementwise_fma(v4, v4, t2);
        f32 t4 = 2.0f / t3;
        f32 t5 = (t3 > 0.0f) ? t4 : 0.0f;
        f32 t6 = v2 * t5;
        f32 t7 = v3 * t5;
        f32 t8 = v5 * t5;
        f32 t9 = v2 * t6;
        f32 t10 = v2 * t7;
        f32 t11 = v3 * t7;
        f32 t12 = v4 * t7;
        f32 t13 = v5 * t6;
        f32 t14 = v4 * t8;
        f32 t15 = v5 * t8;
        f32 t16 = t9 + t11;
        f32 t17 = t13 + t12;
        f32 t18 = t10 + t14;
        f32 t19 = 1.0f - t16;
        f32 t20 = t17 * t17;
        f32 t21 = t19 * t19;
        f32 t22 = t20 + t21;
        v4f t23 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
        At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
        f32 m2;
        if (!(t22 > 0.0f)) {
            m2 = 0.0f;
        } else {
            u64 v6 = At<u64>(frame, 0x10);
            u64 v7 = At<u64>(frame, 0x18);
            f64 v8 = G_71013BF2E0;
            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0);
            v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
            f32 t33 = t22 * vgetq_lane_f32(t32, 0);
            m2 = t33;
        }
        f32 t34 = __builtin_fabsf(m2);
        f32 t35 = t10 - t14;
        f32 v9 = G_71013BEEAC;
        f32 t36 = v5 * t7;
        f32 t37 = v4 * t6;
        f32 t39 = t36 - t37;
        f32 t40 = (!(t34 < v9)) ? t9 : t11;
        f32 t41 = t18;
        if (!((!(t34 < v9))))
            t41 = (f32)(-(t35));
        f32 t42 = (!(t34 < v9)) ? t17 : 0.0f;
        f32 t43 = (!(t34 < v9)) ? t19 : 1.0f;
        f32 t44 = -(t39);
        f32 t45 = t15 + t40;
        f32 t46 = 1.0f - t45;
        f32 r0 = Fn_atan2f(t41, t46);
        f32 r1 = Fn_atan2f(t44, m2);
        f32 r2 = Fn_atan2f(t42, t43);
        u32 t47 = __builtin_bit_cast(u32, r0);
        u32 t48 = __builtin_bit_cast(u32, r2);
        u64 t49 = (u64)((u64)t47 | ((u64)t48 << 32));
        u32 t50 = __builtin_bit_cast(u32, r1);
        At<u64>(frame, 0x20) = t49;
        At<u64>(frame, 0x28) = (u64)t50;
        u64 v10 = At<u64>(frame, 0x88);
        f32 v11 = At<f32>((void*)v10, 0x30);
        f32 v12 = At<f32>((void*)v10, 0x34);
        f32 t51 = v11 * v11;
        f32 v13 = At<f32>((void*)v10, 0x28);
        f32 v14 = At<f32>((void*)v10, 0x2C);
        f32 t52 = __builtin_elementwise_fma(v14, v14, t51);
        f32 t53 = __builtin_elementwise_fma(v12, v12, t52);
        f32 t54 = __builtin_elementwise_fma(v13, v13, t53);
        f32 t55 = 2.0f / t54;
        f32 t56 = (t54 > 0.0f) ? t55 : 0.0f;
        f32 t57 = v11 * t56;
        f32 t58 = v12 * t56;
        f32 t59 = v14 * t56;
        f32 t60 = v11 * t57;
        f32 t61 = v11 * t58;
        f32 t62 = v12 * t58;
        f32 t63 = v13 * t58;
        f32 t64 = v14 * t57;
        f32 t65 = v13 * t59;
        f32 t66 = v14 * t59;
        f32 t67 = t60 + t62;
        f32 t68 = t64 + t63;
        f32 t69 = t61 + t65;
        f32 t70 = 1.0f - t67;
        f32 t71 = t68 * t68;
        f32 t72 = t70 * t70;
        f32 t73 = t71 + t72;
        f32 m5;
        if (!(t73 > 0.0f)) {
            m5 = 0.0f;
        } else {
            u64 v15 = At<u64>(frame, 0x10);
            u64 v16 = At<u64>(frame, 0x18);
            f64 v17 = G_71013BF2E0;
            v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0);
            v4f t75 = vcombine_f32(vget_low_f32(vmaxq_f32(t74, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t76 = vcombine_f32(vrsqrte_f32(vget_low_f32(t75)), vdup_n_f32(0));
            v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
            v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
            v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
            v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
            v4f t81 = vcombine_f32(vrsqrts_f32(vget_low_f32(t75), vget_low_f32(t80)), vdup_n_f32(0));
            v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
            f32 t83 = t73 * vgetq_lane_f32(t82, 0);
            m5 = t83;
        }
        f32 t84 = __builtin_fabsf(m5);
        f32 t85 = t61 - t65;
        f32 t86 = v14 * t58;
        f32 t87 = v13 * t57;
        f32 t89 = t86 - t87;
        f32 t90 = (!(t84 < v9)) ? t60 : t62;
        f32 t91 = (!(t84 < v9)) ? t68 : 0.0f;
        f32 t92 = (!(t84 < v9)) ? t70 : 1.0f;
        f32 t93 = t69;
        if (!((!(t84 < v9))))
            t93 = (f32)(-(t85));
        f32 t94 = t66 + t90;
        f32 t95 = -(t89);
        f32 t96 = 1.0f - t94;
        f32 r3 = Fn_atan2f(t93, t96);
        f32 r4 = Fn_atan2f(t95, m5);
        f32 r5 = Fn_atan2f(t91, t92);
        u64 xj5_0 = JUNK_X(0);
        u64 v18 = At<u64>(frame, 0x88);
        u64 v19 = At<u64>((void*)v18, -0x10);
        u32 v20 = (u32)(s8)At<u8>((void*)v19, 0x78);
        u64 m11;
        if (v20 > 0x5u) {
            m11 = xj5_0;
        } else {
            u32 t97 = (u32)(0x1u << (v20 & 31));
            if ((u32)(t97 & 0x9u) != 0) {
                At<f32>(frame, 0x20) = r3;
            } else {
                if ((u32)(t97 & 0x12u) == 0) {
                    At<f32>(frame, 0x24) = r5;
                } else {
                    At<f32>(frame, 0x28) = r4;
                }
            }
            Floats4f r6 = Fn_QuatFromEuler((frame + 0x20));
            u64 xj6_0 = JUNK_X(0);
            u64 v21 = At<u64>(frame, 0x8);
            At<f32>((void*)v21, 0x50) = r6.f0;
            At<f32>((void*)v21, 0x54) = r6.f1;
            At<f32>((void*)v21, 0x58) = r6.f2;
            At<f32>((void*)v21, 0x5C) = r6.f3;
            At<u8>((void*)v21, 0x88) = 0x1;
            m11 = xj6_0;
        }
        return m11;
    } else {
        u64 v22 = self->mUnk28;
        u64 v23 = self->mUnk30;
        At<u64>(a2, 0x50) = v22;
        At<u64>(a2, 0x58) = v23;
        At<u8>(a2, 0x88) = 0x1;
        return (u64)(u64)self;
    }
}
