// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1FF424 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
};

struct Ret1FF424 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u8 mPad68[0x60];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
};

Ret1FF424 Fn_71001FF424(Obj1FF424* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71001FF424");

// 0x71001FF424
Ret1FF424 Fn_71001FF424(Obj1FF424* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x80];
    Ret1FF424 ret;
    u32 v0 = self->mUnk00;
    u64 m203;
    f32 m195;
    v4f m196;
    v4f m197;
    f32 m198;
    if ((s32)v0 <= (s32)0x7u) {
        ret.mUnk00 = 0x0;  // cold
        ret.mUnk64 = 0x0;  // cold
        ret.mUnkC8 = 0x0;  // cold
        m203 = (u64)(u64)self;  // cold
        m195 = f0;  // cold
        m196 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);  // cold
        m197 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);  // cold
        m198 = f3;  // cold
    } else {
        ret.mUnk64 = 0x0;
        u64 m4;
        if ((u64)(u64)((u8*)&ret + 0x64) == (u64)(u64)self) {
            m4 = (u64)(u64)self;
        } else {
            u64 t0 = (u64)(0xFFFFFFFFFFFFFFF4ull + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0xCu);
            u64 t1 = (u64)(((unsigned __int128)(u64)t0 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
            u64 t2 = (u64)(t1 >> 3);
            u64 t3 = (u64)(0xCull + t2 * 0xCull);
            u64 r0 = Fn_memcpy((u8*)&ret + 0x68, (u8*)self + 0x4, t3);
            ret.mUnk64 = v0;
            m4 = r0;
        }
        f32 v1 = self->mUnk44;
        f32 v2 = self->mUnk48;
        f32 v3 = self->mUnk18;
        f32 v4 = self->mUnk3C;
        f32 v5 = self->mUnk40;
        f32 v6 = self->mUnk10;
        f32 v7 = self->mUnk14;
        f32 v8 = self->mUnk34;
        f32 v9 = self->mUnk38;
        f32 t4 = v9 - v7;
        f32 t5 = v1 - v7;
        f32 t6 = v2 - v3;
        f32 t7 = v4 - v3;
        ret.mUnkC8 = (u8)(u32)a1;
        At<f32>(frame, 0xC) = v8;
        f32 t8 = -(t4 * t6);
        f32 t9 = __builtin_elementwise_fma(t5, t7, t8);
        u32 t10 = __builtin_bit_cast(u32, t9);
        f32 m30;
        v4f m31;
        f32 m33;
        if ((u32)(0x7F800000u & (u32)~t10) == 0) {
            m30 = 0.0f;
            m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m33 = 0.0f;
        } else {
            f32 v10 = At<f32>(frame, 0xC);
            f32 t11 = v5 - v6;
            f32 t12 = v10 - v6;
            f32 t13 = -(t7 * t11);
            f32 t14 = __builtin_elementwise_fma(t6, t12, t13);
            u32 t15 = __builtin_bit_cast(u32, t14);
            f32 m22;
            v4f m23;
            f32 m25;
            if ((u32)(0x7F800000u & (u32)~t15) == 0) {
                m22 = 0.0f;
                m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m25 = 0.0f;
            } else {
                f32 t16 = -(t12 * t5);
                f32 t17 = __builtin_elementwise_fma(t11, t4, t16);
                u32 t18 = __builtin_bit_cast(u32, t17);
                f32 m15;
                v4f m16;
                f32 m18;
                if ((u32)(0x7F800000u & (u32)~t18) == 0) {
                    m15 = 0.0f;
                    m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m18 = 0.0f;
                } else {
                    f32 t19 = t14 * t14;
                    f32 t20 = __builtin_elementwise_fma(t9, t9, t19);
                    f32 v11 = At<f32>(G_71013BE960, 0);
                    f32 t21 = __builtin_elementwise_fma(t17, t17, t20);
                    f32 m8;
                    v4f m9;
                    f32 m11;
                    if (!(t21 >= v11)) {
                        m8 = 0.0f;
                        m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m11 = 0.0f;
                    } else {
                        v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 1);
                        f64 t23 = __builtin_bit_cast(f64, (u64)t18);
                        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                        v4f t25 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t22), 1));
                        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t26, t24)), vdup_n_f32(0));
                        v4f t28 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                        v4f t29 = vcombine_f32(vrsqrte_f32(vget_low_f32(t28)), vdup_n_f32(0));
                        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                        v4f t36 = vmulxq_laneq_f32(t25, t35, 0);
                        f32 t37 = vgetq_lane_f32(t36, 2);
                        f32 t38 = vgetq_lane_f32(t36, 1);
                        m8 = t38;
                        m9 = t36;
                        m11 = t37;
                    }
                    m15 = m8;
                    m16 = m9;
                    m18 = m11;
                }
                m22 = m15;
                m23 = m16;
                m25 = m18;
            }
            m30 = m22;
            m31 = m23;
            m33 = m25;
        }
        f32 t39 = v7 * m30;
        f32 t40 = __builtin_elementwise_fma(v6, vgetq_lane_f32(m31, 0), t39);
        f32 v12 = self->mUnk24;
        f32 v13 = self->mUnk5C;
        f32 v14 = self->mUnk60;
        f32 v15 = self->mUnk54;
        f32 v16 = self->mUnk58;
        ret.mUnk00 = 0x1;
        f32 v17 = self->mUnk4C;
        f32 v18 = self->mUnk50;
        ret.mUnk04 = vgetq_lane_f32(m31, 0);
        ret.mUnk08 = m30;
        f32 t41 = __builtin_elementwise_fma(v3, m33, t40);
        f32 t42 = v14 - v12;
        f32 t43 = v15 - v12;
        At<f32>(frame, 0x4) = v17;
        At<f32>(frame, 0x8) = v16;
        ret.mUnk0C = m33;
        ret.mUnk10 = t41;
        f32 v19 = self->mUnk1C;
        f32 v20 = self->mUnk20;
        f32 t44 = v13 - v20;
        f32 t45 = v18 - v20;
        f32 t46 = v17 - v19;
        f32 t47 = -(t45 * t42);
        f32 t48 = __builtin_elementwise_fma(t44, t43, t47);
        u32 t49 = __builtin_bit_cast(u32, t48);
        f32 m61;
        v4f m64;
        f32 m65;
        if ((u32)(0x7F800000u & (u32)~t49) == 0) {
            m61 = 0.0f;  // cold
            m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m65 = 0.0f;  // cold
        } else {
            f32 t50 = v16 - v19;
            f32 t51 = -(t43 * t50);
            f32 t52 = __builtin_elementwise_fma(t42, t46, t51);
            u32 t53 = __builtin_bit_cast(u32, t52);
            f32 m53;
            v4f m55;
            f32 m56;
            if ((u32)(0x7F800000u & (u32)~t53) == 0) {
                m53 = 0.0f;  // cold
                m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m56 = 0.0f;  // cold
            } else {
                f32 t54 = -(t46 * t44);
                f32 t55 = __builtin_elementwise_fma(t50, t45, t54);
                u32 t56 = __builtin_bit_cast(u32, t55);
                f32 m46;
                v4f m48;
                f32 m49;
                if ((u32)(0x7F800000u & (u32)~t56) == 0) {
                    m46 = 0.0f;  // cold
                    m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m49 = 0.0f;  // cold
                } else {
                    f32 t57 = t52 * t52;
                    f32 t58 = __builtin_elementwise_fma(t48, t48, t57);
                    f32 v21 = At<f32>(G_71013BE960, 0);
                    f32 t59 = __builtin_elementwise_fma(t55, t55, t58);
                    f32 m39;
                    v4f m41;
                    f32 m42;
                    if (!(t59 >= v21)) {
                        m39 = 0.0f;
                        m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m42 = 0.0f;
                    } else {
                        v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 1);
                        f64 t61 = __builtin_bit_cast(f64, (u64)t56);
                        v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
                        v4f t63 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t61, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t60), 1));
                        v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t61, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t61, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t65 = vcombine_f32(vget_low_f32(vaddq_f32(t64, t62)), vdup_n_f32(0));
                        v4f t66 = vcombine_f32(vpadd_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                        v4f t67 = vcombine_f32(vrsqrte_f32(vget_low_f32(t66)), vdup_n_f32(0));
                        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                        v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
                        v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                        v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                        v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t71)), vdup_n_f32(0));
                        v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
                        v4f t74 = vmulxq_laneq_f32(t63, t73, 0);
                        f32 t75 = vgetq_lane_f32(t74, 2);
                        f32 t76 = vgetq_lane_f32(t74, 1);
                        m39 = t76;
                        m41 = t74;
                        m42 = t75;
                    }
                    m46 = m39;
                    m48 = m41;
                    m49 = m42;
                }
                m53 = m46;
                m55 = m48;
                m56 = m49;
            }
            m61 = m53;
            m64 = m55;
            m65 = m56;
        }
        f32 t77 = v20 * m61;
        f32 t78 = __builtin_elementwise_fma(v19, vgetq_lane_f32(m64, 0), t77);
        ret.mUnk14 = vgetq_lane_f32(m64, 0);
        ret.mUnk18 = m61;
        f32 v22 = self->mUnk30;
        f32 v23 = self->mUnk28;
        f32 v24 = self->mUnk2C;
        f32 t79 = __builtin_elementwise_fma(v12, m65, t78);
        f32 t80 = v9 - v24;
        f32 t81 = v13 - v24;
        f32 t82 = v4 - v22;
        ret.mUnk1C = m65;
        ret.mUnk20 = t79;
        f32 t83 = v14 - v22;
        f32 t84 = -(t81 * t82);
        f32 t85 = __builtin_elementwise_fma(t80, t83, t84);
        u32 t86 = __builtin_bit_cast(u32, t85);
        f32 m93;
        v4f m94;
        f32 m95;
        if ((u32)(0x7F800000u & (u32)~t86) == 0) {
            m93 = 0.0f;
            m94 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m95 = 0.0f;
        } else {
            f32 v25 = At<f32>(frame, 0x8);
            f32 v26 = At<f32>(frame, 0xC);
            f32 t87 = v26 - v23;
            f32 t88 = v25 - v23;
            f32 t89 = -(t83 * t87);
            f32 t90 = __builtin_elementwise_fma(t82, t88, t89);
            u32 t91 = __builtin_bit_cast(u32, t90);
            f32 m84;
            v4f m85;
            f32 m86;
            if ((u32)(0x7F800000u & (u32)~t91) == 0) {
                m84 = 0.0f;
                m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m86 = 0.0f;
            } else {
                [[gnu::nodebug]] f32 t92 = -(t88 * t80);
                f32 t93 = __builtin_elementwise_fma(t87, t81, t92);
                u32 t94 = __builtin_bit_cast(u32, t93);
                f32 m77;
                v4f m78;
                f32 m79;
                if ((u32)(0x7F800000u & (u32)~t94) == 0) {
                    m77 = 0.0f;
                    m78 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m79 = 0.0f;
                } else {
                    f32 t95 = t90 * t90;
                    f32 t96 = __builtin_elementwise_fma(t85, t85, t95);
                    f32 v27 = At<f32>(G_71013BE960, 0);
                    f32 t97 = __builtin_elementwise_fma(t93, t93, t96);
                    f32 m70;
                    v4f m71;
                    f32 m72;
                    if (!(t97 >= v27)) {
                        m70 = 0.0f;
                        m71 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m72 = 0.0f;
                    } else {
                        v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 1);
                        f64 t99 = __builtin_bit_cast(f64, (u64)t94);
                        v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                        v4f t101 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t98), 1));
                        v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t103 = vcombine_f32(vget_low_f32(vaddq_f32(t102, t100)), vdup_n_f32(0));
                        v4f t104 = vcombine_f32(vpadd_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
                        v4f t105 = vcombine_f32(vrsqrte_f32(vget_low_f32(t104)), vdup_n_f32(0));
                        v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                        v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
                        v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
                        v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
                        v4f t110 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t109)), vdup_n_f32(0));
                        v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
                        v4f t112 = vmulxq_laneq_f32(t101, t111, 0);
                        f32 t113 = vgetq_lane_f32(t112, 2);
                        f32 t114 = vgetq_lane_f32(t112, 1);
                        m70 = t114;
                        m71 = t112;
                        m72 = t113;
                    }
                    m77 = m70;
                    m78 = m71;
                    m79 = m72;
                }
                m84 = m77;
                m85 = m78;
                m86 = m79;
            }
            m93 = m84;
            m94 = m85;
            m95 = m86;
        }
        f32 t115 = v24 * m93;
        f32 t116 = __builtin_elementwise_fma(v23, vgetq_lane_f32(m94, 0), t115);
        ret.mUnk24 = vgetq_lane_f32(m94, 0);
        ret.mUnk28 = m93;
        f32 t117 = v1 - v20;
        f32 t118 = v2 - v12;
        f32 t119 = __builtin_elementwise_fma(v22, m95, t116);
        ret.mUnk2C = m95;
        ret.mUnk30 = t119;
        f32 t120 = -(t117 * t43);
        f32 t121 = __builtin_elementwise_fma(t45, t118, t120);
        u32 t122 = __builtin_bit_cast(u32, t121);
        f32 m132;
        v4f m130;
        f32 m131;
        f32 m133;
        if ((u32)(0x7F800000u & (u32)~t122) == 0) {
            f32 v28 = At<f32>(frame, 0x4);  // cold
            m132 = 0.0f;  // cold
            m130 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m131 = 0.0f;  // cold
            m133 = v28;  // cold
        } else {
            f32 t123 = v5 - v19;
            f32 t124 = -(t118 * t46);
            f32 t125 = __builtin_elementwise_fma(t43, t123, t124);
            u32 t126 = __builtin_bit_cast(u32, t125);
            f32 m122;
            v4f m120;
            f32 m121;
            f32 m123;
            if ((u32)(0x7F800000u & (u32)~t126) == 0) {
                f32 v29 = At<f32>(frame, 0x4);  // cold
                m122 = 0.0f;  // cold
                m120 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m121 = 0.0f;  // cold
                m123 = v29;  // cold
            } else {
                f32 t127 = -(t123 * t45);
                f32 t128 = __builtin_elementwise_fma(t46, t117, t127);
                f32 v30 = At<f32>(frame, 0x4);
                u32 t129 = __builtin_bit_cast(u32, t128);
                f32 m114;
                v4f m112;
                f32 m113;
                if ((u32)(0x7F800000u & (u32)~t129) == 0) {
                    m114 = 0.0f;  // cold
                    m112 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m113 = 0.0f;  // cold
                } else {
                    f32 t130 = t125 * t125;
                    f32 t131 = __builtin_elementwise_fma(t121, t121, t130);
                    f32 v31 = At<f32>(G_71013BE960, 0);
                    f32 t132 = __builtin_elementwise_fma(t128, t128, t131);
                    f32 m106;
                    v4f m104;
                    f32 m105;
                    if (!(t132 >= v31)) {
                        m106 = 0.0f;
                        m104 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m105 = 0.0f;
                    } else {
                        v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t125, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t121, vdupq_n_f32(0), 0), 1);
                        f64 t134 = __builtin_bit_cast(f64, (u64)t129);
                        v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
                        v4f t136 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t133), 1));
                        v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t138 = vcombine_f32(vget_low_f32(vaddq_f32(t137, t135)), vdup_n_f32(0));
                        v4f t139 = vcombine_f32(vpadd_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
                        v4f t140 = vcombine_f32(vrsqrte_f32(vget_low_f32(t139)), vdup_n_f32(0));
                        v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t140)), vdup_n_f32(0));
                        v4f t142 = vcombine_f32(vrsqrts_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
                        v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t142)), vdup_n_f32(0));
                        v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t143)), vdup_n_f32(0));
                        v4f t145 = vcombine_f32(vrsqrts_f32(vget_low_f32(t139), vget_low_f32(t144)), vdup_n_f32(0));
                        v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t145)), vdup_n_f32(0));
                        v4f t147 = vmulxq_laneq_f32(t136, t146, 0);
                        f32 t148 = vgetq_lane_f32(t147, 2);
                        f32 t149 = vgetq_lane_f32(t147, 1);
                        m106 = t149;
                        m104 = t147;
                        m105 = t148;
                    }
                    m114 = m106;
                    m112 = m104;
                    m113 = m105;
                }
                m122 = m114;
                m120 = m112;
                m121 = m113;
                m123 = v30;
            }
            m132 = m122;
            m130 = m120;
            m131 = m121;
            m133 = m123;
        }
        f32 t150 = v20 * m132;
        f32 t151 = __builtin_elementwise_fma(v19, vgetq_lane_f32(m130, 0), t150);
        ret.mUnk34 = vgetq_lane_f32(m130, 0);
        ret.mUnk38 = m132;
        f32 t152 = v7 - v20;
        f32 t153 = v3 - v12;
        f32 t154 = __builtin_elementwise_fma(v12, m131, t151);
        ret.mUnk3C = m131;
        ret.mUnk40 = t154;
        f32 v32 = self->mUnk08;
        f32 v33 = self->mUnk0C;
        f32 t155 = v33 - v12;
        f32 t156 = v32 - v20;
        f32 t157 = -(t156 * t153);
        f32 t158 = __builtin_elementwise_fma(t152, t155, t157);
        u32 t159 = __builtin_bit_cast(u32, t158);
        f32 m165;
        v4f m166;
        f32 m167;
        if ((u32)(0x7F800000u & (u32)~t159) == 0) {
            m165 = 0.0f;
            m166 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m167 = 0.0f;
        } else {
            f32 v34 = self->mUnk04;
            f32 t160 = v6 - v19;
            f32 t161 = v34 - v19;
            f32 t162 = -(t155 * t160);
            f32 t163 = __builtin_elementwise_fma(t153, t161, t162);
            u32 t164 = __builtin_bit_cast(u32, t163);
            f32 m156;
            v4f m157;
            f32 m158;
            if ((u32)(0x7F800000u & (u32)~t164) == 0) {
                m156 = 0.0f;
                m157 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m158 = 0.0f;
            } else {
                f32 t165 = -(t161 * t152);
                f32 t166 = __builtin_elementwise_fma(t160, t156, t165);
                u32 t167 = __builtin_bit_cast(u32, t166);
                f32 m148;
                v4f m149;
                f32 m150;
                if ((u32)(0x7F800000u & (u32)~t167) == 0) {
                    m148 = 0.0f;
                    m149 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m150 = 0.0f;
                } else {
                    f32 t168 = t163 * t163;
                    f32 t169 = __builtin_elementwise_fma(t158, t158, t168);
                    f32 v35 = At<f32>(G_71013BE960, 0);
                    f32 t170 = __builtin_elementwise_fma(t166, t166, t169);
                    f32 m140;
                    v4f m141;
                    f32 m142;
                    if (!(t170 >= v35)) {
                        m140 = 0.0f;
                        m141 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m142 = 0.0f;
                    } else {
                        v4f t171 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t163, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t158, vdupq_n_f32(0), 0), 1);
                        f64 t172 = __builtin_bit_cast(f64, (u64)t167);
                        v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t171)), vdup_n_f32(0));
                        v4f t174 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t172, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t171), 1));
                        v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t172, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t172, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t176 = vcombine_f32(vget_low_f32(vaddq_f32(t175, t173)), vdup_n_f32(0));
                        v4f t177 = vcombine_f32(vpadd_f32(vget_low_f32(t176), vget_low_f32(t176)), vdup_n_f32(0));
                        v4f t178 = vcombine_f32(vrsqrte_f32(vget_low_f32(t177)), vdup_n_f32(0));
                        v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t178)), vdup_n_f32(0));
                        v4f t180 = vcombine_f32(vrsqrts_f32(vget_low_f32(t177), vget_low_f32(t179)), vdup_n_f32(0));
                        v4f t181 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t180)), vdup_n_f32(0));
                        v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t181), vget_low_f32(t181)), vdup_n_f32(0));
                        v4f t183 = vcombine_f32(vrsqrts_f32(vget_low_f32(t177), vget_low_f32(t182)), vdup_n_f32(0));
                        v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t181), vget_low_f32(t183)), vdup_n_f32(0));
                        v4f t185 = vmulxq_laneq_f32(t174, t184, 0);
                        f32 t186 = vgetq_lane_f32(t185, 2);
                        f32 t187 = vgetq_lane_f32(t185, 1);
                        m140 = t187;
                        m141 = t185;
                        m142 = t186;
                    }
                    m148 = m140;
                    m149 = m141;
                    m150 = m142;
                }
                m156 = m148;
                m157 = m149;
                m158 = m150;
            }
            m165 = m156;
            m166 = m157;
            m167 = m158;
        }
        f32 t188 = v20 * m165;
        f32 t189 = __builtin_elementwise_fma(v19, vgetq_lane_f32(m166, 0), t188);
        ret.mUnk44 = vgetq_lane_f32(m166, 0);
        ret.mUnk48 = m165;
        f32 t190 = v13 - v18;
        f32 t191 = v9 - v18;
        f32 t192 = v4 - v15;
        f32 t193 = __builtin_elementwise_fma(v12, m167, t189);
        ret.mUnk4C = m167;
        ret.mUnk50 = t193;
        f32 t194 = v14 - v15;
        f32 t195 = -(t191 * t194);
        f32 t196 = __builtin_elementwise_fma(t190, t192, t195);
        u32 t197 = __builtin_bit_cast(u32, t196);
        f32 m192;
        v4f m190;
        f32 m191;
        v4f m187;
        if ((u32)(0x7F800000u & (u32)~t197) == 0) {
            m192 = 0.0f;  // cold
            m190 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m191 = 0.0f;  // cold
            m187 = vsetq_lane_f32(t196, vdupq_n_f32(0), 0);  // cold
        } else {
            f32 v36 = At<f32>(frame, 0x8);
            f32 v37 = At<f32>(frame, 0xC);
            f32 t198 = v37 - m133;
            f32 t199 = v36 - m133;
            f32 t200 = -(t192 * t199);
            f32 t201 = __builtin_elementwise_fma(t194, t198, t200);
            u32 t202 = __builtin_bit_cast(u32, t201);
            f32 m184;
            v4f m182;
            f32 m183;
            v4f m181;
            if ((u32)(0x7F800000u & (u32)~t202) == 0) {
                m184 = 0.0f;  // cold
                m182 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m183 = 0.0f;  // cold
                m181 = vsetq_lane_f32(t196, vdupq_n_f32(0), 0);  // cold
            } else {
                f32 t203 = -(t198 * t190);
                f32 t204 = __builtin_elementwise_fma(t199, t191, t203);
                u32 t205 = __builtin_bit_cast(u32, t204);
                f32 m179;
                v4f m177;
                f32 m178;
                v4f m176;
                if ((u32)(0x7F800000u & (u32)~t205) == 0) {
                    m179 = 0.0f;  // cold
                    m177 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m178 = 0.0f;  // cold
                    m176 = vsetq_lane_f32(t196, vdupq_n_f32(0), 0);  // cold
                } else {
                    f32 t206 = t201 * t201;
                    f32 t207 = __builtin_elementwise_fma(t196, t196, t206);
                    f32 t208 = __builtin_elementwise_fma(t204, t204, t207);
                    f32 v38 = At<f32>(G_71013BE960, 0);
                    f32 m174;
                    v4f m172;
                    f32 m173;
                    v4f m171;
                    if (!(t208 >= v38)) {
                        m174 = 0.0f;
                        m172 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m173 = 0.0f;
                        m171 = vsetq_lane_f32(t196, vdupq_n_f32(0), 0);
                    } else {
                        v4f t209 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t201, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t196, vdupq_n_f32(0), 0), 1);
                        f64 t210 = __builtin_bit_cast(f64, (u64)t205);
                        v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t209), vget_low_f32(t209)), vdup_n_f32(0));
                        v4f t212 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t210, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t209), 1));
                        v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t210, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t210, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t214 = vcombine_f32(vget_low_f32(vaddq_f32(t213, t211)), vdup_n_f32(0));
                        v4f t215 = vcombine_f32(vpadd_f32(vget_low_f32(t214), vget_low_f32(t214)), vdup_n_f32(0));
                        v4f t216 = vcombine_f32(vrsqrte_f32(vget_low_f32(t215)), vdup_n_f32(0));
                        v4f t217 = vcombine_f32(vmul_f32(vget_low_f32(t216), vget_low_f32(t216)), vdup_n_f32(0));
                        v4f t218 = vcombine_f32(vrsqrts_f32(vget_low_f32(t215), vget_low_f32(t217)), vdup_n_f32(0));
                        v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(t216), vget_low_f32(t218)), vdup_n_f32(0));
                        v4f t220 = vcombine_f32(vmul_f32(vget_low_f32(t219), vget_low_f32(t219)), vdup_n_f32(0));
                        v4f t221 = vcombine_f32(vrsqrts_f32(vget_low_f32(t215), vget_low_f32(t220)), vdup_n_f32(0));
                        v4f t222 = vcombine_f32(vmul_f32(vget_low_f32(t219), vget_low_f32(t221)), vdup_n_f32(0));
                        v4f t223 = vmulxq_laneq_f32(t212, t222, 0);
                        f32 t224 = vgetq_lane_f32(t223, 2);
                        f32 t225 = vgetq_lane_f32(t223, 1);
                        m174 = t225;
                        m172 = t223;
                        m173 = t224;
                        m171 = t219;
                    }
                    m179 = m174;
                    m177 = m172;
                    m178 = m173;
                    m176 = m171;
                }
                m184 = m179;
                m182 = m177;
                m183 = m178;
                m181 = m176;
            }
            m192 = m184;
            m190 = m182;
            m191 = m183;
            m187 = m181;
        }
        f32 t226 = v18 * m192;
        f32 t227 = __builtin_elementwise_fma(m133, vgetq_lane_f32(m190, 0), t226);
        ret.mUnk54 = vgetq_lane_f32(m190, 0);
        ret.mUnk58 = m192;
        ret.mUnk00 = 0x6;
        f32 t228 = __builtin_elementwise_fma(v15, m191, t227);
        ret.mUnk5C = m191;
        ret.mUnk60 = t228;
        m203 = m4;
        m195 = t228;
        m196 = m187;
        m197 = m190;
        m198 = m133;
    }
    return ret;
}
