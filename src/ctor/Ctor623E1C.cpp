// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj623E1C {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
    u8 mUnk02;  // 0x02
    u8 mUnk03;  // 0x03
    u8 mUnk04;  // 0x04
    u8 mPad5[0x47];
    f32 mUnk4C;  // 0x4C
    f64 mUnk50;  // 0x50
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
    u8 mPad75[0x3];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0xF4];
    u32 mUnk170;  // 0x170
    u32 mUnk174;  // 0x174
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x4];
    u32 mUnk190;  // 0x190
    u8 mPad194[0xC];
    u32 mUnk1A0;  // 0x1A0
};

void Init623E1C(Obj623E1C* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6);

// 0x7100623E1C
void Init623E1C(Obj623E1C* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6) {
    self->mUnk01 = (u8)(u32)a3;
    self->mUnk00 = 0x1;
    self->mUnk02 = (u8)(u32)a4;
    self->mUnk03 = (u8)(u32)a1;
    self->mUnk04 = (u8)(u32)a2;
    Fn_memcpy((u64)((u64)self + 0x8), (u64)(u64)a5, 0x3C);
    f32 v0 = At<f32>(a5, 0x30);
    f32 v1 = At<f32>(a5, 0x34);
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v2 = At<f32>(a5, 0x38);
    u64 v3 = At<u64>(a5, 0x20);
    u64 v4 = At<u64>(a5, 0x28);
    f32 t1 = -(v1);
    f32 t2 = -(v0);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 0), t0, 0);
    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
    f32 t5 = -(v2);
    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t0, 0);
    f64 v5 = At<f64>(a5, 0x30);
    v4f t7 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0))), 1));
    u64 v6 = At<u64>(a5, 0x0);
    u64 v7 = At<u64>(a5, 0x8);
    u64 v8 = At<u64>(a5, 0x10);
    u64 v9 = At<u64>(a5, 0x18);
    v4f t8 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0), vreinterpretq_u64_f32(t4), 1));
    v4f t9 = vmulq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
    v4f t10 = vmulq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
    v4f t11 = vmulq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))));
    v4f t12 = vmulq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
    v4f t13 = vmulq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
    v4f t14 = vmulq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))));
    v4f t15 = vminq_f32(t12, t9);
    v4f t16 = vmaxq_f32(t12, t9);
    v4f t17 = vminq_f32(t13, t10);
    v4f t18 = vmaxq_f32(t13, t10);
    v4f t19 = vminq_f32(t14, t11);
    v4f t20 = vmaxq_f32(t14, t11);
    v4f t21 = vextq_f32(t15, t15, 2);
    v4f t22 = vcombine_f32(vget_low_f32(vaddq_f32(t21, t15)), vdup_n_f32(0));
    v4f t23 = vextq_f32(t16, t16, 2);
    v4f t24 = vcombine_f32(vget_low_f32(vaddq_f32(t23, t16)), vdup_n_f32(0));
    v4f t25 = vextq_f32(t17, t17, 2);
    v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
    v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t17)), vdup_n_f32(0));
    v4f t28 = vextq_f32(t18, t18, 2);
    v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
    v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t18)), vdup_n_f32(0));
    v4f t31 = vextq_f32(t19, t19, 2);
    v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
    v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t31, t19)), vdup_n_f32(0));
    v4f t34 = vextq_f32(t20, t20, 2);
    v4f t35 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t20)), vdup_n_f32(0));
    v4f t37 = vcombine_f32(vzip1_f32(vget_low_f32(t26), vget_low_f32(t32)), vdup_n_f32(0));
    v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
    v4f t39 = vcombine_f32(vzip1_f32(vget_low_f32(t29), vget_low_f32(t35)), vdup_n_f32(0));
    At<f64>(self, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(t37), 0);
    v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
    self->mUnk4C = vgetq_lane_f32(t38, 0);
    self->mUnk50 = vgetq_lane_f64(vreinterpretq_f64_f32(t39), 0);
    self->mUnk58 = vgetq_lane_f32(t40, 0);
    if (!((u8*)((u64)self + 0x70) == (u8*)a6)) {
        u32 v10 = At<u32>(a6, 0x0);
        self->mUnk70 = v10;
        u32 v11 = (u32)At<u8>(a6, 0x4);
        self->mUnk74 = (u8)v11;
        At<u32>(a6, 0x0) = 0x0;
        At<u8>(a6, 0x4) = 0x0;
        u64 v12 = (u64)(s32)At<u32>(a6, 0x8);
        self->mUnk78 = (u32)v12;
        if (!((u32)v12 == 0)) {
            u64 t41 = (u64)((u64)((u64)a6 + 0xC) + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x3Cu);
            v4f l0 = t40;
            u64 l1 = (u64)((u64)self + 0x7C);
            u64 l2 = (u64)((u64)a6 + 0xC);
            for (;;) {
                u64 nl1 = (u64)((u64)l1 + 0x3C);
                u64 nl2 = (u64)((u64)l2 + 0x3C);
                u64 r1 = Fn_memcpy(l1, l2, 0x38);
                u32 v13 = At<u32>((void*)l2, 0x38);
                At<u32>((void*)l1, 0x38) = v13;
                if ((u8*)((u64)l2 + 0x3C) != (u8*)t41) {
                    v4f nl0 = vsetq_lane_f32(r1, vdupq_n_f32(0), 0);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        At<u32>(a6, 0x8) = 0x0;
        u64 v14 = self->mUnk178;
        self->mUnk170 = 0x0;
        if (v14 != 0) {
            HeapFree((void*)v14);  // cold
        }
        u32 v21 = At<u32>(a6, 0x100);
        self->mUnk170 = v21;
        u32 v22 = At<u32>(a6, 0x104);
        self->mUnk174 = v22;
        u64 v23 = At<u64>(a6, 0x108);
        self->mUnk178 = v23;
        At<u64>(a6, 0x100) = 0x0;
        At<u64>(a6, 0x108) = 0x0;
        u32 v24 = (u32)self->mUnk74;
        u64 v25 = self->mUnk178;
        u64 t47 = (u64)((v24 == 0x0u) ? (u64)((u64)self + 0x7C) : v25);
        self->mUnk180 = t47;
        At<void*>(a6, 0x110) = (u8*)a6 + 0xC;
        At<u8>(a6, 0x4) = 0x0;
    }
    self->mUnk188 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk1A0 = 0x0;
    f32 v26 = At<f32>(a5, 0x1C);
    f32 v27 = At<f32>(a5, 0x8);
    f32 v28 = At<f32>(a5, 0xC);
    f32 v29 = At<f32>(a5, 0x2C);
    u32 t48 = __builtin_bit_cast(u32, v27);
    f32 m52;
    v4f m54;
    f32 m55;
    if ((u32)(0x7F800000u & (u32)~t48) == 0) {
        m52 = 0.0f;
        m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m55 = 0.0f;
    } else {
        f32 v30 = At<f32>(a5, 0x18);
        u32 t49 = __builtin_bit_cast(u32, v30);
        f32 m45;
        v4f m48;
        f32 m49;
        if ((u32)(0x7F800000u & (u32)~t49) == 0) {
            m45 = 0.0f;
            m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m49 = 0.0f;
        } else {
            f32 v31 = At<f32>(a5, 0x28);
            u32 t50 = __builtin_bit_cast(u32, v31);
            f32 m39;
            v4f m42;
            f32 m43;
            if ((u32)(0x7F800000u & (u32)~t50) == 0) {
                m39 = 0.0f;
                m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m43 = 0.0f;
            } else {
                f32 t51 = v30 * v30;
                f32 t52 = __builtin_elementwise_fma(v27, v27, t51);
                f32 v32 = At<f32>(G_71013BE960, 0);
                f32 t53 = __builtin_elementwise_fma(v31, v31, t52);
                f32 m34;
                v4f m37;
                f32 m38;
                if (!(t53 >= v32)) {
                    m34 = 0.0f;
                    m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m38 = 0.0f;
                } else {
                    v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v30, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v27, vdupq_n_f32(0), 0), 1);
                    f64 t55 = __builtin_bit_cast(f64, (u64)t50);
                    v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                    v4f t57 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t54), 1));
                    v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vget_low_f32(vaddq_f32(t58, t56)), vdup_n_f32(0));
                    v4f t60 = vcombine_f32(vpadd_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
                    v4f t61 = vcombine_f32(vrsqrte_f32(vget_low_f32(t60)), vdup_n_f32(0));
                    v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
                    v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                    v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
                    v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                    v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t65)), vdup_n_f32(0));
                    v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                    v4f t68 = vmulxq_laneq_f32(t57, t67, 0);
                    f32 t69 = vgetq_lane_f32(t68, 2);
                    f32 t70 = vgetq_lane_f32(t68, 1);
                    m34 = t70;
                    m37 = t68;
                    m38 = t69;
                }
                m39 = m34;
                m42 = m37;
                m43 = m38;
            }
            m45 = m39;
            m48 = m42;
            m49 = m43;
        }
        m52 = m45;
        m54 = m48;
        m55 = m49;
    }
    f32 t71 = v26 * m52;
    f32 t72 = __builtin_elementwise_fma(v28, vgetq_lane_f32(m54, 0), t71);
    self->mUnk5C = vgetq_lane_f32(m54, 0);
    self->mUnk60 = m52;
    f32 t73 = __builtin_elementwise_fma(v29, m55, t72);
    self->mUnk64 = m55;
    self->mUnk68 = t73;
}
