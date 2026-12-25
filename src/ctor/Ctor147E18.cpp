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

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_7101832FD8[] __asm__("g_7101832FD8");
extern u8 G_7101850DD8 __asm__("g_7101850DD8");
extern u8 G_7101850DD9 __asm__("g_7101850DD9");
extern u8 G_7101850DDC __asm__("g_7101850DDC");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj147E18 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

u64 Init147E18(Obj147E18* self, u8* a1, u8* a2);

// 0x7100147E18
u64 Init147E18(Obj147E18* self, u8* a1, u8* a2) {
    G_7101850DD9 = 0x1;
    u32 v0 = (u32)G_7101850DDC;
    if (v0 == 0) {
        f32 v1 = At<f32>(a1, 0x0);
        f32 v2 = At<f32>(a1, 0x4);
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v3 = At<f32>(a1, 0x10);
        f32 v4 = At<f32>(a1, 0x14);
        f32 v5 = At<f32>(a1, 0x20);
        f32 v6 = At<f32>(a1, 0x24);
        f32 v7 = At<f32>(a1, 0x8);
        f32 t1 = v4 * v4;
        f32 v8 = At<f32>(a1, 0x18);
        f32 t2 = __builtin_elementwise_fma(v2, v2, t1);
        f32 t3 = v3 * v3;
        [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(v1, v1, t3);
        f32 v9 = At<f32>(a1, 0x28);
        f32 t5 = __builtin_elementwise_fma(v6, v6, t2);
        [[gnu::nodebug]] f32 t6 = v8 * v8;
        f32 t7 = __builtin_elementwise_fma(v7, v7, t6);
        f32 t8 = __builtin_elementwise_fma(v5, v5, t4);
        f32 m0;
        if (!(t8 > 0.0f)) {
            m0 = 0.0f;
        } else {
            f64 v10 = G_71013BF2E0;
            v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t0, 0);
            v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
            f32 t18 = t8 * vgetq_lane_f32(t17, 0);
            m0 = t18;
        }
        f32 t19 = __builtin_elementwise_fma(v9, v9, t7);
        f32 m1;
        if (!(t5 > 0.0f)) {
            m1 = 0.0f;
        } else {
            f64 v11 = G_71013BF2E0;
            v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t0, 0);
            v4f t21 = vcombine_f32(vget_low_f32(vmaxq_f32(t20, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
            f32 t29 = t5 * vgetq_lane_f32(t28, 0);
            m1 = t29;
        }
        f32 m3;
        if (!(t19 > 0.0f)) {
            m3 = 0.0f;
        } else {
            v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t0, 0);
            f64 v12 = G_71013BF2E0;
            v4f t31 = vcombine_f32(vget_low_f32(vmaxq_f32(t30, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vrsqrte_f32(vget_low_f32(t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t36)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
            f32 t39 = t19 * vgetq_lane_f32(t38, 0);
            m3 = t39;
        }
        f32 v13 = At<f32>(a1, 0xC);
        f32 v14 = At<f32>(a1, 0x1C);
        f32 v15 = At<f32>(a1, 0x2C);
        f32 t40 = 1.0f / m0;
        f32 t41 = v3 * t40;
        f32 t42 = 1.0f / m1;
        f32 t43 = v1 * t40;
        f32 t44 = v5 * t40;
        f32 t45 = v2 * t42;
        f32 t46 = v4 * t42;
        f32 t47 = v6 * t42;
        f32 t48 = 1.0f / m3;
        f32 t49 = v7 * t48;
        f32 t50 = v8 * t48;
        f32 t51 = v9 * t48;
        f32 v16 = At<f32>(G_7101832FD8, 0x14);
        u64 m13;
        f32 m10;
        f32 m11;
        if (!(v16 == t43)) {
            goto tail0;
        }
        {
            f32 v17 = At<f32>(G_7101832FD8, 0x18);
            if (!(v17 == t45)) {
                goto tail0;
            }
            f32 v18 = At<f32>(G_7101832FD8, 0x1C);
            if (!(v18 == t49)) {
                goto tail0;
            }
            f32 v19 = At<f32>(G_7101832FD8, 0x20);
            if (!(v19 == v13)) {
                goto tail0;
            }
            f32 v20 = At<f32>(G_7101832FD8, 0x24);
            if (!(v20 == t41)) {
                goto tail0;
            }
            f32 v21 = At<f32>(G_7101832FD8, 0x28);
            if (!(v21 == t46)) {
                goto tail0;
            }
            f32 v22 = At<f32>(G_7101832FD8, 0x2C);
            if (!(v22 == t50)) {
                goto tail0;
            }
            f32 v23 = At<f32>(G_7101832FD8, 0x30);
            if (!(v23 == v14)) {
                goto tail0;
            }
            f32 v24 = At<f32>(G_7101832FD8, 0x34);
            if (!(v24 == t44)) {
                goto tail0;
            }
            f32 v25 = At<f32>(G_7101832FD8, 0x38);
            if (!(v25 == t47)) {
                goto tail0;
            }
            f32 v26 = At<f32>(G_7101832FD8, 0x3C);
            if (!(v26 == t51)) {
                goto tail0;
            }
            f32 v27 = At<f32>(G_7101832FD8, 0x40);
            if (!(v27 == v15)) {
                goto tail0;
            }
            m13 = (u64)(u64)self;
            m10 = t50;
            m11 = t44;
            goto tail11;
        }
        tail0:;
        {
            At<f32>(G_7101832FD8, 0x14) = t43;
            At<f32>(G_7101832FD8, 0x18) = t45;
            At<f32>(G_7101832FD8, 0x1C) = t49;
            At<f32>(G_7101832FD8, 0x20) = v13;
            At<f32>(G_7101832FD8, 0x24) = t41;
            At<f32>(G_7101832FD8, 0x28) = t46;
            At<f32>(G_7101832FD8, 0x2C) = t50;
            At<f32>(G_7101832FD8, 0x30) = v14;
            At<f32>(G_7101832FD8, 0x34) = t44;
            At<f32>(G_7101832FD8, 0x38) = t47;
            At<f32>(G_7101832FD8, 0x3C) = t51;
            At<f32>(G_7101832FD8, 0x40) = v15;
            u32 v28 = self->mUnk10;
            u64 v29 = self->mUnk00;
            u64 v30 = self->mUnk08;
            At<u32>(G_7101832FD8, 0x10) = v28;
            At<u64>(G_7101832FD8, 0) = v29;
            At<u64>(G_7101832FD8, 0x8) = v30;
            G_7101850DD8 = 0x1;
            f32 r0 = Fn_atan2f(t49, t51);
            f32 r1 = Fn_cosf(r0);
            f32 r2 = Fn_sinf(r0);
            u64 xj2_0 = JUNK_X(0);
            At<f32>(G_7101832FD8, 0x6C) = r1;
            At<f32>(G_7101832FD8, 0x70) = v15;
            f32 t52 = r2 * 0.0f;
            f32 t53 = r2 + 0.0f;
            f32 t54 = -(r2);
            f32 t55 = __builtin_elementwise_fma(t52, 0.0f, 1.0f);
            f32 t56 = r1 * 0.0f;
            At<f32>(G_7101832FD8, 0x44) = r1;
            At<f32>(G_7101832FD8, 0x48) = t52;
            At<f32>(G_7101832FD8, 0x4C) = t53;
            At<f32>(G_7101832FD8, 0x50) = v13;
            At<f32>(G_7101832FD8, 0x5C) = t52;
            At<f32>(G_7101832FD8, 0x60) = v14;
            At<f32>(G_7101832FD8, 0x64) = t54;
            At<f32>(G_7101832FD8, 0x68) = t56;
            At<f32>(G_7101832FD8, 0x54) = t56;
            At<f32>(G_7101832FD8, 0x58) = t55;
            m13 = xj2_0;
            m10 = t52;
            m11 = t55;
        }
        tail11:;
        f32 v31 = At<f32>(a2, 0x0);
        f32 v32 = At<f32>(G_7101832FD8, 0x74);
        f32 m16;
        f32 m18;
        f32 m17;
        f32 m19;
        if (!(v32 == v31)) {
            m16 = v32;
            m17 = v31;
            goto tail12;
        }
        {
            f32 v33 = At<f32>(a2, 0x4);
            f32 v34 = At<f32>(G_7101832FD8, 0x78);
            if (!(v34 == v33)) {
                m16 = v34;
                m17 = v33;
                goto tail12;
            }
            f32 v35 = At<f32>(a2, 0x8);
            f32 v36 = At<f32>(G_7101832FD8, 0x7C);
            if (!(v36 == v35)) {
                m16 = v36;
                m17 = v35;
                goto tail12;
            }
            m18 = v36;
            m19 = v35;
            goto tail14;
        }
        tail12:;
        {
            u64 v37 = At<u64>(a2, 0x0);
            u32 v38 = At<u32>(a2, 0x8);
            At<u64>(G_7101832FD8, 0x74) = v37;
            At<u32>(G_7101832FD8, 0x7C) = v38;
            G_7101850DD8 = 0x1;
            m18 = m16;
            m19 = m17;
        }
        tail14:;
        return m13;
    } else {
        return (u64)(u64)self;
    }
}
