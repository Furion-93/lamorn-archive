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

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE8F4 __asm__("g_71013BE8F4");
extern const f32 G_71013BE8FC __asm__("g_71013BE8FC");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BE9B4 __asm__("g_71013BE9B4");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BEC3C __asm__("g_71013BEC3C");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF7C __asm__("g_71013BEF7C");
Floats3f Fn_710009BEF8(u64, f32) __asm__("Fn_710009BEF8");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_asinf(f32) __asm__("asinf");

struct Obj4338A0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats4f Init4338A0(Obj4338A0* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6, f32 f0);

// 0x71004338A0
Floats4f Init4338A0(Obj4338A0* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6, f32 f0) {
    alignas(16) u8 loc0[0x4C];
    alignas(4) u8 loc4C[0x44];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = self->mUnk00;
    f32 v2 = self->mUnk04;
    f32 t0 = v0 - v1;
    f32 v3 = self->mUnk08;
    At<u64>(loc0, 0x30) = a4;
    u32 t1 = __builtin_bit_cast(u32, t0);
    v4f m17;
    f32 m21;
    f32 m18;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m21 = 0.0f;
        m18 = 0.0f;
    } else {
        f32 v4 = At<f32>(a1, 0x4);
        f32 t2 = v4 - v2;
        u32 t3 = __builtin_bit_cast(u32, t2);
        v4f m10;
        f32 m14;
        f32 m11;
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m14 = 0.0f;
            m11 = 0.0f;
        } else {
            f32 v5 = At<f32>(a1, 0x8);
            f32 t4 = v5 - v3;
            u32 t5 = __builtin_bit_cast(u32, t4);
            v4f m5;
            f32 m9;
            f32 m6;
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m9 = 0.0f;
                m6 = 0.0f;
            } else {
                f32 t6 = t2 * t2;
                f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                f32 v6 = G_71013BE960;
                f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                v4f m0;
                f32 m4;
                f32 m1;
                if (!(t8 >= v6)) {
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m4 = 0.0f;
                    m1 = 0.0f;
                } else {
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                    f64 t10 = __builtin_bit_cast(f64, (u64)t5);
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                    v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
                    f32 t24 = vgetq_lane_f32(t23, 2);
                    f32 t25 = vgetq_lane_f32(t23, 1);
                    m0 = t23;
                    m4 = t25;
                    m1 = t24;
                }
                m5 = m0;
                m9 = m4;
                m6 = m1;
            }
            m10 = m5;
            m14 = m9;
            m11 = m6;
        }
        m17 = m10;
        m21 = m14;
        m18 = m11;
    }
    f32 t26 = __builtin_elementwise_fma(vgetq_lane_f32(m17, 0), 0.0f, m21);
    f32 v7 = G_71013BEEAC;
    f32 t27 = __builtin_elementwise_fma(m18, 0.0f, t26);
    f32 t28 = __builtin_fabsf(t27);
    f32 t29 = t28 + -1.0f;
    f32 t30 = __builtin_fabsf(t29);
    f32 m43;
    f32 m41;
    f32 m40;
    f32 m42;
    if (t30 < v7) {
        m43 = v1;
        m41 = v2;
        m40 = v3;
        m42 = 0.0f;
    } else {
        u32 t31 = __builtin_bit_cast(u32, vgetq_lane_f32(m17, 0));
        f32 m38;
        v4f m35;
        f32 m34;
        if ((u32)(0x7F800000u & (u32)~t31) == 0) {
            m38 = 0.0f;
            m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m34 = 0.0f;
        } else {
            u32 t32 = __builtin_bit_cast(u32, m18);
            f32 m33;
            v4f m30;
            f32 m29;
            if ((u32)(0x7F800000u & (u32)~t32) == 0) {
                m33 = 0.0f;
                m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m29 = 0.0f;
            } else {
                f32 t33 = __builtin_elementwise_fma(vgetq_lane_f32(m17, 0), vgetq_lane_f32(m17, 0), 0.0f);
                f32 t34 = __builtin_elementwise_fma(m18, m18, t33);
                f32 v8 = G_71013BE960;
                f32 m28;
                v4f m25;
                f32 m24;
                if (!(t34 >= v8)) {
                    m28 = 0.0f;
                    m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m24 = 0.0f;
                } else {
                    f64 t35 = __builtin_bit_cast(f64, (u64)t32);
                    v4f t36 = vsetq_lane_f32(vgetq_lane_f32(m17, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                    v4f t38 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t36), 1));
                    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vget_low_f32(vaddq_f32(t39, t37)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vpadd_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vrsqrte_f32(vget_low_f32(t41)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t46)), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                    v4f t49 = vmulxq_laneq_f32(t38, t48, 0);
                    f32 t50 = vgetq_lane_f32(t49, 2);
                    f32 t51 = 0.0f * vgetq_lane_f32(t49, 1);
                    m28 = t50;
                    m25 = t49;
                    m24 = t51;
                }
                m33 = m28;
                m30 = m25;
                m29 = m24;
            }
            m38 = m33;
            m35 = m30;
            m34 = m29;
        }
        f32 t52 = m38 * 0.0f;
        f32 t53 = __builtin_elementwise_fma(vgetq_lane_f32(m35, 0), 0.0f, m34);
        f32 t54 = vgetq_lane_f32(m35, 0) - t52;
        f32 t55 = m38 + t53;
        f32 t56 = -1.0f - t55;
        f32 t57 = (t56 >= 0.0f) ? -1.0f : t55;
        f32 t58 = t57 + -1.0f;
        f32 t59 = (t58 >= 0.0f) ? 1.0f : t57;
        f32 r0 = Fn_acosf(t59);
        f32 t60 = -(r0);
        f32 t61 = (t54 < 0.0f) ? t60 : r0;
        f32 v9 = G_71013BEB2C;
        f32 t62 = v9 - t61;
        f32 v10 = G_71013BE478;
        f32 t63 = (t62 >= 0.0f) ? v9 : t61;
        f32 t64 = t63 + v9;
        f32 v11 = G_71013BED30;
        f32 t65 = (t64 >= 0.0f) ? v11 : t63;
        f32 v12 = G_71013BEE04;
        f32 t66 = t65 * v12;
        f32 t67 = __builtin_bit_cast(f32, (u32)(t66 != t66 ? 0 : t66 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t66 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t66));
        f32 t68 = (f32)__builtin_bit_cast(s32, t67);
        f32 t69 = __builtin_elementwise_fma(-(t68), v10, t65);
        f32 t70 = t69 + v10;
        f32 t71 = (t69 < 0.0f) ? t70 : t69;
        f32 v13 = self->mUnk00;
        f32 v14 = self->mUnk04;
        f32 v15 = self->mUnk08;
        m43 = v13;
        m41 = v14;
        m40 = v15;
        m42 = t71;
    }
    f32 v16 = At<f32>(a2, 0x0);
    f32 t72 = v16 - m43;
    u32 t73 = __builtin_bit_cast(u32, t72);
    v4f m69;
    f32 m72;
    f32 m71;
    if ((u32)(0x7F800000u & (u32)~t73) == 0) {
        m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m72 = 0.0f;
        m71 = 0.0f;
    } else {
        f32 v17 = At<f32>(a2, 0x4);
        f32 t74 = v17 - m41;
        u32 t75 = __builtin_bit_cast(u32, t74);
        v4f m61;
        f32 m64;
        f32 m63;
        if ((u32)(0x7F800000u & (u32)~t75) == 0) {
            m61 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m64 = 0.0f;
            m63 = 0.0f;
        } else {
            f32 v18 = At<f32>(a2, 0x8);
            f32 t76 = v18 - m40;
            u32 t77 = __builtin_bit_cast(u32, t76);
            v4f m55;
            f32 m58;
            f32 m57;
            if ((u32)(0x7F800000u & (u32)~t77) == 0) {
                m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m58 = 0.0f;
                m57 = 0.0f;
            } else {
                f32 t78 = t74 * t74;
                f32 t79 = __builtin_elementwise_fma(t72, t72, t78);
                f32 v19 = G_71013BE960;
                f32 t80 = __builtin_elementwise_fma(t76, t76, t79);
                v4f m49;
                f32 m52;
                f32 m51;
                if (!(t80 >= v19)) {
                    m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m52 = 0.0f;
                    m51 = 0.0f;
                } else {
                    v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 1);
                    f64 t82 = __builtin_bit_cast(f64, (u64)t77);
                    v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
                    v4f t84 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t81), 1));
                    v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t86 = vcombine_f32(vget_low_f32(vaddq_f32(t85, t83)), vdup_n_f32(0));
                    v4f t87 = vcombine_f32(vpadd_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
                    v4f t88 = vcombine_f32(vrsqrte_f32(vget_low_f32(t87)), vdup_n_f32(0));
                    v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                    v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                    v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
                    v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                    v4f t93 = vcombine_f32(vrsqrts_f32(vget_low_f32(t87), vget_low_f32(t92)), vdup_n_f32(0));
                    v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
                    v4f t95 = vmulxq_laneq_f32(t84, t94, 0);
                    f32 t96 = vgetq_lane_f32(t95, 2);
                    f32 t97 = vgetq_lane_f32(t95, 1);
                    m49 = t95;
                    m52 = t97;
                    m51 = t96;
                }
                m55 = m49;
                m58 = m52;
                m57 = m51;
            }
            m61 = m55;
            m64 = m58;
            m63 = m57;
        }
        m69 = m61;
        m72 = m64;
        m71 = m63;
    }
    f32 t98 = __builtin_elementwise_fma(vgetq_lane_f32(m69, 0), 0.0f, m72);
    f32 t99 = __builtin_elementwise_fma(m71, 0.0f, t98);
    f32 t100 = __builtin_fabsf(t99);
    f32 t101 = t100 + -1.0f;
    f32 t102 = __builtin_fabsf(t101);
    f32 m90;
    if (t102 < v7) {
        m90 = 0.0f;
    } else {
        u32 t103 = __builtin_bit_cast(u32, vgetq_lane_f32(m69, 0));
        f32 m86;
        v4f m84;
        f32 m83;
        if ((u32)(0x7F800000u & (u32)~t103) == 0) {
            m86 = 0.0f;
            m84 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m83 = 0.0f;
        } else {
            u32 t104 = __builtin_bit_cast(u32, m71);
            f32 m82;
            v4f m80;
            f32 m79;
            if ((u32)(0x7F800000u & (u32)~t104) == 0) {
                m82 = 0.0f;
                m80 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m79 = 0.0f;
            } else {
                f32 t105 = __builtin_elementwise_fma(vgetq_lane_f32(m69, 0), vgetq_lane_f32(m69, 0), 0.0f);
                f32 v20 = G_71013BE960;
                f32 t106 = __builtin_elementwise_fma(m71, m71, t105);
                f32 m78;
                v4f m76;
                f32 m75;
                if (!(t106 >= v20)) {
                    m78 = 0.0f;
                    m76 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m75 = 0.0f;
                } else {
                    f64 t107 = __builtin_bit_cast(f64, (u64)t104);
                    v4f t108 = vsetq_lane_f32(vgetq_lane_f32(m69, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
                    v4f t110 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t108), 1));
                    v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t112 = vcombine_f32(vget_low_f32(vaddq_f32(t111, t109)), vdup_n_f32(0));
                    v4f t113 = vcombine_f32(vpadd_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
                    v4f t114 = vcombine_f32(vrsqrte_f32(vget_low_f32(t113)), vdup_n_f32(0));
                    v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t114), vget_low_f32(t114)), vdup_n_f32(0));
                    v4f t116 = vcombine_f32(vrsqrts_f32(vget_low_f32(t113), vget_low_f32(t115)), vdup_n_f32(0));
                    v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t114), vget_low_f32(t116)), vdup_n_f32(0));
                    v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t117)), vdup_n_f32(0));
                    v4f t119 = vcombine_f32(vrsqrts_f32(vget_low_f32(t113), vget_low_f32(t118)), vdup_n_f32(0));
                    v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t119)), vdup_n_f32(0));
                    v4f t121 = vmulxq_laneq_f32(t110, t120, 0);
                    f32 t122 = vgetq_lane_f32(t121, 2);
                    f32 t123 = 0.0f * vgetq_lane_f32(t121, 1);
                    m78 = t122;
                    m76 = t121;
                    m75 = t123;
                }
                m82 = m78;
                m80 = m76;
                m79 = m75;
            }
            m86 = m82;
            m84 = m80;
            m83 = m79;
        }
        f32 t124 = m86 * 0.0f;
        f32 t125 = __builtin_elementwise_fma(vgetq_lane_f32(m84, 0), 0.0f, m83);
        f32 t126 = vgetq_lane_f32(m84, 0) - t124;
        f32 t127 = m86 + t125;
        f32 t128 = -1.0f - t127;
        f32 t129 = (t128 >= 0.0f) ? -1.0f : t127;
        f32 t130 = t129 + -1.0f;
        f32 t131 = (t130 >= 0.0f) ? 1.0f : t129;
        f32 r1 = Fn_acosf(t131);
        f32 t132 = -(r1);
        f32 t133 = (t126 < 0.0f) ? t132 : r1;
        f32 v21 = G_71013BEB2C;
        f32 t134 = v21 - t133;
        f32 v22 = G_71013BE478;
        f32 t135 = (t134 >= 0.0f) ? v21 : t133;
        f32 t136 = t135 + v21;
        f32 v23 = G_71013BED30;
        f32 t137 = (t136 >= 0.0f) ? v23 : t135;
        f32 v24 = G_71013BEE04;
        f32 t138 = t137 * v24;
        f32 t139 = __builtin_bit_cast(f32, (u32)(t138 != t138 ? 0 : t138 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t138 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t138));
        f32 t140 = (f32)__builtin_bit_cast(s32, t139);
        f32 t141 = __builtin_elementwise_fma(-(t140), v22, t137);
        f32 t142 = t141 + v22;
        f32 t143 = (t141 < 0.0f) ? t142 : t141;
        m90 = t143;
    }
    f32 t144 = __builtin_fabsf(m42 - m90);
    f32 v25 = G_71013BED30;
    f32 t145 = (m42 < m90) ? -1.0f : 1.0f;
    f32 m94;
    f32 m95;
    if (t144 > v25) {
        f32 v26 = G_71013BE478;
        f32 t146 = -(t145);
        f32 t147 = v26 - t144;
        m94 = t146;
        m95 = t147;
    } else {
        m94 = t145;
        m95 = t144;
    }
    u64 v27 = At<u64>(loc0, 0x30);
    f32 t148 = m94 * m95;
    f32 v28 = At<f32>((void*)v27, 0x0);
    f32 t149 = v28 * 0.5f;
    f32 t150 = t149 * 0.5f;
    f32 v29 = At<f32>(a5, 0x0);
    f32 t151 = t150 - v29;
    f32 t152 = (t151 >= 0.0f) ? v29 : t150;
    f32 t153 = (t151 >= 0.0f) ? t150 : v29;
    f32 t154 = __builtin_fabsf(t153 - t152);
    f32 m97;
    if (t154 < v7) {
        m97 = 1.0f;
    } else {
        f32 t155 = __builtin_fabsf(t148);
        f32 t156 = t153 - t152;
        f32 t157 = t152 - t155;
        f32 t158 = (t157 >= 0.0f) ? t152 : t155;
        f32 t159 = t158 - t153;
        f32 t160 = (t159 >= 0.0f) ? t153 : t158;
        f32 t161 = t160 - t152;
        f32 t162 = t161 / t156;
        m97 = t162;
    }
    f32 t163 = v29 - t150;
    f32 v30 = G_71013BE9B0;
    f32 t164 = __builtin_elementwise_fma(-(m97), v30, v30);
    f32 t165 = __builtin_fabsf(t164);
    f32 m101;
    if (t165 <= v25) {
        m101 = t164;
    } else {
        f32 v31 = G_71013BEE04;
        f32 t166 = t164 * v31;
        f32 v32 = G_71013BEC34;
        f32 v33 = G_71013BEB2C;
        f32 t167 = __builtin_bit_cast(f32, (u32)(t166 != t166 ? 0 : t166 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t166 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t166));
        f32 t168 = (f32)__builtin_bit_cast(s32, t167);
        f32 t169 = __builtin_elementwise_fma(t168, v32, t164);
        f32 t170 = t169 + v32;
        f32 v34 = G_71013BE478;
        f32 t171 = t169 + v33;
        f32 t172 = v33 - t169;
        f32 t173 = t169 + v34;
        f32 t174 = (t172 >= 0.0f) ? t173 : t169;
        f32 t175 = (t171 >= 0.0f) ? t170 : t174;
        m101 = t175;
    }
    f32 t176 = m101 * m101;
    f32 v35 = G_71013BEC3C;
    f32 v36 = G_71013BEF7C;
    f32 t177 = m101 * v35;
    f32 t178 = m101 * t176;
    f32 t179 = __builtin_elementwise_fma(t178, v36, t177);
    f32 t180 = t176 * t178;
    f32 v37 = G_71013BE8FC;
    f32 t181 = __builtin_elementwise_fma(t180, v37, t179);
    f32 t182 = t176 * t180;
    f32 v38 = G_71013BE9B4;
    f32 t183 = __builtin_elementwise_fma(t182, v38, t181);
    f32 t184 = 1.0f - t183;
    f32 t185 = t163 * t184;
    f32 t186 = -(t163 * t184);
    f32 t187 = (t148 >= 0.0f) ? t185 : t186;
    At<f32>(loc0, 0x1C) = t187;
    Floats3f r2 = Fn_710009BEF8(a3, f0);
    f32 v39 = self->mUnk00;
    f32 v40 = self->mUnk04;
    f32 t188 = r2.f1 - v40;
    f32 t189 = r2.f0 - v39;
    f32 v41 = self->mUnk08;
    u32 t190 = __builtin_bit_cast(u32, t189);
    f32 t191 = r2.f2 - v41;
    f32 m128;
    v4f m125;
    f32 m127;
    if ((u32)(0x7F800000u & (u32)~t190) == 0) {
        m128 = 0.0f;
        m125 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m127 = 0.0f;
    } else {
        u32 t192 = __builtin_bit_cast(u32, t188);
        f32 m120;
        v4f m117;
        f32 m119;
        if ((u32)(0x7F800000u & (u32)~t192) == 0) {
            m120 = 0.0f;
            m117 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m119 = 0.0f;
        } else {
            u32 t193 = __builtin_bit_cast(u32, t191);
            f32 m114;
            v4f m111;
            f32 m113;
            if ((u32)(0x7F800000u & (u32)~t193) == 0) {
                m114 = 0.0f;
                m111 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m113 = 0.0f;
            } else {
                f32 t194 = t188 * t188;
                f32 t195 = __builtin_elementwise_fma(t189, t189, t194);
                f32 v42 = G_71013BE960;
                f32 t196 = __builtin_elementwise_fma(t191, t191, t195);
                f32 m108;
                v4f m105;
                f32 m107;
                if (!(t196 >= v42)) {
                    m108 = 0.0f;
                    m105 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m107 = 0.0f;
                } else {
                    f64 t197 = __builtin_bit_cast(f64, (u64)t193);
                    v4f t198 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t188, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t189, vdupq_n_f32(0), 0), 1);
                    v4f t199 = vcombine_f32(vmul_f32(vget_low_f32(t198), vget_low_f32(t198)), vdup_n_f32(0));
                    v4f t200 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t197, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t198), 1));
                    v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t197, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t197, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t202 = vcombine_f32(vget_low_f32(vaddq_f32(t201, t199)), vdup_n_f32(0));
                    v4f t203 = vcombine_f32(vpadd_f32(vget_low_f32(t202), vget_low_f32(t202)), vdup_n_f32(0));
                    v4f t204 = vcombine_f32(vrsqrte_f32(vget_low_f32(t203)), vdup_n_f32(0));
                    v4f t205 = vcombine_f32(vmul_f32(vget_low_f32(t204), vget_low_f32(t204)), vdup_n_f32(0));
                    v4f t206 = vcombine_f32(vrsqrts_f32(vget_low_f32(t203), vget_low_f32(t205)), vdup_n_f32(0));
                    v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t204), vget_low_f32(t206)), vdup_n_f32(0));
                    v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t207), vget_low_f32(t207)), vdup_n_f32(0));
                    v4f t209 = vcombine_f32(vrsqrts_f32(vget_low_f32(t203), vget_low_f32(t208)), vdup_n_f32(0));
                    v4f t210 = vcombine_f32(vmul_f32(vget_low_f32(t207), vget_low_f32(t209)), vdup_n_f32(0));
                    v4f t211 = vmulxq_laneq_f32(t200, t210, 0);
                    f32 t212 = vgetq_lane_f32(t211, 2);
                    f32 t213 = vgetq_lane_f32(t211, 1);
                    m108 = t213;
                    m105 = t211;
                    m107 = t212;
                }
                m114 = m108;
                m111 = m105;
                m113 = m107;
            }
            m120 = m114;
            m117 = m111;
            m119 = m113;
        }
        m128 = m120;
        m125 = m117;
        m127 = m119;
    }
    f32 t214 = m128 + -1.0f;
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m125), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m125), 1);
    f32 t215 = -(m128);
    f32 t216 = (t214 >= 0.0f) ? -1.0f : t215;
    f32 t217 = t216 + -1.0f;
    At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, t188);
    At<u64>(loc0, 0x28) = 0x0;
    At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, t189);
    At<u64>(loc0, 0x38) = 0x0;
    f32 t218 = (t217 >= 0.0f) ? 1.0f : t216;
    f32 r3 = Fn_asinf(t218);
    u64 v43 = At<u64>(loc0, 0x0);
    u64 v44 = At<u64>(loc0, 0x8);
    f32 v45 = G_71013BE8F4;
    f32 t219 = v45 - r3;
    f32 t220 = (t219 >= 0.0f) ? v45 : r3;
    f32 t221 = t220 + v45;
    f32 v46 = At<f32>(a6, 0x0);
    f32 t222 = (t221 >= 0.0f) ? v30 : t220;
    f32 t223 = v46 + t222;
    f32 t224 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v43), 0.0f, m128);
    f32 t225 = __builtin_elementwise_fma(m127, 0.0f, t224);
    f32 t226 = __builtin_fabsf(t225);
    f32 t227 = t226 + -1.0f;
    f32 t228 = __builtin_fabsf(t227);
    f32 m146;
    if (t228 < v7) {
        m146 = 0.0f;
    } else {
        u32 t229 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v43));
        v4f m140;
        f32 m139;
        f32 m141;
        if ((u32)(0x7F800000u & (u32)~t229) == 0) {
            m140 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m139 = 0.0f;
            m141 = 0.0f;
        } else {
            u32 t230 = __builtin_bit_cast(u32, m127);
            v4f m137;
            f32 m136;
            f32 m138;
            if ((u32)(0x7F800000u & (u32)~t230) == 0) {
                m137 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m136 = 0.0f;
                m138 = 0.0f;
            } else {
                f32 t231 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v43), __builtin_bit_cast(f32, (u32)v43), 0.0f);
                f32 v47 = G_71013BE960;
                f32 t232 = __builtin_elementwise_fma(m127, m127, t231);
                v4f m134;
                f32 m133;
                f32 m135;
                if (!(t232 >= v47)) {
                    m134 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m133 = 0.0f;
                    m135 = 0.0f;
                } else {
                    f64 t233 = __builtin_bit_cast(f64, (u64)t230);
                    v4f t234 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t234)), vdup_n_f32(0));
                    v4f t236 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t233, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t234), 1));
                    v4f t237 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t233, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t233, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t238 = vcombine_f32(vget_low_f32(vaddq_f32(t237, t235)), vdup_n_f32(0));
                    v4f t239 = vcombine_f32(vpadd_f32(vget_low_f32(t238), vget_low_f32(t238)), vdup_n_f32(0));
                    v4f t240 = vcombine_f32(vrsqrte_f32(vget_low_f32(t239)), vdup_n_f32(0));
                    v4f t241 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t240)), vdup_n_f32(0));
                    v4f t242 = vcombine_f32(vrsqrts_f32(vget_low_f32(t239), vget_low_f32(t241)), vdup_n_f32(0));
                    v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t242)), vdup_n_f32(0));
                    v4f t244 = vcombine_f32(vmul_f32(vget_low_f32(t243), vget_low_f32(t243)), vdup_n_f32(0));
                    v4f t245 = vcombine_f32(vrsqrts_f32(vget_low_f32(t239), vget_low_f32(t244)), vdup_n_f32(0));
                    v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t243), vget_low_f32(t245)), vdup_n_f32(0));
                    v4f t247 = vmulxq_laneq_f32(t236, t246, 0);
                    f32 t248 = vgetq_lane_f32(t247, 2);
                    f32 t249 = 0.0f * vgetq_lane_f32(t247, 1);
                    m134 = t247;
                    m133 = t249;
                    m135 = t248;
                }
                m137 = m134;
                m136 = m133;
                m138 = m135;
            }
            m140 = m137;
            m139 = m136;
            m141 = m138;
        }
        f32 t250 = __builtin_elementwise_fma(vgetq_lane_f32(m140, 0), 0.0f, m139);
        f32 t251 = m141 * 0.0f;
        f32 t252 = vgetq_lane_f32(m140, 0) - t251;
        f32 t253 = m141 + t250;
        f32 t254 = -1.0f - t253;
        f32 t255 = (t254 >= 0.0f) ? -1.0f : t253;
        f32 t256 = t255 + -1.0f;
        f32 t257 = (t256 >= 0.0f) ? 1.0f : t255;
        f32 r4 = Fn_acosf(t257);
        f32 t258 = -(r4);
        f32 t259 = (t252 < 0.0f) ? t258 : r4;
        f32 v48 = G_71013BEB2C;
        f32 t260 = v48 - t259;
        f32 v49 = G_71013BE478;
        f32 t261 = (t260 >= 0.0f) ? v48 : t259;
        f32 t262 = t261 + v48;
        f32 v50 = G_71013BEE04;
        f32 t263 = (t262 >= 0.0f) ? v25 : t261;
        f32 t264 = t263 * v50;
        f32 t265 = __builtin_bit_cast(f32, (u32)(t264 != t264 ? 0 : t264 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t264 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t264));
        f32 t266 = (f32)__builtin_bit_cast(s32, t265);
        f32 t267 = __builtin_elementwise_fma(-(t266), v49, t263);
        f32 t268 = t267 + v49;
        f32 t269 = (t267 < 0.0f) ? t268 : t267;
        m146 = t269;
    }
    f32 v51 = At<f32>(loc0, 0x1C);
    f32 v52 = G_71013BEE04;
    At<u32>(loc4C, 0x38) = 0x0;
    f32 v53 = G_71013BE478;
    f32 t270 = v51 + m146;
    f32 t271 = t270 * v52;
    f32 t272 = __builtin_bit_cast(f32, (u32)(t271 != t271 ? 0 : t271 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t271 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t271));
    f32 t273 = (f32)__builtin_bit_cast(s32, t272);
    f32 t274 = __builtin_elementwise_fma(-(t273), v53, t270);
    f32 t275 = t274 + v53;
    f32 t276 = (t274 < 0.0f) ? t275 : t274;
    At<f32>(loc4C, 0x30) = t223;
    At<f32>(loc4C, 0x34) = t276;
    new ((loc4C + 0x0)) Result(Fn_71001F3570((loc4C + 0x30), self));
    f32 v54 = At<f32>(loc4C, 0x8);
    f32 v55 = At<f32>(loc4C, 0x18);
    f32 t277 = v55 * v55;
    f32 v56 = At<f32>(loc4C, 0x28);
    f32 t278 = __builtin_elementwise_fma(v54, v54, t277);
    f32 t279 = __builtin_elementwise_fma(v56, v56, t278);
    u32 t280 = __builtin_bit_cast(u32, t279);
    f32 m156;
    f32 m155;
    f32 m157;
    f32 m152;
    f32 m151;
    f32 m153;
    if ((!((u32)(t280 & 0x7F800000u) == 0)) || ((u32)(t280 & 0x7FFFFFu) != 0)) {
        u64 v61 = At<u64>(loc0, 0x20);
        u64 v62 = At<u64>(loc0, 0x28);
        u64 v63 = At<u64>(loc0, 0x30);
        u64 v64 = At<u64>(loc0, 0x38);
        f32 t288 = __builtin_bit_cast(f32, (u32)v61) * v55;
        f32 t289 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v63), v54, t288);
        f32 t290 = __builtin_elementwise_fma(t191, v56, t289);
        f32 t291 = t290 / t279;
        f32 t292 = v54 * t291;
        f32 t293 = v55 * t291;
        f32 t294 = v56 * t291;
        m156 = t293;
        m155 = t292;
        m157 = t294;
    } else {
        m152 = 0.0f;
        m151 = 0.0f;
        m153 = 0.0f;
        m156 = m152;
        m155 = m151;
        m157 = m153;
    }
    f32 v65 = self->mUnk00;
    f32 v66 = self->mUnk04;
    f32 t295 = m156 + v66;
    f32 t296 = m155 + v65;
    f32 v67 = self->mUnk08;
    f32 t297 = m157 + v67;
    return {t296, t295, t297, v67};
}
