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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj5DAEB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x30];
    f32 mUnkB4;  // 0xB4
    u8 mPadB8[0x4];
    f32 mUnkBC;  // 0xBC
    u8 mPadC0[0x8];
    f32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
};

u64 Fn_71005DAEB0(Obj5DAEB0* self, u64 a1, f32 f0) __asm__("Fn_71005DAEB0");

// 0x71005DAEB0
u64 Fn_71005DAEB0(Obj5DAEB0* self, u64 a1, f32 f0) {
    u32 v0 = self->mUnk80;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x2E8);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x8);
    u32 v7 = (u32)At<u16>((void*)v6, 0x14);
    u64 t3 = (u64)(v6 + (u64)v7);
    u32 v8 = (u32)At<u8>((void*)t3, 0x1D);
    if (v8 != 0) {
        return r0;
    } else {
        u64 v9 = self->mUnk20;
        f32 v10 = self->mUnkB4;
        u64 v11 = At<u64>((void*)v9, 0x38);
        f32 v12 = At<f32>((void*)v11, 0xC);
        f32 t4 = v10 - v12;
        u32 t5 = __builtin_bit_cast(u32, t4);
        f32 m14;
        v4f m12;
        f32 m13;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m14 = 0.0f;
            m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m13 = 0.0f;
        } else {
            f32 v13 = At<f32>((void*)v11, 0x2C);
            f32 v14 = self->mUnkBC;
            f32 t6 = v14 - v13;
            u32 t7 = __builtin_bit_cast(u32, t6);
            f32 m9;
            v4f m6;
            f32 m7;
            if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                m9 = 0.0f;
                m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m7 = 0.0f;
            } else {
                f32 t8 = __builtin_elementwise_fma(t4, t4, 0.0f);
                f32 v15 = G_71013BE960;
                f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
                f32 m4;
                v4f m1;
                f32 m2;
                if (!(t9 >= v15)) {
                    m4 = 0.0f;
                    m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m2 = 0.0f;
                } else {
                    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f64 t11 = __builtin_bit_cast(f64, (u64)t7);
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t10), 1));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vget_low_f32(vaddq_f32(t14, t12)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vpadd_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vmulxq_laneq_f32(t13, t23, 0);
                    f32 t25 = vgetq_lane_f32(t24, 2);
                    f32 t26 = vgetq_lane_f32(t24, 1);
                    m4 = t26;
                    m1 = t24;
                    m2 = t25;
                }
                m9 = m4;
                m6 = m1;
                m7 = m2;
            }
            m14 = m9;
            m12 = m6;
            m13 = m7;
        }
        f32 v16 = At<f32>((void*)v11, 0x8);
        f32 v17 = At<f32>((void*)v11, 0x28);
        f32 v18 = At<f32>((void*)v11, 0x10);
        f32 t27 = m14 * v18;
        f32 v19 = At<f32>((void*)v11, 0x0);
        f32 t28 = v16 * v16;
        f32 t29 = __builtin_elementwise_fma(v17, v17, t28);
        f32 t30 = __builtin_elementwise_fma(v19, vgetq_lane_f32(m12, 0), t27);
        f32 v20 = At<f32>((void*)v11, 0x20);
        v4f t31 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 m17;
        if (!(t29 > 0.0f)) {
            m17 = 0.0f;
        } else {
            f64 v21 = G_71013BF2E0;
            v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), t31, 0);
            v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
            v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
            f32 t41 = t29 * vgetq_lane_f32(t40, 0);
            m17 = t41;
        }
        f32 t42 = __builtin_elementwise_fma(v20, m13, t30);
        f32 t43 = vgetq_lane_f32(m12, 0) * vgetq_lane_f32(m12, 0);
        f32 t44 = __builtin_elementwise_fma(m13, m13, t43);
        f32 m31;
        u64 m35;
        if (!(t44 > 0.0f)) {
            m31 = 0.0f;
            m35 = r0;
        } else {
            f32 m25;
            u64 m29;
            if (!(m17 > 1.1920928955078125e-07f)) {
                m25 = 0.0f;
                m29 = r0;
            } else {
                v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), t31, 0);
                f64 v22 = G_71013BF2E0;
                v4f t46 = vcombine_f32(vget_low_f32(vmaxq_f32(t45, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vrsqrte_f32(vget_low_f32(t46)), vdup_n_f32(0));
                v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                f32 t54 = t44 * vgetq_lane_f32(t53, 0);
                f32 m19;
                u64 m23;
                if (!(t54 > 1.1920928955078125e-07f)) {
                    m19 = 0.0f;
                    m23 = r0;
                } else {
                    f32 t55 = m13 * v17;
                    f32 t56 = __builtin_elementwise_fma(v16, vgetq_lane_f32(m12, 0), t55);
                    f32 t57 = m17 * t54;
                    f32 t58 = t56 / t57;
                    f32 t59 = -1.0f - t58;
                    f32 t60 = (t59 >= 0.0f) ? -1.0f : t58;
                    f32 t61 = t60 + -1.0f;
                    f32 t62 = (t61 >= 0.0f) ? 1.0f : t60;
                    f32 r1 = Fn_acosf(t62);
                    u64 xj1_0 = JUNK_X(0);
                    m19 = r1;
                    m23 = xj1_0;
                }
                m25 = m19;
                m29 = m23;
            }
            m31 = m25;
            m35 = m29;
        }
        f32 t63 = -(m31);
        f32 v23 = self->mUnkC8;
        u32 v24 = self->mUnkCC;
        f32 t64 = (t42 >= 0.0f) ? m31 : t63;
        f32 v25 = G_71013BEE04;
        [[gnu::nodebug]] f32 t65 = t64 * v25;
        f32 t66 = t65 * 360.0f;
        f32 v26 = At<f32>((void*)v5, 0x24);
        f32 t67 = t66 - v23;
        f32 t68 = v26 * f0;
        f32 t69 = __builtin_fabsf(t66 - v23);
        f32 t70 = (t67 >= 0.0f) ? 1.0f : -1.0f;
        f32 t71 = __builtin_elementwise_fma(t70, t68, v23);
        f32 t72 = (t69 < t68) ? t66 : t71;
        self->mUnkC8 = t72;
        if ((u32)(v24 + 0x1u) == 0) {
            return m35;
        } else {
            u64 v27 = At<u64>((void*)v5, 0x8);
            u32 v28 = (u32)At<u16>((void*)v27, 0x16);
            u64 t73 = (u64)(v27 + (u64)v28);
            if (((v24 >> 31) & 1) != 0) {
                u32 t74 = __builtin_bit_cast(u32, t72);  // cold
                return Fn_RunOpsE56A68(t73, (u64)v24, (u64)t74);  // cold
            } else {
                u64 t75 = (u64)(((u64)v24 >> 21) & 0x7);
                u64 t76 = (u64)((u64)v24 & 0x3Full);
                u64 t77 = (u64)&((u64*)(t73))[t75];
                u64 v29 = At<u64>((void*)t77, 0x30);
                u64 t78 = (u64)&((u64*)(v29))[t76];
                u64 v30 = At<u64>((void*)t78, 0x0);
                u32 t79 = (u32)((v24 >> 6) & 0x3FF);
                u64 t80 = (u64)&((f32*)(v30))[(u64)(u32)t79];
                At<f32>((void*)t80, 0x4) = t72;
                return t73;
            }
        }
    }
}
