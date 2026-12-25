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
extern u8 G_71013BEDB0[] __asm__("g_71013BEDB0");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
void Fn_71000E3B70(void*, void*, void*, void*) __asm__("Fn_71000E3B70");
u64 Fn_Init262160(void*, u64, u64, u64, void*) __asm__("_Z10Init262160P9Obj262160PhS1_S1_S1_");

struct ObjB95470 {
    u64 mUnk00;  // 0x00
};

u32 InitB95470(ObjB95470* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6);

// 0x7100B95470
u32 InitB95470(ObjB95470* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x300];
    u64 v0 = self->mUnk00;
    At<u64>(frame, 0x28) = a4;
    At<u64>(frame, 0x8) = a1;
    At<void*>(frame, 0x10) = self;
    u64 v1 = At<u64>((void*)v0, 0x10);
    new ((frame + 0x274)) Result(((Result (*)(void*))v1)(self));
    f32 v2 = At<f32>(a6, 0x0);
    f32 v3 = At<f32>(a5, 0x0);
    f32 v4 = At<f32>(a5, 0x4);
    f32 v5 = At<f32>(frame, 0x274);
    f32 v6 = At<f32>(frame, 0x278);
    f32 v7 = At<f32>(a5, 0x8);
    u64 v8 = At<u64>(frame, 0x284);
    At<void*>(frame, 0x0) = a6;
    f32 t0 = v2 * v3;
    f32 t1 = v2 * v4;
    f32 t2 = v2 * v7;
    f32 v9 = At<f32>(frame, 0x27C);
    f32 v10 = At<f32>(frame, 0x280);
    u64 v11 = At<u64>(frame, 0x27C);
    At<u64>(frame, 0x258) = v11;
    At<u64>(frame, 0x260) = v8;
    u32 v12 = At<u32>(frame, 0x264);
    u64 v13 = At<u64>(frame, 0x274);
    At<u64>(frame, 0x250) = v13;
    At<void*>(frame, 0x30) = a5;
    f64 t3 = __builtin_bit_cast(f64, (u64)v12);
    u64 t4 = (u64)((u64)(u64)((frame + 0x250)) | 0x8ull);
    At<u32>(frame, 0xBC) = 0x0;
    f32 t5 = t0 + v5;
    f32 t6 = t2 + v9;
    f32 t7 = t1 + v6;
    f32 t8 = t0 + v10;
    f32 v14 = At<f32>(frame, 0x284);
    f32 v15 = At<f32>(frame, 0x288);
    f32 t9 = t2 + v15;
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t11 = t1 + v14;
    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 1);
    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 1);
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t10, 1);
    v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0)), t12)), vdup_n_f32(0));
    f64 v16 = At<f64>(frame, 0x25C);
    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t13, 1);
    v4f t19 = vsetq_lane_f32(0.0f, t17, 1);
    v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)), t14)), vdup_n_f32(0));
    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t16, 2);
    u64 v17 = At<u64>(frame, 0x250);
    u64 v18 = At<u64>(frame, 0x258);
    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t18, 2);
    At<f64>(frame, 0x25C) = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
    v4f t23 = vcombine_f32(vget_low_f32(vmaxq_f32(t20, t15)), vdup_n_f32(0));
    v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t19), 0), vreinterpretq_u64_f32(t20), 1));
    v4f t25 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), t21);
    At<f64>(frame, 0x250) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);
    At<f32>((void*)t4, 0x0) = vgetq_lane_f32(t25, 2);
    v4f t26 = vmaxq_f32(t24, t22);
    u64 v19 = At<u64>(frame, 0x250);
    u64 v20 = At<u64>(frame, 0x258);
    At<f64>(frame, 0x25C) = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
    v4f t27 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), t22);
    At<f32>((void*)t4, 0x0) = vgetq_lane_f32(t27, 2);
    At<f64>(frame, 0x250) = vgetq_lane_f64(vreinterpretq_f64_f32(t27), 0);
    At<f32>(frame, 0x264) = vgetq_lane_f32(t26, 2);
    Fn_71000E3B70(a2, a3, (frame + 0x250), (frame + 0xB8));
    u64 v21 = (u64)(s32)At<u32>(frame, 0xBC);
    if ((u32)v21 == 0) {
        At<u32>(frame, 0x1C) = 0x0;  // cold
    } else {
        u64 t28 = (u64)((u64)(u64)((frame + 0xC0)) + (v21 << 2));
        At<u32>(frame, 0x1C) = 0x0;
        At<u64>(frame, 0x20) = t28;
        v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        u64 l1 = 0x450076D4;
        u64 l2 = 0x48;
        u64 l3 = (u64)(u64)(frame + 0x250);
        u64 l4 = 0x14;
        u64 l5 = (u64)(u64)a5;
        u64 l6 = (u64)(u64)(frame + 0xC0);
        for (;;) {
            At<u64>(frame, 0x38) = l6;
            u64 v22 = (u64)(s32)At<u32>((void*)l6, 0x0);
            u64 v23 = At<u64>(a2, 0x58);
            u64 t29 = (u64)(v23 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)(u32)l2);
            u64 v24 = (u64)(s32)At<u32>((void*)t29, 0x38);
            v4f m57;
            u64 m59;
            u64 m68;
            u64 m69;
            u64 m70;
            if ((u32)v24 == 0) {
                m57 = l0;
                m59 = l1;
                m68 = l3;
                m69 = l4;
                m70 = l5;
            } else {
                u64 t30 = (u64)(v23 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)(u32)l2);
                u64 t31 = (u64)(v24 << 4);
                u64 t32 = (u64)(t30 + 0x30ull);
                u64 v25 = At<u64>((void*)t29, 0x40);
                v4f m39;
                u64 m43;
                u64 m52;
                u64 m53;
                u64 m54;
                v4f l7 = l0;
                u64 l8 = l1;
                u64 l9 = l3;
                u64 l10 = l4;
                u64 l11 = t31;
                u64 l12 = (u64)((u64)v25 + 0x8);
                for (;;) {
                    u64 v26 = (u64)(s16)At<u16>((void*)l12, 0x4);
                    u64 v27 = At<u64>(a2, 0x48);
                    u64 t33 = (u64)(v27 + (u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)(u32)l10);
                    u32 v28 = At<u32>(a2, 0x14);
                    u32 v29 = At<u32>(a2, 0x18);
                    u32 v30 = At<u32>(a2, 0x1C);
                    u32 v31 = At<u32>(a2, 0x20);
                    u64 v32 = At<u64>(a3, 0x20);
                    u64 v33 = At<u64>(a3, 0x28);
                    u32 v34 = At<u32>((void*)t33, 0x0);
                    u32 v35 = At<u32>((void*)t33, 0x4);
                    u32 v36 = At<u32>((void*)t33, 0x8);
                    u32 v37 = At<u32>((void*)t33, 0xC);
                    u32 v38 = At<u32>((void*)t33, 0x10);
                    u32 t34 = (u32)(((v28 != (u32)l8) ? v28 == 0x1344B4AAu : 1) ? v35 : v28);
                    u32 t35 = (u32)(v30 | v37);
                    u64 v39 = At<u64>(a3, 0x0);
                    u64 v40 = At<u64>(a3, 0x8);
                    u64 v41 = At<u64>(a3, 0x10);
                    u64 v42 = At<u64>(a3, 0x18);
                    u32 t36 = (u32)(v31 | v38);
                    u32 t37 = (u32)((v29 == 0x1344B4AAu) ? v36 : v29);
                    At<u32>(frame, 0xA4) = v34;
                    At<u32>(frame, 0xA8) = t34;
                    At<u32>(frame, 0xB4) = t36;
                    At<u32>(frame, 0xAC) = t37;
                    At<u32>(frame, 0xB0) = t35;
                    u64 v43 = At<u64>((void*)t32, 0x0);
                    u64 v44 = (u64)(s32)At<u32>((void*)l12, -0x8);
                    u64 v45 = (u64)(s32)At<u32>((void*)l12, -0x4);
                    u64 t38 = (u64)(v43 + (u64)(s64)(s32)(u32)v44 * (u64)(s64)(s32)0xCu);
                    f64 v46 = At<f64>((void*)t38, 0x0);
                    v4f t39 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))));
                    v4f t40 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))));
                    v4f t41 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), l7);
                    v4f t42 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), l7);
                    v4f t43 = vzip1q_f32(t39, t41);
                    v4f t44 = vzip2q_f32(t39, t41);
                    u32 v47 = At<u32>((void*)t38, 0x8);
                    v4f t45 = vzip1q_f32(t40, t42);
                    v4f t46 = vzip2q_f32(t40, t42);
                    f64 t47 = __builtin_bit_cast(f64, (u64)v47);
                    u64 t48 = (u64)(v43 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0xCu);
                    v4f t49 = vmulq_laneq_f32(t43, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)), 0);
                    v4f t50 = vfmaq_laneq_f32(t49, t44, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)), 1);
                    v4f t51 = vfmaq_laneq_f32(t50, t45, vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0)), 0);
                    f64 v48 = At<f64>((void*)t48, 0x0);
                    u32 v49 = At<u32>((void*)t48, 0x8);
                    v4f t52 = vmulq_laneq_f32(t43, vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)), 0);
                    v4f t53 = vfmaq_laneq_f32(t52, t44, vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)), 1);
                    f64 t54 = __builtin_bit_cast(f64, (u64)v49);
                    u64 v50 = (u64)(s32)At<u32>((void*)l12, 0x0);
                    u64 t55 = (u64)(v43 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0xCu);
                    u64 v51 = At<u64>(frame, 0xAC);
                    v4f t56 = vfmaq_laneq_f32(t53, t45, vreinterpretq_f32_f64(vsetq_lane_f64(t54, vdupq_n_f64(0), 0)), 0);
                    v4f t57 = vaddq_f32(t46, t51);
                    At<f32>(frame, 0x60) = vgetq_lane_f32(t57, 1);
                    v4f t58 = vaddq_f32(t46, t56);
                    f64 v52 = At<f64>((void*)t55, 0x0);
                    u32 v53 = At<u32>((void*)t55, 0x8);
                    At<f64>(frame, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t57), 0);
                    At<f64>(frame, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t58), 0);
                    v4f t59 = vmulq_laneq_f32(t43, vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0)), 0);
                    v4f t60 = vfmaq_laneq_f32(t59, t44, vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0)), 1);
                    f64 t61 = __builtin_bit_cast(f64, (u64)v53);
                    v4f t62 = vextq_f32(t57, t57, 2);
                    At<f32>(frame, 0x74) = vgetq_lane_f32(t57, 2);
                    At<f32>(frame, 0x80) = vgetq_lane_f32(t58, 2);
                    v4f t63 = vfmaq_laneq_f32(t60, t45, vreinterpretq_f32_f64(vsetq_lane_f64(t61, vdupq_n_f64(0), 0)), 0);
                    v4f t64 = vsetq_lane_f32(0.0f, t62, 1);
                    v4f t65 = vsetq_lane_f32(vgetq_lane_f32(t57, 0), t62, 1);
                    v4f t66 = vaddq_f32(t46, t63);
                    At<f64>(frame, 0x50) = vgetq_lane_f64(vreinterpretq_f64_f32(t57), 0);
                    At<f64>(frame, 0x58) = vgetq_lane_f64(vreinterpretq_f64_f32(t65), 0);
                    f64 v54 = At<f64>(frame, 0x5C);
                    At<f32>(frame, 0x8C) = vgetq_lane_f32(t66, 2);
                    u64 v55 = At<u64>(frame, 0xA4);
                    At<f64>(frame, 0x84) = vgetq_lane_f64(vreinterpretq_f64_f32(t66), 0);
                    v4f t67 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)), t58)), vdup_n_f32(0));
                    v4f t68 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t64), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0))), 1));
                    v4f t69 = vextq_f32(t58, t58, 2);
                    At<u64>(frame, 0x90) = v55;
                    At<u64>(frame, 0x98) = v51;
                    u64 t70 = (u64)((u64)(u64)((frame + 0x50)) | 0x8ull);
                    u32 v56 = At<u32>(frame, 0xB4);
                    At<u32>(frame, 0xA0) = v56;
                    v4f t71 = vsetq_lane_f32(0.0f, t69, 1);
                    v4f t72 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t71), 0), vreinterpretq_u64_f32(t58), 1));
                    u64 v57 = At<u64>(frame, 0x50);
                    u64 v58 = At<u64>(frame, 0x58);
                    At<f64>(frame, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t67), 0);
                    v4f t73 = vmaxq_f32(t68, t72);
                    v4f t74 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), t72);
                    u32 t75 = __builtin_bit_cast(u32, vgetq_lane_f32(t73, 2));
                    At<f64>(frame, 0x50) = vgetq_lane_f64(vreinterpretq_f64_f32(t74), 0);
                    At<f32>((void*)t70, 0x0) = vgetq_lane_f32(t74, 2);
                    v4f t76 = vcombine_f32(vget_low_f32(vmaxq_f32(t67, t66)), vdup_n_f32(0));
                    f64 t77 = __builtin_bit_cast(f64, (u64)t75);
                    v4f t78 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t77, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t67), 1));
                    v4f t79 = vextq_f32(t66, t66, 2);
                    v4f t80 = vsetq_lane_f32(0.0f, t79, 1);
                    v4f t81 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t80), 0), vreinterpretq_u64_f32(t66), 1));
                    u64 v59 = At<u64>(frame, 0x50);
                    u64 v60 = At<u64>(frame, 0x58);
                    At<f64>(frame, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t76), 0);
                    v4f t82 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), t81);
                    v4f t83 = vmaxq_f32(t78, t81);
                    At<f32>((void*)t70, 0x0) = vgetq_lane_f32(t82, 2);
                    u32 v61 = At<u32>(frame, 0x264);
                    At<f64>(frame, 0x50) = vgetq_lane_f64(vreinterpretq_f64_f32(t82), 0);
                    f64 v62 = At<f64>((void*)l9, 0xC);
                    f64 t84 = __builtin_bit_cast(f64, (u64)v61);
                    u32 t85 = __builtin_bit_cast(u32, vgetq_lane_f32(t83, 2));
                    v4f t86 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t84, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0))), 1));
                    f64 t87 = __builtin_bit_cast(f64, (u64)t85);
                    v4f t88 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t87, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t76), 1));
                    u64 v63 = At<u64>((void*)l9, 0x0);
                    u64 v64 = At<u64>((void*)l9, 0x8);
                    v4f t89 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), t88));
                    u64 v65 = At<u64>(frame, 0x50);
                    u64 v66 = At<u64>(frame, 0x58);
                    v4f t90 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), t86));
                    v4f t91 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t90), vreinterpretq_u32_f32(t89)));
                    v4f t92 = vsetq_lane_f32(0.0f, t91, 3);
                    v4f t93 = vextq_f32(t92, t92, 2);
                    v4f t94 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t93), vreinterpretq_u32_f32(t91)))), vdup_n_f32(0));
                    v4f t95 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t94)), vget_low_u32(vreinterpretq_u32_f32(t94))), vdup_n_u32(0)));
                    u32 t96 = __builtin_bit_cast(u32, vgetq_lane_f32(t95, 0));
                    v4f m20;
                    u64 m24;
                    u64 m33;
                    u64 m34;
                    if (t96 != 0) {
                        m20 = l7;
                        m24 = l8;
                        m33 = l9;
                        m34 = l10;
                    } else {
                        u64 t97 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t66), 0));
                        u64 t98 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t58), 0));
                        u64 t99 = (u64)(t97 >> 32);
                        f32 t100 = vgetq_lane_f32(t57, 2);
                        f32 t101 = __builtin_bit_cast(f32, (u32)t97);
                        f32 t102 = vgetq_lane_f32(t57, 1);
                        f32 t103 = __builtin_bit_cast(f32, (u32)t98);
                        f32 t104 = vgetq_lane_f32(t58, 2);
                        f32 t105 = t104 - t100;
                        f32 t106 = vgetq_lane_f32(t66, 2);
                        f32 t107 = __builtin_bit_cast(f32, (u32)t99);
                        u64 t108 = (u64)(t98 >> 32);
                        f32 t109 = t106 - t100;
                        f32 t110 = t103 - vgetq_lane_f32(t57, 0);
                        f32 t111 = __builtin_bit_cast(f32, (u32)t108);
                        f32 t112 = t101 - vgetq_lane_f32(t57, 0);
                        f32 t113 = t107 - t102;
                        u64 v67 = At<u64>(frame, 0x28);
                        u64 v68 = At<u64>(frame, 0x30);
                        f32 t114 = t111 - t102;
                        f32 t115 = -(t113 * t105);
                        f32 t116 = __builtin_elementwise_fma(t114, t109, t115);
                        f32 t117 = -(t109 * t110);
                        f32 t118 = __builtin_elementwise_fma(t105, t112, t117);
                        f32 t119 = -(t112 * t114);
                        f32 t120 = __builtin_elementwise_fma(t110, t113, t119);
                        v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 0), l7, 0);
                        v4f t122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t120, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                        v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 1);
                        v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
                        v4f t126 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), t121, 1);
                        v4f t127 = vcombine_f32(vget_low_f32(vaddq_f32(t123, t125)), vdup_n_f32(0));
                        v4f t128 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t120, vdupq_n_f32(0), 0), 0), t126, 2);
                        v4f t129 = vcombine_f32(vpadd_f32(vget_low_f32(t127), vget_low_f32(t127)), vdup_n_f32(0));
                        v4f t130 = vcombine_f32(vrsqrte_f32(vget_low_f32(t129)), vdup_n_f32(0));
                        v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(t130), vget_low_f32(t130)), vdup_n_f32(0));
                        v4f t132 = vcombine_f32(vrsqrts_f32(vget_low_f32(t129), vget_low_f32(t131)), vdup_n_f32(0));
                        v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(t130), vget_low_f32(t132)), vdup_n_f32(0));
                        v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
                        v4f t135 = vcombine_f32(vrsqrts_f32(vget_low_f32(t129), vget_low_f32(t134)), vdup_n_f32(0));
                        v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t135)), vdup_n_f32(0));
                        v4f t137 = vmulxq_laneq_f32(t128, t136, 0);
                        At<f32>(frame, 0x4C) = vgetq_lane_f32(t137, 2);
                        u64 v69 = At<u64>((void*)v67, 0x0);
                        At<f64>(frame, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(t137), 0);
                        u64 v70 = At<u64>((void*)v69, 0x20);
                        u64 r2 = ((u64 (*)(u64, void*, void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v70)(v67, a2, (frame + 0xA4), (frame + 0x44), v68, vgetq_lane_f32(t137, 0), vgetq_lane_f32(t128, 0), vgetq_lane_f32(t134, 0), vgetq_lane_f32(t129, 0), vgetq_lane_f32(t133, 0), vgetq_lane_f32(t132, 0), t114, t101);
                        if (!((((u32)r2 >> 0) & 1) == 0)) {
                            u64 v71 = At<u64>(frame, 0x8);
                            u64 v72 = At<u64>(frame, 0x10);
                            u64 v73 = At<u64>(frame, 0x30);
                            At<u32>(frame, 0x28C) = 0x0;
                            u64 r3 = Fn_Init262160((frame + 0x6C), v71, v72, v73, (frame + 0x28C));
                            if (!((((u32)r3 >> 0) & 1) == 0)) {
                                u64 v74 = At<u64>(frame, 0x0);
                                f32 v75 = At<f32>(frame, 0x28C);
                                f32 v76 = At<f32>((void*)v74, 0x0);
                                if (v75 < v76) {
                                    goto tail0;
                                }
                                {
                                    f32 t138 = __builtin_fabsf(v75 - v76);
                                    f32 v77 = At<f32>(G_71013BEDB0, 0);
                                    if (!(!(t138 < v77))) {
                                        goto tail0;
                                    }
                                    goto tail1;
                                }
                                tail0:;
                                {
                                    u64 v78 = At<u64>(frame, 0x0);
                                    At<f32>((void*)v78, 0x0) = v75;
                                    f32 t139 = __builtin_fabsf(v75);
                                    f32 v79 = At<f32>(G_71013BEEAC, 0);
                                    u32 t140 = (u32)((!(t139 < v79)) ? 0x2u : 0x0u + 1);
                                    At<u32>(frame, 0x1C) = t140;
                                }
                                tail1:;
                            }
                        }
                        m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m24 = 0x450076D4;
                        m33 = (u64)(u64)(frame + 0x250);
                        m34 = 0x14;
                    }
                    u64 t141 = (u64)(l11 - 0x10ull);
                    if (l11 == 0x10ull) {
                        m39 = m20;
                        m43 = m24;
                        m52 = m33;
                        m53 = m34;
                        m54 = t141;
                        break;
                    } else {
                        v4f nl7 = m20;
                        u64 nl8 = m24;
                        u64 nl9 = m33;
                        u64 nl10 = m34;
                        u64 nl11 = t141;
                        u64 nl12 = (u64)((u64)l12 + 0x10);
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    }
                }
                m57 = m39;
                m59 = m43;
                m68 = m52;
                m69 = m53;
                m70 = m54;
            }
            u64 v80 = At<u64>(frame, 0x38);
            u64 v81 = At<u64>(frame, 0x20);
            if ((u8*)v81 != (u8*)((u64)v80 + 0x4)) {
                v4f nl0 = m57;
                u64 nl1 = m59;
                u64 nl2 = 0x48;
                u64 nl3 = m68;
                u64 nl4 = m69;
                u64 nl5 = m70;
                u64 nl6 = (u64)((u64)v80 + 0x4);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v82 = At<u32>(frame, 0x1C);
    return v82;
}
