// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
Floats2f Fn_71000BE514(void*, u64, void*) __asm__("Fn_71000BE514");
Result Fn_7100113408(u64, u64, f32, f32) __asm__("Fn_7100113408");
Floats3f Fn_Get11399C(void*) __asm__("_Z9Get11399CP9Obj11399C");
f64 Fn_acos(f64) __asm__("acos");

struct Obj113108 {
    u8 mData[1];
};

u64 Init113108(Obj113108* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u8* a6);

// 0x7100113108
u64 Init113108(Obj113108* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u8* a6) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x50);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 m22;
    if (r0 == 0) {
        m22 = r0;
    } else {
        u64 m18;
        if ((u32)a5 == 0x2u) {
            Floats2f r1 = Fn_71000BE514(self, a1, a2);
            new ((frame + 0x10)) Result(Fn_7100113408(r0, a1, r1.f0, r1.f1));
            Floats3f r3 = Fn_Get11399C((frame + 0x10));
            u64 xj3_0 = JUNK_X(0);
            At<f32>(a6, 0x0) = r3.f0;
            At<f32>(a6, 0x4) = r3.f1;
            At<f32>(a6, 0x8) = r3.f2;
            m18 = xj3_0;
        } else {
            f32 v2 = At<f32>((void*)r0, 0x10);
            new ((frame + 0x10)) Result(Fn_7100113408(r0, a1, v2, JUNK_S(1)));
            f32 v3 = At<f32>(frame, 0x10);
            v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v4 = At<f32>(frame, 0x20);
            f32 t1 = v3 + v4;
            f32 v5 = At<f32>(frame, 0x30);
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
            f32 t2 = t1 + v5;
            f32 m0;
            f32 m7;
            f32 m8;
            f32 m2;
            if (!(t2 > 0.0f)) {
                u32 t3 = (u32)((v4 > v3) ? 1 : 0);
                u64 t4 = (u64)(((u64)t3 & 0xFFFFFFFF) << 4);
                u64 t5 = (u64)((frame + 0x10)) + t4;
                f32 v6 = At<f32>((void*)t5, 0x0);
                u32 t6 = (u32)((v5 > v6) ? 0x2u : t3);
                u64 t7 = (u64)(G_71013CE3EC) + ((u64)(u32)t6 << 2);
                u64 v7 = (u64)(s32)At<u32>((void*)t7, 0x0);
                u64 t8 = (u64)(v7 << 4);
                u64 t9 = (u64)(G_71013CE3EC) + (v7 << 2);
                u64 v8 = (u64)(s32)At<u32>((void*)t9, 0x0);
                u64 t10 = (u64)((frame + 0x10)) + t8;
                f32 v9 = At<f32>((void*)t10, 0x0);
                u32 t11 = (u32)(t6 << 2);
                u64 t12 = (u64)((frame + 0x10)) + ((u64)(u32)t11 << 2);
                f32 v10 = At<f32>((void*)t12, 0x0);
                u32 t13 = (u32)(t6 + (t6 << 1));
                u64 t14 = (u64)(v8 << 4);
                u32 t15 = (u32)(t13 + (u32)v7);
                u32 t16 = (u32)((u32)v8 + ((u32)v8 << 1));
                u64 t17 = (u64)((frame + 0x10)) + t14;
                f32 v11 = At<f32>((void*)t17, 0x0);
                u32 t18 = (u32)((u32)v7 + ((u32)v7 << 1));
                f32 t19 = v9 + v11;
                f32 t20 = v10 - t19;
                f64 v12 = At<f64>(G_71013BF2E0, 0);
                f32 t21 = t20 + 1.0f;
                v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t0, 0);
                v4f t23 = vcombine_f32(vget_low_f32(vmaxq_f32(t22, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vrsqrte_f32(vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t28)), vdup_n_f32(0));
                u64 t30 = (u64)((frame + 0x10)) + ((u64)(s32)t15 << 2);
                f32 v13 = At<f32>((void*)t30, 0x0);
                u32 t31 = (u32)(t18 + t6);
                u64 t32 = (u64)((frame + 0x10)) + ((u64)(s32)t31 << 2);
                f32 v14 = At<f32>((void*)t32, 0x0);
                f32 t33 = v14 + v13;
                v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                f32 t35 = t21 * vgetq_lane_f32(t34, 0);
                f32 t36 = 0.5f * vgetq_lane_f32(t34, 0);
                f32 t37 = t35 * 0.5f;
                f32 t38 = t36 * t33;
                u64 t39 = (u64)((frame + 0x34)) + ((u64)(u32)t6 << 2);
                At<f32>((void*)t39, 0x0) = t37;
                u32 t40 = (u32)(t16 + t6);
                u64 t41 = (u64)((frame + 0x34)) + (v7 << 2);
                At<f32>((void*)t41, 0x0) = t38;
                u64 t42 = (u64)((frame + 0x10)) + ((u64)(s32)t40 << 2);
                f32 v15 = At<f32>((void*)t42, 0x0);
                u32 t43 = (u32)(t13 + (u32)v8);
                u64 t44 = (u64)((frame + 0x10)) + ((u64)(s32)t43 << 2);
                f32 v16 = At<f32>((void*)t44, 0x0);
                u32 t45 = (u32)(t16 + (u32)v7);
                f32 t46 = v15 + v16;
                f32 t47 = t36 * t46;
                u64 t48 = (u64)((frame + 0x34)) + (v8 << 2);
                At<f32>((void*)t48, 0x0) = t47;
                u64 t49 = (u64)((frame + 0x10)) + ((u64)(s32)t45 << 2);
                f32 v17 = At<f32>((void*)t49, 0x0);
                u32 t50 = (u32)(t18 + (u32)v8);
                u64 t51 = (u64)((frame + 0x10)) + ((u64)(s32)t50 << 2);
                f32 v18 = At<f32>((void*)t51, 0x0);
                f32 v19 = At<f32>(frame, 0x3C);
                f32 v20 = At<f32>(frame, 0x34);
                f32 v21 = At<f32>(frame, 0x38);
                f32 t52 = v17 - v18;
                f32 t53 = t36 * t52;
                m0 = t53;
                m7 = v20;
                m8 = v21;
                m2 = v19;
            } else {
                f64 v22 = At<f64>(G_71013BF2E0, 0);
                f32 v23 = At<f32>(frame, 0x24);
                f32 t54 = t2 + 1.0f;
                f32 v24 = At<f32>(frame, 0x14);
                v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), t0, 0);
                v4f t56 = vcombine_f32(vget_low_f32(vmaxq_f32(t55, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vrsqrte_f32(vget_low_f32(t56)), vdup_n_f32(0));
                v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
                v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t61)), vdup_n_f32(0));
                v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                f32 t64 = t54 * vgetq_lane_f32(t63, 0);
                f32 t65 = 0.5f * vgetq_lane_f32(t63, 0);
                f32 t66 = t64 * 0.5f;
                f32 v25 = At<f32>(frame, 0x28);
                f32 v26 = At<f32>(frame, 0x2C);
                f32 t67 = v26 - v23;
                f32 v27 = At<f32>(frame, 0x18);
                f32 v28 = At<f32>(frame, 0x1C);
                f32 t68 = v27 - v25;
                f32 t69 = t65 * t67;
                f32 t70 = v28 - v24;
                f32 t71 = t65 * t68;
                f32 t72 = t65 * t70;
                m0 = t66;
                m7 = t69;
                m8 = t71;
                m2 = t72;
            }
            f64 t73 = (f64)m0;
            f64 t74 = -1.0 - t73;
            f64 t75 = (t74 >= 0.0) ? -1.0 : t73;
            f64 t76 = t75 + -1.0;
            f64 t77 = (t76 >= 0.0) ? 1.0 : t75;
            f64 r5 = Fn_acos(t77);
            u64 xj5_0 = JUNK_X(0);
            f32 t78 = m7 * m7;
            f32 t79 = __builtin_elementwise_fma(m8, m8, t78);
            f32 t80 = __builtin_elementwise_fma(m2, m2, t79);
            f32 m9;
            if (!(t80 > 0.0f)) {
                m9 = 0.0f;
            } else {
                u64 v29 = At<u64>(frame, 0x0);
                u64 v30 = At<u64>(frame, 0x8);
                f64 v31 = At<f64>(G_71013BF2E0, 0);
                v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 0);
                v4f t82 = vcombine_f32(vget_low_f32(vmaxq_f32(t81, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t83 = vcombine_f32(vrsqrte_f32(vget_low_f32(t82)), vdup_n_f32(0));
                v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                v4f t85 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
                v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
                v4f t88 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t87)), vdup_n_f32(0));
                v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
                f32 t90 = t80 * vgetq_lane_f32(t89, 0);
                m9 = t90;
            }
            f32 t91 = __builtin_fabsf(m9);
            f32 v32 = G_71013BEEAC;
            f32 m11;
            f32 m12;
            f32 m13;
            if (t91 < v32) {
                m11 = 0.0f;
                m12 = 0.0f;
                m13 = 0.0f;
            } else {
                f64 t92 = r5 + r5;
                f32 t93 = (f32)t92;
                f32 t94 = t93 / m9;
                f32 t95 = m7 * t94;
                f32 t96 = m8 * t94;
                f32 t97 = m2 * t94;
                m11 = t95;
                m12 = t96;
                m13 = t97;
            }
            At<f32>(a6, 0x0) = m11;
            At<f32>(a6, 0x4) = m12;
            At<f32>(a6, 0x8) = m13;
            m18 = xj5_0;
        }
        m22 = m18;
    }
    return m22;
}
