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

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE65C[] __asm__("g_71013BE65C") __attribute__((aligned(4)));
extern u8 G_71013BE860[] __asm__("g_71013BE860") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEA84[] __asm__("g_71013BEA84") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEBF8[] __asm__("g_71013BEBF8") __attribute__((aligned(8)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEDBC[] __asm__("g_71013BEDBC") __attribute__((aligned(4)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u32 Fn_71003715DC(void*, void*, f32, f32, f32, f32) __asm__("Fn_71003715DC");

struct ObjB9DEA0 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x7];
    u8 mUnk57;  // 0x57
    u8 mUnk58;  // 0x58
    u8 mUnk59;  // 0x59
};

u32 InitB9DEA0(ObjB9DEA0* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100B9DEA0
u32 InitB9DEA0(ObjB9DEA0* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (frame + 0x10));
    u64 v3 = self->mUnk20;
    At<u32>(frame, 0x3C) = 0x0;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x28);
    ((void (*)(u64, void*, u64, void*))v5)(v3, a1, (u64)(u32)a2, (frame + 0x3C));
    u64 v6 = self->mUnk28;
    At<u32>(frame, 0x38) = 0x0;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, void*, u64, void*))v8)(v6, a1, (u64)(u32)a2, (frame + 0x38));
    u32 v9 = (u32)self->mUnk58;
    At<u32>(frame, 0xC) = v9;
    u32 m6;
    if (v9 == 0) {
        u64 v10 = self->mUnk30;  // cold
        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x20);  // cold
        ((void (*)(u64, void*, u64, void*))v12)(v10, a1, (u64)(u32)a2, (frame + 0xC));  // cold
        u32 v13 = At<u32>(frame, 0xC);  // cold
        m6 = v13;  // cold
    } else {
        m6 = v9;
    }
    u64 v14 = self->mUnk38;
    u32 t0 = (u32)(((s32)m6 > (s32)0x1u) ? m6 : 0x0u + 1);
    At<u32>(frame, 0x8) = 0x0;
    At<u32>(frame, 0xC) = t0;
    u64 v15 = At<u64>((void*)v14, 0x0);
    u64 v16 = At<u64>((void*)v15, 0x28);
    ((void (*)(u64, void*, u64, void*))v16)(v14, a1, (u64)(u32)a2, (frame + 0x8));
    u32 v17 = (u32)self->mUnk59;
    At<u32>(frame, 0x4) = v17;
    u32 m13;
    if (v17 == 0) {
        u64 v18 = self->mUnk40;  // cold
        u64 v19 = At<u64>((void*)v18, 0x0);  // cold
        u64 v20 = At<u64>((void*)v19, 0x20);  // cold
        ((void (*)(u64, void*, u64, void*))v20)(v18, a1, (u64)(u32)a2, (frame + 0x4));  // cold
        u32 v21 = At<u32>(frame, 0x4);  // cold
        m13 = v21;  // cold
    } else {
        m13 = v17;
    }
    u64 v22 = self->mUnk48;
    u32 t1 = (u32)(((s32)m13 > (s32)0x1u) ? m13 : 0x0u + 1);
    At<u32>(frame, 0x0) = 0x0;
    At<u32>(frame, 0x4) = t1;
    u64 v23 = At<u64>((void*)v22, 0x0);
    u64 v24 = At<u64>((void*)v23, 0x28);
    Floats4f r6 = ((Floats4f (*)(u64, void*, u64, void*))v24)(v22, a1, (u64)(u32)a2, (frame + 0x0));
    u32 v25 = (u32)self->mUnk57;
    void* m20;
    u32 m22;
    if (((v25 >> 6) & 1) != 0) {
        u32 r7 = Fn_71003715DC((u8*)self + 0x50, a1, r6.f0, r6.f1, r6.f2, r6.f3);  // cold
        u32 t2 = (u32)(r7 & 0xFFu);  // cold
        m20 = a1;  // cold
        m22 = t2;  // cold
    } else {
        u32 v26 = At<u32>(frame, 0x4);
        u32 v27 = At<u32>(frame, 0xC);
        u32 t3 = (u32)(v27 * v26);
        u64 v28 = At<u64>(a1, 0x8);
        u64 v29 = At<u64>((void*)v28, 0x0);
        u64 v30 = At<u64>((void*)v29, 0x68);
        u32 r8 = ((u32 (*)(u64))v30)(v28);
        u32 t4 = (u32)(t3 == 0 ? 0 : ((s32)r8 == (u32)1 << 31 && (s32)t3 == -1) ? (s32)r8 : (s32)r8 / (s32)t3);
        u32 t5 = (u32)(r8 - t4 * t3);
        m20 = a1;
        m22 = t5;
    }
    u32 v31 = At<u32>(frame, 0x4);
    u64 v32 = At<u64>((void*)m20, 0x10);
    u32 t6 = (u32)(v31 == 0 ? 0 : ((s32)m22 == (u32)1 << 31 && (s32)v31 == -1) ? (s32)m22 : (s32)m22 / (s32)v31);
    f32 v33 = At<f32>(frame, 0x8);
    u32 t7 = (u32)(m22 - t6 * v31);
    u32 v34 = At<u32>((void*)v32, 0x0);
    u32 v35 = At<u32>(frame, 0xC);
    f32 t8 = (f32)(s32)t7;
    u32 t9 = (u32)(0x3039u + v34 * 0x41C64E6Du);
    At<u32>((void*)v32, 0x0) = t9;
    f32 v36 = At<f32>(frame, 0x0);
    f32 v37 = At<f32>(frame, 0x4);
    u64 v38 = At<u64>((void*)m20, 0x10);
    f32 t10 = (f32)__builtin_bit_cast(s32, v37);
    u32 v39 = At<u32>((void*)v38, 0x0);
    u32 t11 = (u32)(0x3039u + v39 * 0x41C64E6Du);
    At<u32>((void*)v38, 0x0) = t11;
    u32 t12 = (u32)(t11 & 0xFFFFFFFu);
    f32 t13 = 360.0f / t10;
    f32 t14 = t13 * 0.5f;
    f32 t15 = __builtin_elementwise_fma(t8, t13, t14);
    f32 t16 = v36 * t14;
    f32 t17 = (f32)(u32)t12;
    f32 t18 = t16 + t16;
    f32 t19 = t17 * 3.725290298461914e-09f;
    f32 t20 = __builtin_elementwise_fma(t19, t18, -(t16));
    f32 t21 = t15 + t20;
    f32 t22 = t21 + -180.0f;
    f32 v40 = At<f32>(G_71013BEF24, 0);
    f32 v41 = At<f32>(G_71013BED30, 0);
    f32 t23 = t22 * v40;
    f32 t24 = __builtin_fabsf(t23);
    f32 m23;
    if (t24 <= v41) {
        m23 = t23;
    } else {
        f32 v42 = At<f32>(G_71013BEE04, 0);
        f32 v43 = At<f32>(G_71013BEC34, 0);
        f32 t25 = t23 * v42;
        f32 t26 = __builtin_bit_cast(f32, (u32)(t25 != t25 ? 0 : t25 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t25 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t25));
        f32 t27 = (f32)__builtin_bit_cast(s32, t26);
        f32 t28 = __builtin_elementwise_fma(t27, v43, t23);
        f32 t29 = t28 + v43;
        f32 v44 = At<f32>(G_71013BE478, 0);
        f32 v45 = At<f32>(G_71013BEB2C, 0);
        f32 t30 = t28 + v44;
        f32 t31 = t28 + v45;
        f32 t32 = v45 - t28;
        f32 t33 = (t32 >= 0.0f) ? t30 : t28;
        f32 t34 = (t31 >= 0.0f) ? t29 : t33;
        m23 = t34;
    }
    f32 v46 = At<f32>(G_71013BE9B0, 0);
    f32 t35 = m23 + v46;
    f32 t36 = __builtin_fabsf(t35);
    f32 m28;
    f32 m29;
    if (t36 <= v41) {
        m28 = t35;
        m29 = t36;
    } else {
        f32 v47 = At<f32>(G_71013BEE04, 0);
        f32 v48 = At<f32>(G_71013BEC34, 0);
        f32 t37 = t35 * v47;
        f32 t38 = __builtin_bit_cast(f32, (u32)(t37 != t37 ? 0 : t37 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t37 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t37));
        f32 t39 = (f32)__builtin_bit_cast(s32, t38);
        f32 t40 = __builtin_elementwise_fma(t39, v48, t35);
        f32 t41 = t40 + v48;
        f32 v49 = At<f32>(G_71013BE478, 0);
        f32 v50 = At<f32>(G_71013BEB2C, 0);
        f32 t42 = t40 + v49;
        f32 t43 = t40 + v50;
        f32 t44 = v50 - t40;
        f32 t45 = (t44 >= 0.0f) ? t42 : t40;
        f32 t46 = (t43 >= 0.0f) ? t41 : t45;
        f32 t47 = __builtin_fabsf(t46);
        m28 = t46;
        m29 = t47;
    }
    f32 t48 = (f32)(s32)v35;
    u32 t49 = (u32)(t9 & 0xFFFFFFFu);
    f32 t50 = (f32)(s32)t6;
    f32 v51 = At<f32>(G_71013BE860, 0);
    f32 t51 = v51 / t48;
    f32 v52 = At<f32>(G_71013BEBF8, 0);
    f32 t52 = __builtin_elementwise_fma(t50, t51, v52);
    f32 t53 = t51 * 0.5f;
    f32 t54 = (f32)(u32)t49;
    f32 t55 = v33 * t53;
    f32 t56 = t53 + t52;
    f32 t57 = t54 * 3.725290298461914e-09f;
    f32 t58 = t55 + t55;
    f32 t59 = __builtin_elementwise_fma(t57, t58, -(t55));
    f32 t60 = t59 + t56;
    f32 t61 = __builtin_elementwise_fma(-(t60), t60, 1.0f);
    f32 m33;
    if (!(t61 > 0.0f)) {
        m33 = 0.0f;  // cold
    } else {
        v4f t62 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v53 = At<f64>(G_71013BF2E0, 0);
        v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), t62, 0);
        v4f t64 = vcombine_f32(vget_low_f32(vmaxq_f32(t63, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t65 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t64)), vdup_n_f32(0));
        v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t65)), vdup_n_f32(0));
        v4f t67 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t64, t66)), vdup_n_f32(0));
        v4f t68 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t67)), vdup_n_f32(0));
        v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t68)), vdup_n_f32(0));
        v4f t70 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t64, t69)), vdup_n_f32(0));
        v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t70)), vdup_n_f32(0));
        f32 t72 = t61 * vgetq_lane_f32(t71, 0);
        m33 = t72;
    }
    f32 v54 = At<f32>(G_71013BEDBC, 0);
    f32 v55 = At<f32>(G_71013BEA84, 0);
    f32 t73 = m28 * v54;
    [[gnu::nodebug]] f32 t74 = m23 * v54;
    [[gnu::nodebug]] f32 t75 = m29 * t73;
    f32 t76 = __builtin_fabsf(m23);
    f32 t77 = __builtin_elementwise_fma(m28, v55, t75);
    f32 t78 = t74 * t76;
    f32 t79 = __builtin_elementwise_fma(m23, v55, t78);
    f32 v56 = At<f32>(G_71013BE65C, 0);
    f32 t80 = __builtin_fabsf(t77);
    f32 t81 = __builtin_fabsf(t79);
    f32 t82 = __builtin_elementwise_fma(t77, t80, -(t77));
    f32 t83 = __builtin_elementwise_fma(t79, t81, -(t79));
    f32 t84 = __builtin_elementwise_fma(t82, v56, t77);
    f32 v57 = At<f32>(frame, 0x3C);
    f32 t85 = __builtin_elementwise_fma(t83, v56, t79);
    f32 v58 = At<f32>(frame, 0x18);
    f32 t86 = t60 * v57;
    f32 t87 = t84 * m33;
    f32 t88 = t85 * m33;
    f32 v59 = At<f32>(frame, 0x10);
    f32 v60 = At<f32>(frame, 0x14);
    f32 t89 = t86 + v60;
    f32 t90 = t88 * v57;
    f32 t91 = v57 * t87;
    f32 t92 = v59 + t90;
    f32 v61 = At<f32>(frame, 0x38);
    f32 t93 = t91 + v58;
    f32 t94 = t60 * v61;
    f32 t95 = t88 * v61;
    At<f32>(a3, 0x0) = t92;
    At<f32>(a3, 0x4) = t89;
    f32 t96 = t87 * v61;
    At<f32>(a3, 0x8) = t93;
    At<f32>(a4, 0x0) = t95;
    At<f32>(a4, 0x4) = t94;
    At<f32>(a4, 0x8) = t96;
    return 0x1;
}
