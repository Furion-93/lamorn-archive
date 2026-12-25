// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 Fn_Init2DD124(void*, void*) __asm__("_Z10Init2DD124P9Obj2DD124Ph");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj5C8ED8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x1C];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    f32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x3];
    u8 mUnk70;  // 0x70
};

Floats4f Fn_71005C8ED8(Obj5C8ED8* self, u8* a1, u8* a2) __asm__("Fn_71005C8ED8");

// 0x71005C8ED8
Floats4f Fn_71005C8ED8(Obj5C8ED8* self, u8* a1, u8* a2) {
    alignas(16) u8 loc30[0x20];
    alignas(4) u8 loc24[0xC];
    alignas(16) u8 loc0[0x24];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x20);
    At<u32>(loc24, 0x4) = 0x0;
    u64 v5 = At<u64>((void*)v4, 0x38);
    u64 v6 = At<u64>(a1, 0x38);
    f32 v7 = At<f32>((void*)v5, 0x3C);
    f32 v8 = At<f32>((void*)v6, 0x3C);
    f32 v9 = At<f32>((void*)v6, 0x44);
    f32 t3 = v7 - v8;
    f32 v10 = At<f32>((void*)v5, 0x44);
    f32 t4 = v10 - v9;
    At<f32>(loc24, 0x0) = t3;
    At<f32>(loc24, 0x8) = t4;
    f32 v11 = At<f32>((void*)v6, 0x8);
    u32 t5 = __builtin_bit_cast(u32, v11);
    v4f m9;
    f32 m8;
    f32 m10;
    if ((u32)(0x7F800000u & (u32)~t5) == 0) {
        m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m8 = 0.0f;
        m10 = 0.0f;
    } else {
        f32 v12 = At<f32>((void*)v6, 0x28);
        u32 t6 = __builtin_bit_cast(u32, v12);
        v4f m5;
        f32 m4;
        f32 m6;
        if ((u32)(0x7F800000u & (u32)~t6) == 0) {
            m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m4 = 0.0f;
            m6 = 0.0f;
        } else {
            f32 v13 = G_71013BE960;
            f32 t7 = __builtin_elementwise_fma(v11, v11, 0.0f);
            f32 t8 = __builtin_elementwise_fma(v12, v12, t7);
            v4f m1;
            f32 m0;
            f32 m2;
            if (!(t8 >= v13)) {
                m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m0 = 0.0f;
                m2 = 0.0f;
            } else {
                f64 t9 = __builtin_bit_cast(f64, (u64)t6);
                v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t10), 1));
                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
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
                m1 = t23;
                m0 = t25;
                m2 = t24;
            }
            m5 = m1;
            m4 = m0;
            m6 = m2;
        }
        m9 = m5;
        m8 = m4;
        m10 = m6;
    }
    u32 v14 = self->mUnk40;
    v4f m24;
    f32 m23;
    f32 m25;
    if (v14 == 0) {
        m24 = m9;
        m23 = m8;
        m25 = m10;
    } else {
        u64 v15 = self->mUnk58;
        At<void*>(loc30, 0x0) = (u8*)self + 0x40;
        At<u64>(loc30, 0x8) = 0x0;
        At<void*>(loc30, 0x10) = (u8*)self + 0x40;
        At<u64>(loc30, 0x18) = v15;
        u64 r1 = Fn_Init2DD124((loc30 + 0x0), (loc30 + 0x10));
        u64 v16 = self->mUnk48;
        u64 v17 = self->mUnk50;
        f32 v18 = At<f32>((void*)v15, 0x0);
        f32 v19 = At<f32>((void*)v15, 0x4);
        f32 v20 = At<f32>((void*)v15, 0x8);
        u64 t26 = (u64)(v17 + v16 * 0xCull);
        u64 t27 = (u64)(0x1ull - v16);
        u64 t28 = (u64)(t26 - v15);
        u64 t29 = (u64)(((s64)t28 <= (s64)0xCull) ? t27 : 0x0ull + 1);
        u64 t30 = (u64)(v15 + t29 * 0xCull);
        u64 v21 = self->mUnk60;
        f32 m20;
        f32 m19;
        f32 m21;
        if (t30 == v21) {
            m20 = v18;
            m19 = v19;
            m21 = v20;
        } else {
            f32 m14;
            f32 m13;
            f32 m15;
            f32 l0 = v19;
            f32 l1 = v18;
            f32 l2 = v20;
            u64 l3 = t30;
            for (;;) {
                f32 v22 = At<f32>((void*)l3, 0x0);
                f32 v23 = At<f32>((void*)l3, 0x4);
                f32 t31 = l0 + v23;
                f32 t32 = l1 + v22;
                f32 v24 = At<f32>((void*)l3, 0x8);
                u64 t33 = (u64)(((u64)((u64)l3 + 0xC) == t26) ? v17 : (u64)((u64)l3 + 0xC));
                f32 t34 = l2 + v24;
                if ((t33 != v21) ? t33 != 0x0ull : 0) {
                    f32 nl0 = t31;
                    f32 nl1 = t32;
                    f32 nl2 = t34;
                    u64 nl3 = t33;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m14 = t32;
                    m13 = t31;
                    m15 = t34;
                    break;
                }
            }
            m20 = m14;
            m19 = m13;
            m21 = m15;
        }
        f32 t35 = (f32)(s64)r1;
        f32 t36 = 1.0f / t35;
        f32 t37 = t36 * m20;
        f32 t38 = t36 * m19;
        f32 t39 = t36 * m21;
        m24 = vsetq_lane_f32(t37, vdupq_n_f32(0), 0);
        m23 = t38;
        m25 = t39;
    }
    u32 t40 = __builtin_bit_cast(u32, vgetq_lane_f32(m24, 0));
    v4f m58;
    v4f m53;
    v4f m54;
    v4f m57;
    f32 m55;
    f32 m56;
    if ((u32)(0x7F800000u & (u32)~t40) == 0) {
        m58 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m53 = vsetq_lane_f32(m23, vdupq_n_f32(0), 0);
        m54 = m24;
        m57 = vsetq_lane_f32(m25, vdupq_n_f32(0), 0);
        m55 = 0.0f;
        m56 = 0.0f;
    } else {
        u32 t41 = __builtin_bit_cast(u32, m23);
        v4f m50;
        v4f m45;
        v4f m46;
        v4f m49;
        f32 m47;
        f32 m48;
        if ((u32)(0x7F800000u & (u32)~t41) == 0) {
            m50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m45 = vsetq_lane_f32(m23, vdupq_n_f32(0), 0);
            m46 = m24;
            m49 = vsetq_lane_f32(m25, vdupq_n_f32(0), 0);
            m47 = 0.0f;
            m48 = 0.0f;
        } else {
            u32 t42 = __builtin_bit_cast(u32, m25);
            v4f m44;
            v4f m39;
            v4f m40;
            v4f m43;
            f32 m41;
            f32 m42;
            if ((u32)(0x7F800000u & (u32)~t42) == 0) {
                m44 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m39 = vsetq_lane_f32(m23, vdupq_n_f32(0), 0);
                m40 = m24;
                m43 = vsetq_lane_f32(m25, vdupq_n_f32(0), 0);
                m41 = 0.0f;
                m42 = 0.0f;
            } else {
                f32 t43 = m23 * m23;
                f32 t44 = __builtin_elementwise_fma(vgetq_lane_f32(m24, 0), vgetq_lane_f32(m24, 0), t43);
                f32 v25 = G_71013BE960;
                f32 t45 = __builtin_elementwise_fma(m25, m25, t44);
                v4f m38;
                v4f m33;
                v4f m34;
                v4f m37;
                f32 m35;
                f32 m36;
                if (!(t45 >= v25)) {
                    m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m33 = vsetq_lane_f32(m23, vdupq_n_f32(0), 0);
                    m34 = m24;
                    m37 = vsetq_lane_f32(t45, vdupq_n_f32(0), 0);
                    m35 = 0.0f;
                    m36 = 0.0f;
                } else {
                    v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m23, vdupq_n_f32(0), 0), 0), m24, 1);
                    f64 t47 = __builtin_bit_cast(f64, (u64)t42);
                    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                    v4f t49 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t46), 1));
                    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vget_low_f32(vaddq_f32(t50, t48)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vrsqrte_f32(vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t57)), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                    v4f t60 = vmulxq_laneq_f32(t49, t59, 0);
                    f32 t61 = vgetq_lane_f32(t60, 2);
                    f32 t62 = vgetq_lane_f32(t60, 1);
                    m38 = t60;
                    m33 = t59;
                    m34 = t56;
                    m37 = t49;
                    m35 = t62;
                    m36 = t61;
                }
                m44 = m38;
                m39 = m33;
                m40 = m34;
                m43 = m37;
                m41 = m35;
                m42 = m36;
            }
            m50 = m44;
            m45 = m39;
            m46 = m40;
            m49 = m43;
            m47 = m41;
            m48 = m42;
        }
        m58 = m50;
        m53 = m45;
        m54 = m46;
        m57 = m49;
        m55 = m47;
        m56 = m48;
    }
    u32 v26 = self->mUnk20;
    u64 t63 = (u64)((u64)v26 & 0x1FFFFull);
    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m58), 0);
    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m58), 1);
    u64 t65 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t63];
    u64 v27 = At<u64>((void*)t65, 0x0);
    u64 v28 = At<u64>((void*)v27, 0x0);
    u64 v29 = At<u64>((void*)v28, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32))v29)(v27, vgetq_lane_f32(m53, 0), vgetq_lane_f32(m54, 0), vgetq_lane_f32(m57, 0), vgetq_lane_f32(m58, 0), JUNK_S(4));
    f32 t66 = m55 * -0.0f;
    f32 t67 = m56 + t66;
    u32 t68 = __builtin_bit_cast(u32, t67);
    v4f m83;
    v4f m85;
    f32 m86;
    f32 m82;
    if ((u32)(0x7F800000u & (u32)~t68) == 0) {
        u64 v30 = At<u64>(loc0, 0x10);
        u64 v31 = At<u64>(loc0, 0x18);
        m83 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31)));
        m86 = 0.0f;
        m82 = 0.0f;
    } else {
        u64 v32 = At<u64>(loc0, 0x10);
        u64 v33 = At<u64>(loc0, 0x18);
        f32 t69 = m56 * -0.0f;
        f32 t70 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v32), 0.0f, t69);
        u32 t71 = __builtin_bit_cast(u32, t70);
        v4f m76;
        f32 m78;
        f32 m75;
        if ((u32)(0x7F800000u & (u32)~t71) == 0) {
            m76 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m78 = 0.0f;
            m75 = 0.0f;
        } else {
            f32 t72 = __builtin_elementwise_fma(m55, 0.0f, -(__builtin_bit_cast(f32, (u32)v32)));
            u32 t73 = __builtin_bit_cast(u32, t72);
            v4f m70;
            f32 m72;
            f32 m69;
            if ((u32)(0x7F800000u & (u32)~t73) == 0) {
                m70 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m72 = 0.0f;
                m69 = 0.0f;
            } else {
                [[gnu::nodebug]] f32 t74 = t70 * t70;
                [[gnu::nodebug]] f32 t75 = __builtin_elementwise_fma(t67, t67, t74);
                f32 v34 = G_71013BE960;
                f32 t76 = __builtin_elementwise_fma(t72, t72, t75);
                v4f m64;
                f32 m66;
                f32 m63;
                if (!(t76 >= v34)) {
                    m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m66 = 0.0f;
                    m63 = 0.0f;
                } else {
                    v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 1);
                    f64 t78 = __builtin_bit_cast(f64, (u64)t73);
                    v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t80 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t77), 1));
                    v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t81, t79)), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vrsqrte_f32(vget_low_f32(t83)), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                    v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                    v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                    v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                    v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t88)), vdup_n_f32(0));
                    v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                    v4f t91 = vmulxq_laneq_f32(t80, t90, 0);
                    f32 t92 = vgetq_lane_f32(t91, 2);
                    f32 t93 = vgetq_lane_f32(t91, 1);
                    m64 = t91;
                    m66 = t93;
                    m63 = t92;
                }
                m70 = m64;
                m72 = m66;
                m69 = m63;
            }
            m76 = m70;
            m78 = m72;
            m75 = m69;
        }
        m83 = m76;
        m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33)));
        m86 = m78;
        m82 = m75;
    }
    u32 v35 = At<u32>((void*)v27, 0xA4);
    u32 v36 = (u32)self->mUnk70;
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m83), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m83), 1);
    v4f m93;
    f32 m90;
    u64 m96;
    if (v36 != 0) {
        f32 r3 = Fn_Vec3Length((loc24 + 0x0));
        u64 v37 = At<u64>(loc0, 0x10);
        u64 v38 = At<u64>(loc0, 0x18);
        f32 t94 = r3 + 15.0f;
        u64 v39 = self->mUnk08;
        m93 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38)));
        m90 = t94;
        m96 = v39;
    } else {
        u64 v40 = self->mUnk08;
        f32 v41 = At<f32>((void*)v40, 0x54);
        m93 = m85;
        m90 = v41;
        m96 = v40;
    }
    u32 v42 = (u32)self->mUnk6C;
    f32 t95 = vgetq_lane_f32(m93, 0) * m90;
    f32 v43 = self->mUnk68;
    f32 t96 = m55 * m90;
    f32 t97 = m56 * m90;
    f32 t98 = (v42 == 0x0u) ? 0.0f : v43;
    f32 v44 = At<f32>((void*)m96, 0x64);
    f32 t99 = t98 + v44;
    f32 v45 = G_71013BEF24;
    f32 t100 = t99 * v45;
    f32 r4 = Fn_cosf(t100);
    f32 t101 = t95 * r4;
    f32 t102 = t96 * r4;
    f32 t103 = t97 * r4;
    u64 v46 = At<u64>(loc0, 0x0);
    u64 v47 = At<u64>(loc0, 0x8);
    f32 t104 = m86 * m90;
    f32 t105 = m82 * m90;
    f32 t106 = __builtin_bit_cast(f32, (u32)v46) * m90;
    f32 r5 = Fn_sinf(t100);
    u64 v48 = At<u64>(a1, 0x38);
    f32 t107 = t106 * r5;
    f32 t108 = -(t106 * r5);
    f32 t109 = t104 * r5;
    f32 t110 = t105 * r5;
    f32 v49 = At<f32>((void*)v48, 0x44);
    f32 v50 = At<f32>((void*)v48, 0x3C);
    f32 v51 = At<f32>((void*)v48, 0x40);
    f32 t111 = (v35 == 0x0u) ? t107 : t108;
    f32 t112 = t102 + v51;
    f32 t113 = t101 + v50;
    f32 t114 = t103 + v49;
    f32 t115 = t111 + t113;
    f32 t116 = -(t104 * r5);
    f32 t117 = -(t105 * r5);
    f32 t118 = (v35 == 0x0u) ? t109 : t116;
    f32 t119 = (v35 == 0x0u) ? t110 : t117;
    f32 t120 = t118 + t112;
    f32 t121 = t119 + t114;
    return {t115, t120, t121, t115};
}
