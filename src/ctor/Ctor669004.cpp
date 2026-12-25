// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj669004 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x5C];
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    u8 mPad90[0xC];
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    u8 mPadA8[0x14];
    u8 mUnkBC;  // 0xBC
    u8 mUnkBD;  // 0xBD
    u8 mPadBE[0x2];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x3];
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    u8 mPadD0[0xC];
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    u8 mPadE8[0x14];
    u8 mUnkFC;  // 0xFC
    u8 mUnkFD;  // 0xFD
    u8 mPadFE[0x2];
    u8 mUnk100;  // 0x100
};

Floats3f Fn_7100669004(Obj669004* self) __asm__("Fn_7100669004");

// 0x7100669004
Floats3f Fn_7100669004(Obj669004* self) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnkC0;
    u32 v1 = (u32)self->mUnkBD;
    u32 m2;
    if ((v0 != 0x0u) ? v1 == 0x0u : 0) {
        f32 v2 = self->mUnkA0;
        u32 t0 = (u32)((v2 > 0.4999999701976776f) ? 1 : 0);
        m2 = t0;
    } else {
        m2 = 0x0;
    }
    u32 v3 = (u32)self->mUnk100;
    u32 m9;
    if (v3 == 0) {
        m9 = 0x0;
    } else {
        u32 v4 = (u32)self->mUnkFD;
        u32 m5;
        if (v4 != 0) {
            m5 = 0x0;
        } else {
            f32 v5 = self->mUnkE0;
            u32 t1 = (u32)((v5 > 0.4999999701976776f) ? 1 : 0);
            m5 = t1;
        }
        m9 = m5;
    }
    u32 t2 = (u32)(m2 | m9);
    f32 m319;
    f32 mx = 0.0f;  // x of the result on the acosf path
    f32 m325;
    f32 m326;
    u64 m302;
    u64 m327;
    if (t2 != 0x1u) {
        m302 = (u64)(u64)self;
        goto tail0;
    }
    {
        f32 m248;
        f32 m270;
        f32 m254;
        f32 m276;
        f32 m277;
        u64 m255;
        u64 m278;
        f32 m225;
        f32 m231;
        f32 m232;
        u64 m233;
        if (((m2 >> 0) & 1) == 0) {
            u32 v6 = (u32)self->mUnkFC;
            if (!(v6 == 0)) {
                f32 v7 = self->mUnkDC;
                f32 v8 = self->mUnkE0;
                m248 = v7;
                m254 = v8;
                m255 = (u64)(u64)self;
                goto tail1;
            }
            m225 = 0.0f;
            m231 = 1.0f;
            m232 = 0.0f;
            m233 = (u64)(u64)self;
        } else {
            f32 m180;
            f32 m202;
            f32 m186;
            f32 m208;
            f32 m209;
            u64 m187;
            u64 m210;
            f32 m163;
            f32 m164;
            u64 m165;
            if (((m9 >> 0) & 1) == 0) {
                u32 v9 = (u32)self->mUnkBC;
                if (!(v9 == 0)) {
                    f32 v10 = self->mUnk9C;
                    f32 v11 = self->mUnkA0;
                    m180 = v10;
                    m186 = v11;
                    m187 = (u64)(u64)self;
                    goto tail2;
                }
                m163 = 1.0f;
                m164 = 0.0f;
                m165 = (u64)(u64)self;
            } else {
                f32 v12 = self->mUnk9C;
                f32 v13 = self->mUnkA0;
                f32 t3 = v12 * v12;
                f32 t4 = __builtin_elementwise_fma(v13, v13, t3);
                f32 v14 = self->mUnkA4;
                f32 t5 = __builtin_elementwise_fma(v14, v14, t4);
                v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 m10;
                if (!(t5 > 0.0f)) {
                    m10 = 0.0f;  // cold
                } else {
                    f64 v15 = G_71013BF2E0;
                    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
                    v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
                    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                    f32 t16 = t5 * vgetq_lane_f32(t15, 0);
                    m10 = t16;
                }
                f32 v16 = self->mUnkDC;
                f32 v17 = self->mUnkE0;
                f32 t17 = v16 * v16;
                f32 t18 = __builtin_elementwise_fma(v17, v17, t17);
                f32 v18 = self->mUnkE4;
                f32 t19 = __builtin_elementwise_fma(v18, v18, t18);
                f32 m151;
                f32 m152;
                u64 m153;
                u64 m23;
                if ((!(t19 > 0.0f)) || (!(m10 > 1.1920928955078125e-07f))) {
                    m23 = (u64)(u64)self;
                    goto tail3;
                } else {
                    v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t6, 0);
                    f64 v19 = G_71013BF2E0;
                    v4f t21 = vcombine_f32(vget_low_f32(vmaxq_f32(t20, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                    f32 t29 = t19 * vgetq_lane_f32(t28, 0);
                    if (!(t29 > 1.1920928955078125e-07f)) {
                        m23 = (u64)(u64)self;
                        goto tail3;
                    } else {
                        [[gnu::nodebug]] f32 t30 = v13 * v17;
                        [[gnu::nodebug]] f32 t31 = __builtin_elementwise_fma(v12, v16, t30);
                        f32 t32 = m10 * t29;
                        f32 t33 = __builtin_elementwise_fma(v14, v18, t31);
                        f32 t34 = t33 / t32;
                        f32 t35 = -1.0f - t34;
                        f32 t36 = (t35 >= 0.0f) ? -1.0f : t34;
                        f32 t37 = t36 + -1.0f;
                        f32 t38 = (t37 >= 0.0f) ? 1.0f : t36;
                        f32 r0 = Fn_acosf(t38);
                        u64 xj0_0 = JUNK_X(0);
                        f32 v20 = G_71013BE4D4;
                        [[gnu::nodebug]] f32 t39 = r0 * v20;
                        if (!(t39 > 90.0f)) {
                            m23 = xj0_0;
                            goto tail3;
                        } else {
                            f32 v21 = self->mUnkA0;
                            f32 v22 = self->mUnkE0;
                            if (!(v21 > v22)) {
                                f32 v23 = self->mUnkDC;  // cold
                                m248 = v23;  // cold
                                m254 = v22;  // cold
                                m255 = xj0_0;  // cold
                                goto tail1;  // cold
                            } else {
                                f32 v24 = self->mUnk9C;
                                m180 = v24;
                                m186 = v21;
                                m187 = xj0_0;
                                goto tail2;
                            }
                        }
                    }
                }
                tail3:;
                {
                    f32 v25 = self->mUnk84;
                    f32 v26 = self->mUnkC4;
                    f32 t40 = v25 - v26;
                    u32 t41 = __builtin_bit_cast(u32, t40);
                    v4f m45;
                    f32 m44;
                    f32 m46;
                    if ((u32)(0x7F800000u & (u32)~t41) == 0) {
                        goto tail7;  // cold
                    }
                    {
                        f32 v27 = self->mUnk88;
                        f32 v28 = self->mUnkC8;
                        f32 t42 = v27 - v28;
                        u32 t43 = __builtin_bit_cast(u32, t42);
                        if ((u32)(0x7F800000u & (u32)~t43) == 0) {
                            goto tail7;  // cold
                        }
                        f32 v29 = self->mUnk8C;
                        f32 v30 = self->mUnkCC;
                        f32 t44 = v29 - v30;
                        u32 t45 = __builtin_bit_cast(u32, t44);
                        if ((u32)(0x7F800000u & (u32)~t45) == 0) {
                            goto tail7;  // cold
                        }
                        f32 t46 = t42 * t42;
                        f32 t47 = __builtin_elementwise_fma(t40, t40, t46);
                        f32 v31 = G_71013BE960;
                        f32 t48 = __builtin_elementwise_fma(t44, t44, t47);
                        v4f m36;
                        f32 m35;
                        f32 m37;
                        if (!(t48 >= v31)) {
                            m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m35 = 0.0f;
                            m37 = 0.0f;
                        } else {
                            v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 1);
                            f64 t50 = __builtin_bit_cast(f64, (u64)t45);
                            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                            v4f t52 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t50, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t49), 1));
                            v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t50, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t54 = vcombine_f32(vget_low_f32(vaddq_f32(t53, t51)), vdup_n_f32(0));
                            v4f t55 = vcombine_f32(vpadd_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                            v4f t56 = vcombine_f32(vrsqrte_f32(vget_low_f32(t55)), vdup_n_f32(0));
                            v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                            v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
                            v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                            v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
                            v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t55), vget_low_f32(t60)), vdup_n_f32(0));
                            v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
                            v4f t63 = vmulxq_laneq_f32(t52, t62, 0);
                            f32 t64 = vgetq_lane_f32(t63, 2);
                            f32 t65 = vgetq_lane_f32(t63, 1);
                            m36 = t63;
                            m35 = t65;
                            m37 = t64;
                        }
                        m45 = m36;
                        m44 = m35;
                        m46 = m37;
                        goto tail9;
                    }
                    tail7:;
                    {
                        m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m44 = 0.0f;
                        m46 = 0.0f;
                    }
                    tail9:;
                    f32 t66 = __builtin_fabsf(vgetq_lane_f32(m45, 0));
                    f32 v32 = G_71013BEE0C;
                    f32 m145;
                    f32 m146;
                    u64 m147;
                    if (!(t66 < v32)) {
                        goto tail10;
                    } else {
                        f32 t67 = __builtin_fabsf(m44);
                        if (!(t67 < v32)) {
                            goto tail10;
                        } else {
                            f32 t68 = __builtin_fabsf(m46);
                            if (t68 < v32) {
                                goto tail12;
                            } else {
                                goto tail10;
                            }
                            tail12:;
                            {
                                m302 = m23;
                                goto tail0;
                            }
                        }
                    }
                    tail10:;
                    {
                        f32 v33 = self->mUnk9C;
                        f32 v34 = self->mUnkDC;
                        f32 t69 = v33 + v34;
                        u32 t70 = __builtin_bit_cast(u32, t69);
                        v4f m64;
                        f32 m69;
                        f32 m70;
                        if ((u32)(0x7F800000u & (u32)~t70) == 0) {
                            goto tail15;  // cold
                        }
                        {
                            f32 v35 = self->mUnkA0;
                            f32 v36 = self->mUnkE0;
                            f32 t71 = v35 + v36;
                            u32 t72 = __builtin_bit_cast(u32, t71);
                            if ((u32)(0x7F800000u & (u32)~t72) == 0) {
                                goto tail15;  // cold
                            }
                            f32 v37 = self->mUnkA4;
                            f32 v38 = self->mUnkE4;
                            f32 t73 = v37 + v38;
                            u32 t74 = __builtin_bit_cast(u32, t73);
                            if ((u32)(0x7F800000u & (u32)~t74) == 0) {
                                goto tail15;  // cold
                            }
                            f32 t75 = t71 * t71;
                            f32 t76 = __builtin_elementwise_fma(t69, t69, t75);
                            f32 v39 = G_71013BE960;
                            f32 t77 = __builtin_elementwise_fma(t73, t73, t76);
                            v4f m52;
                            f32 m57;
                            f32 m58;
                            if (!(t77 >= v39)) {
                                m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m57 = 0.0f;
                                m58 = 0.0f;
                            } else {
                                v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 1);
                                f64 t79 = __builtin_bit_cast(f64, (u64)t74);
                                v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                                v4f t81 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t78), 1));
                                v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t83 = vcombine_f32(vget_low_f32(vaddq_f32(t82, t80)), vdup_n_f32(0));
                                v4f t84 = vcombine_f32(vpadd_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                                v4f t85 = vcombine_f32(vrsqrte_f32(vget_low_f32(t84)), vdup_n_f32(0));
                                v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
                                v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                                v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
                                v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                                v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t89)), vdup_n_f32(0));
                                v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
                                v4f t92 = vmulxq_laneq_f32(t81, t91, 0);
                                f32 t93 = vgetq_lane_f32(t92, 2);
                                f32 t94 = vgetq_lane_f32(t92, 1);
                                m52 = t92;
                                m57 = t94;
                                m58 = t93;
                            }
                            m64 = m52;
                            m69 = m57;
                            m70 = m58;
                            goto tail17;
                        }
                        tail15:;
                        {
                            m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m69 = 0.0f;
                            m70 = 0.0f;
                        }
                        tail17:;
                        f32 t95 = __builtin_fabsf(vgetq_lane_f32(m64, 0));
                        v4f m125;
                        f32 m133;
                        f32 m134;
                        if (!(t95 < v32)) {
                            m125 = m64;
                            m133 = m69;
                            m134 = m70;
                        } else {
                            f32 t96 = __builtin_fabsf(m69);
                            v4f m111;
                            f32 m119;
                            f32 m120;
                            if (!(t96 < v32)) {
                                m111 = m64;
                                m119 = m69;
                                m120 = m70;
                            } else {
                                f32 t97 = __builtin_fabsf(m70);
                                v4f m97;
                                f32 m105;
                                f32 m106;
                                if (!(t97 < v32)) {
                                    m97 = m64;
                                    m105 = m69;
                                    m106 = m70;
                                } else {
                                    u64 v40 = self->mUnk20;
                                    u64 v41 = At<u64>((void*)v40, 0x38);
                                    f32 v42 = At<f32>((void*)v41, 0x10);
                                    f32 v43 = At<f32>((void*)v41, 0x20);
                                    f32 t98 = -(v42 * m46);
                                    f32 t99 = __builtin_elementwise_fma(m44, v43, t98);
                                    u32 t100 = __builtin_bit_cast(u32, t99);
                                    v4f m86;
                                    f32 m93;
                                    f32 m94;
                                    if ((u32)(0x7F800000u & (u32)~t100) == 0) {
                                        goto tail18;  // cold
                                    }
                                    {
                                        f32 v44 = At<f32>((void*)v41, 0x0);
                                        f32 t101 = -(v43 * vgetq_lane_f32(m45, 0));
                                        f32 t102 = __builtin_elementwise_fma(m46, v44, t101);
                                        u32 t103 = __builtin_bit_cast(u32, t102);
                                        if ((u32)(0x7F800000u & (u32)~t103) == 0) {
                                            goto tail18;  // cold
                                        }
                                        f32 t104 = -(v44 * m44);
                                        f32 t105 = __builtin_elementwise_fma(vgetq_lane_f32(m45, 0), v42, t104);
                                        u32 t106 = __builtin_bit_cast(u32, t105);
                                        if ((u32)(0x7F800000u & (u32)~t106) == 0) {
                                            goto tail18;  // cold
                                        }
                                        f32 t107 = t102 * t102;
                                        f32 t108 = __builtin_elementwise_fma(t99, t99, t107);
                                        f32 v45 = G_71013BE960;
                                        f32 t109 = __builtin_elementwise_fma(t105, t105, t108);
                                        v4f m74;
                                        f32 m78;
                                        f32 m79;
                                        if (!(t109 >= v45)) {
                                            m74 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m78 = 0.0f;
                                            m79 = 0.0f;
                                        } else {
                                            v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 1);
                                            f64 t111 = __builtin_bit_cast(f64, (u64)t106);
                                            v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                                            v4f t113 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t111, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t110), 1));
                                            v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t111, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t111, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t115 = vcombine_f32(vget_low_f32(vaddq_f32(t114, t112)), vdup_n_f32(0));
                                            v4f t116 = vcombine_f32(vpadd_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
                                            v4f t117 = vcombine_f32(vrsqrte_f32(vget_low_f32(t116)), vdup_n_f32(0));
                                            v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t117)), vdup_n_f32(0));
                                            v4f t119 = vcombine_f32(vrsqrts_f32(vget_low_f32(t116), vget_low_f32(t118)), vdup_n_f32(0));
                                            v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t119)), vdup_n_f32(0));
                                            v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
                                            v4f t122 = vcombine_f32(vrsqrts_f32(vget_low_f32(t116), vget_low_f32(t121)), vdup_n_f32(0));
                                            v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t122)), vdup_n_f32(0));
                                            v4f t124 = vmulxq_laneq_f32(t113, t123, 0);
                                            f32 t125 = vgetq_lane_f32(t124, 2);
                                            f32 t126 = vgetq_lane_f32(t124, 1);
                                            m74 = t124;
                                            m78 = t126;
                                            m79 = t125;
                                        }
                                        m86 = m74;
                                        m93 = m78;
                                        m94 = m79;
                                        goto tail20;
                                    }
                                    tail18:;
                                    {
                                        m86 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m93 = 0.0f;
                                        m94 = 0.0f;
                                    }
                                    tail20:;
                                    m97 = m86;
                                    m105 = m93;
                                    m106 = m94;
                                }
                                m111 = m97;
                                m119 = m105;
                                m120 = m106;
                            }
                            m125 = m111;
                            m133 = m119;
                            m134 = m120;
                        }
                        f32 t127 = __builtin_fabsf(vgetq_lane_f32(m125, 0));
                        u64 m141;
                        if (!(t127 < v32)) {
                            goto tail21;
                        } else {
                            f32 t128 = __builtin_fabsf(m133);
                            if (!(t128 < v32)) {
                                goto tail21;
                            } else {
                                f32 t129 = __builtin_fabsf(m134);
                                if (t129 < v32) {
                                    goto tail23;
                                } else {
                                    goto tail21;
                                }
                                tail23:;
                                {
                                    m302 = m23;
                                    goto tail0;
                                }
                            }
                        }
                        tail21:;
                        {
                            f32 t130 = -1.0f - m133;
                            f32 t131 = (t130 >= 0.0f) ? -1.0f : m133;
                            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m125), 0);
                            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m125), 1);
                            f32 t132 = t131 + -1.0f;
                            f32 t133 = (t132 >= 0.0f) ? 1.0f : t131;
                            f32 r1 = Fn_acosf(t133);
                            u64 xj1_0 = JUNK_X(0);
                            f32 v46 = G_71013BE4D4;
                            f32 t134 = r1 * v46;
                            u64 v47 = At<u64>(frame, 0x0);
                            u64 v48 = At<u64>(frame, 0x8);
                            if (!(t134 < 60.0f)) {
                                m302 = xj1_0;
                                goto tail0;
                            }
                            m141 = xj1_0;
                            mx = vgetq_lane_f32(m125, 0);
                        }
                        m145 = m133;
                        m146 = m134;
                        m147 = m141;
                    }
                    m151 = m145;
                    m152 = m146;
                    m153 = m147;
                }
                m163 = m151;
                m164 = m152;
                m165 = m153;
            }
            m202 = mx;
            m208 = m163;
            m209 = m164;
            m210 = m165;
            goto tail26;
            tail2:;
            {
                f32 v49 = self->mUnkA4;
                m202 = m180;
                m208 = m186;
                m209 = v49;
                m210 = m187;
            }
            tail26:;
            m225 = m202;
            m231 = m208;
            m232 = m209;
            m233 = m210;
        }
        m270 = m225;
        m276 = m231;
        m277 = m232;
        m278 = m233;
        goto tail27;
        tail1:;
        {
            f32 v50 = self->mUnkE4;
            m270 = m248;
            m276 = m254;
            m277 = v50;
            m278 = m255;
        }
        tail27:;
        m319 = m270;
        m325 = m276;
        m326 = m277;
        m327 = m278;
        goto tail28;
    }
    tail0:;
    {
        m319 = 0.0f;
        m325 = 1.0f;
        m326 = 0.0f;
        m327 = m302;
    }
    tail28:;
    return {m319, m325, m326};
}
