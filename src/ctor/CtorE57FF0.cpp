// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjE57FF0 {
    u16 mUnk00;  // 0x00
    u16 mUnk02;  // 0x02
    u16 mUnk04;  // 0x04
};

void* InitE57FF0(ObjE57FF0* self, u8* a1);

// 0x7100E57FF0
void* InitE57FF0(ObjE57FF0* self, u8* a1) {
    u64 v0 = At<u64>(a1, -0x8);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u32 v2 = (u32)At<u16>((void*)v1, 0x16);
    u64 t0 = (u64)(v1 + (u64)v2);
    u32 v3 = (u32)self->mUnk00;
    u32 v4 = (u32)At<u16>((void*)t0, 0xC);
    u64 t1 = (u64)((u64)v3 & 0x3Full);
    u64 t2 = (u64)((u64)v3 >> 3);
    u64 t3 = (u64)&((u64*)(a1))[t1];
    u64 v5 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)(t2 & 0x1FF8ull);
    u64 t5 = (u64)(v5 + t4);
    u64 t6 = (u64)(t5 + 0x4ull);
    if (v3 != v4) {
        u32 v6 = (u32)self->mUnk02;
        u64 t7 = (u64)((u64)v6 & 0x3Full);
        u64 t8 = (u64)((u64)v6 >> 3);
        u64 t9 = (u64)&((u64*)(a1))[t7];
        u64 v7 = At<u64>((void*)t9, 0x0);
        u64 t10 = (u64)(t8 & 0x1FF8ull);
        u64 t11 = (u64)(v7 + t10);
        f32 v8 = At<f32>((void*)t11, 0x24);
        f32 v9 = At<f32>((void*)t11, 0x28);
        f32 v10 = At<f32>((void*)t11, 0x14);
        f32 v11 = At<f32>((void*)t11, 0x18);
        f32 v12 = At<f32>((void*)t11, 0x2C);
        f32 v13 = At<f32>((void*)t11, 0x30);
        f32 t12 = -(v10 * v12);
        f32 v14 = At<f32>((void*)t11, 0x1C);
        f32 v15 = At<f32>((void*)t11, 0x20);
        f32 t13 = -(v14 * v9);
        f32 t14 = __builtin_elementwise_fma(v11, v12, t13);
        f32 t15 = __builtin_elementwise_fma(v14, v8, t12);
        f32 t16 = -(v11 * v8);
        f32 v16 = At<f32>((void*)t11, 0x4);
        f32 v17 = At<f32>((void*)t11, 0x8);
        f32 t17 = __builtin_elementwise_fma(v10, v9, t16);
        f32 v18 = At<f32>((void*)t11, 0xC);
        f32 v19 = At<f32>((void*)t11, 0x10);
        f32 t18 = v11 * v18;
        f32 t19 = -(v10 * v18);
        f32 t20 = -(v11 * v19);
        u32 v20 = (u32)self->mUnk04;
        f32 t21 = -(v17 * v14);
        u64 t22 = (u64)((u64)v20 & 0x3Full);
        u64 t23 = (u64)((u64)v20 >> 3);
        f32 t24 = v16 * v14;
        f32 t25 = v16 * v15;
        f32 t26 = -(v16 * v11);
        u64 t27 = (u64)&((u64*)(a1))[t22];
        u64 v21 = At<u64>((void*)t27, 0x0);
        u64 t28 = (u64)(t23 & 0x1FF8ull);
        f32 t29 = v17 * t15;
        f32 t30 = __builtin_elementwise_fma(v16, t14, t29);
        u64 t31 = (u64)(v21 + t28);
        f32 t32 = v9 * t25;
        f32 t33 = -(t25 * v12);
        f32 t34 = __builtin_elementwise_fma(t24, v13, t33);
        f32 t35 = __builtin_elementwise_fma(t26, v13, t32);
        f32 t36 = v8 * v18;
        [[gnu::nodebug]] f32 t37 = __builtin_elementwise_fma(v18, v10, -(t24));
        [[gnu::nodebug]] f32 t38 = __builtin_elementwise_fma(v18, t17, t30);
        f32 t39 = __builtin_elementwise_fma(t19, v13, t34);
        f32 t40 = v17 * v10;
        f32 t41 = v10 * v19;
        f32 t42 = 1.0f / t38;
        [[gnu::nodebug]] f32 t43 = v17 * v15;
        [[gnu::nodebug]] f32 t44 = v12 * t43;
        f32 t45 = __builtin_elementwise_fma(t21, v13, t44);
        f32 t46 = -(v17 * v12);
        f32 t47 = __builtin_elementwise_fma(v18, v9, t46);
        [[gnu::nodebug]] f32 t48 = -(v9 * v18);
        f32 t49 = __builtin_elementwise_fma(t18, v13, t45);
        f32 t50 = __builtin_elementwise_fma(t40, v13, t35);
        [[gnu::nodebug]] f32 t51 = -(v16 * v9);
        [[gnu::nodebug]] f32 t52 = __builtin_elementwise_fma(v17, v8, t51);
        f32 t53 = __builtin_elementwise_fma(v17, v14, -(t18));
        f32 t54 = __builtin_elementwise_fma(t20, v12, t49);
        f32 t55 = __builtin_elementwise_fma(v16, v12, -(t36));
        f32 t56 = __builtin_elementwise_fma(t41, v12, t39);
        f32 t57 = -(v8 * v17);
        f32 t58 = v8 * v19;
        f32 t59 = v9 * v19;
        f32 t60 = __builtin_elementwise_fma(v16, v11, -(t40));
        f32 t61 = __builtin_elementwise_fma(-(t41), v9, t50);
        f32 t62 = t14 * t42;
        f32 t63 = t47 * t42;
        f32 t64 = t15 * t42;
        f32 t65 = __builtin_elementwise_fma(t48, v15, t54);
        f32 t66 = __builtin_elementwise_fma(t36, v15, t56);
        f32 t67 = t17 * t42;
        f32 t68 = t52 * t42;
        f32 t69 = __builtin_elementwise_fma(t57, v15, t61);
        f32 t70 = __builtin_elementwise_fma(t59, v14, t65);
        f32 t71 = __builtin_elementwise_fma(-(t58), v14, t66);
        f32 t72 = t53 * t42;
        f32 t73 = t37 * t42;
        f32 t74 = t55 * t42;
        v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 1);
        f32 t76 = __builtin_elementwise_fma(t58, v11, t69);
        f32 t77 = t60 * t42;
        f32 t78 = t42 * t70;
        v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 1);
        f32 t80 = t42 * t71;
        v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 1);
        f32 t82 = t42 * t76;
        v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), t75, 2);
        u64 v22 = At<u64>((void*)t31, 0x4);
        u64 v23 = At<u64>((void*)t31, 0xC);
        v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), t81, 2);
        u64 v24 = At<u64>((void*)t31, 0x14);
        u64 v25 = At<u64>((void*)t31, 0x1C);
        v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), t79, 2);
        v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), t83, 3);
        v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), t84, 3);
        v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), t85, 3);
        u64 v26 = At<u64>((void*)t31, 0x24);
        u64 v27 = At<u64>((void*)t31, 0x2C);
        v4f t89 = vmulq_laneq_f32(t86, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
        v4f t90 = vfmaq_laneq_f32(t89, t88, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 1);
        v4f t91 = vmulq_laneq_f32(t86, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 0);
        v4f t92 = vfmaq_laneq_f32(t91, t88, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 1);
        v4f t93 = vmulq_laneq_f32(t86, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0);
        v4f t94 = vfmaq_laneq_f32(t93, t88, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 1);
        v4f t95 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 3);
        v4f t96 = vfmaq_laneq_f32(t90, t87, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 2);
        v4f t97 = vsetq_lane_f32(vgetq_lane_f32(t95, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t98 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 3);
        v4f t99 = vfmaq_laneq_f32(t92, t87, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 2);
        v4f t100 = vfmaq_laneq_f32(t94, t87, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 2);
        v4f t101 = vsetq_lane_f32(vgetq_lane_f32(t98, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t102 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 3);
        v4f t103 = vsetq_lane_f32(vgetq_lane_f32(t102, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t104 = vaddq_f32(t97, t96);
        v4f t105 = vaddq_f32(t101, t99);
        At<u64>((void*)t6, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 0);
        At<u64>((void*)t6, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 1);
        At<u64>((void*)t6, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t105), 0);
        At<u64>((void*)t6, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t105), 1);
        v4f t106 = vaddq_f32(t103, t100);
        At<u64>((void*)t6, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t106), 0);
        At<u64>((void*)t6, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t106), 1);
    } else {
        Fn_memcpy(t6, G_71013C0168, 0x30);
    }
    return (u8*)self + 0x6;
}
