// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats4f Fn_QuatFromAxisAngle(void*, void*, f32, f32) __asm__("_Z17QuatFromAxisAngleRK5QVec3RKf");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");

struct Obj9A3CE8 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

Floats3f Fn_71009A3CE8(Obj9A3CE8* self, u8* a1, u8* a2) __asm__("Fn_71009A3CE8");

// 0x71009A3CE8
Floats3f Fn_71009A3CE8(Obj9A3CE8* self, u8* a1, u8* a2) {
    // frame: entry sp - 0x40
    alignas(4) u8 loc0[0x4];
    alignas(4) u8 loc4[0x10];
    alignas(4) u8 loc14[0xC];
    f32 v0 = self->mUnk14;
    f32 v1 = At<f32>(a1, 0x0);
    f32 v2 = At<f32>(a1, 0x4);
    f32 v3 = At<f32>(a1, 0x8);
    f32 v4 = self->mUnk08;
    f32 v5 = self->mUnk0C;
    f32 v6 = self->mUnk10;
    f32 v7 = self->mUnk18;
    f32 v8 = self->mUnk1C;
    f32 t0 = v2 - v5;
    f32 t1 = v1 - v4;
    f32 t2 = v3 - v6;
    f32 t3 = t0 * v7;
    f32 t4 = __builtin_elementwise_fma(t1, v0, t3);
    f32 t5 = __builtin_elementwise_fma(t2, v8, t4);
    f32 t6 = v0 * t5;
    f32 t7 = v7 * t5;
    f32 t8 = v8 * t5;
    f32 t9 = v4 + t6;
    f32 t10 = v5 + t7;
    f32 t11 = v6 + t8;
    f32 t12 = v1 - t9;
    u32 t13 = __builtin_bit_cast(u32, t12);
    v4f m17;
    f32 m15;
    f32 m18;
    if ((u32)(0x7F800000u & (u32)~t13) == 0) {
        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m15 = 0.0f;  // cold
        m18 = 0.0f;  // cold
    } else {
        f32 t14 = v2 - t10;
        u32 t15 = __builtin_bit_cast(u32, t14);
        v4f m11;
        f32 m9;
        f32 m12;
        if ((u32)(0x7F800000u & (u32)~t15) == 0) {
            m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m9 = 0.0f;  // cold
            m12 = 0.0f;  // cold
        } else {
            f32 t16 = v3 - t11;
            u32 t17 = __builtin_bit_cast(u32, t16);
            v4f m6;
            f32 m4;
            f32 m7;
            if ((u32)(0x7F800000u & (u32)~t17) == 0) {
                m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m4 = 0.0f;  // cold
                m7 = 0.0f;  // cold
            } else {
                f32 t18 = t14 * t14;
                f32 t19 = __builtin_elementwise_fma(t12, t12, t18);
                f32 v9 = At<f32>(G_71013BE960, 0);
                [[gnu::nodebug]] f32 t20 = __builtin_elementwise_fma(t16, t16, t19);
                v4f m2;
                f32 m0;
                f32 m3;
                if (!(t20 >= v9)) {
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m0 = 0.0f;
                    m3 = 0.0f;
                } else {
                    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 1);
                    f64 t22 = __builtin_bit_cast(f64, (u64)t17);
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t21), 1));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vrsqrte_f32(vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t32)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                    v4f t35 = vmulxq_laneq_f32(t24, t34, 0);
                    f32 t36 = vgetq_lane_f32(t35, 2);
                    f32 t37 = vgetq_lane_f32(t35, 1);
                    m2 = t35;
                    m0 = t37;
                    m3 = t36;
                }
                m6 = m2;
                m4 = m0;
                m7 = m3;
            }
            m11 = m6;
            m9 = m4;
            m12 = m7;
        }
        m17 = m11;
        m15 = m9;
        m18 = m12;
    }
    f32 v10 = self->mUnk20;
    f32 v11 = self->mUnk24;
    f32 t38 = vgetq_lane_f32(m17, 0) * v10;
    f32 t39 = m15 * v10;
    f32 t40 = m18 * v10;
    f32 t41 = t9 + t38;
    f32 t42 = t10 + t39;
    f32 t43 = t11 + t40;
    f32 t44 = t41 - v4;
    f32 t45 = t42 - v5;
    f32 t46 = t43 - v6;
    f32 t47 = t45 * v7;
    f32 t48 = __builtin_elementwise_fma(t44, v0, t47);
    f32 t49 = __builtin_elementwise_fma(t46, v8, t48);
    f32 v12 = At<f32>(a2, 0x0);
    f32 v13 = At<f32>(a2, 0x4);
    f32 t50 = __builtin_elementwise_fma(v13, v11, t49);
    f32 t51 = v11 * 0.5f;
    f32 t52 = __builtin_fabsf(v12);
    f32 t53 = __builtin_fabsf(t50);
    f32 m54;
    f32 m55;
    f32 m57;
    u64 m63;
    if (t53 > t51) {
        f32 t54 = -(t51);  // cold
        f32 t55 = v0 * t49;  // cold
        f32 t56 = v7 * t49;  // cold
        f32 t57 = v8 * t49;  // cold
        f32 t58 = t54 - t50;  // cold
        f32 t59 = v4 + t55;  // cold
        f32 t60 = v5 + t56;  // cold
        f32 t61 = v6 + t57;  // cold
        f32 t62 = t41 - t59;  // cold
        f32 t63 = t42 - t60;  // cold
        f32 t64 = t43 - t61;  // cold
        f32 t65 = (t58 >= 0.0f) ? t54 : t50;  // cold
        f32 t66 = t65 - t51;  // cold
        At<f32>(loc14, 0x0) = t62;  // cold
        At<f32>(loc14, 0x4) = t63;  // cold
        At<f32>(loc14, 0x8) = t64;  // cold
        f32 t67 = (t66 >= 0.0f) ? t51 : t65;  // cold
        f32 v14 = At<f32>(G_71013BEEAC, 0);  // cold
        f32 m27;  // cold
        f32 m29;  // cold
        f32 m23;  // cold
        f32 m25;  // cold
        f32 m26;  // cold
        f32 m28;  // cold
        f32 m21;  // cold
        f32 m22;  // cold
        f32 m24;  // cold
        u64 m30;  // cold
        if (!(t52 < v14)) {  // cold
            f32 v15 = At<f32>(G_71013BE478, 0);  // cold
            f32 t68 = v12 * v15;  // cold
            At<f32>(loc0, 0x0) = t68;  // cold
            Floats4f r0 = Fn_QuatFromAxisAngle((u8*)self + 0x14, (loc0 + 0x0), t68, t63);  // cold
            At<f32>(loc4, 0x0) = r0.f0;  // cold
            At<f32>(loc4, 0x4) = r0.f1;  // cold
            At<f32>(loc4, 0x8) = r0.f2;  // cold
            At<f32>(loc4, 0xC) = r0.f3;  // cold
            Floats3f r1 = Fn_QuatRotate((loc4 + 0x0), (loc14 + 0x0));  // cold
            f32 v16 = self->mUnk18;  // cold
            f32 v17 = self->mUnk1C;  // cold
            f32 v18 = self->mUnk08;  // cold
            f32 v19 = self->mUnk0C;  // cold
            f32 v20 = self->mUnk10;  // cold
            f32 v21 = self->mUnk14;  // cold
            m27 = v21;  // cold
            m29 = v16;  // cold
            m23 = v17;  // cold
            m25 = v18;  // cold
            m26 = v19;  // cold
            m28 = v20;  // cold
            m21 = r1.f0;  // cold
            m22 = r1.f1;  // cold
            m24 = r1.f2;  // cold
            m30 = 0x0;  // cold
        } else {
            m27 = v0;  // cold
            m29 = v7;  // cold
            m23 = v8;  // cold
            m25 = v4;  // cold
            m26 = v5;  // cold
            m28 = v6;  // cold
            m21 = t62;  // cold
            m22 = t63;  // cold
            m24 = t64;  // cold
            m30 = (u64)((u64)self + 0x14);  // cold
        }
        f32 t69 = t67 * m27;  // cold
        f32 t70 = t67 * m29;  // cold
        f32 t71 = t67 * m23;  // cold
        f32 t72 = m25 + t69;  // cold
        f32 t73 = m26 + t70;  // cold
        f32 t74 = m28 + t71;  // cold
        f32 t75 = m21 + t72;  // cold
        f32 t76 = m22 + t73;  // cold
        f32 t77 = m24 + t74;  // cold
        m54 = t75;  // cold
        m55 = t76;  // cold
        m57 = t77;  // cold
        m63 = m30;  // cold
    } else {
        f32 v22 = At<f32>(G_71013BEEAC, 0);
        f32 m43;
        f32 m44;
        f32 m46;
        u64 m52;
        if (!(t52 < v22)) {
            f32 t78 = -(t51);  // cold
            f32 t79 = v0 * t49;  // cold
            f32 t80 = v7 * t49;  // cold
            f32 t81 = v8 * t49;  // cold
            f32 t82 = t78 - t50;  // cold
            f32 t83 = v4 + t79;  // cold
            f32 t84 = v5 + t80;  // cold
            f32 t85 = v6 + t81;  // cold
            f32 t86 = t41 - t83;  // cold
            f32 t87 = t42 - t84;  // cold
            f32 t88 = t43 - t85;  // cold
            f32 t89 = (t82 >= 0.0f) ? t78 : t50;  // cold
            f32 t90 = t89 - t51;  // cold
            At<f32>(loc14, 0x0) = t86;  // cold
            At<f32>(loc14, 0x4) = t87;  // cold
            At<f32>(loc14, 0x8) = t88;  // cold
            f32 t91 = (t90 >= 0.0f) ? t51 : t89;  // cold
            f32 v23 = At<f32>(G_71013BEEAC, 0);  // cold
            f32 m38;  // cold
            f32 m40;  // cold
            f32 m34;  // cold
            f32 m36;  // cold
            f32 m37;  // cold
            f32 m39;  // cold
            f32 m32;  // cold
            f32 m33;  // cold
            f32 m35;  // cold
            u64 m41;  // cold
            if (!(t52 < v23)) {  // cold
                f32 v24 = At<f32>(G_71013BE478, 0);  // cold
                f32 t92 = v12 * v24;  // cold
                At<f32>(loc0, 0x0) = t92;  // cold
                Floats4f r2 = Fn_QuatFromAxisAngle((u8*)self + 0x14, (loc0 + 0x0), t92, t87);  // cold
                At<f32>(loc4, 0x0) = r2.f0;  // cold
                At<f32>(loc4, 0x4) = r2.f1;  // cold
                At<f32>(loc4, 0x8) = r2.f2;  // cold
                At<f32>(loc4, 0xC) = r2.f3;  // cold
                Floats3f r3 = Fn_QuatRotate((loc4 + 0x0), (loc14 + 0x0));  // cold
                f32 v25 = self->mUnk18;  // cold
                f32 v26 = self->mUnk1C;  // cold
                f32 v27 = self->mUnk08;  // cold
                f32 v28 = self->mUnk0C;  // cold
                f32 v29 = self->mUnk10;  // cold
                f32 v30 = self->mUnk14;  // cold
                m38 = v30;  // cold
                m40 = v25;  // cold
                m34 = v26;  // cold
                m36 = v27;  // cold
                m37 = v28;  // cold
                m39 = v29;  // cold
                m32 = r3.f0;  // cold
                m33 = r3.f1;  // cold
                m35 = r3.f2;  // cold
                m41 = 0x0;  // cold
            } else {
                m38 = v0;  // cold
                m40 = v7;  // cold
                m34 = v8;  // cold
                m36 = v4;  // cold
                m37 = v5;  // cold
                m39 = v6;  // cold
                m32 = t86;  // cold
                m33 = t87;  // cold
                m35 = t88;  // cold
                m41 = (u64)((u64)self + 0x14);  // cold
            }
            [[gnu::nodebug]] f32 t93 = t91 * m38;  // cold
            f32 t94 = t91 * m40;  // cold
            f32 t95 = t91 * m34;  // cold
            f32 t96 = m36 + t93;  // cold
            f32 t97 = m37 + t94;  // cold
            f32 t98 = m39 + t95;  // cold
            f32 t99 = m32 + t96;  // cold
            f32 t100 = m33 + t97;  // cold
            f32 t101 = m35 + t98;  // cold
            m43 = t99;  // cold
            m44 = t100;  // cold
            m46 = t101;  // cold
            m52 = m41;  // cold
        } else {
            m43 = t41;
            m44 = t42;
            m46 = t43;
            m52 = (u64)((u64)self + 0x14);
        }
        m54 = m43;
        m55 = m44;
        m57 = m46;
        m63 = m52;
    }
    return {m54, m55, m57};
}
