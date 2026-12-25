// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern const f32 G_71013BE5B4 __asm__("g_71013BE5B4");
extern const f32 G_71013BEB9C __asm__("g_71013BEB9C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Floats4f Fn_PerlinNoise3(u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12PerlinNoise3fffi");

struct ObjB9B888 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitB9B888(ObjB9B888* self, u64 a1, u64 a2, u8* a3);

// 0x7100B9B888
u32 InitB9B888(ObjB9B888* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc0[0x4];
    alignas(4) u8 loc4[0x1C];
    u64 v0 = self->mUnk18;
    At<u32>(loc4, 0xC) = 0x3F800000;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (loc4 + 0x10));
    u64 v3 = self->mUnk28;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x30);
    ((void (*)(u64, u64, u64, void*))v5)(v3, a1, (u64)(u32)a2, (loc4 + 0x0));
    u64 v6 = self->mUnk30;
    f32 m2;
    v4f m1;
    f32 m0;
    if (v6 == 0) {
        u64 v7 = self->mUnk20;
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x28);
        Floats4f r2 = ((Floats4f (*)(u64, u64, u64, void*))v9)(v7, a1, (u64)(u32)a2, (loc4 + 0xC));
        f32 v10 = At<f32>(loc4, 0xC);
        f32 v11 = At<f32>(loc4, 0x10);
        f32 v12 = At<f32>(loc4, 0x14);
        f32 t0 = v11 * v10;
        f32 v13 = At<f32>(loc4, 0x18);
        f32 v14 = G_71013BEEAC;
        f32 t1 = v10 * v12;
        f32 t2 = v10 * v13;
        f32 t3 = t0 + v14;
        Floats4f r3 = Fn_PerlinNoise3(0x100, t3, t1, t2, r2.f3, 0.0f, 0.0f, 0.0f, 0.0f);
        f32 v15 = G_71013BEB9C;
        f32 t4 = t0 + v15;
        Floats4f r4 = Fn_PerlinNoise3(0x100, t4, t1, t2, r3.f3, 0.0f, 0.0f, 0.0f, 0.0f);
        f32 t5 = r3.f0 - r4.f0;
        f32 t6 = t1 + v14;
        f32 v16 = G_71013BE5B4;
        f32 t7 = t5 * v16;
        At<f32>(loc0, 0x0) = t7;
        Floats4f r5 = Fn_PerlinNoise3(0x100, t0, t6, t2, r4.f3, 0.0f, 0.0f, 0.0f, 0.0f);
        f32 t8 = t1 + v15;
        Floats4f r6 = Fn_PerlinNoise3(0x100, t0, t8, t2, r5.f3, 0.0f, 0.0f, 0.0f, 0.0f);
        f32 t9 = r5.f0 - r6.f0;
        f32 t10 = t2 + v14;
        f32 t11 = t9 * v16;
        Floats4f r7 = Fn_PerlinNoise3(0x100, t0, t1, t10, r6.f3, 0.0f, 0.0f, 0.0f, 0.0f);
        f32 t12 = t2 + v15;
        f32 r8 = ((f32 (*)(u32, f32, f32, f32))Fn_PerlinNoise3)(0x100, t0, t1, t12);
        f32 t13 = r7.f0 - r8;
        f32 v17 = At<f32>(loc0, 0x0);
        f32 t14 = t13 * v16;
        f32 t15 = t11 - t14;
        f32 t16 = t14 - v17;
        f32 t17 = v17 - t11;
        m2 = t16;
        m1 = vsetq_lane_f32(t15, vdupq_n_f32(0), 0);
        m0 = t17;
    } else {
        u64 v18 = At<u64>((void*)v6, 0x28);
        f32 v19 = At<f32>(loc4, 0x10);
        f32 v20 = At<f32>(loc4, 0x14);
        f32 v21 = At<f32>((void*)v18, 0xC);
        f32 v22 = At<f32>((void*)v18, 0x10);
        u32 v23 = At<u32>((void*)v18, 0x8);
        u32 v24 = At<u32>((void*)v18, 0x0);
        u32 v25 = At<u32>((void*)v18, 0x4);
        f32 t18 = v20 * v22;
        f32 v26 = At<f32>((void*)v18, 0x14);
        f32 t19 = v19 * v21;
        f32 v27 = At<f32>(loc4, 0x18);
        u32 t20 = (u32)(__builtin_floorf(t18) != __builtin_floorf(t18) ? 0 : __builtin_floorf(t18) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t18) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t18));
        f32 t21 = __builtin_floorf(t18);
        u32 t22 = (u32)(__builtin_floorf(t19) != __builtin_floorf(t19) ? 0 : __builtin_floorf(t19) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t19) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t19));
        f32 t23 = v27 * v26;
        f32 t24 = __builtin_floorf(t19);
        f32 t25 = __builtin_floorf(t23);
        f32 t26 = t19 - t24;
        f32 t27 = t18 - t21;
        u32 t28 = (u32)(v24 == 0 ? 0 : ((s32)t22 == (u32)1 << 31 && (s32)v24 == -1) ? (s32)t22 : (s32)t22 / (s32)v24);
        f32 t29 = t23 - t25;
        f32 t30 = 1.0f - t27;
        v4f t31 = vdupq_laneq_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0);
        u32 t32 = (u32)(t22 - t28 * v24);
        u32 t33 = (u32)(v25 == 0 ? 0 : ((s32)t20 == (u32)1 << 31 && (s32)v25 == -1) ? (s32)t20 : (s32)t20 / (s32)v25);
        u32 t34 = (u32)(t20 - t33 * v25);
        u32 t35 = (u32)(__builtin_floorf(t23) != __builtin_floorf(t23) ? 0 : __builtin_floorf(t23) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t23) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t23));
        f32 t36 = 1.0f - t29;
        f32 t37 = 1.0f - t26;
        u32 t38 = (u32)(v23 == 0 ? 0 : ((s32)t35 == (u32)1 << 31 && (s32)v23 == -1) ? (s32)t35 : (s32)t35 / (s32)v23);
        u32 t39 = (u32)(t35 - t38 * v23);
        u32 t40 = (u32)(v24 & (u32)((s32)t32 >> 31));
        u32 t41 = (u32)(t40 + t32);
        u32 t42 = (u32)(v25 & (u32)((s32)t34 >> 31));
        u32 t43 = (u32)(t42 + t34);
        u32 t44 = (u32)(v23 & (u32)((s32)t39 >> 31));
        u32 t45 = (u32)(t43 + 0x1u);
        u32 t46 = (u32)(v25 == 0 ? 0 : ((s32)t45 == (u32)1 << 31 && (s32)v25 == -1) ? (s32)t45 : (s32)t45 / (s32)v25);
        u32 t47 = (u32)(t44 + t39);
        u32 t48 = (u32)(t41 + 0x1u);
        u32 t49 = (u32)(t45 - t46 * v25);
        u32 t50 = (u32)(t47 + 0x1u);
        u32 v28 = At<u32>((void*)v18, 0x18);
        u32 t51 = (u32)(t47 * v24);
        u64 v29 = At<u64>((void*)v18, 0x40);
        u32 t52 = (u32)(v23 == 0 ? 0 : ((s32)t50 == (u32)1 << 31 && (s32)v23 == -1) ? (s32)t50 : (s32)t50 / (s32)v23);
        u32 t53 = (u32)(v28 * t43);
        u32 t54 = (u32)(v28 * t49);
        u32 t55 = (u32)(t50 - t52 * v23);
        u32 t56 = (u32)(v24 == 0 ? 0 : ((s32)t48 == (u32)1 << 31 && (s32)v24 == -1) ? (s32)t48 : (s32)t48 / (s32)v24);
        u32 t57 = (u32)(t53 + t41);
        u32 t58 = (u32)(t54 + t41);
        u32 t59 = (u32)(t58 + t51);
        u32 t60 = (u32)(t48 - t56 * v24);
        u32 t61 = (u32)(t55 * v24);
        u32 t62 = (u32)(t57 + t51);
        u32 t63 = (u32)(t53 + t60);
        u32 t64 = (u32)(t54 + t60);
        u32 t65 = (u32)(t57 + t61);
        u32 t66 = (u32)(t58 + t61);
        u32 t67 = (u32)(t63 + t51);
        u32 t68 = (u32)(t63 + t61);
        u32 t69 = (u32)(t64 + t61);
        u32 t70 = (u32)(t64 + t51);
        u64 t71 = (u64)(v29 + (u64)(s64)(s32)t62 * (u64)(s64)(s32)0xCu);
        u64 t72 = (u64)(v29 + (u64)(s64)(s32)t67 * (u64)(s64)(s32)0xCu);
        u64 t73 = (u64)(v29 + (u64)(s64)(s32)t68 * (u64)(s64)(s32)0xCu);
        u64 t74 = (u64)(v29 + (u64)(s64)(s32)t66 * (u64)(s64)(s32)0xCu);
        u64 t75 = (u64)(v29 + (u64)(s64)(s32)t69 * (u64)(s64)(s32)0xCu);
        f64 v30 = At<f64>((void*)t71, 0x0);
        u32 v31 = At<u32>((void*)t71, 0x8);
        f64 t76 = __builtin_bit_cast(f64, (u64)v31);
        v4f t77 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t76, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0))), 1));
        f64 v32 = At<f64>((void*)t72, 0x0);
        u32 v33 = At<u32>((void*)t72, 0x8);
        f64 t78 = __builtin_bit_cast(f64, (u64)v33);
        u64 t79 = (u64)(v29 + (u64)(s64)(s32)t65 * (u64)(s64)(s32)0xCu);
        v4f t80 = vmulxq_f32(t77, t31);
        v4f t81 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0))), 1));
        f64 v34 = At<f64>((void*)t79, 0x0);
        u32 v35 = At<u32>((void*)t79, 0x8);
        f64 t82 = __builtin_bit_cast(f64, (u64)v35);
        v4f t83 = vmulxq_f32(t81, t31);
        v4f t84 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0))), 1));
        f64 v36 = At<f64>((void*)t73, 0x0);
        u32 v37 = At<u32>((void*)t73, 0x8);
        f64 t85 = __builtin_bit_cast(f64, (u64)v37);
        u64 t86 = (u64)(v29 + (u64)(s64)(s32)t59 * (u64)(s64)(s32)0xCu);
        v4f t87 = vmulxq_f32(t84, t31);
        v4f t88 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t85, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0))), 1));
        f64 v38 = At<f64>((void*)t86, 0x0);
        u32 v39 = At<u32>((void*)t86, 0x8);
        f64 t89 = __builtin_bit_cast(f64, (u64)v39);
        u64 t90 = (u64)(v29 + (u64)(s64)(s32)t70 * (u64)(s64)(s32)0xCu);
        v4f t91 = vmulxq_f32(t88, t31);
        v4f t92 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0))), 1));
        f64 v40 = At<f64>((void*)t90, 0x0);
        u32 v41 = At<u32>((void*)t90, 0x8);
        f64 t93 = __builtin_bit_cast(f64, (u64)v41);
        v4f t94 = vfmaq_laneq_f32(t80, t92, vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0);
        v4f t95 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t93, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0))), 1));
        f64 v42 = At<f64>((void*)t74, 0x0);
        u32 v43 = At<u32>((void*)t74, 0x8);
        f64 t96 = __builtin_bit_cast(f64, (u64)v43);
        v4f t97 = vfmaq_laneq_f32(t83, t95, vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0);
        v4f t98 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t96, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0))), 1));
        f64 v44 = At<f64>((void*)t75, 0x0);
        u32 v45 = At<u32>((void*)t75, 0x8);
        f64 t99 = __builtin_bit_cast(f64, (u64)v45);
        v4f t100 = vfmaq_laneq_f32(t87, t98, vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0);
        v4f t101 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0))), 1));
        v4f t102 = vfmaq_laneq_f32(t91, t101, vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0);
        v4f t103 = vdupq_laneq_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0);
        v4f t104 = vmulxq_f32(t94, t103);
        v4f t105 = vfmaq_laneq_f32(t104, t100, vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0);
        v4f t106 = vmulxq_f32(t97, t103);
        v4f t107 = vfmaq_laneq_f32(t106, t102, vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0);
        v4f t108 = vdupq_laneq_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0);
        v4f t109 = vmulxq_f32(t105, t108);
        v4f t110 = vfmaq_laneq_f32(t109, t107, vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0);
        f32 t111 = vgetq_lane_f32(t110, 2);
        f32 t112 = vgetq_lane_f32(t110, 1);
        m2 = t112;
        m1 = t110;
        m0 = t111;
    }
    f32 v46 = At<f32>(loc4, 0x0);
    f32 v47 = At<f32>(loc4, 0x4);
    f32 v48 = At<f32>(loc4, 0x8);
    f32 t113 = m2 * v47;
    f32 t114 = vgetq_lane_f32(m1, 0) * v46;
    f32 t115 = m0 * v48;
    At<f32>(a3, 0x0) = t114;
    At<f32>(a3, 0x4) = t113;
    At<f32>(a3, 0x8) = t115;
    return 0x1;
}
