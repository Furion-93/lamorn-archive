// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100098290(u64, void*) __asm__("Fn_7100098290");
void Fn_71000E3B70(void*, void*, void*, void*) __asm__("Fn_71000E3B70");
void Fn_71001AB4B0(u64, u64, void*, u64, void*, u64, void*) __asm__("Fn_71001AB4B0");

struct ObjB92C60 {
    u64 mUnk00;  // 0x00
};

u32 InitB92C60(ObjB92C60* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5);

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct ResultB92C60 {
    u8 mData[0x40];  // returned through x8 (size a guess)
};

// 0x7100B92C60
u32 InitB92C60(ObjB92C60* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5) {
    alignas(8) u8 loc8[0x34];
    alignas(4) u8 loc3C[0x2B4];
    u64 v0 = self->mUnk00;
    At<u64>(loc8, 0x20) = a5;
    At<u64>(loc8, 0x28) = a4;
    u64 v1 = At<u64>((void*)v0, 0x10);
    At<u64>(loc8, 0x10) = a1;
    At<void*>(loc8, 0x18) = self;
    new ((loc3C + 0x214)) ResultB92C60(((ResultB92C60 (*)(void*))v1)(self));
    At<u32>(loc3C, 0x80) = 0x0;
    Fn_71000E3B70(a2, a3, (loc3C + 0x214), (loc3C + 0x7C));
    At<u64>(loc3C, 0x74) = 0xFFFFFFFFFFFFFFFF;
    u64 v2 = (u64)(s32)At<u32>(loc3C, 0x80);
    u32 m41;
    if ((u32)v2 == 0) {
        m41 = 0x0;  // cold
    } else {
        u64 t0 = (u64)((u64)(u64)((loc3C + 0x84)) + (v2 << 2));
        At<void*>(loc8, 0x0) = (loc3C + 0x30);
        At<u64>(loc8, 0x8) = t0;
        v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        u64 l1 = 0x48;
        u64 l2 = 0x14;
        u64 l3 = (u64)(u64)(loc3C + 0x84);
        u64 l4 = t0;
        for (;;) {
            u64 v3 = (u64)(s32)At<u32>((void*)l3, 0x0);
            u64 v4 = At<u64>(a2, 0x58);
            u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)(u32)l1);
            u64 v5 = (u64)(s32)At<u32>((void*)t1, 0x38);
            u64 m28;
            u64 m29;
            v4f m25;
            u64 m26;
            u64 m27;
            if ((u32)v5 == 0) {
                m28 = l3;
                m29 = l4;
                m25 = l0;
                m26 = l1;
                m27 = l2;
            } else {
                u64 t2 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)(u32)l1);
                u64 t3 = (u64)(v5 << 4);
                u64 t4 = (u64)(t2 + 0x30ull);
                u64 v6 = At<u64>((void*)t1, 0x40);
                u64 m22;
                u64 m23;
                v4f m18;
                u64 m20;
                u64 m21;
                v4f l5 = l0;
                u64 l6 = l1;
                u64 l7 = l2;
                u64 l8 = l3;
                u64 l9 = l4;
                u64 l10 = (u64)((u64)v6 + 0x8);
                u64 l11 = t3;
                for (;;) {
                    u64 v7 = (u64)(s16)At<u16>((void*)l10, 0x4);
                    u64 v8 = At<u64>(a2, 0x48);
                    u64 t5 = (u64)(v8 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)(u32)l7);
                    u32 v9 = At<u32>(a2, 0x14);
                    u32 v10 = At<u32>(a2, 0x18);
                    u32 v11 = At<u32>(a2, 0x1C);
                    u32 v12 = At<u32>(a2, 0x20);
                    u64 v13 = At<u64>(a3, 0x20);
                    u64 v14 = At<u64>(a3, 0x28);
                    u32 v15 = At<u32>((void*)t5, 0x0);
                    u32 v16 = At<u32>((void*)t5, 0x4);
                    u32 v17 = At<u32>((void*)t5, 0x8);
                    u32 v18 = At<u32>((void*)t5, 0xC);
                    u32 v19 = At<u32>((void*)t5, 0x10);
                    u32 t6 = (u32)(((v9 != 0x450076D4u) ? v9 == 0x1344B4AAu : 1) ? v16 : v9);
                    u32 t7 = (u32)(v11 | v18);
                    u64 v20 = At<u64>(a3, 0x0);
                    u64 v21 = At<u64>(a3, 0x8);
                    u64 v22 = At<u64>(a3, 0x10);
                    u64 v23 = At<u64>(a3, 0x18);
                    u32 t8 = (u32)(v12 | v19);
                    u32 t9 = (u32)((v10 == 0x1344B4AAu) ? v17 : v10);
                    At<u32>(loc3C, 0x60) = v15;
                    At<u32>(loc3C, 0x64) = t6;
                    At<u32>(loc3C, 0x70) = t8;
                    At<u32>(loc3C, 0x68) = t9;
                    At<u32>(loc3C, 0x6C) = t7;
                    u64 v24 = At<u64>((void*)t4, 0x0);
                    u64 v25 = (u64)(s32)At<u32>((void*)l10, -0x8);
                    u64 v26 = (u64)(s32)At<u32>((void*)l10, -0x4);
                    u64 t10 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xCu);
                    f64 v27 = At<f64>((void*)t10, 0x0);
                    v4f t11 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))));
                    v4f t12 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))));
                    v4f t13 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), l5);
                    v4f t14 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), l5);
                    v4f t15 = vzip1q_f32(t11, t13);
                    v4f t16 = vzip2q_f32(t11, t13);
                    u32 v28 = At<u32>((void*)t10, 0x8);
                    v4f t17 = vzip1q_f32(t12, t14);
                    v4f t18 = vzip2q_f32(t12, t14);
                    f64 t19 = __builtin_bit_cast(f64, (u64)v28);
                    u64 t20 = (u64)(v24 + (u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)0xCu);
                    v4f t21 = vmulq_laneq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)), 0);
                    v4f t22 = vfmaq_laneq_f32(t21, t16, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)), 1);
                    v4f t23 = vfmaq_laneq_f32(t22, t17, vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)), 0);
                    f64 v29 = At<f64>((void*)t20, 0x0);
                    u32 v30 = At<u32>((void*)t20, 0x8);
                    v4f t24 = vmulq_laneq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 0);
                    v4f t25 = vfmaq_laneq_f32(t24, t16, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 1);
                    f64 t26 = __builtin_bit_cast(f64, (u64)v30);
                    u64 v31 = (u64)(s32)At<u32>((void*)l10, 0x0);
                    u64 t27 = (u64)(v24 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0xCu);
                    v4f t28 = vfmaq_laneq_f32(t25, t17, vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0)), 0);
                    v4f t29 = vaddq_f32(t18, t23);
                    At<f32>(loc3C, 0x54) = vgetq_lane_f32(t29, 1);
                    v4f t30 = vaddq_f32(t18, t28);
                    f64 v32 = At<f64>((void*)t27, 0x0);
                    u32 v33 = At<u32>((void*)t27, 0x8);
                    v4f t31 = vmulq_laneq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)), 0);
                    v4f t32 = vfmaq_laneq_f32(t31, t16, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)), 1);
                    f64 t33 = __builtin_bit_cast(f64, (u64)v33);
                    v4f t34 = vextq_f32(t29, t29, 2);
                    u64 t35 = (u64)((u64)(u64)((loc3C + 0x44)) | 0x8ull);
                    v4f t36 = vfmaq_laneq_f32(t32, t17, vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0)), 0);
                    v4f t37 = vsetq_lane_f32(0.0f, t34, 1);
                    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(t29, 0), t34, 1);
                    v4f t39 = vaddq_f32(t18, t36);
                    At<f64>(loc3C, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(t29), 0);
                    At<f64>(loc3C, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t38), 0);
                    f64 v34 = At<f64>(loc3C, 0x50);
                    v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)), t30)), vdup_n_f32(0));
                    v4f t41 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t37), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0))), 1));
                    v4f t42 = vextq_f32(t30, t30, 2);
                    v4f t43 = vsetq_lane_f32(0.0f, t42, 1);
                    v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t43), 0), vreinterpretq_u64_f32(t30), 1));
                    u64 v35 = At<u64>(loc3C, 0x44);
                    u64 v36 = At<u64>(loc3C, 0x4C);
                    At<f64>(loc3C, 0x50) = vgetq_lane_f64(vreinterpretq_f64_f32(t40), 0);
                    v4f t45 = vmaxq_f32(t41, t44);
                    v4f t46 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), t44);
                    u32 t47 = __builtin_bit_cast(u32, vgetq_lane_f32(t45, 2));
                    At<f64>(loc3C, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(t46), 0);
                    At<f32>((void*)t35, 0x0) = vgetq_lane_f32(t46, 2);
                    v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t40, t39)), vdup_n_f32(0));
                    f64 t49 = __builtin_bit_cast(f64, (u64)t47);
                    v4f t50 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t49, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t40), 1));
                    v4f t51 = vextq_f32(t39, t39, 2);
                    v4f t52 = vsetq_lane_f32(0.0f, t51, 1);
                    v4f t53 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t52), 0), vreinterpretq_u64_f32(t39), 1));
                    u64 v37 = At<u64>(loc3C, 0x44);
                    u64 v38 = At<u64>(loc3C, 0x4C);
                    At<f64>(loc3C, 0x50) = vgetq_lane_f64(vreinterpretq_f64_f32(t48), 0);
                    v4f t54 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), t53);
                    v4f t55 = vmaxq_f32(t50, t53);
                    At<f32>((void*)t35, 0x0) = vgetq_lane_f32(t54, 2);
                    u32 v39 = At<u32>(loc3C, 0x228);
                    At<f64>(loc3C, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(t54), 0);
                    f64 v40 = At<f64>(loc3C, 0x220);
                    f64 t56 = __builtin_bit_cast(f64, (u64)v39);
                    u32 t57 = __builtin_bit_cast(u32, vgetq_lane_f32(t55, 2));
                    v4f t58 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0))), 1));
                    f64 t59 = __builtin_bit_cast(f64, (u64)t57);
                    v4f t60 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t48), 1));
                    u64 v41 = At<u64>(loc3C, 0x214);
                    u64 v42 = At<u64>(loc3C, 0x21C);
                    v4f t61 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), t60));
                    u64 v43 = At<u64>(loc3C, 0x44);
                    u64 v44 = At<u64>(loc3C, 0x4C);
                    v4f t62 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), t58));
                    v4f t63 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t62), vreinterpretq_u32_f32(t61)));
                    v4f t64 = vsetq_lane_f32(0.0f, t63, 3);
                    v4f t65 = vextq_f32(t64, t64, 2);
                    v4f t66 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t65), vreinterpretq_u32_f32(t63)))), vdup_n_f32(0));
                    v4f t67 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t66)), vget_low_u32(vreinterpretq_u32_f32(t66))), vdup_n_u32(0)));
                    u32 t68 = __builtin_bit_cast(u32, vgetq_lane_f32(t67, 0));
                    v4f m9;
                    u64 m11;
                    u64 m12;
                    u64 m13;
                    u64 m14;
                    if (t68 == 0) {
                        u64 t69 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t30), 0));
                        At<f64>(loc3C, 0x18) = vgetq_lane_f64(vreinterpretq_f64_f32(t30), 0);
                        At<f64>(loc3C, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(t39), 0);
                        u64 t70 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t39), 0));
                        f32 t71 = vgetq_lane_f32(t29, 2);
                        f32 t72 = vgetq_lane_f32(t29, 1);
                        At<u64>(loc3C, 0x24C) = l8;
                        f32 t73 = vgetq_lane_f32(t30, 2);
                        u64 t74 = (u64)(t69 >> 32);
                        f32 t75 = vgetq_lane_f32(t39, 2);
                        f32 t76 = t73 - t71;
                        f32 t77 = __builtin_bit_cast(f32, (u32)t74);
                        u64 t78 = (u64)(t70 >> 32);
                        f32 t79 = __builtin_bit_cast(f32, (u32)t78);
                        f32 t80 = __builtin_bit_cast(f32, (u32)t69);
                        f32 t81 = t75 - t71;
                        At<f32>(loc3C, 0xC) = vgetq_lane_f32(t29, 0);
                        At<f32>(loc3C, 0x10) = t72;
                        At<f32>(loc3C, 0x2C) = t75;
                        At<f32>(loc3C, 0x14) = t71;
                        At<f32>(loc3C, 0x20) = t73;
                        f32 t82 = __builtin_bit_cast(f32, (u32)t70);
                        f32 t83 = t80 - vgetq_lane_f32(t29, 0);
                        f32 t84 = t82 - vgetq_lane_f32(t29, 0);
                        u64 v45 = At<u64>(loc3C, 0x60);
                        f32 t85 = t77 - t72;
                        u64 v46 = At<u64>(loc3C, 0x68);
                        f32 t86 = t79 - t72;
                        u64 v47 = At<u64>(loc8, 0x0);
                        f32 t87 = -(t81 * t83);
                        At<u64>((void*)v47, 0x0) = v45;
                        At<u64>((void*)v47, 0x8) = v46;
                        u32 v48 = At<u32>(loc3C, 0x70);
                        u64 v49 = At<u64>(loc8, 0x28);
                        At<u32>((void*)v47, 0x10) = v48;
                        u64 v50 = At<u64>((void*)v49, 0x0);
                        f32 t88 = -(t86 * t76);
                        f32 t89 = __builtin_elementwise_fma(t85, t81, t88);
                        f32 t90 = __builtin_elementwise_fma(t76, t84, t87);
                        f32 t91 = -(t84 * t85);
                        f32 t92 = __builtin_elementwise_fma(t83, t86, t91);
                        u64 v51 = At<u64>((void*)v50, 0x18);
                        v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), l5, 0);
                        v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
                        v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 1);
                        v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
                        v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), t94, 1);
                        v4f t99 = vcombine_f32(vget_low_f32(vaddq_f32(t95, t97)), vdup_n_f32(0));
                        v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), t98, 2);
                        v4f t101 = vcombine_f32(vpadd_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                        v4f t102 = vcombine_f32(vrsqrte_f32(vget_low_f32(t101)), vdup_n_f32(0));
                        v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                        v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
                        v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                        v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                        v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t106)), vdup_n_f32(0));
                        v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
                        v4f t109 = vmulxq_laneq_f32(t100, t108, 0);
                        At<f64>(loc3C, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t109), 0);
                        At<f32>(loc3C, 0x8) = vgetq_lane_f32(t109, 2);
                        u64 r2 = ((u64 (*)(u64, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v51)(v49, a2, (loc3C + 0x60), (loc3C + 0x0), vgetq_lane_f32(t109, 0), vgetq_lane_f32(t108, 0), vgetq_lane_f32(t39, 0), t71, t72, t73, t75, t92);
                        if (!((((u32)r2 >> 0) & 1) == 0)) {
                            u64 v52 = At<u64>(loc8, 0x10);
                            u64 v53 = At<u64>(loc8, 0x18);
                            u64 v54 = At<u64>(loc8, 0x20);
                            Fn_71001AB4B0(v53, v52, (loc3C + 0xC), v53, a2, v54, (loc3C + 0x74));
                        }
                        u64 v55 = At<u64>(loc3C, 0x24C);
                        u64 v56 = At<u64>(loc8, 0x8);
                        m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m11 = 0x48;
                        m12 = 0x14;
                        m13 = v55;
                        m14 = v56;
                    } else {
                        m9 = l5;
                        m11 = l6;
                        m12 = l7;
                        m13 = l8;
                        m14 = l9;
                    }
                    u64 t110 = (u64)(l11 - 0x10ull);
                    if (l11 != 0x10ull) {
                        v4f nl5 = m9;
                        u64 nl6 = m11;
                        u64 nl7 = m12;
                        u64 nl8 = m13;
                        u64 nl9 = m14;
                        u64 nl10 = (u64)((u64)l10 + 0x10);
                        u64 nl11 = t110;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m22 = m13;
                        m23 = m14;
                        m18 = m9;
                        m20 = m11;
                        m21 = m12;
                        break;
                    }
                }
                m28 = m22;
                m29 = m23;
                m25 = m18;
                m26 = m20;
                m27 = m21;
            }
            if ((u64)((u64)m28 + 0x4) != m29) {
                v4f nl0 = m25;
                u64 nl1 = m26;
                u64 nl2 = m27;
                u64 nl3 = (u64)((u64)m28 + 0x4);
                u64 nl4 = m29;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
        u32 v57 = At<u32>(loc3C, 0x74);
        u32 m39;
        if ((u32)(v57 + 0x1u) == 0) {
            m39 = 0x0;
        } else {
            u32 v58 = At<u32>(loc3C, 0x78);
            u32 t111 = (u32)(v58 - v57);
            u32 m37;
            if (t111 < 0x7FFFFFFFu) {
                u64 v59 = At<u64>(loc8, 0x20);  // cold
                Fn_7100098290(v59, (loc3C + 0x74));  // cold
                m37 = 0x1;  // cold
            } else {
                m37 = 0x0;
            }
            m39 = m37;
        }
        m41 = m39;
    }
    return m41;
}
