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

extern const f32 G_71013BE778 __asm__("g_71013BE778");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEA5C __asm__("g_71013BEA5C");
extern const f32 G_71013BEC24 __asm__("g_71013BEC24");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF14 __asm__("g_71013BEF14");
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");

struct Obj423440 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xD0];
    f32 mUnk108;  // 0x108
};

Floats4f Init423440(Obj423440* self, u8* a1, u8* a2);

// 0x7100423440
Floats4f Init423440(Obj423440* self, u8* a1, u8* a2) {
    alignas(4) u8 loc54[0xC];
    alignas(8) u8 loc48[0xC];
    alignas(8) u8 loc18[0x30];
    alignas(4) u8 locC[0xC];
    u64 v0 = self->mUnk30;
    f32 v1 = At<f32>((void*)v0, 0x70);
    f32 v2 = G_71013BEEAC;
    f32 t0 = __builtin_fabsf(v1);
    f32 m0;
    if (t0 < v2) {
        m0 = v2;
    } else {
        m0 = v1;
    }
    f32 v3 = At<f32>(a1, 0x8);
    u32 t1 = __builtin_bit_cast(u32, v3);
    f32 m25;
    v4f m20;
    f32 m21;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m25 = 0.0f;
        m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m21 = 0.0f;
    } else {
        f32 v4 = At<f32>(a1, 0x18);
        u32 t2 = __builtin_bit_cast(u32, v4);
        f32 m17;
        v4f m12;
        f32 m13;
        if ((u32)(0x7F800000u & (u32)~t2) == 0) {
            m17 = 0.0f;
            m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m13 = 0.0f;
        } else {
            f32 v5 = At<f32>(a1, 0x28);
            u32 t3 = __builtin_bit_cast(u32, v5);
            f32 m11;
            v4f m6;
            f32 m7;
            if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                m11 = 0.0f;
                m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m7 = 0.0f;
            } else {
                f32 t4 = v4 * v4;
                f32 t5 = __builtin_elementwise_fma(v3, v3, t4);
                f32 v6 = G_71013BE960;
                f32 t6 = __builtin_elementwise_fma(v5, v5, t5);
                f32 m5;
                v4f m1;
                f32 m2;
                if (!(t6 >= v6)) {
                    m5 = 0.0f;
                    m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m2 = 0.0f;
                } else {
                    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 1);
                    f64 t8 = __builtin_bit_cast(f64, (u64)t3);
                    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
                    v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t7), 1));
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vget_low_f32(vaddq_f32(t11, t9)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vpadd_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vmulxq_laneq_f32(t10, t20, 0);
                    f32 t22 = vgetq_lane_f32(t21, 2);
                    f32 t23 = vgetq_lane_f32(t21, 1);
                    m5 = t23;
                    m1 = t21;
                    m2 = t22;
                }
                m11 = m5;
                m6 = m1;
                m7 = m2;
            }
            m17 = m11;
            m12 = m6;
            m13 = m7;
        }
        m25 = m17;
        m20 = m12;
        m21 = m13;
    }
    f32 v7 = self->mUnk108;
    f32 t24 = __builtin_fabsf(v7 - m25);
    f32 v8 = G_71013BEC24;
    void* m31;
    u32 m32;
    if (!(t24 > v8)) {
        u32 v9 = At<u32>(a2, 0x1C);
        m31 = a2;
        m32 = v9;
    } else {
        f32 v10 = G_71013BE778;
        f32 v11 = G_71013BEA5C;
        f32 t25 = v10 - m25;
        f32 t26 = (t25 >= 0.0f) ? v10 : m25;
        f32 t27 = t26 + v10;
        f32 t28 = t26 / v11;
        f32 v12 = G_71013BEF14;
        f32 t29 = (t27 >= 0.0f) ? v12 : t28;
        u32 t30 = (u32)(t29 != t29 ? 0 : t29 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t29 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t29);
        m31 = a2;
        m32 = t30;
    }
    f32 v13 = At<f32>(a1, 0x4);
    f32 v14 = At<f32>(a1, 0xC);
    f32 v15 = At<f32>(a1, 0x1C);
    f32 v16 = At<f32>(a1, 0x2C);
    u32 t31 = __builtin_bit_cast(u32, v13);
    v4f m50;
    f32 m52;
    f32 m51;
    v4f m53;
    if ((u32)(0x7F800000u & (u32)~t31) == 0) {
        m50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m52 = 0.0f;
        m51 = 0.0f;
        m53 = vsetq_lane_f32(v13, vdupq_n_f32(0), 0);
    } else {
        f32 v17 = At<f32>(a1, 0x14);
        u32 t32 = __builtin_bit_cast(u32, v17);
        v4f m43;
        f32 m45;
        f32 m44;
        v4f m46;
        if ((u32)(0x7F800000u & (u32)~t32) == 0) {
            m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m45 = 0.0f;
            m44 = 0.0f;
            m46 = vsetq_lane_f32(v13, vdupq_n_f32(0), 0);
        } else {
            f32 v18 = At<f32>(a1, 0x24);
            u32 t33 = __builtin_bit_cast(u32, v18);
            v4f m38;
            f32 m40;
            f32 m39;
            v4f m41;
            if ((u32)(0x7F800000u & (u32)~t33) == 0) {
                m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m40 = 0.0f;
                m39 = 0.0f;
                m41 = vsetq_lane_f32(v13, vdupq_n_f32(0), 0);
            } else {
                f32 t34 = v17 * v17;
                f32 t35 = __builtin_elementwise_fma(v13, v13, t34);
                f32 v19 = G_71013BE960;
                f32 t36 = __builtin_elementwise_fma(v18, v18, t35);
                v4f m33;
                f32 m35;
                f32 m34;
                v4f m36;
                if (!(t36 >= v19)) {
                    m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m35 = 0.0f;
                    m34 = 0.0f;
                    m36 = vsetq_lane_f32(v13, vdupq_n_f32(0), 0);
                } else {
                    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v13, vdupq_n_f32(0), 0), 1);
                    f64 t38 = __builtin_bit_cast(f64, (u64)t33);
                    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t40 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t38, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t37), 1));
                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t38, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t38, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t41, t39)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vrsqrte_f32(vget_low_f32(t43)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t43), vget_low_f32(t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                    v4f t51 = vmulxq_laneq_f32(t40, t50, 0);
                    f32 t52 = vgetq_lane_f32(t51, 2);
                    f32 t53 = vgetq_lane_f32(t51, 1);
                    m33 = t51;
                    m35 = t53;
                    m34 = t52;
                    m36 = t47;
                }
                m38 = m33;
                m40 = m35;
                m39 = m34;
                m41 = m36;
            }
            m43 = m38;
            m45 = m40;
            m44 = m39;
            m46 = m41;
        }
        m50 = m43;
        m52 = m45;
        m51 = m44;
        m53 = m46;
    }
    At<f32>(loc54, 0x0) = v14;
    At<f32>(loc54, 0x4) = v15;
    f32 t54 = vgetq_lane_f32(m20, 0) + v14;
    f32 t55 = m25 + v15;
    f32 t56 = m21 + v16;
    At<f32>(locC, 0x0) = vgetq_lane_f32(m50, 0);
    At<f32>(locC, 0x4) = m52;
    At<f32>(locC, 0x8) = m51;
    At<f32>(loc54, 0x8) = v16;
    At<f32>(loc48, 0x0) = t54;
    At<f32>(loc48, 0x4) = t55;
    At<f32>(loc48, 0x8) = t56;
    new ((loc18 + 0x0)) Result(Fn_LookAt12CDEC((loc54 + 0x0), (loc48 + 0x0), (locC + 0x0), 1.9073486328125e-06f, t56, t55, v15, v16, m52, vgetq_lane_f32(m53, 0)));
    f32 v20 = At<f32>(loc18, 0x0);
    f32 v21 = At<f32>(loc18, 0x4);
    f32 v22 = At<f32>(loc18, 0x10);
    At<f32>((void*)m31, 0x20) = v20;
    At<f32>((void*)m31, 0x24) = v22;
    f32 v23 = At<f32>(loc18, 0x20);
    f32 v24 = At<f32>(loc18, 0x24);
    f32 v25 = At<f32>(loc18, 0x8);
    u32 v26 = (u32)At<u8>((void*)m31, 0x18);
    At<f32>((void*)m31, 0x28) = v23;
    At<f32>((void*)m31, 0x2C) = v21;
    f32 v27 = At<f32>(loc18, 0x14);
    f32 v28 = At<f32>(loc18, 0x18);
    At<f32>((void*)m31, 0x38) = v25;
    At<f32>((void*)m31, 0x3C) = v28;
    At<f32>((void*)m31, 0x30) = v27;
    At<f32>((void*)m31, 0x34) = v24;
    f32 v29 = At<f32>(loc18, 0x28);
    At<f32>((void*)m31, 0x40) = v29;
    f32 m61;
    f32 m62;
    f32 m63;
    f32 m64;
    if (v26 == 0) {
        f32 v30 = At<f32>((void*)m31, 0x4);
        f32 t57 = v30 / m0;
        f32 t58 = 0.0f - t57;
        f32 t59 = (t58 >= 0.0f) ? 0.0f : t57;
        f32 t60 = t59 + -1.0f;
        f32 t61 = (t60 >= 0.0f) ? 1.0f : t59;
        At<f32>((void*)m31, 0x0) = t61;
        if (!(!(v30 >= m0))) {
            At<u32>((void*)m31, 0x14) = 0x0;
            At<u8>((void*)m31, 0x18) = 0x1;
        }
        m61 = v30;
        m62 = t61;
        m63 = 1.0f;
        m64 = t58;
    } else {
        u32 v31 = At<u32>((void*)m31, 0x1C);
        f32 m58;
        f32 m59;
        if (m32 != v31) {
            u32 t62 = (u32)((m32 == 0x0u) ? 1 : 0);
            u32 t63 = (u32)(((s32)m32 < (s32)0x0u) ? 1 : 0);
            u32 t64 = (u32)((m32 != 0x0u) ? 1 : 0);
            u32 t65 = (u32)((v31 == 0x0u) ? 1 : 0);
            At<u64>((void*)m31, 0x0) = 0x0;
            u32 t66 = (u32)((v31 == 0x0u) ? t64 : t62);
            At<u32>((void*)m31, 0x14) = t66;
            f32 t67 = ((u32)(t65 & t63) != 0) ? -1.0f : 1.0f;
            At<u8>((void*)m31, 0x18) = 0x0;
            At<u32>((void*)m31, 0x1C) = m32;
            At<f32>((void*)m31, 0x8) = t67;
            f32 t68 = ((u32)(t65 & t64) != 0) ? 1.0f : 0.0f;
            At<f32>((void*)m31, 0xC) = t68;
            m58 = t68;
            m59 = 0.0f;
        } else {
            m58 = v29;
            m59 = v28;
        }
        m61 = m58;
        m62 = m59;
        m63 = v25;
        m64 = v24;
    }
    self->mUnk108 = m25;
    return {m61, m62, m63, m64};
}
