// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEDB0 __asm__("g_71013BEDB0");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_Init262160(void*, u64, u64, u64, void*) __asm__("_Z10Init262160P9Obj262160PhS1_S1_S1_");

struct Obj261A70 {
    u64 mUnk00;  // 0x00
};

u32 Init261A70(Obj261A70* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6);

// 0x7100261A70
u32 Init261A70(Obj261A70* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x560];
    u64 v0 = self->mUnk00;
    At<u64>(frame, 0x28) = a4;
    At<u64>(frame, 0x10) = a1;
    At<void*>(frame, 0x18) = self;
    u64 v1 = At<u64>((void*)v0, 0x10);
    new ((frame + 0x40)) Result(((Result (*)(void*))v1)(self));
    f32 v2 = At<f32>(a6, 0x0);
    f32 v3 = G_71013BEEAC;
    u64 t0 = (u64)((u64)(u64)((frame + 0x40)) | 0x8ull);
    f32 v4 = At<f32>(frame, 0x40);
    f32 v5 = At<f32>(a5, 0x8);
    f32 v6 = At<f32>(frame, 0x54);
    At<void*>(frame, 0x8) = a6;
    At<void*>(frame, 0x38) = a5;
    f32 t1 = v2 + v3;
    f32 t2 = t1 * v5;
    f32 v7 = At<f32>(a5, 0x0);
    f32 v8 = At<f32>(a5, 0x4);
    f32 t3 = v7 * t1;
    f32 t4 = t1 * v8;
    f32 v9 = At<f32>(frame, 0x4C);
    f32 t5 = t3 + v4;
    f32 v10 = At<f32>(frame, 0x44);
    f32 v11 = At<f32>(frame, 0x48);
    f32 t6 = t3 + v9;
    f32 v12 = At<f32>(frame, 0x50);
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t8 = t2 + v11;
    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t10 = t4 + v10;
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t12 = t4 + v12;
    f64 v13 = At<f64>(frame, 0x4C);
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 1);
    v4f t15 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)), t14)), vdup_n_f32(0));
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t9, 1);
    v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, t13)), vdup_n_f32(0));
    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t11, 1);
    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 1);
    f32 t20 = t2 + v6;
    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t16, 2);
    u64 v14 = At<u64>(frame, 0x40);
    u64 v15 = At<u64>(frame, 0x48);
    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t18, 2);
    v4f t23 = vsetq_lane_f32(0.0f, t17, 1);
    At<f64>(frame, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t15), 0);
    v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, t19)), vdup_n_f32(0));
    v4f t25 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), t21);
    v4f t26 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0), vreinterpretq_u64_f32(t15), 1));
    At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);
    At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t25, 2);
    u64 v16 = At<u64>(frame, 0x40);
    u64 v17 = At<u64>(frame, 0x48);
    At<f64>(frame, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t24), 0);
    v4f t27 = vmaxq_f32(t26, t22);
    At<f32>(frame, 0x54) = vgetq_lane_f32(t27, 2);
    v4f t28 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), t22);
    At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t28, 2);
    u32 v18 = (u32)At<u8>(a2, 0x40);
    At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t28), 0);
    void* m0;
    if (v18 != 0) {
        m0 = (u8*)a2 + 0x38;  // cold
    } else {
        m0 = (u8*)a2 + 0x48;
    }
    u64 v19 = At<u64>((void*)m0, 0x0);
    At<u32>(frame, 0x34) = 0x0;
    At<u64>(frame, 0xE0) = 0x1;
    At<void*>(frame, 0x20) = (frame + 0xE4);
    u64 t29 = (u64)((u64)(u64)((frame + 0x80)) | 0x8ull);
    v4f l0 = t24;
    v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    u64 l2 = (u64)(u64)a2;
    u64 l3 = (u64)(u64)(frame + 0xE4);
    u64 l4 = (u64)(u64)(frame + 0xA0);
    u64 l5 = 0xC;
    u64 l6 = 0x14;
    u64 l7 = 0x1;
    u64 l8 = 0x0;
    for (;;) {
        u32 t30 = (u32)((u32)l7 - 0x1u);
        u64 v20 = At<u64>((void*)v19, 0x30);
        u64 t31 = (u64)((u8*)l3) + ((u64)(s32)t30 << 2);
        u64 v21 = (u64)(s32)At<u32>((void*)t31, 0x0);
        At<u32>(frame, 0xE0) = t30;
        u64 t32 = (u64)(v20 + (v21 << 5));
        u32 v22 = (u32)At<u16>((void*)t32, 0x1E);
        u64 m131;
        v4f m115;
        u64 m120;
        u64 m123;
        u64 m124;
        u64 m125;
        u64 m126;
        u64 m132;
        if (v22 != 0) {
            v4f m76;
            u64 m81;
            u64 m84;
            u64 m85;
            u64 m86;
            u64 m87;
            u64 m92;
            if (v22 != 0x1u) {
                m76 = l1;
                m81 = l2;
                m84 = l3;
                m85 = l4;
                m86 = l5;
                m87 = l6;
                m92 = l8;
            } else {
                u32 v23 = (u32)At<u16>((void*)t32, 0x1C);
                v4f m56;
                u64 m61;
                u64 m64;
                u64 m65;
                u64 m66;
                u64 m67;
                u64 m71;
                if (v23 == 0) {
                    m56 = l1;
                    m61 = l2;
                    m64 = l3;
                    m65 = l4;
                    m66 = l5;
                    m67 = l6;
                    m71 = l8;
                } else {
                    u64 v24 = (u64)(s32)At<u32>((void*)t32, 0x18);
                    u64 t33 = (u64)(v24 << 4);
                    v4f m40;
                    u64 m49;
                    u64 m50;
                    u64 m51;
                    v4f l9 = l0;
                    v4f l10 = l1;
                    u64 l11 = l2;
                    u64 l12 = l4;
                    u64 l13 = l5;
                    u64 l14 = l6;
                    u64 l15 = v24;
                    u64 l16 = t33;
                    for (;;) {
                        u64 v25 = At<u64>(a3, 0x0);
                        u64 v26 = At<u64>(a3, 0x8);
                        u64 v27 = At<u64>(a3, 0x10);
                        u64 v28 = At<u64>(a3, 0x18);
                        u64 v29 = At<u64>((void*)v19, 0x20);
                        u64 t34 = (u64)(v29 + l16);
                        u64 v30 = At<u64>(a3, 0x20);
                        u64 v31 = At<u64>(a3, 0x28);
                        u64 v32 = At<u64>((void*)v19, 0x10);
                        u64 v33 = (u64)(s32)At<u32>((void*)t34, 0x8);
                        v4f t35 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
                        u64 v34 = (u64)(s32)At<u32>((void*)t34, 0x0);
                        u64 v35 = (u64)(s32)At<u32>((void*)t34, 0x4);
                        u64 t36 = (u64)(v32 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)(u32)l13);
                        u64 v36 = (u64)(s16)At<u16>((void*)t34, 0xC);
                        v4f t37 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
                        v4f t38 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), l10);
                        v4f t39 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), l10);
                        u64 t40 = (u64)(v32 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)(u32)l13);
                        u64 t41 = (u64)(v32 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)(u32)l13);
                        f64 v37 = At<f64>((void*)t36, 0x0);
                        v4f t42 = vzip1q_f32(t35, t38);
                        v4f t43 = vzip2q_f32(t35, t38);
                        v4f t44 = vzip1q_f32(t37, t39);
                        v4f t45 = vzip2q_f32(t37, t39);
                        f64 v38 = At<f64>((void*)t40, 0x0);
                        u32 v39 = At<u32>((void*)t40, 0x8);
                        u32 v40 = At<u32>((void*)t36, 0x8);
                        f64 v41 = At<f64>((void*)t41, 0x0);
                        u32 v42 = At<u32>((void*)t41, 0x8);
                        v4f t46 = vmulxq_laneq_f32(t42, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)), 0);
                        v4f t47 = vfmaq_laneq_f32(t46, t43, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)), 1);
                        f64 t48 = __builtin_bit_cast(f64, (u64)v39);
                        v4f t49 = vmulxq_laneq_f32(t42, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)), 0);
                        v4f t50 = vfmaq_laneq_f32(t49, t43, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)), 1);
                        f64 t51 = __builtin_bit_cast(f64, (u64)v42);
                        u64 v43 = At<u64>((void*)v19, 0x40);
                        v4f t52 = vmulxq_laneq_f32(t42, vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0)), 0);
                        v4f t53 = vfmaq_laneq_f32(t52, t43, vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0)), 1);
                        u64 t54 = (u64)(v43 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)(u32)l14);
                        v4f t55 = vfmaq_laneq_f32(t47, t44, vreinterpretq_f32_f64(vsetq_lane_f64(t48, vdupq_n_f64(0), 0)), 0);
                        f64 t56 = __builtin_bit_cast(f64, (u64)v40);
                        v4f t57 = vfmaq_laneq_f32(t53, t44, vreinterpretq_f32_f64(vsetq_lane_f64(t51, vdupq_n_f64(0), 0)), 0);
                        u64 v44 = At<u64>((void*)t54, 0x0);
                        u64 v45 = At<u64>((void*)t54, 0x8);
                        u32 v46 = At<u32>((void*)t54, 0x10);
                        v4f t58 = vfmaq_laneq_f32(t50, t44, vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0)), 0);
                        At<u32>(frame, 0xD4) = v46;
                        At<u64>(frame, 0xC4) = v44;
                        At<u64>(frame, 0xCC) = v45;
                        v4f t59 = vaddq_f32(t45, t55);
                        v4f t60 = vextq_f32(t59, t59, 2);
                        v4f t61 = vaddq_f32(t45, t58);
                        At<f64>(frame, 0xA0) = vgetq_lane_f64(vreinterpretq_f64_f32(t59), 0);
                        v4f t62 = vaddq_f32(t45, t57);
                        At<f32>((void*)l12, 0x8) = vgetq_lane_f32(t59, 2);
                        At<f64>(frame, 0x8C) = vgetq_lane_f64(vreinterpretq_f64_f32(t59), 0);
                        v4f t63 = vsetq_lane_f32(0.0f, t60, 1);
                        At<f32>((void*)l12, 0x14) = vgetq_lane_f32(t61, 2);
                        u64 v47 = At<u64>(frame, 0xA0);
                        At<f64>(frame, 0xAC) = vgetq_lane_f64(vreinterpretq_f64_f32(t61), 0);
                        At<f64>(frame, 0xB8) = vgetq_lane_f64(vreinterpretq_f64_f32(t62), 0);
                        At<u64>(frame, 0x80) = v47;
                        u32 v48 = At<u32>(frame, 0xA8);
                        v4f t64 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t63), 0), vreinterpretq_u64_f32(t59), 1));
                        v4f t65 = vextq_f32(t61, t61, 2);
                        At<u32>(frame, 0x88) = v48;
                        v4f t66 = vsetq_lane_f32(0.0f, t65, 1);
                        At<f32>((void*)l12, 0x20) = vgetq_lane_f32(t62, 2);
                        v4f t67 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t66), 0), vreinterpretq_u64_f32(t61), 1));
                        u64 v49 = At<u64>(frame, 0x80);
                        u64 v50 = At<u64>(frame, 0x88);
                        v4f t68 = vmaxq_f32(t64, t67);
                        v4f t69 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), t67);
                        At<f64>(frame, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t69), 0);
                        u32 t70 = __builtin_bit_cast(u32, vgetq_lane_f32(t68, 2));
                        At<f32>((void*)t29, 0x0) = vgetq_lane_f32(t69, 2);
                        v4f t71 = vcombine_f32(vget_low_f32(vmaxq_f32(t59, t61)), vdup_n_f32(0));
                        At<f64>(frame, 0x8C) = vgetq_lane_f64(vreinterpretq_f64_f32(t71), 0);
                        v4f t72 = vcombine_f32(vget_low_f32(vmaxq_f32(t71, t62)), vdup_n_f32(0));
                        f64 t73 = __builtin_bit_cast(f64, (u64)t70);
                        u32 v51 = At<u32>(frame, 0x54);
                        v4f t74 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t73, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t71), 1));
                        v4f t75 = vextq_f32(t62, t62, 2);
                        v4f t76 = vsetq_lane_f32(0.0f, t75, 1);
                        v4f t77 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t76), 0), vreinterpretq_u64_f32(t62), 1));
                        u64 v52 = At<u64>(frame, 0x80);
                        u64 v53 = At<u64>(frame, 0x88);
                        At<f64>(frame, 0x8C) = vgetq_lane_f64(vreinterpretq_f64_f32(t72), 0);
                        v4f t78 = vmaxq_f32(t74, t77);
                        v4f t79 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), t77);
                        f64 t80 = __builtin_bit_cast(f64, (u64)v51);
                        u32 t81 = __builtin_bit_cast(u32, vgetq_lane_f32(t78, 2));
                        At<f64>(frame, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t79), 0);
                        At<f32>((void*)t29, 0x0) = vgetq_lane_f32(t79, 2);
                        f64 v54 = At<f64>(frame, 0x4C);
                        f64 t82 = __builtin_bit_cast(f64, (u64)t81);
                        v4f t83 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0))), 1));
                        v4f t84 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t72), 1));
                        u64 v55 = At<u64>(frame, 0x40);
                        u64 v56 = At<u64>(frame, 0x48);
                        v4f t85 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), t84));
                        u64 v57 = At<u64>(frame, 0x80);
                        u64 v58 = At<u64>(frame, 0x88);
                        v4f t86 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), t83));
                        v4f t87 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t86), vreinterpretq_u32_f32(t85)));
                        v4f t88 = vsetq_lane_f32(0.0f, t87, 3);
                        v4f t89 = vextq_f32(t88, t88, 2);
                        v4f t90 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t89), vreinterpretq_u32_f32(t87)))), vdup_n_f32(0));
                        v4f t91 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t90)), vget_low_u32(vreinterpretq_u32_f32(t90))), vdup_n_u32(0)));
                        u32 t92 = __builtin_bit_cast(u32, vgetq_lane_f32(t91, 0));
                        v4f m22;
                        u64 m31;
                        u64 m32;
                        u64 m33;
                        if (t92 == 0) {
                            u64 t93 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t59), 0));
                            u64 t94 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t62), 0));
                            u64 t95 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t61), 0));
                            u64 t96 = (u64)(t93 >> 32);
                            f32 t97 = vgetq_lane_f32(t59, 2);
                            u64 t98 = (u64)(t94 >> 32);
                            f32 t99 = vgetq_lane_f32(t61, 2);
                            u64 t100 = (u64)(t95 >> 32);
                            f32 t101 = vgetq_lane_f32(t62, 2);
                            f32 t102 = __builtin_bit_cast(f32, (u32)t93);
                            f32 t103 = __builtin_bit_cast(f32, (u32)t96);
                            f32 t104 = __builtin_bit_cast(f32, (u32)t98);
                            f32 t105 = __builtin_bit_cast(f32, (u32)t100);
                            f32 t106 = t105 - t103;
                            f32 t107 = __builtin_bit_cast(f32, (u32)t94);
                            f32 t108 = __builtin_bit_cast(f32, (u32)t95);
                            f32 t109 = t104 - t103;
                            f32 t110 = t99 - t97;
                            f32 t111 = t101 - t97;
                            f32 t112 = t108 - t102;
                            f32 t113 = t107 - t102;
                            f32 t114 = -(t109 * t110);
                            f32 t115 = __builtin_elementwise_fma(t106, t111, t114);
                            f32 t116 = -(t113 * t106);
                            f32 t117 = __builtin_elementwise_fma(t112, t109, t116);
                            f32 t118 = -(t111 * t112);
                            f32 t119 = __builtin_elementwise_fma(t110, t113, t118);
                            u32 v59 = At<u32>(frame, 0xCC);
                            u32 v60 = At<u32>(frame, 0xD0);
                            u32 v61 = At<u32>(frame, 0xD4);
                            u32 v62 = At<u32>((void*)l11, 0x1C);
                            u32 v63 = At<u32>((void*)l11, 0x20);
                            u32 t120 = (u32)(v62 | v60);
                            u32 v64 = At<u32>((void*)l11, 0x14);
                            u32 v65 = At<u32>((void*)l11, 0x18);
                            u64 v66 = At<u64>(frame, 0x28);
                            u32 t121 = (u32)(v63 | v61);
                            u32 v67 = At<u32>(frame, 0xC4);
                            u32 v68 = At<u32>(frame, 0xC8);
                            u32 t122 = (u32)(((v64 != 0x450076D4u) ? v64 == 0x1344B4AAu : 1) ? v68 : v64);
                            At<u32>(frame, 0x60) = v67;
                            At<u32>(frame, 0x64) = t122;
                            u64 v69 = At<u64>((void*)v66, 0x0);
                            u64 v70 = At<u64>(frame, 0x38);
                            u32 t123 = (u32)((v65 == 0x1344B4AAu) ? v59 : v65);
                            At<u32>(frame, 0x68) = t123;
                            At<u32>(frame, 0x6C) = t120;
                            At<u32>(frame, 0x70) = t121;
                            u64 v71 = At<u64>((void*)v69, 0x20);
                            v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), l10, 0);
                            v4f t125 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
                            v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 1);
                            v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t127), vget_low_f32(t127)), vdup_n_f32(0));
                            v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), t124, 1);
                            v4f t130 = vcombine_f32(vget_low_f32(vaddq_f32(t126, t128)), vdup_n_f32(0));
                            v4f t131 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0), t129, 2);
                            v4f t132 = vcombine_f32(vpadd_f32(vget_low_f32(t130), vget_low_f32(t130)), vdup_n_f32(0));
                            v4f t133 = vcombine_f32(vrsqrte_f32(vget_low_f32(t132)), vdup_n_f32(0));
                            v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
                            v4f t135 = vcombine_f32(vrsqrts_f32(vget_low_f32(t132), vget_low_f32(t134)), vdup_n_f32(0));
                            v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t135)), vdup_n_f32(0));
                            v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
                            v4f t138 = vcombine_f32(vrsqrts_f32(vget_low_f32(t132), vget_low_f32(t137)), vdup_n_f32(0));
                            v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t138)), vdup_n_f32(0));
                            v4f t140 = vmulxq_laneq_f32(t131, t139, 0);
                            At<f64>(frame, 0x74) = vgetq_lane_f64(vreinterpretq_f64_f32(t140), 0);
                            At<f32>(frame, 0x7C) = vgetq_lane_f32(t140, 2);
                            u64 r1 = ((u64 (*)(u64, u64, void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v71)(v66, l11, (frame + 0x60), (frame + 0x74), v70, vgetq_lane_f32(t140, 0), vgetq_lane_f32(t137, 0), vgetq_lane_f32(t131, 0), vgetq_lane_f32(t132, 0), vgetq_lane_f32(t136, 0), vgetq_lane_f32(t135, 0), vgetq_lane_f32(t127, 0), t107);
                            if ((((u32)r1 >> 0) & 1) != 0) {
                                u64 v72 = At<u64>(frame, 0x10);
                                u64 v73 = At<u64>(frame, 0x18);
                                u64 v74 = At<u64>(frame, 0x38);
                                At<u32>(frame, 0x4E4) = 0x0;
                                u64 r2 = Fn_Init262160((frame + 0xA0), v72, v73, v74, (frame + 0x4E4));
                                u32 m11;
                                if ((((u32)r2 >> 0) & 1) != 0) {
                                    u64 v75 = At<u64>(frame, 0x8);  // cold
                                    f32 v76 = At<f32>(frame, 0x4E4);  // cold
                                    f32 v77 = At<f32>((void*)v75, 0x0);  // cold
                                    u32 m7;  // cold
                                    if (v76 < v77) {  // cold
                                        goto tail0;  // cold
                                    }
                                    {
                                        f32 t141 = __builtin_fabsf(v76 - v77);  // cold
                                        f32 v78 = G_71013BEDB0;  // cold
                                        if (t141 < v78) {  // cold
                                            goto tail0;  // cold
                                        }
                                        m7 = 0x0;  // cold
                                        goto tail1;  // cold
                                    }
                                    tail0:;
                                    {
                                        u64 v79 = At<u64>(frame, 0x8);  // cold
                                        At<f32>((void*)v79, 0x0) = v76;  // cold
                                        f32 t142 = __builtin_fabsf(v76);  // cold
                                        u32 t143 = (u32)((!(t142 < v3)) ? 0x2u : 0x0u + 1);  // cold
                                        m7 = t143;  // cold
                                    }
                                    tail1:;
                                    m11 = m7;  // cold
                                } else {
                                    m11 = 0x0;
                                }
                                u32 v80 = At<u32>(frame, 0x34);
                                u32 t144 = (u32)(((v80 != 0x1u) ? m11 != 0x0u : 0) ? m11 : v80);
                                At<u32>(frame, 0x34) = t144;
                            }
                            m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m31 = (u64)(u64)(frame + 0xA0);
                            m32 = 0xC;
                            m33 = 0x14;
                        } else {
                            m22 = l10;
                            m31 = l12;
                            m32 = l13;
                            m33 = l14;
                        }
                        u64 v81 = (u64)(s32)At<u32>((void*)t32, 0x18);
                        u32 v82 = (u32)At<u16>((void*)t32, 0x1C);
                        u64 t145 = (u64)(v81 + (u64)v82);
                        if ((s64)(u64)((u64)l15 + 0x1) < (s64)t145) {
                            v4f nl10 = m22;
                            u64 nl12 = m31;
                            u64 nl13 = m32;
                            u64 nl14 = m33;
                            u64 nl15 = (u64)((u64)l15 + 0x1);
                            u64 nl16 = (u64)((u64)l16 + 0x10);
                            l10 = nl10;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            m40 = m22;
                            m49 = m31;
                            m50 = m32;
                            m51 = m33;
                            break;
                        }
                    }
                    u64 v83 = At<u64>(frame, 0x20);
                    m56 = m40;
                    m61 = l11;
                    m64 = v83;
                    m65 = m49;
                    m66 = m50;
                    m67 = m51;
                    m71 = (u64)((u64)l16 + 0x10);
                }
                m76 = m56;
                m81 = m61;
                m84 = m64;
                m85 = m65;
                m86 = m66;
                m87 = m67;
                m92 = m71;
            }
            m131 = (u64)t30;
            m115 = m76;
            m120 = m81;
            m123 = m84;
            m124 = m85;
            m125 = m86;
            m126 = m87;
            m132 = m92;
        } else {
            u32 v84 = (u32)At<u16>((void*)t32, 0x1C);
            u64 m111;
            if ((u64)v84 == 0) {
                m111 = (u64)t30;
            } else {
                u32 v85 = At<u32>(frame, 0x54);
                f64 v86 = At<f64>(frame, 0x4C);
                u64 v87 = (u64)(s32)At<u32>((void*)t32, 0x18);
                u64 t146 = (u64)(v20 + (v87 << 5));
                f64 t147 = __builtin_bit_cast(f64, (u64)v85);
                u64 v88 = At<u64>(a3, 0x20);
                u64 v89 = At<u64>(a3, 0x28);
                u64 t148 = (u64)(v87 + (u64)v84);
                u64 t149 = (u64)(t146 + 0xCull);
                u64 v90 = At<u64>(frame, 0x40);
                u64 v91 = At<u64>(frame, 0x48);
                u64 v92 = At<u64>(a3, 0x0);
                u64 v93 = At<u64>(a3, 0x8);
                u64 v94 = At<u64>(a3, 0x10);
                u64 v95 = At<u64>(a3, 0x18);
                v4f t150 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t147, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v86, vdupq_n_f64(0), 0))), 1));
                u64 m106;
                u64 l17 = t149;
                u64 l18 = (u64)t30;
                u64 l19 = v87;
                for (;;) {
                    u32 v96 = At<u32>((void*)l17, -0x4);
                    u64 t151 = (u64)((u64)v96 | 0x3F80000000000000ull);
                    f64 v97 = At<f64>((void*)l17, -0xC);
                    f64 t152 = __builtin_bit_cast(f64, t151);
                    u32 v98 = At<u32>((void*)l17, 0x8);
                    u64 t153 = (u64)((u64)v98 | 0x3F80000000000000ull);
                    v4f t154 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t152, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v97, vdupq_n_f64(0), 0))), 1));
                    f64 v99 = At<f64>((void*)l17, 0x0);
                    f64 t155 = __builtin_bit_cast(f64, t153);
                    v4f t156 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t155, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v99, vdupq_n_f64(0), 0))), 1));
                    v4f t157 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), t154);
                    v4f t158 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), t154);
                    v4f t159 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), t154);
                    v4f t160 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), t156);
                    v4f t161 = vminq_f32(t157, t160);
                    v4f t162 = vmaxq_f32(t157, t160);
                    v4f t163 = vextq_f32(t161, t161, 2);
                    v4f t164 = vcombine_f32(vget_low_f32(vaddq_f32(t163, t161)), vdup_n_f32(0));
                    v4f t165 = vextq_f32(t162, t162, 2);
                    v4f t166 = vcombine_f32(vget_low_f32(vaddq_f32(t165, t162)), vdup_n_f32(0));
                    v4f t167 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), t156);
                    v4f t168 = vcombine_f32(vpadd_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
                    v4f t169 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), t156);
                    v4f t170 = vcombine_f32(vpadd_f32(vget_low_f32(t166), vget_low_f32(t166)), vdup_n_f32(0));
                    v4f t171 = vminq_f32(t158, t167);
                    v4f t172 = vmaxq_f32(t158, t167);
                    v4f t173 = vextq_f32(t171, t171, 2);
                    v4f t174 = vcombine_f32(vget_low_f32(vaddq_f32(t173, t171)), vdup_n_f32(0));
                    v4f t175 = vextq_f32(t172, t172, 2);
                    v4f t176 = vcombine_f32(vget_low_f32(vaddq_f32(t175, t172)), vdup_n_f32(0));
                    v4f t177 = vminq_f32(t159, t169);
                    v4f t178 = vcombine_f32(vpadd_f32(vget_low_f32(t174), vget_low_f32(t174)), vdup_n_f32(0));
                    v4f t179 = vmaxq_f32(t159, t169);
                    v4f t180 = vcombine_f32(vpadd_f32(vget_low_f32(t176), vget_low_f32(t176)), vdup_n_f32(0));
                    v4f t181 = vextq_f32(t177, t177, 2);
                    v4f t182 = vcombine_f32(vzip1_f32(vget_low_f32(t168), vget_low_f32(t178)), vdup_n_f32(0));
                    v4f t183 = vcombine_f32(vget_low_f32(vaddq_f32(t181, t177)), vdup_n_f32(0));
                    v4f t184 = vextq_f32(t179, t179, 2);
                    v4f t185 = vcombine_f32(vzip1_f32(vget_low_f32(t170), vget_low_f32(t180)), vdup_n_f32(0));
                    At<f64>(frame, 0xA0) = vgetq_lane_f64(vreinterpretq_f64_f32(t182), 0);
                    v4f t186 = vcombine_f32(vget_low_f32(vaddq_f32(t184, t179)), vdup_n_f32(0));
                    At<f64>(frame, 0xAC) = vgetq_lane_f64(vreinterpretq_f64_f32(t185), 0);
                    v4f t187 = vcombine_f32(vpadd_f32(vget_low_f32(t183), vget_low_f32(t183)), vdup_n_f32(0));
                    v4f t188 = vcombine_f32(vpadd_f32(vget_low_f32(t186), vget_low_f32(t186)), vdup_n_f32(0));
                    At<f32>(frame, 0xA8) = vgetq_lane_f32(t187, 0);
                    u32 t189 = __builtin_bit_cast(u32, vgetq_lane_f32(t188, 0));
                    f64 t190 = __builtin_bit_cast(f64, (u64)t189);
                    v4f t191 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t190, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t185), 1));
                    v4f t192 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), t191));
                    u64 v100 = At<u64>(frame, 0xA0);
                    u64 v101 = At<u64>(frame, 0xA8);
                    v4f t193 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), t150));
                    v4f t194 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t192), vreinterpretq_u32_f32(t193)));
                    v4f t195 = vsetq_lane_f32(0.0f, t194, 3);
                    v4f t196 = vextq_f32(t195, t195, 2);
                    v4f t197 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t196), vreinterpretq_u32_f32(t194)))), vdup_n_f32(0));
                    v4f t198 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t197)), vget_low_u32(vreinterpretq_u32_f32(t197))), vdup_n_u32(0)));
                    u32 t199 = __builtin_bit_cast(u32, vgetq_lane_f32(t198, 0));
                    u64 m97;
                    if (t199 == 0) {
                        u64 t200 = (u64)((u8*)l3) + ((u64)(s32)(u32)l18 << 2);
                        At<u32>((void*)t200, 0x0) = (u32)l19;
                        u32 v102 = At<u32>(frame, 0xE0);
                        u32 t201 = (u32)(v102 + 0x1u);
                        At<u32>(frame, 0xE0) = t201;
                        m97 = (u64)t201;
                    } else {
                        m97 = l18;
                    }
                    if ((s64)(u64)((u64)l19 + 0x1) < (s64)t148) {
                        u64 nl17 = (u64)((u64)l17 + 0x20);
                        u64 nl18 = m97;
                        u64 nl19 = (u64)((u64)l19 + 0x1);
                        l17 = nl17;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        m106 = m97;
                        break;
                    }
                }
                m111 = m106;
            }
            m131 = m111;
            m115 = l1;
            m120 = l2;
            m123 = l3;
            m124 = l4;
            m125 = l5;
            m126 = l6;
            m132 = l8;
        }
        if ((u32)m131 != 0) {
            v4f nl1 = m115;
            u64 nl2 = m120;
            u64 nl3 = m123;
            u64 nl4 = m124;
            u64 nl5 = m125;
            u64 nl6 = m126;
            u64 nl7 = m131;
            u64 nl8 = m132;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            l4 = nl4;
            l5 = nl5;
            l6 = nl6;
            l7 = nl7;
            l8 = nl8;
            continue;
        } else {
            break;
        }
    }
    u32 v103 = At<u32>(frame, 0x34);
    return v103;
}
