// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE640 __asm__("g_71013BE640");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern const u64 G_71013BFA88 __asm__("g_71013BFA88");
extern const u32 G_71013BFA90 __asm__("g_71013BFA90");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
u64 Fn_7100122EA0(u64, u64, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
void Fn_710017316C(u64) __asm__("Fn_710017316C");

struct Obj4AFB54 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
};

void Init4AFB54(Obj4AFB54* self, u8* a1, u8* a2, u8* a3);

// 0x71004AFB54
void Init4AFB54(Obj4AFB54* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x68];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>(a1, 0x10);
    At<u64>(loc8, 0x30) = v0;
    u32 v2 = At<u32>(a2, 0x8);
    f32 v3 = At<f32>(loc8, 0x30);
    f32 v4 = At<f32>(loc8, 0x34);
    At<u32>(loc8, 0x38) = v2;
    u64 v5 = At<u64>(a3, 0x0);
    At<u64>(loc8, 0x3C) = v5;
    u32 v6 = At<u32>(a3, 0x8);
    f32 v7 = At<f32>(loc8, 0x38);
    f32 v8 = At<f32>(loc8, 0x3C);
    At<u32>(loc8, 0x44) = v6;
    f32 t0 = v8 - v3;
    u32 t1 = __builtin_bit_cast(u32, t0);
    f32 v9 = At<f32>(loc8, 0x40);
    f32 v10 = At<f32>(loc8, 0x44);
    f32 t2 = v9 - v4;
    f32 t3 = v10 - v7;
    At<f32>(loc8, 0x48) = t0;
    At<f32>(loc8, 0x4C) = t2;
    At<f32>(loc8, 0x50) = t3;
    f32 m17;
    v4f m19;
    f32 m18;
    f32 m20;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m17 = t2;
        m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m18 = 0.0f;
        m20 = 0.0f;
    } else {
        u32 t4 = __builtin_bit_cast(u32, t2);
        f32 m10;
        v4f m12;
        f32 m11;
        f32 m13;
        if ((u32)(0x7F800000u & (u32)~t4) == 0) {
            m10 = t2;
            m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m11 = 0.0f;
            m13 = 0.0f;
        } else {
            u32 t5 = __builtin_bit_cast(u32, t3);
            u32 t6 = (u32)(t5 & 0x7F800000u);
            f32 m5;
            v4f m7;
            f32 m6;
            f32 m8;
            if (t6 == 0x7F800000u) {
                m5 = t2;
                m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m6 = 0.0f;
                m8 = 0.0f;
            } else {
                f32 t7 = t2 * t2;
                f32 t8 = __builtin_elementwise_fma(t0, t0, t7);
                f32 v11 = G_71013BE960;
                f32 t9 = __builtin_elementwise_fma(t3, t3, t8);
                f32 m0;
                v4f m2;
                f32 m1;
                f32 m3;
                if (!(t9 >= v11)) {
                    m0 = t2;
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1 = 0.0f;
                    m3 = 0.0f;
                } else {
                    f64 v12 = At<f64>(loc8, 0x48);
                    v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t11 = __builtin_bit_cast(f64, (u64)t5);
                    f32 t12 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)), 1);
                    v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0))), 1));
                    v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vget_low_f32(vaddq_f32(t14, t10)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vpadd_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t16, t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t16, t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t22)), vdup_n_f32(0));
                    v4f t24 = vmulxq_laneq_f32(t13, t23, 0);
                    f32 t25 = vgetq_lane_f32(t24, 2);
                    f32 t26 = vgetq_lane_f32(t24, 1);
                    m0 = t12;
                    m2 = t24;
                    m1 = t26;
                    m3 = t25;
                }
                m5 = m0;
                m7 = m2;
                m6 = m1;
                m8 = m3;
            }
            m10 = m5;
            m12 = m7;
            m11 = m6;
            m13 = m8;
        }
        m17 = m10;
        m19 = m12;
        m18 = m11;
        m20 = m13;
    }
    f32 t27 = t0 * t0;
    f32 t28 = __builtin_elementwise_fma(m17, m17, t27);
    At<f32>(loc8, 0x54) = vgetq_lane_f32(m19, 0);
    At<f32>(loc8, 0x58) = m18;
    At<f32>(loc8, 0x5C) = m20;
    f32 t29 = __builtin_elementwise_fma(t3, t3, t28);
    f32 m24;
    if (!(t29 > 0.0f)) {
        m24 = 0.0f;
    } else {
        v4f t30 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v13 = G_71013BF2E0;
        v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), t30, 0);
        v4f t32 = vcombine_f32(vget_low_f32(vmaxq_f32(t31, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t32)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t38)), vdup_n_f32(0));
        f32 t40 = t29 * vgetq_lane_f32(t39, 0);
        m24 = t40;
    }
    At<f32>(loc8, 0x60) = m24;
    At<u64>(loc8, 0x0) = 0xFFFFFFFF00000000;
    At<u64>(loc8, 0x8) = 0xFFFFFFFF;
    u32 v14 = G_71013CB294;
    u64 v15 = G_71013BFA88;
    u32 v16 = G_71013BFA90;
    At<u64>(loc8, 0x28) = 0x0;
    At<u32>(loc8, 0x20) = v14;
    At<u32>(loc8, 0x24) = v14;
    At<u32>(loc8, 0x18) = v16;
    At<u32>(loc8, 0x1C) = v14;
    u64 v17 = At<u64>(a1, 0x0);
    At<u64>(loc8, 0x10) = v15;
    u64 v18 = At<u64>((void*)v17, 0x6F02B8);
    u64 m34;
    u64 m32;
    if (v18 == 0) {
        At<u64>(loc0, 0x0) = v1;
        Fn_710017316C(v17);
        u64 v19 = At<u64>(loc0, 0x0);
        u64 v20 = At<u64>((void*)v17, 0x6F02B8);
        m34 = v19;
        m32 = v20;
    } else {
        m34 = v1;
        m32 = v18;
    }
    u64 v21 = At<u64>(a1, 0x8);
    u64 v22 = At<u64>((void*)m34, 0x28);
    u64 r1 = Fn_7100122EA0(m32, v21, (loc8 + 0x30), v22, 0x1, (loc8 + 0x0));
    self->mUnk0C = 0x0;
    if ((u32)r1 != 0x2u) {
        if (!((u32)r1 != 0x1u)) {
            u64 v23 = At<u64>(a1, 0x18);
            u64 v24 = At<u64>((void*)v23, 0x0);
            u32 v25 = At<u32>((void*)v23, 0x8);
            At<u64>(self, 0x0) = v24;
            At<u32>(self, 0x8) = v25;
            self->mUnk0C = 0x1;
        }
    } else {
        f32 v26 = At<f32>(loc8, 0xC);
        f32 v27 = G_71013BE640;
        f32 t41 = v26 + v27;
        f32 v28 = At<f32>(a2, 0x0);
        f32 v29 = At<f32>(a2, 0x4);
        f32 t42 = (t41 >= 0.0f) ? t41 : 0.0f;
        f32 v30 = At<f32>(a3, 0x0);
        f32 t43 = v30 - v28;
        f32 v31 = At<f32>(a2, 0x8);
        u32 t44 = __builtin_bit_cast(u32, t43);
        v4f m55;
        f32 m53;
        f32 m52;
        if ((u32)(0x7F800000u & (u32)~t44) == 0) {
            m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m53 = 0.0f;
            m52 = 0.0f;
        } else {
            f32 v32 = At<f32>(a3, 0x4);
            f32 t45 = v32 - v29;
            u32 t46 = __builtin_bit_cast(u32, t45);
            v4f m49;
            f32 m46;
            f32 m45;
            if ((u32)(0x7F800000u & (u32)~t46) == 0) {
                m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m46 = 0.0f;
                m45 = 0.0f;
            } else {
                f32 v33 = At<f32>(a3, 0x8);
                f32 t47 = v33 - v31;
                u32 t48 = __builtin_bit_cast(u32, t47);
                v4f m44;
                f32 m41;
                f32 m40;
                if ((u32)(0x7F800000u & (u32)~t48) == 0) {
                    m44 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m41 = 0.0f;
                    m40 = 0.0f;
                } else {
                    f32 t49 = t45 * t45;
                    f32 t50 = __builtin_elementwise_fma(t43, t43, t49);
                    f32 v34 = G_71013BE960;
                    f32 t51 = __builtin_elementwise_fma(t47, t47, t50);
                    v4f m39;
                    f32 m36;
                    f32 m35;
                    if (!(t51 >= v34)) {
                        m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m36 = 0.0f;
                        m35 = 0.0f;
                    } else {
                        v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 1);
                        f64 t53 = __builtin_bit_cast(f64, (u64)t48);
                        v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
                        v4f t55 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t52), 1));
                        v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t57 = vcombine_f32(vget_low_f32(vaddq_f32(t56, t54)), vdup_n_f32(0));
                        v4f t58 = vcombine_f32(vpadd_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                        v4f t59 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t58)), vdup_n_f32(0));
                        v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t59, t59)), vdup_n_f32(0));
                        v4f t61 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t58, t60)), vdup_n_f32(0));
                        v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t59, t61)), vdup_n_f32(0));
                        v4f t63 = vcombine_f32(vget_low_f32(vmulq_f32(t62, t62)), vdup_n_f32(0));
                        v4f t64 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t58, t63)), vdup_n_f32(0));
                        v4f t65 = vcombine_f32(vget_low_f32(vmulq_f32(t62, t64)), vdup_n_f32(0));
                        v4f t66 = vmulxq_laneq_f32(t55, t65, 0);
                        f32 t67 = vgetq_lane_f32(t66, 2);
                        f32 t68 = vgetq_lane_f32(t66, 1);
                        m39 = t66;
                        m36 = t68;
                        m35 = t67;
                    }
                    m44 = m39;
                    m41 = m36;
                    m40 = m35;
                }
                m49 = m44;
                m46 = m41;
                m45 = m40;
            }
            m55 = m49;
            m53 = m46;
            m52 = m45;
        }
        f32 t69 = t42 * vgetq_lane_f32(m55, 0);
        f32 t70 = t42 * m53;
        f32 t71 = t42 * m52;
        f32 t72 = v28 + t69;
        f32 t73 = v29 + t70;
        f32 t74 = v31 + t71;
        At<f32>(self, 0x0) = t72;
        At<f32>(self, 0x4) = t73;
        At<f32>(self, 0x8) = t74;
        self->mUnk0C = 0x1;
    }
}
