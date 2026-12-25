// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4");
extern u8 G_71013BE65C[] __asm__("g_71013BE65C");
extern u8 G_71013BE69C[] __asm__("g_71013BE69C");
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4");
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0");
extern u8 G_71013BEA84[] __asm__("g_71013BEA84");
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C");
extern u8 G_71013BEC34[] __asm__("g_71013BEC34");
extern u8 G_71013BED30[] __asm__("g_71013BED30");
extern u8 G_71013BEDBC[] __asm__("g_71013BEDBC");
extern u8 G_71013BEE04[] __asm__("g_71013BEE04");
extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
extern u8 G_71013BEF78[] __asm__("g_71013BEF78");

struct ObjE14B08 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitE14B08(ObjE14B08* self, u8* a1, u64 a2, u8* a3);

// 0x7100E14B08
u32 InitE14B08(ObjE14B08* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 loc4[0x1C];
    u64 v0 = self->mUnk18;
    At<u64>(loc4, 0x4) = 0x0;
    At<u32>(loc4, 0x0) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x50);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (loc4 + 0xC));
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x28);
    ((void (*)(u64, void*, u64, void*))v5)(v3, a1, (u64)(u32)a2, (loc4 + 0x8));
    u64 v6 = self->mUnk28;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, void*, u64, void*))v8)(v6, a1, (u64)(u32)a2, (loc4 + 0x4));
    u64 v9 = self->mUnk30;
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x28);
    ((void (*)(u64, void*, u64, void*))v11)(v9, a1, (u64)(u32)a2, (loc4 + 0x0));
    f32 v12 = At<f32>(loc4, 0x8);
    f32 v13 = At<f32>(G_71013BEF24, 0);
    f32 v14 = At<f32>(G_71013BED30, 0);
    f32 t0 = v12 * v13;
    f32 t1 = __builtin_fabsf(t0);
    f32 m0;
    if (t1 <= v14) {
        m0 = t0;
    } else {
        f32 v15 = At<f32>(G_71013BEB2C, 0);
        f32 v16 = At<f32>(G_71013BEE04, 0);
        f32 t2 = t0 * v16;
        f32 v17 = At<f32>(G_71013BEC34, 0);
        f32 t3 = __builtin_bit_cast(f32, (u32)(t2 != t2 ? 0 : t2 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2));
        f32 t4 = (f32)__builtin_bit_cast(s32, t3);
        f32 t5 = __builtin_elementwise_fma(t4, v17, t0);
        f32 t6 = t5 + v17;
        f32 v18 = G_71013BE478;
        f32 t7 = t5 + v15;
        f32 t8 = v15 - t5;
        f32 t9 = t5 + v18;
        f32 t10 = (t8 >= 0.0f) ? t9 : t5;
        f32 t11 = (t7 >= 0.0f) ? t6 : t10;
        m0 = t11;
    }
    f32 v19 = At<f32>(loc4, 0x4);
    f32 t12 = v19 * v13;
    f32 t13 = __builtin_fabsf(t12);
    f32 m4;
    if (t13 <= v14) {
        m4 = t12;
    } else {
        f32 v20 = G_71013BE478;
        f32 v21 = At<f32>(G_71013BEE04, 0);
        f32 t14 = t12 * v21;
        f32 v22 = At<f32>(G_71013BEC34, 0);
        f32 t15 = __builtin_bit_cast(f32, (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14));
        f32 t16 = (f32)__builtin_bit_cast(s32, t15);
        f32 t17 = __builtin_elementwise_fma(t16, v22, t12);
        f32 v23 = At<f32>(G_71013BEB2C, 0);
        f32 t18 = t17 + v23;
        f32 t19 = v23 - t17;
        f32 t20 = t17 + v20;
        f32 t21 = t17 + v22;
        f32 t22 = (t19 >= 0.0f) ? t20 : t17;
        f32 t23 = (t18 >= 0.0f) ? t21 : t22;
        m4 = t23;
    }
    u64 v24 = At<u64>(a1, 0x10);
    f32 v25 = At<f32>(G_71013BEB2C, 0);
    f32 v26 = G_71013BE478;
    u32 v27 = At<u32>((void*)v24, 0x0);
    u32 t24 = (u32)(0x3039u + v27 * 0x41C64E6Du);
    At<u32>((void*)v24, 0x0) = t24;
    u64 v28 = At<u64>(a1, 0x10);
    u32 v29 = At<u32>((void*)v28, 0x0);
    u32 t25 = (u32)(0x3039u + v29 * 0x41C64E6Du);
    u32 t26 = (u32)(t25 & 0xFFFFFFFu);
    At<u32>((void*)v28, 0x0) = t25;
    f32 t27 = (f32)(u32)t26;
    f32 t28 = t27 * 3.725290298461914e-09f;
    f32 v30 = At<f32>(G_71013BE9B0, 0);
    f32 t29 = __builtin_elementwise_fma(t28, v26, v25);
    f32 t30 = t29 + v30;
    f32 t31 = __builtin_fabsf(t30);
    f32 m5;
    f32 m7;
    if (t31 <= v14) {
        m5 = t30;
        m7 = t31;
    } else {
        f32 v31 = At<f32>(G_71013BEE04, 0);
        f32 v32 = At<f32>(G_71013BEC34, 0);
        f32 t32 = t30 * v31;
        f32 t33 = __builtin_bit_cast(f32, (u32)(t32 != t32 ? 0 : t32 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t32 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t32));
        f32 t34 = (f32)__builtin_bit_cast(s32, t33);
        f32 t35 = __builtin_elementwise_fma(t34, v32, t30);
        f32 t36 = t35 + v32;
        f32 t37 = t35 + v26;
        f32 t38 = t35 + v25;
        f32 t39 = v25 - t35;
        f32 t40 = (t39 >= 0.0f) ? t37 : t35;
        f32 t41 = (t38 >= 0.0f) ? t36 : t40;
        f32 t42 = __builtin_fabsf(t41);
        m5 = t41;
        m7 = t42;
    }
    f32 t43 = m4 * m4;
    f32 t44 = m0 * m0;
    f32 v33 = At<f32>(G_71013BE5A4, 0);
    f32 v34 = At<f32>(G_71013BE69C, 0);
    u32 t45 = (u32)(t24 & 0xFFFFFFFu);
    f32 t46 = t43 * t43;
    f32 t47 = t44 * t44;
    f32 t48 = __builtin_elementwise_fma(t43, v33, 1.0f);
    f32 t49 = __builtin_elementwise_fma(t44, v33, 1.0f);
    f32 t50 = t43 * t46;
    f32 t51 = t44 * t47;
    f32 t52 = __builtin_elementwise_fma(t46, v34, t48);
    f32 v35 = At<f32>(G_71013BE6E4, 0);
    f32 t53 = __builtin_elementwise_fma(t47, v34, t49);
    f32 t54 = (f32)(u32)t45;
    f32 v36 = At<f32>(G_71013BEF78, 0);
    f32 t55 = t43 * t50;
    f32 t56 = t44 * t51;
    f32 t57 = __builtin_elementwise_fma(t50, v35, t52);
    f32 t58 = __builtin_elementwise_fma(t51, v35, t53);
    f32 t59 = __builtin_elementwise_fma(t55, v36, t57);
    f32 t60 = __builtin_elementwise_fma(t56, v36, t58);
    f32 t61 = t54 * 3.725290298461914e-09f;
    f32 t62 = __builtin_fabsf(t29);
    f32 t63 = t59 - t60;
    f32 t64 = __builtin_elementwise_fma(t61, t63, t60);
    v4f t65 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t66 = __builtin_elementwise_fma(-(t64), t64, 1.0f);
    f32 v37 = At<f32>(G_71013BEDBC, 0);
    f32 v38 = At<f32>(G_71013BEA84, 0);
    f32 t67 = t29 * v37;
    f32 t68 = m5 * v37;
    v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), t65, 0);
    f32 t70 = t67 * t62;
    f32 t71 = __builtin_elementwise_fma(t29, v38, t70);
    f32 t72 = m7 * t68;
    f32 t73 = __builtin_elementwise_fma(m5, v38, t72);
    f32 v39 = At<f32>(G_71013BE65C, 0);
    v4f t74 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t69)), vdup_n_f32(0));
    f32 t75 = __builtin_fabsf(t71);
    f32 t76 = __builtin_fabsf(t73);
    v4f t77 = vcombine_f32(vget_low_f32(vmulq_f32(t74, t74)), vdup_n_f32(0));
    f32 t78 = __builtin_elementwise_fma(t71, t75, -(t71));
    f32 t79 = __builtin_elementwise_fma(t73, t76, -(t73));
    v4f t80 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t69, t77)), vdup_n_f32(0));
    v4f t81 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t69, vdupq_n_f32(0)))), vdup_n_f32(0));
    f32 t82 = __builtin_elementwise_fma(t78, v39, t71);
    f32 t83 = __builtin_elementwise_fma(t79, v39, t73);
    v4f t84 = vcombine_f32(vget_low_f32(vmulq_f32(t74, t80)), vdup_n_f32(0));
    f32 v40 = At<f32>(loc4, 0xC);
    f32 v41 = At<f32>(loc4, 0x10);
    v4f t85 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t84), vreinterpretq_u32_f32(t81)))), vdup_n_f32(0));
    f32 t86 = t66 * vgetq_lane_f32(t85, 0);
    f32 v42 = At<f32>(loc4, 0x14);
    f32 v43 = At<f32>(loc4, 0x18);
    f32 t87 = t86 * t83;
    f32 t88 = t82 * t86;
    f32 t89 = t64 * v42;
    f32 t90 = v42 * t88;
    f32 t91 = __builtin_elementwise_fma(v41, t87, t90);
    f32 t92 = __builtin_elementwise_fma(v40, t87, t89);
    f32 t93 = v43 * t87;
    f32 t94 = __builtin_elementwise_fma(v40, t88, t93);
    f32 t95 = v41 * t88;
    f32 t96 = __builtin_elementwise_fma(v40, t64, t95);
    f32 t97 = __builtin_elementwise_fma(v43, t64, t91);
    f32 t98 = __builtin_elementwise_fma(-(t88), v43, t92);
    f32 t99 = __builtin_elementwise_fma(-(t64), v41, t94);
    f32 t100 = __builtin_elementwise_fma(-(t87), v42, t96);
    f32 t101 = v41 * t97;
    f32 t102 = __builtin_elementwise_fma(t98, v40, t101);
    f32 t103 = v42 * t97;
    f32 t104 = __builtin_elementwise_fma(t99, v40, t103);
    f32 t105 = v43 * t97;
    f32 t106 = __builtin_elementwise_fma(t100, v40, t105);
    f32 t107 = __builtin_elementwise_fma(-(t99), v43, t102);
    f32 t108 = __builtin_elementwise_fma(-(t100), v41, t104);
    f32 t109 = __builtin_elementwise_fma(-(t98), v42, t106);
    f32 t110 = __builtin_elementwise_fma(v42, t100, t107);
    f32 t111 = __builtin_elementwise_fma(v43, t98, t108);
    f32 t112 = __builtin_elementwise_fma(v41, t99, t109);
    f32 v44 = At<f32>(loc4, 0x0);
    f32 t113 = v44 * t110;
    f32 t114 = v44 * t111;
    f32 t115 = v44 * t112;
    At<f32>(a3, 0x0) = t113;
    At<f32>(a3, 0x4) = t114;
    At<f32>(a3, 0x8) = t115;
    return 0x1;
}
