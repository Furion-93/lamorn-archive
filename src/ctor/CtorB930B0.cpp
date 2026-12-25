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

u64 Fn_Get2615C0(void*, u64, u64) __asm__("_Z9Get2615C0P9Obj2615C0mPh");

struct ObjB930B0 {
    u64 mUnk00;  // 0x00
};

u32 InitB930B0(ObjB930B0* self, u64 a1, u8* a2, u8* a3, u64 a4);

// 0x7100B930B0
u32 InitB930B0(ObjB930B0* self, u64 a1, u8* a2, u8* a3, u64 a4) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x520];
    u64 v0 = self->mUnk00;
    At<u64>(loc20, 0x4B8) = a4;
    At<u64>(loc0, 0x0) = a1;
    At<void*>(loc0, 0x8) = self;
    u64 v1 = At<u64>((void*)v0, 0x10);
    new ((loc20 + 0x0)) Result(((Result (*)(void*))v1)(self));
    u32 v2 = (u32)At<u8>(a2, 0x40);
    At<void*>(loc0, 0x18) = a2;
    At<u64>(loc20, 0xA4) = 0x1;
    At<void*>(loc0, 0x10) = (loc20 + 0xA8);
    u64 t0 = (u64)((v2 == 0x0u) ? (u64)((u64)a2 + 0x48) : (u64)((u64)a2 + 0x38));
    u64 v3 = At<u64>((void*)t0, 0x0);
    u64 t1 = (u64)((u64)(u64)((loc20 + 0x40)) | 0x8ull);
    u32 m62;
    v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    u64 l1 = (u64)(u64)(loc20 + 0xA8);
    u64 l2 = 0xC;
    u64 l3 = 0x14;
    u64 l4 = 0x0;
    u64 l5 = 0x1;
    for (;;) {
        u32 t2 = (u32)((u32)l5 - 0x1u);
        u64 v4 = At<u64>((void*)v3, 0x30);
        u64 t3 = (u64)((u8*)l1) + ((u64)(s32)t2 << 2);
        u64 v5 = (u64)(s32)At<u32>((void*)t3, 0x0);
        At<u32>(loc20, 0xA4) = t2;
        u64 t4 = (u64)(v4 + (v5 << 5));
        u32 v6 = (u32)At<u16>((void*)t4, 0x1E);
        u64 m56;
        v4f m40;
        u64 m48;
        u64 m49;
        u64 m50;
        u64 m53;
        if (v6 != 0) {
            if (v6 != 0x1u) {
                m56 = (u64)t2;
                m40 = l0;
                m48 = l1;
                m49 = l2;
                m50 = l3;
                m53 = l4;
                goto tail0;
            } else {
                u32 v7 = (u32)At<u16>((void*)t4, 0x1C);
                if (v7 == 0) {
                    m56 = (u64)t2;
                    m40 = l0;
                    m48 = l1;
                    m49 = l2;
                    m50 = l3;
                    m53 = l4;
                    goto tail0;
                } else {
                    u64 v8 = (u64)(s32)At<u32>((void*)t4, 0x18);
                    u64 t5 = (u64)(v8 << 4);
                    v4f l6 = l0;
                    u64 l7 = l2;
                    u64 l8 = l3;
                    u64 l9 = v8;
                    u64 l10 = t5;
                    for (;;) {
                        u64 v9 = At<u64>(a3, 0x0);
                        u64 v10 = At<u64>(a3, 0x8);
                        u64 v11 = At<u64>(a3, 0x10);
                        u64 v12 = At<u64>(a3, 0x18);
                        u64 v13 = At<u64>((void*)v3, 0x20);
                        u64 t6 = (u64)(v13 + l10);
                        u64 v14 = At<u64>(a3, 0x20);
                        u64 v15 = At<u64>(a3, 0x28);
                        u64 v16 = At<u64>((void*)v3, 0x10);
                        u64 v17 = (u64)(s32)At<u32>((void*)t6, 0x8);
                        v4f t7 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))));
                        u64 v18 = (u64)(s32)At<u32>((void*)t6, 0x0);
                        u64 v19 = (u64)(s32)At<u32>((void*)t6, 0x4);
                        u64 t8 = (u64)(v16 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)(u32)l7);
                        u64 v20 = (u64)(s16)At<u16>((void*)t6, 0xC);
                        v4f t9 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))));
                        v4f t10 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), l6);
                        v4f t11 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), l6);
                        u64 t12 = (u64)(v16 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)(u32)l7);
                        u64 t13 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)(u32)l7);
                        f64 v21 = At<f64>((void*)t8, 0x0);
                        v4f t14 = vzip1q_f32(t7, t10);
                        v4f t15 = vzip2q_f32(t7, t10);
                        v4f t16 = vzip1q_f32(t9, t11);
                        v4f t17 = vzip2q_f32(t9, t11);
                        f64 v22 = At<f64>((void*)t12, 0x0);
                        u32 v23 = At<u32>((void*)t12, 0x8);
                        u32 v24 = At<u32>((void*)t8, 0x8);
                        f64 v25 = At<f64>((void*)t13, 0x0);
                        u32 v26 = At<u32>((void*)t13, 0x8);
                        v4f t18 = vmulxq_laneq_f32(t14, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)), 0);
                        v4f t19 = vfmaq_laneq_f32(t18, t15, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)), 1);
                        f64 t20 = __builtin_bit_cast(f64, (u64)v23);
                        v4f t21 = vmulxq_laneq_f32(t14, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 0);
                        v4f t22 = vfmaq_laneq_f32(t21, t15, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 1);
                        f64 t23 = __builtin_bit_cast(f64, (u64)v26);
                        u64 v27 = At<u64>((void*)v3, 0x40);
                        v4f t24 = vmulxq_laneq_f32(t14, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)), 0);
                        v4f t25 = vfmaq_laneq_f32(t24, t15, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)), 1);
                        u64 t26 = (u64)(v27 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)(u32)l8);
                        v4f t27 = vfmaq_laneq_f32(t19, t16, vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0)), 0);
                        f64 t28 = __builtin_bit_cast(f64, (u64)v24);
                        v4f t29 = vfmaq_laneq_f32(t25, t16, vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0)), 0);
                        u64 v28 = At<u64>((void*)t26, 0x0);
                        u64 v29 = At<u64>((void*)t26, 0x8);
                        u32 v30 = At<u32>((void*)t26, 0x10);
                        v4f t30 = vfmaq_laneq_f32(t22, t16, vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0)), 0);
                        At<u32>(loc20, 0x94) = v30;
                        At<u64>(loc20, 0x84) = v28;
                        At<u64>(loc20, 0x8C) = v29;
                        v4f t31 = vaddq_f32(t17, t27);
                        v4f t32 = vextq_f32(t31, t31, 2);
                        v4f t33 = vaddq_f32(t17, t30);
                        At<f64>(loc20, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t31), 0);
                        v4f t34 = vaddq_f32(t17, t29);
                        At<f32>(loc20, 0x68) = vgetq_lane_f32(t31, 2);
                        At<f64>(loc20, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t31), 0);
                        v4f t35 = vsetq_lane_f32(0.0f, t32, 1);
                        At<f32>(loc20, 0x74) = vgetq_lane_f32(t33, 2);
                        u64 v31 = At<u64>(loc20, 0x60);
                        At<f64>(loc20, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t33), 0);
                        At<f64>(loc20, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t34), 0);
                        At<u64>(loc20, 0x40) = v31;
                        u32 v32 = At<u32>(loc20, 0x68);
                        v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0), vreinterpretq_u64_f32(t31), 1));
                        v4f t37 = vextq_f32(t33, t33, 2);
                        At<u32>(loc20, 0x48) = v32;
                        v4f t38 = vsetq_lane_f32(0.0f, t37, 1);
                        At<f32>(loc20, 0x80) = vgetq_lane_f32(t34, 2);
                        v4f t39 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t38), 0), vreinterpretq_u64_f32(t33), 1));
                        u64 v33 = At<u64>(loc20, 0x40);
                        u64 v34 = At<u64>(loc20, 0x48);
                        v4f t40 = vmaxq_f32(t36, t39);
                        v4f t41 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), t39);
                        At<f64>(loc20, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t41), 0);
                        u32 t42 = __builtin_bit_cast(u32, vgetq_lane_f32(t40, 2));
                        At<f32>((void*)t1, 0x0) = vgetq_lane_f32(t41, 2);
                        v4f t43 = vcombine_f32(vget_low_f32(vmaxq_f32(t31, t33)), vdup_n_f32(0));
                        At<f64>(loc20, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t43), 0);
                        v4f t44 = vcombine_f32(vget_low_f32(vmaxq_f32(t43, t34)), vdup_n_f32(0));
                        f64 t45 = __builtin_bit_cast(f64, (u64)t42);
                        u32 v35 = At<u32>(loc20, 0x14);
                        v4f t46 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t43), 1));
                        v4f t47 = vextq_f32(t34, t34, 2);
                        v4f t48 = vsetq_lane_f32(0.0f, t47, 1);
                        v4f t49 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t48), 0), vreinterpretq_u64_f32(t34), 1));
                        u64 v36 = At<u64>(loc20, 0x40);
                        u64 v37 = At<u64>(loc20, 0x48);
                        At<f64>(loc20, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t44), 0);
                        v4f t50 = vmaxq_f32(t46, t49);
                        v4f t51 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), t49);
                        f64 t52 = __builtin_bit_cast(f64, (u64)v35);
                        u32 t53 = __builtin_bit_cast(u32, vgetq_lane_f32(t50, 2));
                        At<f64>(loc20, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t51), 0);
                        At<f32>((void*)t1, 0x0) = vgetq_lane_f32(t51, 2);
                        f64 v38 = At<f64>(loc20, 0xC);
                        f64 t54 = __builtin_bit_cast(f64, (u64)t53);
                        v4f t55 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0))), 1));
                        v4f t56 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t54, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t44), 1));
                        u64 v39 = At<u64>(loc20, 0x0);
                        u64 v40 = At<u64>(loc20, 0x8);
                        v4f t57 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), t56));
                        u64 v41 = At<u64>(loc20, 0x40);
                        u64 v42 = At<u64>(loc20, 0x48);
                        v4f t58 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), t55));
                        v4f t59 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t58), vreinterpretq_u32_f32(t57)));
                        v4f t60 = vsetq_lane_f32(0.0f, t59, 3);
                        v4f t61 = vextq_f32(t60, t60, 2);
                        v4f t62 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t61), vreinterpretq_u32_f32(t59)))), vdup_n_f32(0));
                        v4f t63 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t62)), vget_low_u32(vreinterpretq_u32_f32(t62))), vdup_n_u32(0)));
                        u32 t64 = __builtin_bit_cast(u32, vgetq_lane_f32(t63, 0));
                        v4f m9;
                        u64 m19;
                        u64 m20;
                        if (t64 == 0) {
                            u64 t65 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t31), 0));
                            u64 t66 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t34), 0));
                            u64 t67 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t33), 0));
                            u64 t68 = (u64)(t65 >> 32);
                            u64 t69 = (u64)(t66 >> 32);
                            f32 t70 = vgetq_lane_f32(t31, 2);
                            u64 t71 = (u64)(t67 >> 32);
                            f32 t72 = vgetq_lane_f32(t33, 2);
                            f32 t73 = __builtin_bit_cast(f32, (u32)t65);
                            f32 t74 = vgetq_lane_f32(t34, 2);
                            f32 t75 = __builtin_bit_cast(f32, (u32)t66);
                            f32 t76 = __builtin_bit_cast(f32, (u32)t68);
                            f32 t77 = __builtin_bit_cast(f32, (u32)t69);
                            f32 t78 = __builtin_bit_cast(f32, (u32)t71);
                            f32 t79 = t78 - t76;
                            f32 t80 = __builtin_bit_cast(f32, (u32)t67);
                            f32 t81 = t77 - t76;
                            f32 t82 = t72 - t70;
                            f32 t83 = t74 - t70;
                            f32 t84 = t80 - t73;
                            f32 t85 = t75 - t73;
                            f32 t86 = -(t81 * t82);
                            f32 t87 = __builtin_elementwise_fma(t79, t83, t86);
                            f32 t88 = -(t85 * t79);
                            f32 t89 = __builtin_elementwise_fma(t84, t81, t88);
                            f32 t90 = -(t83 * t84);
                            f32 t91 = __builtin_elementwise_fma(t82, t85, t90);
                            u64 v43 = At<u64>(loc0, 0x18);
                            u32 v44 = At<u32>(loc20, 0x8C);
                            u32 v45 = At<u32>(loc20, 0x90);
                            u32 v46 = At<u32>(loc20, 0x94);
                            u32 v47 = At<u32>((void*)v43, 0x1C);
                            u32 v48 = At<u32>((void*)v43, 0x20);
                            u32 t92 = (u32)(v47 | v45);
                            u32 v49 = At<u32>((void*)v43, 0x14);
                            u32 v50 = At<u32>((void*)v43, 0x18);
                            u32 t93 = (u32)(v48 | v46);
                            u32 v51 = At<u32>(loc20, 0x84);
                            u32 v52 = At<u32>(loc20, 0x88);
                            u64 v53 = At<u64>(loc20, 0x4B8);
                            u32 t94 = (u32)(((v49 != 0x450076D4u) ? v49 == 0x1344B4AAu : 1) ? v52 : v49);
                            At<u32>(loc20, 0x20) = v51;
                            At<u32>(loc20, 0x24) = t94;
                            u64 v54 = At<u64>((void*)v53, 0x0);
                            u32 t95 = (u32)((v50 == 0x1344B4AAu) ? v44 : v50);
                            At<u32>(loc20, 0x28) = t95;
                            At<u32>(loc20, 0x2C) = t92;
                            At<u32>(loc20, 0x30) = t93;
                            u64 v55 = At<u64>((void*)v54, 0x18);
                            v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), l6, 0);
                            v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
                            v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 1);
                            v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                            v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), t96, 1);
                            v4f t102 = vcombine_f32(vget_low_f32(vaddq_f32(t98, t100)), vdup_n_f32(0));
                            v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), t101, 2);
                            v4f t104 = vcombine_f32(vpadd_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                            v4f t105 = vcombine_f32(vrsqrte_f32(vget_low_f32(t104)), vdup_n_f32(0));
                            v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                            v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
                            v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
                            v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
                            v4f t110 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t109)), vdup_n_f32(0));
                            v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
                            v4f t112 = vmulxq_laneq_f32(t103, t111, 0);
                            At<f64>(loc20, 0x34) = vgetq_lane_f64(vreinterpretq_f64_f32(t112), 0);
                            At<f32>(loc20, 0x3C) = vgetq_lane_f32(t112, 2);
                            u64 r1 = ((u64 (*)(u64, u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v55)(v53, v43, (loc20 + 0x20), (loc20 + 0x34), vgetq_lane_f32(t112, 0), vgetq_lane_f32(t109, 0), vgetq_lane_f32(t103, 0), vgetq_lane_f32(t104, 0), vgetq_lane_f32(t108, 0), vgetq_lane_f32(t107, 0), vgetq_lane_f32(t99, 0), t75);
                            if ((((u32)r1 >> 0) & 1) != 0) {
                                u64 v56 = At<u64>(loc0, 0x0);
                                u64 v57 = At<u64>(loc0, 0x8);
                                u64 r2 = Fn_Get2615C0((loc20 + 0x60), v56, v57);
                                if ((((u32)r2 >> 0) & 1) == 0) {
                                    goto tail2;
                                } else {
                                    m62 = 0x1;
                                    goto brk0;
                                }
                            } else {
                                goto tail2;
                            }
                            tail2:;
                            {
                                m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m19 = 0xC;
                                m20 = 0x14;
                                goto tail1;
                            }
                        } else {
                            m9 = l6;
                            m19 = l7;
                            m20 = l8;
                            goto tail1;
                        }
                        tail1:;
                        {
                            u64 v58 = (u64)(s32)At<u32>((void*)t4, 0x18);
                            u32 v59 = (u32)At<u16>((void*)t4, 0x1C);
                            u64 t113 = (u64)(v58 + (u64)v59);
                            if ((s64)(u64)((u64)l9 + 0x1) < (s64)t113) {
                                v4f nl6 = m9;
                                u64 nl7 = m19;
                                u64 nl8 = m20;
                                u64 nl9 = (u64)((u64)l9 + 0x1);
                                u64 nl10 = (u64)((u64)l10 + 0x10);
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                u64 v60 = At<u64>(loc0, 0x10);
                                m56 = (u64)t2;
                                m40 = m9;
                                m48 = v60;
                                m49 = m19;
                                m50 = m20;
                                m53 = (u64)((u64)l10 + 0x10);
                                goto tail0;
                            }
                        }
                    }
                }
            }
        } else {
            u32 v61 = (u32)At<u16>((void*)t4, 0x1C);
            u64 m37;
            if ((u64)v61 == 0) {
                m37 = (u64)t2;
            } else {
                u32 v62 = At<u32>(loc20, 0x14);
                f64 v63 = At<f64>(loc20, 0xC);
                u64 v64 = (u64)(s32)At<u32>((void*)t4, 0x18);
                u64 t114 = (u64)(v4 + (v64 << 5));
                f64 t115 = __builtin_bit_cast(f64, (u64)v62);
                u64 v65 = At<u64>(a3, 0x20);
                u64 v66 = At<u64>(a3, 0x28);
                u64 t116 = (u64)(v64 + (u64)v61);
                u64 t117 = (u64)(t114 + 0xCull);
                u64 v67 = At<u64>(loc20, 0x0);
                u64 v68 = At<u64>(loc20, 0x8);
                u64 v69 = At<u64>(a3, 0x0);
                u64 v70 = At<u64>(a3, 0x8);
                u64 v71 = At<u64>(a3, 0x10);
                u64 v72 = At<u64>(a3, 0x18);
                v4f t118 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t115, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0))), 1));
                u64 m33;
                u64 l11 = t117;
                u64 l12 = (u64)t2;
                u64 l13 = v64;
                for (;;) {
                    u32 v73 = At<u32>((void*)l11, -0x4);
                    u64 t119 = (u64)((u64)v73 | 0x3F80000000000000ull);
                    f64 v74 = At<f64>((void*)l11, -0xC);
                    f64 t120 = __builtin_bit_cast(f64, t119);
                    u32 v75 = At<u32>((void*)l11, 0x8);
                    u64 t121 = (u64)((u64)v75 | 0x3F80000000000000ull);
                    v4f t122 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t120, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v74, vdupq_n_f64(0), 0))), 1));
                    f64 v76 = At<f64>((void*)l11, 0x0);
                    f64 t123 = __builtin_bit_cast(f64, t121);
                    v4f t124 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t123, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v76, vdupq_n_f64(0), 0))), 1));
                    v4f t125 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), t122);
                    v4f t126 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))), t122);
                    v4f t127 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), t122);
                    v4f t128 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), t124);
                    v4f t129 = vminq_f32(t125, t128);
                    v4f t130 = vmaxq_f32(t125, t128);
                    v4f t131 = vextq_f32(t129, t129, 2);
                    v4f t132 = vcombine_f32(vget_low_f32(vaddq_f32(t131, t129)), vdup_n_f32(0));
                    v4f t133 = vextq_f32(t130, t130, 2);
                    v4f t134 = vcombine_f32(vget_low_f32(vaddq_f32(t133, t130)), vdup_n_f32(0));
                    v4f t135 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))), t124);
                    v4f t136 = vcombine_f32(vpadd_f32(vget_low_f32(t132), vget_low_f32(t132)), vdup_n_f32(0));
                    v4f t137 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), t124);
                    v4f t138 = vcombine_f32(vpadd_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
                    v4f t139 = vminq_f32(t126, t135);
                    v4f t140 = vmaxq_f32(t126, t135);
                    v4f t141 = vextq_f32(t139, t139, 2);
                    v4f t142 = vcombine_f32(vget_low_f32(vaddq_f32(t141, t139)), vdup_n_f32(0));
                    v4f t143 = vextq_f32(t140, t140, 2);
                    v4f t144 = vcombine_f32(vget_low_f32(vaddq_f32(t143, t140)), vdup_n_f32(0));
                    v4f t145 = vminq_f32(t127, t137);
                    v4f t146 = vcombine_f32(vpadd_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
                    v4f t147 = vmaxq_f32(t127, t137);
                    v4f t148 = vcombine_f32(vpadd_f32(vget_low_f32(t144), vget_low_f32(t144)), vdup_n_f32(0));
                    v4f t149 = vextq_f32(t145, t145, 2);
                    v4f t150 = vcombine_f32(vzip1_f32(vget_low_f32(t136), vget_low_f32(t146)), vdup_n_f32(0));
                    v4f t151 = vcombine_f32(vget_low_f32(vaddq_f32(t149, t145)), vdup_n_f32(0));
                    v4f t152 = vextq_f32(t147, t147, 2);
                    v4f t153 = vcombine_f32(vzip1_f32(vget_low_f32(t138), vget_low_f32(t148)), vdup_n_f32(0));
                    At<f64>(loc20, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t150), 0);
                    v4f t154 = vcombine_f32(vget_low_f32(vaddq_f32(t152, t147)), vdup_n_f32(0));
                    At<f64>(loc20, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t153), 0);
                    v4f t155 = vcombine_f32(vpadd_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
                    v4f t156 = vcombine_f32(vpadd_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));
                    At<f32>(loc20, 0x68) = vgetq_lane_f32(t155, 0);
                    u32 t157 = __builtin_bit_cast(u32, vgetq_lane_f32(t156, 0));
                    f64 t158 = __builtin_bit_cast(f64, (u64)t157);
                    v4f t159 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t158, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t153), 1));
                    v4f t160 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), t159));
                    u64 v77 = At<u64>(loc20, 0x60);
                    u64 v78 = At<u64>(loc20, 0x68);
                    v4f t161 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78))), t118));
                    v4f t162 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t160), vreinterpretq_u32_f32(t161)));
                    v4f t163 = vsetq_lane_f32(0.0f, t162, 3);
                    v4f t164 = vextq_f32(t163, t163, 2);
                    v4f t165 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t164), vreinterpretq_u32_f32(t162)))), vdup_n_f32(0));
                    v4f t166 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t165)), vget_low_u32(vreinterpretq_u32_f32(t165))), vdup_n_u32(0)));
                    u32 t167 = __builtin_bit_cast(u32, vgetq_lane_f32(t166, 0));
                    u64 m24;
                    if (t167 != 0) {
                        m24 = l12;
                    } else {
                        u64 t168 = (u64)((u8*)l1) + ((u64)(s32)(u32)l12 << 2);
                        At<u32>((void*)t168, 0x0) = (u32)l13;
                        u32 v79 = At<u32>(loc20, 0xA4);
                        u32 t169 = (u32)(v79 + 0x1u);
                        At<u32>(loc20, 0xA4) = t169;
                        m24 = (u64)t169;
                    }
                    if ((s64)(u64)((u64)l13 + 0x1) < (s64)t116) {
                        u64 nl11 = (u64)((u64)l11 + 0x20);
                        u64 nl12 = m24;
                        u64 nl13 = (u64)((u64)l13 + 0x1);
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        m33 = m24;
                        break;
                    }
                }
                m37 = m33;
            }
            m56 = m37;
            m40 = l0;
            m48 = l1;
            m49 = l2;
            m50 = l3;
            m53 = l4;
            goto tail0;
        }
        tail0:;
        {
            if ((u32)m56 != 0) {
                v4f nl0 = m40;
                u64 nl1 = m48;
                u64 nl2 = m49;
                u64 nl3 = m50;
                u64 nl4 = m53;
                u64 nl5 = m56;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m62 = 0x0;
                break;
            }
        }
    }
    brk0:;
    return m62;
}
