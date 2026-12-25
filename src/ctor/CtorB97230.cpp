// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB3C[] __asm__("g_71013BEB3C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u32 Fn_InitE3D24(void*, void*) __asm__("_Z9InitE3D24P8ObjE3D24Ph");

struct ObjB97230 {
    u8 mPad0[0x14];
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u8 mPad24[0x24];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
};

u32 InitB97230(ObjB97230* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100B97230
u32 InitB97230(ObjB97230* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 loc0[0x6C];
    alignas(4) u8 loc6C[0x24];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a1, 0x10);
    f32 v3 = At<f32>(a1, 0x14);
    f32 v4 = At<f32>(a1, 0x8);
    f32 v5 = At<f32>(a1, 0xC);
    f32 v6 = At<f32>(a1, 0x18);
    f32 v7 = At<f32>(a1, 0x1C);
    f32 v8 = At<f32>(a1, 0x28);
    f32 v9 = At<f32>(a1, 0x2C);
    f32 t0 = -(v3 * v7);
    f32 t1 = -(v2 * v7);
    f32 t2 = __builtin_elementwise_fma(-(v0), v5, t1);
    f32 v10 = At<f32>(a1, 0x20);
    f32 v11 = At<f32>(a1, 0x24);
    u32 v12 = At<u32>(a2, 0x8);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 1);
    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t5 = __builtin_elementwise_fma(-(v1), v5, t0);
    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t7 = __builtin_elementwise_fma(-(v10), v9, t2);
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v10, vdupq_n_f32(0), 0), 1);
    u32 v13 = At<u32>(a2, 0x14);
    f32 t9 = __builtin_elementwise_fma(-(v11), v9, t5);
    f64 v14 = At<f64>(a2, 0x0);
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 0), t3, 2);
    f32 t11 = __builtin_bit_cast(f32, v12);
    At<u64>(loc0, 0x38) = a5;
    f32 v15 = At<f32>(a2, 0x24);
    f32 v16 = At<f32>(a2, 0x28);
    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 0), t4, 2);
    f32 t13 = -(v6 * v7);
    f32 t14 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)), 1);
    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 2);
    At<u64>(loc0, 0x10) = a6;
    At<u64>(loc0, 0x18) = a7;
    At<u64>(loc0, 0x50) = __builtin_bit_cast(u64, v14);
    At<u64>(loc0, 0x58) = 0x0;
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t6, 2);
    f32 t17 = __builtin_elementwise_fma(-(v4), v5, t13);
    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v6, vdupq_n_f32(0), 0), 0), t10, 3);
    f64 v17 = At<f64>(a2, 0xC);
    f64 t19 = __builtin_bit_cast(f64, (u64)v12);
    f32 t20 = __builtin_elementwise_fma(-(v8), v9, t17);
    f32 v18 = At<f32>(G_71013BEEAC, 0);
    f32 v19 = At<f32>(G_71013BEB3C, 0);
    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t15, 3);
    v4f t22 = vzip1q_f32(t18, t12);
    v4f t23 = vzip2q_f32(t18, t12);
    v4f t24 = vmulq_laneq_f32(t22, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)), 0);
    v4f t25 = vfmaq_laneq_f32(t24, t23, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)), 1);
    v4f t26 = vmulq_laneq_f32(t22, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 0);
    v4f t27 = vfmaq_laneq_f32(t26, t23, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 1);
    f64 t28 = __builtin_bit_cast(f64, (u64)v13);
    v4f t29 = vzip1q_f32(t21, t16);
    v4f t30 = vzip2q_f32(t21, t16);
    v4f t31 = vfmaq_laneq_f32(t25, t29, vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)), 0);
    v4f t32 = vfmaq_laneq_f32(t27, t29, vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0)), 0);
    v4f t33 = vaddq_f32(t30, t31);
    f32 t34 = vgetq_lane_f32(t33, 0) / 5.0f;
    v4f t35 = vaddq_f32(t30, t32);
    f32 t36 = vgetq_lane_f32(t35, 0) / 5.0f;
    f32 t37 = vgetq_lane_f32(t33, 2);
    f32 t38 = t37 / 5.0f;
    f32 t39 = vgetq_lane_f32(t35, 2);
    f32 t40 = t39 / 5.0f;
    f32 t41 = t34 + 0.5f;
    f32 t42 = t36 + 0.5f;
    f32 t43 = t38 + 0.5f;
    f32 t44 = t40 + 0.5f;
    f32 t45 = t42 - t41;
    f32 t46 = __builtin_fabsf(t42 - t41);
    u32 t47 = (u32)(__builtin_floorf(t41) != __builtin_floorf(t41) ? 0 : __builtin_floorf(t41) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t41) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t41));
    f32 t48 = t44 - t43;
    u32 t49 = (u32)(__builtin_floorf(t43) != __builtin_floorf(t43) ? 0 : __builtin_floorf(t43) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t43) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t43));
    f32 t50 = 1.0f / t45;
    f32 t51 = (f32)(s32)t47;
    f32 t52 = 1.0f / t48;
    f32 t53 = __builtin_fabsf(t48);
    At<u32>(loc0, 0x44) = t49;
    f32 t54 = (f32)(s32)t49;
    f32 t55 = t51 + 1.0f;
    f32 t56 = t41 - t51;
    At<u64>(loc0, 0x28) = (u64)t49;
    At<u64>(loc0, 0x30) = (u64)t47;
    f32 t57 = __builtin_fabsf(t50);
    f32 t58 = t55 - t41;
    f32 t59 = (t46 < v18) ? v19 : t57;
    f32 t60 = t54 + 1.0f;
    f32 t61 = __builtin_fabsf(t52);
    At<f32>(loc0, 0xC) = t59;
    f32 t62 = (t53 < v18) ? v19 : t61;
    f32 t63 = t43 - t54;
    f32 t64 = t60 - t43;
    u32 t65 = (u32)((!(t45 >= 0.0f)) ? 0xFFFFFFFFu : 0x0u + 1);
    f32 t66 = (t45 < 0.0f) ? t56 : t58;
    At<f32>(loc0, 0x4) = t62;
    f32 v20 = At<f32>(a2, 0x2C);
    f32 v21 = At<f32>(a2, 0x30);
    At<u32>(loc0, 0x8) = t65;
    u64 t67 = (u64)((u64)t47 | ((u64)t49 << 32));
    f32 t68 = (t48 < 0.0f) ? t63 : t64;
    u32 t69 = (u32)((!(t48 >= 0.0f)) ? 0xFFFFFFFFu : 0x0u + 1);
    f32 t70 = t66 * t59;
    At<u32>(loc0, 0x0) = t69;
    At<u64>(loc6C, 0x14) = t67;
    f32 t71 = t68 * t62;
    f32 t72 = t48 * t48;
    f32 t73 = __builtin_elementwise_fma(t45, t45, t72);
    f32 t74 = (v21 > 200.0f) ? 200.0f : v21;
    At<f32>(loc0, 0x20) = t73;
    At<f32>(loc0, 0x24) = t74;
    u32 m227;
    f32 m210;
    f32 m211;
    f32 l0 = t48;
    f32 l1 = t71;
    f32 l2 = t70;
    u64 l3 = (u64)(u64)self;
    u64 l4 = (u64)t47;
    u64 l5 = 0x48;
    for (;;) {
        At<u32>(loc0, 0x48) = (u32)l4;
        u32 r0 = Fn_InitE3D24(self, (loc6C + 0x14));
        u64 v22 = self->mUnk58;
        u64 t75 = (u64)(v22 + (u64)(u64)(u32)r0 * (u64)(u64)(u32)(u32)l5);
        u64 v23 = (u64)(s32)At<u32>((void*)t75, 0x38);
        if ((u32)v23 == 0) {
            At<u32>(loc0, 0x4C) = 0x0;  // cold
        } else {
            u64 v24 = At<u64>((void*)t75, 0x40);
            At<u32>(loc0, 0x4C) = 0x0;
            u64 t76 = (u64)(v22 + (u64)(u64)(u32)r0 * (u64)(u64)(u32)(u32)l5);
            u64 t77 = (u64)(v23 << 4);
            u64 t78 = (u64)(t76 + 0x30ull);
            v4f l6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            v4f l7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            v4f l8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            u64 l9 = t77;
            u64 l10 = (u64)((u64)v24 + 0x8);
            for (;;) {
                u64 v25 = (u64)(s16)At<u16>((void*)l10, 0x4);
                u64 v26 = self->mUnk48;
                u32 v27 = self->mUnk1C;
                u32 v28 = self->mUnk20;
                u32 v29 = self->mUnk14;
                u32 v30 = self->mUnk18;
                u64 t79 = (u64)(v26 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x14u);
                u32 v31 = At<u32>((void*)t79, 0x0);
                u32 v32 = At<u32>((void*)t79, 0x4);
                u32 t80 = (u32)(((v29 != 0x450076D4u) ? v29 == 0x1344B4AAu : 1) ? v32 : v29);
                u32 v33 = At<u32>((void*)t79, 0x8);
                u32 v34 = At<u32>((void*)t79, 0xC);
                u32 v35 = At<u32>((void*)t79, 0x10);
                u32 t81 = (u32)(v28 | v35);
                u32 t82 = (u32)(v27 | v34);
                At<u32>(loc6C, 0x10) = t81;
                u64 v36 = At<u64>(a3, 0x0);
                u32 t83 = (u32)((v30 == 0x1344B4AAu) ? v33 : v30);
                At<u32>(loc6C, 0x0) = v31;
                At<u32>(loc6C, 0x4) = t80;
                At<u32>(loc6C, 0x8) = t83;
                At<u32>(loc6C, 0xC) = t82;
                u64 v37 = At<u64>((void*)v36, 0x10);
                u32 r1 = ((u32 (*)(void*, void*, void*))v37)(a3, self, (loc6C + 0x0));
                if (!(((r1 >> 0) & 1) == 0)) {
                    u64 v38 = At<u64>(a1, 0x0);
                    u64 v39 = At<u64>(a1, 0x8);
                    u64 v40 = At<u64>(a1, 0x10);
                    u64 v41 = At<u64>(a1, 0x18);
                    u64 v42 = At<u64>(a1, 0x20);
                    u64 v43 = At<u64>(a1, 0x28);
                    u64 v44 = At<u64>((void*)t78, 0x0);
                    v4f t84 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))));
                    u64 v45 = (u64)(s32)At<u32>((void*)l10, -0x8);
                    u64 v46 = (u64)(s32)At<u32>((void*)l10, -0x4);
                    u64 t85 = (u64)(v44 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0xCu);
                    f64 v47 = At<f64>((void*)t85, 0x0);
                    v4f t86 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))));
                    v4f t87 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    u32 v48 = At<u32>((void*)t85, 0x8);
                    f64 t88 = __builtin_bit_cast(f64, (u64)v48);
                    u64 t89 = (u64)(v44 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0xCu);
                    v4f t90 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t91 = vzip1q_f32(t84, t87);
                    v4f t92 = vzip2q_f32(t84, t87);
                    v4f t93 = vzip1q_f32(t86, t90);
                    v4f t94 = vzip2q_f32(t86, t90);
                    v4f t95 = vmulq_laneq_f32(t91, vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)), 0);
                    v4f t96 = vfmaq_laneq_f32(t95, t92, vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)), 1);
                    f64 v49 = At<f64>((void*)t89, 0x0);
                    u32 v50 = At<u32>((void*)t89, 0x8);
                    v4f t97 = vfmaq_laneq_f32(t96, t93, vreinterpretq_f32_f64(vsetq_lane_f64(t88, vdupq_n_f64(0), 0)), 0);
                    v4f t98 = vmulq_laneq_f32(t91, vreinterpretq_f32_f64(vsetq_lane_f64(v49, vdupq_n_f64(0), 0)), 0);
                    v4f t99 = vfmaq_laneq_f32(t98, t92, vreinterpretq_f32_f64(vsetq_lane_f64(v49, vdupq_n_f64(0), 0)), 1);
                    f64 t100 = __builtin_bit_cast(f64, (u64)v50);
                    u64 v51 = (u64)(s32)At<u32>((void*)l10, 0x0);
                    u64 t101 = (u64)(v44 + (u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0xCu);
                    v4f t102 = vfmaq_laneq_f32(t99, t93, vreinterpretq_f32_f64(vsetq_lane_f64(t100, vdupq_n_f64(0), 0)), 0);
                    v4f t103 = vaddq_f32(t94, t97);
                    f32 t104 = vgetq_lane_f32(t103, 2);
                    f32 t105 = vgetq_lane_f32(t103, 1);
                    v4f t106 = vaddq_f32(t94, t102);
                    f64 v52 = At<f64>((void*)t101, 0x0);
                    u32 v53 = At<u32>((void*)t101, 0x8);
                    v4f t107 = vmulq_laneq_f32(t91, vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0)), 0);
                    v4f t108 = vfmaq_laneq_f32(t107, t92, vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0)), 1);
                    f64 t109 = __builtin_bit_cast(f64, (u64)v53);
                    v4f t110 = vfmaq_laneq_f32(t108, t93, vreinterpretq_f32_f64(vsetq_lane_f64(t109, vdupq_n_f64(0), 0)), 0);
                    v4f t111 = vsubq_f32(t106, t103);
                    f32 t112 = vgetq_lane_f32(t111, 1);
                    f32 t113 = vgetq_lane_f32(t111, 2);
                    v4f t114 = vaddq_f32(t94, t110);
                    v4f t115 = vsubq_f32(t114, t103);
                    f32 t116 = -(vgetq_lane_f32(t115, 0));
                    f32 t117 = vgetq_lane_f32(t115, 1);
                    f32 t118 = -(t117);
                    f32 t119 = vgetq_lane_f32(t115, 2);
                    f32 t120 = -(t119);
                    v4f m114;
                    f32 m97;
                    f32 m95;
                    if ((u32)a4 == 0) {
                        f32 t121 = -(t117 * v20);  // warm 1
                        f32 t122 = __builtin_elementwise_fma(v16, t119, t121);  // warm 1
                        f32 t123 = -(t119 * v15);  // warm 1
                        f32 t124 = __builtin_elementwise_fma(v20, vgetq_lane_f32(t115, 0), t123);  // warm 1
                        f32 t125 = -(vgetq_lane_f32(t115, 0) * v16);  // warm 1
                        f32 t126 = __builtin_elementwise_fma(v15, t117, t125);  // warm 1
                        f32 t127 = t112 * t124;  // warm 1
                        f32 t128 = __builtin_elementwise_fma(vgetq_lane_f32(t111, 0), t122, t127);  // warm 1
                        f32 t129 = __builtin_elementwise_fma(t113, t126, t128);  // warm 1
                        if (!((t129 > -1.1920928955078125e-06f) ? t129 < 1.1920928955078125e-06f : 0)) {  // warm 1
                            u64 v54 = At<u64>(loc0, 0x50);  // warm 1
                            u64 v55 = At<u64>(loc0, 0x58);  // warm 1
                            f32 t130 = 1.0f / t129;  // warm 1
                            f32 t131 = t11 - t104;  // warm 1
                            f32 t132 = __builtin_bit_cast(f32, (u32)v54) - vgetq_lane_f32(t103, 0);  // warm 1
                            f32 t133 = t14 - t105;  // warm 1
                            f32 t134 = t133 * t124;  // warm 1
                            f32 t135 = __builtin_elementwise_fma(t132, t122, t134);  // warm 1
                            f32 t136 = __builtin_elementwise_fma(t131, t126, t135);  // warm 1
                            f32 t137 = t136 * t130;  // warm 1
                            if (!((!(t137 < 0.0f)) ? t137 > 1.0f : 1)) {  // warm 1
                                f32 t138 = -(t112 * t131);  // warm 1
                                f32 t139 = __builtin_elementwise_fma(t133, t113, t138);  // warm 1
                                f32 t140 = -(t113 * t132);  // warm 1
                                f32 t141 = __builtin_elementwise_fma(t131, vgetq_lane_f32(t111, 0), t140);  // warm 1
                                f32 t142 = -(vgetq_lane_f32(t111, 0) * t133);  // warm 1
                                [[gnu::nodebug]] f32 t143 = __builtin_elementwise_fma(t132, t112, t142);  // warm 1
                                [[gnu::nodebug]] f32 t144 = v16 * t141;  // warm 1
                                [[gnu::nodebug]] f32 t145 = __builtin_elementwise_fma(t139, v15, t144);  // warm 1
                                [[gnu::nodebug]] f32 t146 = __builtin_elementwise_fma(t143, v20, t145);  // warm 1
                                [[gnu::nodebug]] f32 t147 = t146 * t130;  // warm 1
                                f32 t148 = t137 + t147;  // warm 1
                                if (!((!(t147 < 0.0f)) ? t148 > 1.0f : 1)) {  // warm 1
                                    [[gnu::nodebug]] f32 t149 = t141 * t117;  // warm 1
                                    [[gnu::nodebug]] f32 t150 = __builtin_elementwise_fma(t139, vgetq_lane_f32(t115, 0), t149);  // warm 1
                                    f32 v56 = At<f32>(loc0, 0x24);  // warm 1
                                    [[gnu::nodebug]] f32 t151 = __builtin_elementwise_fma(t143, t119, t150);  // warm 1
                                    [[gnu::nodebug]] f32 t152 = t151 * t130;  // warm 1
                                    if (!((!(t152 < 0.0f)) ? t152 > v56 : 1)) {  // warm 1
                                        u64 v57 = At<u64>(loc0, 0x38);  // warm 1
                                        [[gnu::nodebug]] f32 t153 = t113 * t118;  // warm 1
                                        At<f32>((void*)v57, 0x0) = t152;  // warm 1
                                        [[gnu::nodebug]] f32 t154 = __builtin_elementwise_fma(t112, t119, t153);  // warm 1
                                        u32 t155 = __builtin_bit_cast(u32, t154);  // warm 1
                                        [[gnu::nodebug]] f32 m13;  // warm 1
                                        [[gnu::nodebug]] v4f m19;  // warm 1
                                        [[gnu::nodebug]] f32 m11;  // warm 1
                                        if ((u32)(0x7F800000u & (u32)~t155) == 0) {  // warm 1
                                            goto tail1;  // warm 1
                                        }
                                        {
                                            [[gnu::nodebug]] f32 t156 = vgetq_lane_f32(t111, 0) * t120;  // warm 1
                                            [[gnu::nodebug]] f32 t157 = __builtin_elementwise_fma(t113, vgetq_lane_f32(t115, 0), t156);  // warm 1
                                            u32 t158 = __builtin_bit_cast(u32, t157);  // warm 1
                                            if ((u32)(0x7F800000u & (u32)~t158) == 0) {  // warm 1
                                                goto tail1;  // warm 1
                                            }
                                            [[gnu::nodebug]] f32 t159 = t112 * t116;  // warm 1
                                            f32 t160 = __builtin_elementwise_fma(vgetq_lane_f32(t111, 0), t117, t159);  // warm 1
                                            u32 t161 = __builtin_bit_cast(u32, t160);  // warm 1
                                            if ((u32)(0x7F800000u & (u32)~t161) == 0) {  // warm 1
                                                goto tail1;  // warm 1
                                            }
                                            f32 t162 = t157 * t157;  // warm 1
                                            f32 t163 = __builtin_elementwise_fma(t154, t154, t162);  // warm 1
                                            f32 v58 = At<f32>(G_71013BE960, 0);  // warm 1
                                            f32 t164 = __builtin_elementwise_fma(t160, t160, t163);  // warm 1
                                            f32 m2;  // warm 1
                                            v4f m6;  // warm 1
                                            f32 m0;  // warm 1
                                            if (!(t164 >= v58)) {  // warm 1
                                                m2 = 0.0f;  // warm 1
                                                m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                                m0 = 0.0f;  // warm 1
                                            } else {
                                                v4f t165 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t157, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t154, vdupq_n_f32(0), 0), 1);  // warm 1
                                                f64 t166 = __builtin_bit_cast(f64, (u64)t161);  // warm 1
                                                v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t165)), vdup_n_f32(0));  // warm 1
                                                v4f t168 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t166, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t165), 1));  // warm 1
                                                v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t166, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t166, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                                                v4f t170 = vcombine_f32(vget_low_f32(vaddq_f32(t169, t167)), vdup_n_f32(0));  // warm 1
                                                v4f t171 = vcombine_f32(vpadd_f32(vget_low_f32(t170), vget_low_f32(t170)), vdup_n_f32(0));  // warm 1
                                                v4f t172 = vcombine_f32(vrsqrte_f32(vget_low_f32(t171)), vdup_n_f32(0));  // warm 1
                                                v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t172), vget_low_f32(t172)), vdup_n_f32(0));  // warm 1
                                                v4f t174 = vcombine_f32(vrsqrts_f32(vget_low_f32(t171), vget_low_f32(t173)), vdup_n_f32(0));  // warm 1
                                                v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(t172), vget_low_f32(t174)), vdup_n_f32(0));  // warm 1
                                                v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t175)), vdup_n_f32(0));  // warm 1
                                                v4f t177 = vcombine_f32(vrsqrts_f32(vget_low_f32(t171), vget_low_f32(t176)), vdup_n_f32(0));  // warm 1
                                                v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t177)), vdup_n_f32(0));  // warm 1
                                                v4f t179 = vmulxq_laneq_f32(t168, t178, 0);  // warm 1
                                                f32 t180 = vgetq_lane_f32(t179, 2);  // warm 1
                                                f32 t181 = vgetq_lane_f32(t179, 1);  // warm 1
                                                m2 = t181;  // warm 1
                                                m6 = t179;  // warm 1
                                                m0 = t180;  // warm 1
                                            }
                                            m13 = m2;  // warm 1
                                            m19 = m6;  // warm 1
                                            m11 = m0;  // warm 1
                                            goto tail3;  // warm 1
                                        }
                                        tail1:;
                                        {
                                            m13 = 0.0f;  // warm 1
                                            m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                            m11 = 0.0f;  // warm 1
                                        }
                                        tail3:;
                                        f32 t182 = v16 * m13;  // warm 1
                                        f32 t183 = __builtin_elementwise_fma(v15, vgetq_lane_f32(m19, 0), t182);  // warm 1
                                        f32 t184 = __builtin_elementwise_fma(v20, m11, t183);  // warm 1
                                        v4f m24;  // warm 1
                                        f32 m23;  // warm 1
                                        f32 m22;  // warm 1
                                        if (t184 > 0.0f) {  // warm 1
                                            f32 t185 = -(vgetq_lane_f32(m19, 0));  // warm 1
                                            f32 t186 = -(m13);  // warm 1
                                            f32 t187 = -(m11);  // warm 1
                                            m24 = vsetq_lane_f32(t185, vdupq_n_f32(0), 0);  // warm 1
                                            m23 = t186;  // warm 1
                                            m22 = t187;  // warm 1
                                        } else {
                                            m24 = m19;  // warm 1
                                            m23 = m13;  // warm 1
                                            m22 = m11;  // warm 1
                                        }
                                        m114 = m24;  // warm 1
                                        m97 = m23;  // warm 1
                                        m95 = m22;  // warm 1
                                        goto tail0;  // warm 1
                                    }
                                }
                            }
                        }
                    } else {
                        f32 v59 = At<f32>(a2, 0x24);
                        f32 v60 = At<f32>(a2, 0x28);
                        f32 v61 = At<f32>(a2, 0x2C);
                        f32 t188 = -(vgetq_lane_f32(t115, 0) * v60);
                        f32 t189 = -(t117 * v61);
                        f32 t190 = __builtin_elementwise_fma(v60, t119, t189);
                        f32 t191 = -(t119 * v59);
                        f32 t192 = __builtin_elementwise_fma(v61, vgetq_lane_f32(t115, 0), t191);
                        f32 t193 = __builtin_elementwise_fma(v59, t117, t188);
                        f32 t194 = t112 * t192;
                        f32 t195 = __builtin_elementwise_fma(vgetq_lane_f32(t111, 0), t190, t194);
                        f32 t196 = __builtin_elementwise_fma(t113, t193, t195);
                        if (!(t196 < 1.1920928955078125e-06f)) {
                            f32 v62 = At<f32>(a2, 0x0);
                            f32 v63 = At<f32>(a2, 0x4);
                            f32 t197 = v63 - t105;
                            f32 t198 = v62 - vgetq_lane_f32(t103, 0);
                            f32 v64 = At<f32>(a2, 0x8);
                            f32 t199 = t192 * t197;
                            f32 t200 = v64 - t104;
                            f32 t201 = __builtin_elementwise_fma(t198, t190, t199);
                            f32 t202 = __builtin_elementwise_fma(t200, t193, t201);
                            if (!((!(t202 < 0.0f)) ? t202 > t196 : 1)) {
                                f32 t203 = -(t112 * t200);
                                f32 t204 = __builtin_elementwise_fma(t197, t113, t203);
                                [[gnu::nodebug]] f32 t205 = -(t113 * t198);
                                [[gnu::nodebug]] f32 t206 = __builtin_elementwise_fma(t200, vgetq_lane_f32(t111, 0), t205);
                                [[gnu::nodebug]] f32 t207 = -(vgetq_lane_f32(t111, 0) * t197);
                                [[gnu::nodebug]] f32 t208 = __builtin_elementwise_fma(t198, t112, t207);
                                [[gnu::nodebug]] f32 t209 = v60 * t206;
                                [[gnu::nodebug]] f32 t210 = __builtin_elementwise_fma(t204, v59, t209);
                                [[gnu::nodebug]] f32 t211 = __builtin_elementwise_fma(t208, v61, t210);
                                f32 t212 = t202 + t211;
                                if (!((!(t211 < 0.0f)) ? t212 > t196 : 1)) {
                                    f32 t213 = 1.0f / t196;
                                    [[gnu::nodebug]] f32 t214 = t117 * t206;
                                    [[gnu::nodebug]] f32 t215 = __builtin_elementwise_fma(t204, vgetq_lane_f32(t115, 0), t214);
                                    [[gnu::nodebug]] f32 t216 = __builtin_elementwise_fma(t208, t119, t215);
                                    f32 v65 = At<f32>(a2, 0x30);
                                    [[gnu::nodebug]] f32 t217 = t213 * t216;
                                    if (!((!(t217 < 0.0f)) ? t217 > v65 : 1)) {
                                        u64 v66 = At<u64>(loc0, 0x38);
                                        [[gnu::nodebug]] f32 t218 = t113 * t118;
                                        At<f32>((void*)v66, 0x0) = t217;
                                        [[gnu::nodebug]] f32 t219 = __builtin_elementwise_fma(t112, t119, t218);
                                        u32 t220 = __builtin_bit_cast(u32, t219);
                                        [[gnu::nodebug]] v4f m61;
                                        [[gnu::nodebug]] f32 m55;
                                        [[gnu::nodebug]] f32 m53;
                                        if ((u32)(0x7F800000u & (u32)~t220) == 0) {
                                            goto tail4;  // warm 1
                                        }
                                        {
                                            [[gnu::nodebug]] f32 t221 = vgetq_lane_f32(t111, 0) * t120;
                                            [[gnu::nodebug]] f32 t222 = __builtin_elementwise_fma(t113, vgetq_lane_f32(t115, 0), t221);
                                            u32 t223 = __builtin_bit_cast(u32, t222);
                                            if ((u32)(0x7F800000u & (u32)~t223) == 0) {
                                                goto tail4;  // warm 1
                                            }
                                            [[gnu::nodebug]] f32 t224 = t112 * t116;
                                            [[gnu::nodebug]] f32 t225 = __builtin_elementwise_fma(vgetq_lane_f32(t111, 0), t117, t224);
                                            u32 t226 = __builtin_bit_cast(u32, t225);
                                            if ((u32)(0x7F800000u & (u32)~t226) == 0) {
                                                goto tail4;  // warm 1
                                            }
                                            [[gnu::nodebug]] f32 t227 = t222 * t222;
                                            [[gnu::nodebug]] f32 t228 = __builtin_elementwise_fma(t219, t219, t227);
                                            f32 v67 = At<f32>(G_71013BE960, 0);
                                            [[gnu::nodebug]] f32 t229 = __builtin_elementwise_fma(t225, t225, t228);
                                            [[gnu::nodebug]] v4f m48;
                                            [[gnu::nodebug]] f32 m44;
                                            [[gnu::nodebug]] f32 m42;
                                            if (!(t229 >= v67)) {
                                                m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m44 = 0.0f;
                                                m42 = 0.0f;
                                            } else {
                                                v4f t230 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t222, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 1);
                                                f64 t231 = __builtin_bit_cast(f64, (u64)t226);
                                                [[gnu::nodebug]] v4f t232 = vcombine_f32(vmul_f32(vget_low_f32(t230), vget_low_f32(t230)), vdup_n_f32(0));
                                                v4f t233 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t231, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t230), 1));
                                                [[gnu::nodebug]] v4f t234 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t231, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t231, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t235 = vcombine_f32(vget_low_f32(vaddq_f32(t234, t232)), vdup_n_f32(0));
                                                v4f t236 = vcombine_f32(vpadd_f32(vget_low_f32(t235), vget_low_f32(t235)), vdup_n_f32(0));
                                                v4f t237 = vcombine_f32(vrsqrte_f32(vget_low_f32(t236)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t237)), vdup_n_f32(0));
                                                v4f t239 = vcombine_f32(vrsqrts_f32(vget_low_f32(t236), vget_low_f32(t238)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t239)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t241 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t240)), vdup_n_f32(0));
                                                v4f t242 = vcombine_f32(vrsqrts_f32(vget_low_f32(t236), vget_low_f32(t241)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t242)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t244 = vmulxq_laneq_f32(t233, t243, 0);
                                                f32 t245 = vgetq_lane_f32(t244, 2);
                                                f32 t246 = vgetq_lane_f32(t244, 1);
                                                m48 = t244;
                                                m44 = t246;
                                                m42 = t245;
                                            }
                                            m61 = m48;
                                            m55 = m44;
                                            m53 = m42;
                                            goto tail6;
                                        }
                                        tail4:;
                                        {
                                            m61 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m55 = 0.0f;
                                            m53 = 0.0f;
                                        }
                                        tail6:;
                                        m114 = m61;
                                        m97 = m55;
                                        m95 = m53;
                                        goto tail0;
                                    }
                                }
                            }
                        }
                    }
                    goto tail7;
                    tail0:;
                    {
                        u64 v68 = At<u64>(loc0, 0x10);
                        u64 v69 = At<u64>(loc0, 0x18);
                        At<f32>((void*)v68, 0x0) = vgetq_lane_f32(m114, 0);
                        At<f32>((void*)v68, 0x4) = m97;
                        At<f32>((void*)v68, 0x8) = m95;
                        u64 v70 = At<u64>(loc6C, 0x0);
                        u64 v71 = At<u64>(loc6C, 0x8);
                        At<u64>((void*)v69, 0x0) = v70;
                        At<u64>((void*)v69, 0x8) = v71;
                        u32 v72 = At<u32>(loc6C, 0x10);
                        At<u32>((void*)v69, 0x10) = v72;
                        u64 v73 = At<u64>(loc0, 0x38);
                        f32 v74 = At<f32>((void*)v73, 0x0);
                        At<u32>(loc0, 0x4C) = 0x2;
                        At<f32>(loc0, 0x24) = v74;
                    }
                    tail7:;
                }
                u64 t247 = (u64)(l9 - 0x10ull);
                if (l9 == 0x10ull) {
                    break;
                } else {
                    u64 nl9 = t247;
                    u64 nl10 = (u64)((u64)l10 + 0x10);
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                }
            }
        }
        u64 v75 = At<u64>(loc0, 0x28);
        u64 v76 = At<u64>(loc0, 0x30);
        u32 v77 = At<u32>(loc0, 0x44);
        u32 v78 = At<u32>(loc0, 0x48);
        u32 t248 = (u32)(v78 - (u32)v76);
        u32 t249 = (u32)(v77 - (u32)v75);
        u32 v79 = At<u32>(loc0, 0x4C);
        u32 t250 = (u32)(t248 * t248);
        u32 t251 = (u32)(t250 + t249 * t249);
        u32 t252 = (u32)(t251 >> 6);
        if (t252 > 0x270u) {
            m227 = v79;
            m210 = JUNK_S(0);
            m211 = JUNK_S(1);
            break;
        } else {
            f32 t253 = (f32)(s32)t251;
            f32 v80 = At<f32>(loc0, 0x20);
            if (v80 <= t253) {
                m227 = v79;
                m210 = t253;
                m211 = v80;
                break;
            } else {
                [[gnu::nodebug]] f32 m205;
                f32 m206;
                u32 m207;
                if (!(l2 < l1)) {
                    u32 v81 = At<u32>(loc0, 0x0);
                    f32 t254 = l2 + 0.0f;
                    u32 v82 = At<u32>(loc0, 0x44);
                    f32 v83 = At<f32>(loc0, 0x4);
                    u32 t255 = (u32)(v82 + v81);
                    At<u32>(loc0, 0x44) = t255;
                    At<u32>(loc6C, 0x18) = t255;
                    m205 = v83;
                    m206 = t254;
                    m207 = v78;
                } else {
                    u32 v84 = At<u32>(loc0, 0x8);
                    u32 t256 = (u32)(v78 + v84);
                    f32 v85 = At<f32>(loc0, 0xC);
                    At<u32>(loc6C, 0x14) = t256;
                    f32 t257 = v85 + l2;
                    m205 = 0.0f;
                    m206 = t257;
                    m207 = t256;
                }
                f32 t258 = l1 + m205;
                if (v79 == 0) {
                    f32 nl0 = m205;
                    f32 nl1 = t258;
                    f32 nl2 = m206;
                    u64 nl3 = (u64)v79;
                    u64 nl4 = (u64)m207;
                    u64 nl5 = 0x48;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m227 = v79;
                    m210 = m205;
                    m211 = v80;
                    break;
                }
            }
        }
    }
    return m227;
}
