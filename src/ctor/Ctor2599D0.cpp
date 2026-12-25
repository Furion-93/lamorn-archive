// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BED94 __asm__("g_71013BED94");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
f64 Fn_acos(f64) __asm__("acos");
Floats3f Fn_acosf(f32) __asm__("acosf");
f64 Fn_sin(f64) __asm__("sin");

struct Obj2599D0 {
    u64 mUnk00;  // 0x00
};

u32 Init2599D0(Obj2599D0* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1);

// 0x71002599D0
u32 Init2599D0(Obj2599D0* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x70];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = At<f32>(a2, 0x4);
    f32 v4 = At<f32>(a1, 0x8);
    f32 v5 = At<f32>(a1, 0xC);
    f32 v6 = At<f32>(a2, 0x8);
    f32 v7 = At<f32>(a2, 0xC);
    f32 t0 = v1 * v3;
    f32 t1 = __builtin_elementwise_fma(v0, v2, t0);
    f32 t2 = __builtin_elementwise_fma(v4, v6, t1);
    f32 t3 = __builtin_elementwise_fma(v5, v7, t2);
    f32 t4 = -1.0f - t3;
    f32 t5 = (t4 >= 0.0f) ? -1.0f : t3;
    f32 t6 = t5 + -1.0f;
    f32 t7 = (t6 >= 0.0f) ? 1.0f : t5;
    Floats3f r0 = Fn_acosf(t7);
    f32 t8 = r0.f0 + r0.f0;
    f32 v8 = G_71013BEE04;
    f32 t9 = t8 * v8;
    u64 v9 = self->mUnk00;
    u64 v10 = At<u64>((void*)v9, 0x38);
    f32 t10 = t9 * 360.0f;
    ((void (*)(void*, f32, f32, f32, f32))v10)(self, t10, 360.0f, r0.f2, t9);
    u64 v11 = self->mUnk00;
    u64 v12 = At<u64>((void*)v11, 0x20);
    ((void (*)(void*, f32))v12)(self, f0);
    f32 t11 = __builtin_fabsf(t10);
    f32 m0;
    f32 m1;
    f32 m2;
    if (t11 <= 180.0f) {
        m0 = t11;
        m1 = 180.0f;
        m2 = t10;
    } else {
        f32 v13 = G_71013BED94;
        f32 t12 = t10 * v13;
        f32 t13 = __builtin_bit_cast(f32, (u32)(t12 != t12 ? 0 : t12 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t12 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t12));
        f32 t14 = (f32)__builtin_bit_cast(s32, t13);
        f32 t15 = __builtin_elementwise_fma(t14, -360.0f, t10);
        f32 t16 = t15 + -180.0f;
        f32 t17 = -180.0f - t15;
        f32 t18 = t15 + 360.0f;
        f32 t19 = t15 + -360.0f;
        f32 t20 = (t17 >= 0.0f) ? t18 : t15;
        f32 t21 = (t16 >= 0.0f) ? t19 : t20;
        m0 = t20;
        m1 = t19;
        m2 = t21;
    }
    u64 v14 = self->mUnk00;
    u64 v15 = At<u64>((void*)v14, 0x50);
    f32 r3 = ((f32 (*)(void*, f32, f32, f32, f32, f32))v15)(self, m0, m1, JUNK_S(2), JUNK_S(3), JUNK_S(4));
    f32 t22 = __builtin_fabsf(r3);
    f32 m7;
    f32 m8;
    if (t22 <= 180.0f) {
        m7 = t22;
        m8 = 180.0f;
    } else {
        f32 v16 = G_71013BED94;
        f32 t23 = r3 * v16;
        f32 t24 = __builtin_bit_cast(f32, (u32)(t23 != t23 ? 0 : t23 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t23 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t23));
        f32 t25 = (f32)__builtin_bit_cast(s32, t24);
        f32 t26 = __builtin_elementwise_fma(t25, -360.0f, r3);
        f32 t27 = t26 + -360.0f;
        f32 t28 = t26 + 360.0f;
        f32 t29 = t26 + -180.0f;
        f32 t30 = -180.0f - t26;
        f32 t31 = (t30 >= 0.0f) ? t28 : t26;
        f32 t32 = (t29 >= 0.0f) ? t27 : t31;
        f32 t33 = __builtin_fabsf(t32);
        m7 = t33;
        m8 = t28;
    }
    f32 t34 = __builtin_fabsf(m2);
    u32 t35 = (u32)((t34 < f1) ? 1 : 0);
    u32 t36 = (u32)((!(m7 < f1)) ? t35 : 0x0u + 1);
    u64 v17 = self->mUnk00;
    if (t36 == 0x1u) {
        u64 v18 = At<u64>((void*)v17, 0x60);  // cold
        ((void (*)(void*, f32, f32, f32, f32, f32))v18)(self, 0.0f, m7, m8, JUNK_S(3), JUNK_S(4));  // cold
    } else {
        u64 v19 = At<u64>((void*)v17, 0x50);
        f32 r5 = ((f32 (*)(void*, f32, f32, f32, f32, f32))v19)(self, t34, m7, m8, JUNK_S(3), JUNK_S(4));
        f32 t37 = t10 - r5;
        f32 v20 = At<f32>(a2, 0x0);
        f32 v21 = At<f32>(a2, 0x4);
        f32 t38 = t37 / t10;
        f32 v22 = At<f32>(a2, 0x8);
        f32 v23 = At<f32>(a2, 0xC);
        f32 t39 = 0.0f - t38;
        f32 v24 = At<f32>(a1, 0x8);
        f32 v25 = At<f32>(a1, 0xC);
        f32 t40 = (t39 >= 0.0f) ? 0.0f : t38;
        f32 t41 = t40 + -1.0f;
        f32 t42 = (t41 >= 0.0f) ? 1.0f : t40;
        f32 v26 = At<f32>(a1, 0x0);
        f32 v27 = At<f32>(a1, 0x4);
        f32 t43 = v27 * v21;
        f32 t44 = __builtin_elementwise_fma(v26, v20, t43);
        f32 t45 = __builtin_elementwise_fma(v24, v22, t44);
        f32 t46 = __builtin_elementwise_fma(v25, v23, t45);
        f32 t47 = 1.0f - t42;
        f32 t48 = __builtin_fabsf(t46);
        f32 m11;
        f32 m13;
        if (t48 < 0.9921875f) {
            f64 t49 = (f64)t48;  // warm 1
            At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t47);  // warm 1
            At<u64>(frame, 0x8) = 0x0;  // warm 1
            f64 t50 = -1.0 - t49;  // warm 1
            f64 t51 = (t50 >= 0.0) ? -1.0 : t49;  // warm 1
            f64 t52 = t51 + -1.0;  // warm 1
            f64 t53 = (t52 >= 0.0) ? 1.0 : t51;  // warm 1
            f64 r6 = Fn_acos(t53);  // warm 1
            f64 r7 = Fn_sin(r6);  // warm 1
            f64 t54 = (f64)t42;  // warm 1
            f64 t55 = r6 * t54;  // warm 1
            f64 r8 = Fn_sin(t55);  // warm 1
            f32 t56 = (f32)r8;  // warm 1
            u64 v28 = At<u64>(frame, 0x0);  // warm 1
            u64 v29 = At<u64>(frame, 0x8);  // warm 1
            f64 t57 = (f64)__builtin_bit_cast(f32, (u32)v28);  // warm 1
            f64 t58 = r6 * t57;  // warm 1
            f64 r9 = Fn_sin(t58);  // warm 1
            f64 t59 = 1.0 / r7;  // warm 1
            f32 t60 = (f32)r9;  // warm 1
            f64 t61 = (f64)t60;  // warm 1
            f64 t62 = t59 * t61;  // warm 1
            f32 t63 = (f32)t62;  // warm 1
            f64 t64 = (f64)t56;  // warm 1
            f64 t65 = t59 * t64;  // warm 1
            f32 t66 = (f32)t65;  // warm 1
            m11 = t66;  // warm 1
            m13 = t63;  // warm 1
        } else {
            m11 = t42;
            m13 = t47;
        }
        f32 t67 = -(m11);
        u64 v30 = At<u64>(a1, 0x0);
        u64 v31 = At<u64>(a1, 0x8);
        u64 v32 = At<u64>(a2, 0x0);
        u64 v33 = At<u64>(a2, 0x8);
        f32 t68 = (t46 >= 0.0f) ? m11 : t67;
        v4f t69 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vsetq_lane_f32(m13, vdupq_n_f32(0), 0), 0);
        v4f t70 = vfmaq_laneq_f32(t69, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0);
        v4f t71 = vmulq_f32(t70, t70);
        v4f t72 = vextq_f32(t71, t71, 2);
        v4f t73 = vcombine_f32(vget_low_f32(vaddq_f32(t72, t71)), vdup_n_f32(0));
        v4f t74 = vcombine_f32(vpadd_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
        v4f t75 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t74)), vdup_n_f32(0));
        v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t75)), vdup_n_f32(0));
        v4f t77 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t74, t76)), vdup_n_f32(0));
        v4f t78 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t77)), vdup_n_f32(0));
        v4f t79 = vcombine_f32(vget_low_f32(vmulq_f32(t78, t78)), vdup_n_f32(0));
        v4f t80 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t74, t79)), vdup_n_f32(0));
        v4f t81 = vcombine_f32(vget_low_f32(vmulq_f32(t78, t80)), vdup_n_f32(0));
        f32 t82 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 2);
        f32 t83 = -(t82);
        v4f t84 = vmulxq_laneq_f32(t70, t81, 0);
        f32 t85 = __builtin_bit_cast(f32, (u32)v30) * vgetq_lane_f32(t84, 2);
        f32 t86 = vgetq_lane_f32(t84, 1);
        f32 t87 = __builtin_elementwise_fma(-vgetq_lane_f32(t84, 0), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 2), t85);
        f32 t88 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 3);
        f32 t89 = -(t88);
        f32 t90 = vgetq_lane_f32(t84, 3);
        f32 t91 = t83 * vgetq_lane_f32(t84, 2);
        f32 t92 = vgetq_lane_f32(t84, 2);
        f32 t93 = __builtin_elementwise_fma(-t86, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 1), t91);
        f32 t94 = __builtin_elementwise_fma(-t90, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 1), t87);
        f32 t95 = __builtin_elementwise_fma(t86, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 3), t94);
        f32 t96 = __builtin_elementwise_fma(-(t90), t89, -(t93));
        f32 t97 = __builtin_bit_cast(f32, (u32)v30) * vgetq_lane_f32(t84, 1);
        f32 t98 = __builtin_elementwise_fma(-vgetq_lane_f32(t84, 0), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 1), t97);
        f32 t99 = __builtin_elementwise_fma(-t92, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 3), t98);
        f32 t100 = __builtin_elementwise_fma(t90, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 2), t99);
        f32 t101 = __builtin_bit_cast(f32, (u32)v30) * vgetq_lane_f32(t84, 3);
        f32 t102 = __builtin_elementwise_fma(-vgetq_lane_f32(t84, 0), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 3), t101);
        f32 t103 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v30), vgetq_lane_f32(t84, 0), t96);
        f32 t104 = __builtin_elementwise_fma(-t86, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 2), t102);
        f32 t105 = __builtin_elementwise_fma(t92, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 1), t104);
        At<f32>(a3, 0x0) = t103;
        At<f32>(a3, 0x4) = t100;
        At<f32>(a3, 0x8) = t95;
        At<f32>(a3, 0xC) = t105;
    }
    return t36;
}
