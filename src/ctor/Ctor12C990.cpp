// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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
extern u8 G_71013BE160[] __asm__("g_71013BE160");
extern u8 G_71013BE2E0[] __asm__("g_71013BE2E0");
extern u8 G_71013BE2E8[] __asm__("g_71013BE2E8");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern u8 G_71013BE6A4[] __asm__("g_71013BE6A4");
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4");
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC");
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4");
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C");
extern u8 G_71013BEC34[] __asm__("g_71013BEC34");
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C");
extern u8 G_71013BED30[] __asm__("g_71013BED30");
extern u8 G_71013BEE04[] __asm__("g_71013BEE04");
extern u8 G_71013BEF18[] __asm__("g_71013BEF18");
extern u8 G_71013BEF78[] __asm__("g_71013BEF78");
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");

struct Obj12C990 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x2F];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x24];
    f32 mUnk70;  // 0x70
    u8 mPad74[0x2C];
    f32 mUnkA0;  // 0xA0
};

Floats4f Fn_710012C990(Obj12C990* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) __asm__("Fn_710012C990");

// 0x710012C990
Floats4f Fn_710012C990(Obj12C990* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk00;
    u32 t0 = (u32)(v0 | 0x2u);
    f32 m29;
    f32 m30;
    f32 m31;
    f32 m32;
    if (t0 == 0x2u) {
        u64 v1 = At<u64>(G_71013C2E70, 0);
        u64 v2 = At<u64>(G_71013C2E70, 0x8);
        u64 v3 = At<u64>(G_71013C2E70, 0x10);
        At<u64>(self, 0x7C) = v1;
        At<u64>(self, 0x84) = v2;
        At<u64>(self, 0x8C) = v3;
        m29 = f0;
        m30 = f1;
        m31 = f2;
        m32 = f3;
    } else {
        u32 v4 = (u32)self->mUnk40;
        f32 m19;
        f32 m20;
        f32 m21;
        f32 m22;
        if (v4 == 0) {
            u64 v5 = At<u64>(G_71013C2E70, 0);
            u64 v6 = At<u64>(G_71013C2E70, 0x8);
            u64 v7 = At<u64>(G_71013C2E70, 0x10);
            At<u64>(self, 0x7C) = v5;
            At<u64>(self, 0x84) = v6;
            At<u64>(self, 0x8C) = v7;
            m19 = f0;
            m20 = f1;
            m21 = f2;
            m22 = f3;
        } else {
            f32 v8 = self->mUnk48;
            f32 m9;
            f32 m10;
            f32 m11;
            f32 m12;
            if (v0 == 0x3u) {
                f32 v9 = At<f32>(self, 0x24);
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, v8);
                At<u64>(frame, 0x8) = 0x0;
                f32 v10 = self->mUnk30;
                f32 v11 = self->mUnk34;
                f32 v12 = At<f32>(self, 0x28);
                f32 v13 = At<f32>(self, 0x2C);
                f32 v14 = self->mUnk38;
                f32 t1 = v9 + v10;
                f32 t2 = v12 + v11;
                At<f32>(frame, 0x14) = t1;
                At<f32>(frame, 0x18) = t2;
                f32 t3 = v13 + v14;
                At<f32>(frame, 0x1C) = t3;
                f32 v15 = At<f32>(G_71013BEF18, 0);
                new ((frame + 0x20)) Result(Fn_LookAt12CDEC((u8*)self + 0x24, (frame + 0x14), G_71013BFA88, v15));
                f32 v16 = self->mUnk70;
                f32 t4 = __builtin_fabsf(v16);
                f32 v17 = At<f32>(G_71013BED30, 0);
                f32 m0;
                if (t4 <= v17) {
                    m0 = v16;
                } else {
                    f32 v18 = At<f32>(G_71013BEE04, 0);
                    f32 v19 = At<f32>(G_71013BEC34, 0);
                    f32 v20 = G_71013BE478;
                    f32 v21 = At<f32>(G_71013BEB2C, 0);
                    f32 t5 = v16 * v18;
                    f32 t6 = __builtin_bit_cast(f32, (u32)(t5 != t5 ? 0 : t5 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t5 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t5));
                    f32 t7 = (f32)__builtin_bit_cast(s32, t6);
                    f32 t8 = __builtin_elementwise_fma(t7, v19, v16);
                    f32 t9 = t8 + v21;
                    f32 t10 = v21 - t8;
                    f32 t11 = t8 + v20;
                    f32 t12 = t8 + v19;
                    f32 t13 = (t10 >= 0.0f) ? t11 : t8;
                    f32 t14 = (t9 >= 0.0f) ? t12 : t13;
                    m0 = t14;
                }
                f32 t15 = m0 * m0;
                f32 v22 = G_71013BE5A4;
                f32 v23 = G_71013BE69C;
                f32 t16 = __builtin_elementwise_fma(t15, v22, 1.0f);
                f32 t17 = t15 * t15;
                f32 t18 = __builtin_elementwise_fma(t17, v23, t16);
                f32 t19 = t15 * t17;
                f32 v24 = At<f32>(G_71013BE6E4, 0);
                f32 t20 = __builtin_elementwise_fma(t19, v24, t18);
                f32 t21 = t15 * t19;
                f32 v25 = At<f32>(G_71013BEF78, 0);
                f32 t22 = __builtin_elementwise_fma(t21, v25, t20);
                f32 m2;
                if (t4 <= v17) {
                    m2 = v16;
                } else {
                    f32 v26 = At<f32>(G_71013BEE04, 0);
                    f32 v27 = At<f32>(G_71013BEC34, 0);
                    f32 t23 = v16 * v26;
                    f32 t24 = __builtin_bit_cast(f32, (u32)(t23 != t23 ? 0 : t23 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t23 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t23));
                    f32 t25 = (f32)__builtin_bit_cast(s32, t24);
                    f32 t26 = __builtin_elementwise_fma(t25, v27, v16);
                    f32 t27 = t26 + v27;
                    f32 v28 = G_71013BE478;
                    f32 v29 = At<f32>(G_71013BEB2C, 0);
                    f32 t28 = t26 + v28;
                    f32 t29 = t26 + v29;
                    f32 t30 = v29 - t26;
                    f32 t31 = (t30 >= 0.0f) ? t28 : t26;
                    f32 t32 = (t29 >= 0.0f) ? t27 : t31;
                    m2 = t32;
                }
                v4f t33 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t34 = m2 * m2;
                f32 v30 = At<f32>(G_71013BEC3C, 0);
                f32 v31 = At<f32>(G_71013BEF7C, 0);
                u64 v32 = At<u64>(frame, 0x0);
                u64 v33 = At<u64>(frame, 0x8);
                f32 t35 = m2 * t34;
                f32 t36 = m2 * v30;
                v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t33, 0);
                u64 v34 = At<u64>(frame, 0x40);
                u64 v35 = At<u64>(frame, 0x48);
                f32 t38 = t34 * t35;
                f32 t39 = __builtin_elementwise_fma(t35, v31, t36);
                v4f t40 = vcombine_f32(vrecpe_f32(vget_low_f32(t37)), vdup_n_f32(0));
                f32 t41 = t34 * t38;
                v4f t42 = vcombine_f32(vrecps_f32(vget_low_f32(t40), vget_low_f32(t37)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                f32 v36 = At<f32>(G_71013BE8FC, 0);
                f32 v37 = At<f32>(G_71013BE9B4, 0);
                u32 v38 = At<u32>(self, 0x2C);
                v4f t44 = vcombine_f32(vrecps_f32(vget_low_f32(t43), vget_low_f32(t37)), vdup_n_f32(0));
                f32 t45 = __builtin_elementwise_fma(t38, v36, t39);
                f32 t46 = __builtin_elementwise_fma(t41, v37, t45);
                v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t44)), vdup_n_f32(0));
                u64 v39 = At<u64>(frame, 0x20);
                u64 v40 = At<u64>(frame, 0x28);
                u64 v41 = At<u64>(frame, 0x30);
                u64 v42 = At<u64>(frame, 0x38);
                v4f t48 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t49 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))));
                v4f t50 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))));
                v4f t51 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                f32 t52 = t46 * vgetq_lane_f32(t47, 0);
                f32 t53 = -(__builtin_bit_cast(f32, (u32)v32) * t52);
                f32 t54 = __builtin_bit_cast(f32, (u32)v32) * t52;
                v4f t55 = vzip1q_f32(t49, t48);
                v4f t56 = vzip2q_f32(t49, t48);
                v4f t57 = vzip1q_f32(t50, t51);
                f64 v43 = At<f64>(self, 0x24);
                v4f t58 = vmulq_laneq_f32(t55, vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0);
                f64 t59 = __builtin_bit_cast(f64, (u64)v38);
                v4f t60 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0))), 1));
                u64 v44 = At<u64>(G_71013BE2E0, 0);
                u64 v45 = At<u64>(G_71013BE2E8, 0);
                v4f t61 = vzip2q_f32(t50, t51);
                u64 v46 = At<u64>(G_71013BE160, 0);
                u64 v47 = At<u64>(G_71013BE160, 0x8);
                v4f t62 = vfmaq_laneq_f32(t58, t56, vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0);
                v4f t63 = vmulq_laneq_f32(t55, vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0);
                v4f t64 = vfmaq_laneq_f32(t63, t56, vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0);
                v4f t65 = vfmsq_laneq_f32(t58, t56, vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0);
                v4f t66 = vfmsq_laneq_f32(t63, t56, vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0);
                v4f t67 = vfmaq_laneq_f32(t62, t57, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 0);
                v4f t68 = vfmaq_laneq_f32(t64, t57, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 0);
                v4f t69 = vfmaq_laneq_f32(t65, t57, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 0);
                v4f t70 = vfmaq_laneq_f32(t66, t57, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 0);
                v4f t71 = vminq_f32(t60, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))));
                At<f64>(self, 0x7C) = vgetq_lane_f64(vreinterpretq_f64_f32(t71), 0);
                v4f t72 = vmaxq_f32(t60, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))));
                v4f t73 = vextq_f32(t72, t72, 2);
                At<f32>(self, 0x84) = vgetq_lane_f32(t71, 2);
                At<f64>(self, 0x88) = vgetq_lane_f64(vreinterpretq_f64_f32(t72), 0);
                v4f t74 = vaddq_f32(t61, t67);
                v4f t75 = vaddq_f32(t61, t68);
                v4f t76 = vextq_f32(t75, t75, 2);
                v4f t77 = vaddq_f32(t61, t69);
                v4f t78 = vextq_f32(t77, t77, 2);
                v4f t79 = vsetq_lane_f32(0.0f, t73, 1);
                v4f t80 = vcombine_f32(vget_low_f32(vmaxq_f32(t72, t77)), vdup_n_f32(0));
                v4f t81 = vaddq_f32(t61, t70);
                u64 v48 = At<u64>(self, 0x7C);
                u64 v49 = At<u64>(self, 0x84);
                v4f t82 = vextq_f32(t81, t81, 2);
                v4f t83 = vsetq_lane_f32(0.0f, t76, 1);
                v4f t84 = vsetq_lane_f32(0.0f, t78, 1);
                v4f t85 = vcombine_f32(vget_low_f32(vmaxq_f32(t80, t74)), vdup_n_f32(0));
                v4f t86 = vsetq_lane_f32(0.0f, t82, 1);
                At<f64>(self, 0x88) = vgetq_lane_f64(vreinterpretq_f64_f32(t80), 0);
                v4f t87 = vcombine_f32(vget_low_f32(vmaxq_f32(t85, t81)), vdup_n_f32(0));
                v4f t88 = vcombine_f32(vget_low_f32(vmaxq_f32(t79, t84)), vdup_n_f32(0));
                v4f t89 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t84), 0), vreinterpretq_u64_f32(t77), 1));
                v4f t90 = vextq_f32(t74, t74, 2);
                v4f t91 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t86), 0), vreinterpretq_u64_f32(t81), 1));
                v4f t92 = vsetq_lane_f32(0.0f, t90, 1);
                v4f t93 = vsetq_lane_f32(0.0f, t88, 1);
                v4f t94 = vcombine_f32(vget_low_f32(vmaxq_f32(t93, t92)), vdup_n_f32(0));
                v4f t95 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), t89);
                At<f64>(self, 0x7C) = vgetq_lane_f64(vreinterpretq_f64_f32(t95), 0);
                v4f t96 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t92), 0), vreinterpretq_u64_f32(t74), 1));
                At<f32>(self, 0x84) = vgetq_lane_f32(t95, 2);
                u64 v50 = At<u64>(self, 0x7C);
                u64 v51 = At<u64>(self, 0x84);
                At<f64>(self, 0x88) = vgetq_lane_f64(vreinterpretq_f64_f32(t85), 0);
                v4f t97 = vsetq_lane_f32(0.0f, t94, 1);
                v4f t98 = vcombine_f32(vget_low_f32(vmaxq_f32(t97, t86)), vdup_n_f32(0));
                v4f t99 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), t96);
                At<f64>(self, 0x7C) = vgetq_lane_f64(vreinterpretq_f64_f32(t99), 0);
                At<f32>(self, 0x84) = vgetq_lane_f32(t99, 2);
                u64 v52 = At<u64>(self, 0x7C);
                u64 v53 = At<u64>(self, 0x84);
                At<f64>(self, 0x88) = vgetq_lane_f64(vreinterpretq_f64_f32(t87), 0);
                v4f t100 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), t91);
                v4f t101 = vcombine_f32(vget_low_f32(vmaxq_f32(t87, t75)), vdup_n_f32(0));
                v4f t102 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t83), 0), vreinterpretq_u64_f32(t75), 1));
                At<f64>(self, 0x7C) = vgetq_lane_f64(vreinterpretq_f64_f32(t100), 0);
                v4f t103 = vsetq_lane_f32(0.0f, t98, 1);
                At<f32>(self, 0x84) = vgetq_lane_f32(t100, 2);
                u64 v54 = At<u64>(self, 0x7C);
                u64 v55 = At<u64>(self, 0x84);
                At<f64>(self, 0x88) = vgetq_lane_f64(vreinterpretq_f64_f32(t101), 0);
                v4f t104 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t103), 0), vreinterpretq_u64_f32(t87), 1));
                v4f t105 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), t102);
                At<f32>(self, 0x84) = vgetq_lane_f32(t105, 2);
                At<f64>(self, 0x7C) = vgetq_lane_f64(vreinterpretq_f64_f32(t105), 0);
                v4f t106 = vmaxq_f32(t104, t102);
                At<f32>(self, 0x90) = vgetq_lane_f32(t106, 2);
                f32 v56 = At<f32>(G_71013BE6A4, 0);
                f32 m7;
                f32 m6;
                if (!(t22 >= v56)) {
                    f32 t107 = __builtin_bit_cast(f32, (u32)v32) * t22;
                    f32 t108 = (t107 < 0.0f) ? 0.0f : t107;
                    f32 t109 = __builtin_bit_cast(f32, (u32)v32) * t46;
                    m7 = t108;
                    m6 = t109;
                } else {
                    f32 t110 = t22 + t22;
                    v4f t111 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t110, vdupq_n_f32(0), 0), 0), t33, 0);
                    v4f t112 = vcombine_f32(vrecpe_f32(vget_low_f32(t111)), vdup_n_f32(0));
                    v4f t113 = vcombine_f32(vrecps_f32(vget_low_f32(t112), vget_low_f32(t111)), vdup_n_f32(0));
                    v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t113)), vdup_n_f32(0));
                    v4f t115 = vcombine_f32(vrecps_f32(vget_low_f32(t114), vget_low_f32(t111)), vdup_n_f32(0));
                    v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t114), vget_low_f32(t115)), vdup_n_f32(0));
                    f32 t117 = __builtin_bit_cast(f32, (u32)v32) * vgetq_lane_f32(t116, 0);
                    f32 t118 = (t117 < 0.0f) ? 0.0f : t117;
                    m7 = t118;
                    m6 = t118;
                }
                f32 v57 = self->mUnk34;
                f32 v58 = self->mUnk38;
                f32 t119 = m7 * v57;
                f32 v59 = At<f32>(self, 0x2C);
                f32 v60 = self->mUnk30;
                f32 t120 = m7 * v60;
                f32 t121 = m7 * v58;
                f32 v61 = At<f32>(self, 0x24);
                f32 v62 = At<f32>(self, 0x28);
                f32 t122 = t120 + v61;
                f32 t123 = t119 + v62;
                f32 t124 = t121 + v59;
                At<f32>(self, 0x94) = t122;
                At<f32>(self, 0x98) = t123;
                At<f32>(self, 0x9C) = t124;
                self->mUnkA0 = m6;
                m9 = m6;
                m10 = t124;
                m11 = t123;
                m12 = t122;
            } else {
                f32 v63 = At<f32>(self, 0x24);
                f32 v64 = At<f32>(self, 0x28);
                self->mUnkA0 = v8;
                f32 v65 = At<f32>(self, 0x2C);
                f32 t125 = v64 - v8;
                u64 v66 = At<u64>(self, 0x24);
                f32 t126 = v8 + v64;
                At<u64>(self, 0x94) = v66;
                u32 v67 = At<u32>(self, 0x2C);
                f32 t127 = v63 - v8;
                f32 t128 = v8 + v63;
                At<u32>(self, 0x9C) = v67;
                At<f32>(self, 0x7C) = t127;
                At<f32>(self, 0x80) = t125;
                f32 t129 = v65 - v8;
                f32 t130 = v8 + v65;
                At<f32>(self, 0x84) = t129;
                At<f32>(self, 0x88) = t128;
                At<f32>(self, 0x8C) = t126;
                At<f32>(self, 0x90) = t130;
                m9 = t128;
                m10 = t126;
                m11 = t130;
                m12 = t129;
            }
            m19 = m9;
            m20 = m10;
            m21 = m11;
            m22 = m12;
        }
        m29 = m19;
        m30 = m20;
        m31 = m21;
        m32 = m22;
    }
    return {m29, m30, m31, m32};
}
