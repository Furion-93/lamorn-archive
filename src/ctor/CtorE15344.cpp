// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71013CE3D4[] __asm__("g_71013CE3D4");
extern u8 G_7101874758[] __asm__("g_7101874758") __attribute__((aligned(8)));
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjE15344 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u32 InitE15344(ObjE15344* self, u8* a1, u64 a2, u8* a3);

// 0x7100E15344
u32 InitE15344(ObjE15344* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x68) = 0x3F800000;
    At<u32>(frame, 0x6C) = 0x3F800000;
    u64 v1 = At<u64>(G_71013CE3CC, 0);
    u64 v2 = At<u64>(G_71013CE3D4, 0);
    At<u32>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    At<u8>(frame, 0xC) = 0x0;
    At<u64>(frame, 0x20) = v1;
    At<u64>(frame, 0x28) = v2;
    At<u8>(frame, 0x8) = 0x1;
    u64 v3 = At<u64>((void*)v0, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x28);
    ((void (*)(u64, void*, u64, void*))v4)(v0, a1, a2, (frame + 0x6C));
    u64 v5 = self->mUnk20;
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x28);
    ((void (*)(u64, void*, u64, void*))v7)(v5, a1, (u64)(u32)a2, (frame + 0x68));
    u64 v8 = self->mUnk28;
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x50);
    ((void (*)(u64, void*, u64, void*))v10)(v8, a1, (u64)(u32)a2, (frame + 0x20));
    u64 v11 = self->mUnk30;
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x30);
    ((void (*)(u64, void*, u64, void*))v13)(v11, a1, (u64)(u32)a2, (frame + 0x10));
    u64 v14 = self->mUnk38;
    u64 v15 = At<u64>((void*)v14, 0x0);
    u64 v16 = At<u64>((void*)v15, 0x10);
    ((void (*)(u64, void*, u64, void*))v16)(v14, a1, (u64)(u32)a2, (frame + 0xC));
    u64 v17 = self->mUnk40;
    u64 v18 = At<u64>((void*)v17, 0x0);
    u64 v19 = At<u64>((void*)v18, 0x10);
    ((void (*)(u64, void*, u64, void*))v19)(v17, a1, (u64)(u32)a2, (frame + 0x8));
    u64 v20 = At<u64>(a1, 0x10);
    f32 v21 = At<f32>(frame, 0x68);
    u32 v22 = At<u32>((void*)v20, 0x0);
    u32 t0 = (u32)(0x3039u + v22 * 0x41C64E6Du);
    At<u32>((void*)v20, 0x0) = t0;
    u32 t1 = (u32)(t0 & 0xFFFFFFFu);
    f32 t2 = (f32)(u32)t1;
    u32 v23 = (u32)At<u8>(frame, 0xC);
    f32 t3 = t2 * 3.725290298461914e-09f;
    f32 t4 = __builtin_elementwise_fma(t3, v21, 0.0f);
    f32 m9;
    f32 m10;
    if (v23 != 0) {
        u32 v24 = (u32)At<u8>(frame, 0x8);  // cold
        f32 m4;  // cold
        f32 m5;  // cold
        if (v24 == 0) {  // cold
            m4 = 1.0f;  // cold
            m5 = t4;  // cold
        } else {
            u64 v25 = At<u64>(a1, 0x10);  // cold
            f32 v26 = At<f32>(frame, 0x68);  // cold
            f32 v27 = At<f32>(frame, 0x6C);  // cold
            f32 t5 = v27 + v26;  // cold
            u32 v28 = At<u32>((void*)v25, 0x0);  // cold
            u32 t6 = (u32)(0x3039u + v28 * 0x41C64E6Du);  // cold
            f32 t7 = v27 / t5;  // cold
            At<u32>((void*)v25, 0x0) = t6;  // cold
            u32 t8 = (u32)(t6 & 0xFFFFFFFu);  // cold
            f32 t9 = (f32)(u32)t8;  // cold
            f32 t10 = t9 * 3.725290298461914e-09f;  // cold
            f32 t11 = t10 + 0.0f;  // cold
            f32 m0;  // cold
            f32 m1;  // cold
            if (!(t11 < t7)) {  // cold
                m0 = 1.0f;  // cold
                m1 = t4;  // cold
            } else {
                u64 v29 = At<u64>(a1, 0x10);  // cold
                f32 t12 = t7 * 0.5f;  // cold
                u32 v30 = At<u32>((void*)v29, 0x0);  // cold
                u32 t13 = (u32)(0x3039u + v30 * 0x41C64E6Du);  // cold
                u32 t14 = (u32)(t13 & 0xFFFFFFFu);  // cold
                At<u32>((void*)v29, 0x0) = t13;  // cold
                f32 t15 = (f32)(u32)t14;  // cold
                f32 t16 = t15 * 3.725290298461914e-09f;  // cold
                f32 v31 = At<f32>(frame, 0x68);  // cold
                f32 t17 = t16 + 0.0f;  // cold
                f32 t18 = (t11 < t12) ? 0.0f : v31;  // cold
                m0 = t17;  // cold
                m1 = t18;  // cold
            }
            m4 = m0;  // cold
            m5 = m1;  // cold
        }
        m9 = m4;  // cold
        m10 = m5;  // cold
    } else {
        u64 v32 = At<u64>(a1, 0x10);
        u32 v33 = At<u32>((void*)v32, 0x0);
        u32 t19 = (u32)(0x3039u + v33 * 0x41C64E6Du);
        At<u32>((void*)v32, 0x0) = t19;
        u32 t20 = (u32)(t19 & 0xFFFFFFFu);
        f32 t21 = (f32)(u32)t20;
        f32 t22 = t21 * 3.725290298461914e-09f;
        f32 t23 = t22 + 0.0f;
        m9 = t23;
        m10 = t4;
    }
    v4f t24 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 v34 = At<u64>(a1, 0x10);
    f32 v35 = At<f32>(frame, 0x6C);
    v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m9, vdupq_n_f32(0), 0), 0), t24, 0);
    u32 v36 = At<u32>((void*)v34, 0x0);
    u32 t26 = (u32)(0x3039u + v36 * 0x41C64E6Du);
    v4f t27 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t25)), vdup_n_f32(0));
    u32 t28 = (u32)(t26 & 0xFFFFFFFu);
    At<u32>((void*)v34, 0x0) = t26;
    v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t27)), vdup_n_f32(0));
    v4f t30 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t25, t29)), vdup_n_f32(0));
    v4f t31 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t25, vdupq_n_f32(0)))), vdup_n_f32(0));
    v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t30)), vdup_n_f32(0));
    v4f t33 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t32), vreinterpretq_u32_f32(t31)))), vdup_n_f32(0));
    f32 t34 = m9 * vgetq_lane_f32(t33, 0);
    f32 t35 = (f32)(u32)t28;
    f32 t36 = v35 * t34;
    f32 t37 = t35 * 3.725290298461914e-09f;
    f32 v37 = At<f32>(G_71013BE478, 0);
    f32 t38 = __builtin_elementwise_fma(t37, v37, 0.0f);
    f32 t39 = t38 * 0.5f;
    f32 r6 = Fn_cosf(t39);
    f32 r7 = Fn_sinf(t39);
    f32 v38 = At<f32>(G_7101874758, 0x8);
    f32 v39 = At<f32>(G_7101874758, 0);
    f32 v40 = At<f32>(G_7101874758, 0x4);
    f32 v41 = At<f32>(G_7101874758, 0xC);
    f32 v42 = At<f32>(G_7101874758, 0x10);
    f32 t40 = r7 * v40;
    f32 v43 = At<f32>(G_7101874758, 0x14);
    f32 t41 = t36 * v42;
    f32 t42 = m10 * v40;
    f32 t43 = r7 * v39;
    f32 t44 = r7 * v38;
    f32 t45 = t36 * v41;
    f32 t46 = t36 * v43;
    f32 t47 = m10 * v39;
    f32 t48 = m10 * v38;
    f32 t49 = t40 * t41;
    f32 t50 = __builtin_elementwise_fma(t43, t45, t49);
    f32 t51 = t40 * t46;
    f32 t52 = __builtin_elementwise_fma(r6, t45, t51);
    f32 t53 = t44 * t45;
    f32 t54 = __builtin_elementwise_fma(r6, t41, t53);
    f32 t55 = t43 * t41;
    f32 t56 = __builtin_elementwise_fma(r6, t46, t55);
    f32 t57 = __builtin_elementwise_fma(-(t41), t44, t52);
    f32 t58 = __builtin_elementwise_fma(t44, t46, t50);
    f32 t59 = __builtin_elementwise_fma(-(t46), t43, t54);
    f32 t60 = __builtin_elementwise_fma(-(t45), t40, t56);
    [[gnu::nodebug]] f32 t61 = t43 * t58;
    [[gnu::nodebug]] f32 t62 = __builtin_elementwise_fma(t57, r6, t61);
    [[gnu::nodebug]] f32 t63 = t40 * t58;
    [[gnu::nodebug]] f32 t64 = __builtin_elementwise_fma(t59, r6, t63);
    f32 t65 = t44 * t58;
    f32 t66 = __builtin_elementwise_fma(t60, r6, t65);
    [[gnu::nodebug]] f32 t67 = __builtin_elementwise_fma(-(t59), t44, t62);
    [[gnu::nodebug]] f32 t68 = __builtin_elementwise_fma(-(t60), t43, t64);
    f32 t69 = __builtin_elementwise_fma(-(t57), t40, t66);
    f32 t70 = __builtin_elementwise_fma(t40, t60, t67);
    f32 t71 = __builtin_elementwise_fma(t44, t57, t68);
    f32 t72 = __builtin_elementwise_fma(t43, t59, t69);
    f32 t73 = t47 + t70;
    f32 v44 = At<f32>(frame, 0x28);
    f32 v45 = At<f32>(frame, 0x2C);
    f32 t74 = t42 + t71;
    f32 v46 = At<f32>(frame, 0x20);
    f32 v47 = At<f32>(frame, 0x24);
    f32 t75 = t48 + t72;
    f32 v48 = At<f32>(frame, 0x18);
    f32 t76 = v44 * t74;
    f32 t77 = __builtin_elementwise_fma(v47, t73, t76);
    [[gnu::nodebug]] f32 t78 = v44 * t75;
    [[gnu::nodebug]] f32 t79 = __builtin_elementwise_fma(v46, t73, t78);
    f32 t80 = v45 * t73;
    f32 t81 = __builtin_elementwise_fma(v46, t74, t80);
    f32 t82 = v47 * t74;
    f32 t83 = __builtin_elementwise_fma(v46, t75, t82);
    f32 t84 = __builtin_elementwise_fma(v45, t75, t77);
    f32 t85 = __builtin_elementwise_fma(-(t74), v45, t79);
    f32 t86 = __builtin_elementwise_fma(-(t75), v47, t81);
    f32 t87 = __builtin_elementwise_fma(-(t73), v44, t83);
    f32 t88 = v47 * t84;
    f32 t89 = __builtin_elementwise_fma(t85, v46, t88);
    f32 t90 = v44 * t84;
    f32 t91 = __builtin_elementwise_fma(t86, v46, t90);
    f32 t92 = v45 * t84;
    f32 t93 = __builtin_elementwise_fma(t87, v46, t92);
    f32 t94 = __builtin_elementwise_fma(-(t86), v45, t89);
    f32 t95 = __builtin_elementwise_fma(-(t87), v47, t91);
    [[gnu::nodebug]] f32 t96 = __builtin_elementwise_fma(-(t85), v44, t93);
    f32 t97 = __builtin_elementwise_fma(v44, t87, t94);
    f32 t98 = __builtin_elementwise_fma(v45, t85, t95);
    f32 t99 = __builtin_elementwise_fma(v47, t86, t96);
    f32 v49 = At<f32>(frame, 0x10);
    f32 v50 = At<f32>(frame, 0x14);
    f32 t100 = v49 + t97;
    f32 t101 = v50 + t98;
    f32 t102 = v48 + t99;
    At<f32>(a3, 0x0) = t100;
    At<f32>(a3, 0x4) = t101;
    At<f32>(a3, 0x8) = t102;
    return 0x1;
}
