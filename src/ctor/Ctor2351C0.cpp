// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEDCC __asm__("g_71013BEDCC");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_71002355F8(u64, void*) __asm__("Fn_71002355F8");
Floats4f Fn_Init235750(void*, void*, void*, void*) __asm__("_Z10Init235750P9Obj235750Phmm");
u64 Fn_Init23595C(void*, void*, void*) __asm__("_Z10Init23595CP9Obj23595CPhS1_");

struct Obj2351C0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x4];
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
};

u64 Fn_71002351C0(Obj2351C0* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71002351C0");

// 0x71002351C0
u64 Fn_71002351C0(Obj2351C0* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x88];
    u64 v0 = self->mUnk00;
    u64 m89;
    if (v0 == 0) {
        m89 = (u64)(u64)self;
    } else {
        u32 v1 = (u32)self->mUnk34;
        void* m4;
        u64 m85;
        if (!(v1 == 0)) {
            m4 = a1;
            goto tail0;
        }
        {
            if (!((u32)a2 == 0)) {
                u32 v2 = (u32)At<u8>(a1, 0x34);
                if (v2 != 0) {
                    m4 = a1;
                    goto tail0;
                }
            }
            m85 = (u64)(u64)self;
            goto tail1;
        }
        tail0:;
        {
            f32 v3 = self->mUnk18;
            f32 v4 = At<f32>((void*)m4, 0x18);
            f32 t0 = __builtin_fabsf(v3 - v4);
            f32 v5 = G_71013BEE0C;
            f32 v6 = self->mUnk20;
            f32 v7 = At<f32>((void*)m4, 0x20);
            u64 m82;
            if (!(t0 < v5)) {
                goto tail2;
            }
            {
                f32 t1 = __builtin_fabsf(v6 - v7);
                if (!(t1 < v5)) {
                    goto tail2;
                }
                m82 = (u64)(u64)self;
                goto tail3;
            }
            tail2:;
            {
                f32 v8 = self->mUnk30;
                f32 v9 = G_71013BEEAC;
                u64 m79;
                if (!(v8 < v9)) {
                    goto tail4;
                }
                {
                    f32 v10 = At<f32>((void*)m4, 0x30);
                    if (!(v10 < v9)) {
                        goto tail4;
                    }
                    m79 = (u64)(u64)self;
                    goto tail5;
                }
                tail4:;
                {
                    f32 t2 = v4 - v3;
                    f32 t3 = v7 - v6;
                    f32 v11 = self->mUnk24;
                    f32 v12 = At<f32>((void*)m4, 0x24);
                    f32 v13 = At<f32>((void*)m4, 0x10);
                    f32 v14 = At<f32>((void*)m4, 0x14);
                    At<u64>(loc28, 0x0) = 0x0;
                    At<u64>(loc28, 0x30) = 0x0;
                    f32 t4 = v11 - v12;
                    f32 v15 = self->mUnk2C;
                    f32 v16 = At<f32>((void*)m4, 0x2C);
                    At<f32>(loc28, 0x10) = t2;
                    At<f32>(loc28, 0x14) = t3;
                    f32 v17 = G_71013BEF18;
                    f32 t5 = v15 - v16;
                    f32 v18 = self->mUnk10;
                    f32 v19 = self->mUnk14;
                    f32 t6 = v19 - v14;
                    f32 t7 = v18 + v13;
                    At<f32>(loc28, 0x20) = t4;
                    At<f32>(loc28, 0x24) = t5;
                    f32 t8 = (t6 >= 0.0f) ? v19 : v14;
                    f32 t9 = t7 + t8;
                    f32 t10 = v17 - t9;
                    f32 v20 = G_71013BEDCC;
                    f32 t11 = (t10 >= 0.0f) ? v17 : t9;
                    f32 t12 = v20 - f0;
                    f32 t13 = (t12 >= 0.0f) ? v20 : f0;
                    At<f32>(loc28, 0x18) = t11;
                    At<f32>(loc28, 0x1C) = t13;
                    u64 r0 = Fn_Init23595C((loc28 + 0x10), (loc28 + 0x0), (loc28 + 0x30));
                    v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0);
                    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 1);
                    f32 m12;
                    f32 m13;
                    f32 m16;
                    f32 m17;
                    u64 m18;
                    u64 m76;
                    if (!((u32)r0 != 0x2u)) {
                        Floats4f r1 = Fn_Init235750((loc28 + 0x10), (loc28 + 0x20), (loc28 + 0x0), (loc28 + 0x30));
                        u64 xj1_0 = JUNK_X(0);
                        m12 = r1.f0;
                        m13 = r1.f1;
                        m16 = r1.f2;
                        m17 = r1.f3;
                        m18 = xj1_0;
                        goto tail6;
                    }
                    {
                        if (!((u32)r0 != 0x1u)) {
                            f32 v21 = At<f32>(loc28, 0x10);
                            f32 v22 = At<f32>(loc28, 0x14);
                            f32 t15 = -(v22);
                            f32 t16 = v21 * v21;
                            f32 t17 = __builtin_elementwise_fma(v22, v22, t16);
                            u32 t18 = __builtin_bit_cast(u32, t17);
                            f32 m8;
                            f32 m9;
                            if (!((u32)(t18 & 0x7F800000u) == 0)) {
                                goto tail7;
                            }
                            {
                                if ((u32)(t18 & 0x7FFFFFu) != 0) {
                                    goto tail7;
                                }
                                m8 = 0.0f;
                                m9 = 0.0f;
                                goto tail8;
                            }
                            tail7:;
                            {
                                f32 t19 = t5 * v21;
                                f32 t20 = __builtin_elementwise_fma(t4, t15, t19);
                                f32 t21 = t20 / t17;
                                f32 t22 = t21 * t15;
                                f32 t23 = v21 * t21;
                                m8 = t22;
                                m9 = t23;
                            }
                            tail8:;
                            f32 v23 = At<f32>(loc28, 0x0);
                            f32 v24 = At<f32>(loc28, 0x4);
                            f32 m10;
                            if (!(t17 > 0.0f)) {
                                m10 = 0.0f;
                            } else {
                                u64 v25 = At<u64>(loc0, 0x10);
                                u64 v26 = At<u64>(loc0, 0x18);
                                f64 v27 = G_71013BF2E0;
                                v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 0);
                                v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t26 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t25)), vdup_n_f32(0));
                                v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));
                                v4f t28 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t25, t27)), vdup_n_f32(0));
                                v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t28)), vdup_n_f32(0));
                                v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t29)), vdup_n_f32(0));
                                v4f t31 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t25, t30)), vdup_n_f32(0));
                                v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t31)), vdup_n_f32(0));
                                f32 t33 = t17 * vgetq_lane_f32(t32, 0);
                                m10 = t33;
                            }
                            f32 t34 = m8 + v23;
                            f32 t35 = m9 + v24;
                            f32 t36 = 1.0f / m10;
                            f32 t37 = -(v21 * t36);
                            f32 t38 = t36 * t15;
                            m12 = t34;
                            m13 = t35;
                            m16 = t37;
                            m17 = t38;
                            m18 = r0;
                            goto tail6;
                        }
                        m76 = r0;
                        goto tail9;
                    }
                    tail6:;
                    {
                        f32 t39 = m12 - t4;
                        f32 v28 = self->mUnk30;
                        f32 t40 = m13 - t5;
                        f32 v29 = At<f32>((void*)m4, 0x30);
                        f32 t41 = v28 + v29;
                        u64 v30 = At<u64>(loc0, 0x10);
                        u64 v31 = At<u64>(loc0, 0x18);
                        u32 v32 = (u32)self->mUnk34;
                        v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0);
                        v4f t43 = vcombine_f32(vget_low_f32(vrecpeq_f32(t42)), vdup_n_f32(0));
                        v4f t44 = vcombine_f32(vget_low_f32(vrecpsq_f32(t43, t42)), vdup_n_f32(0));
                        v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t44)), vdup_n_f32(0));
                        v4f t46 = vcombine_f32(vget_low_f32(vrecpsq_f32(t45, t42)), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t46)), vdup_n_f32(0));
                        f32 t48 = v28 * vgetq_lane_f32(t47, 0);
                        f32 m38;
                        u64 m39;
                        if (v32 == 0) {
                            m38 = t41;
                            m39 = m18;
                        } else {
                            f32 v33 = self->mUnk24;
                            f32 t49 = t39 * t48;
                            f32 t50 = t40 * t48;
                            f32 v34 = self->mUnk2C;
                            f32 t51 = t49 + v33;
                            u32 t52 = __builtin_bit_cast(u32, m16);
                            f32 t53 = t50 + v34;
                            At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t41);
                            At<u64>(loc0, 0x8) = 0x0;
                            f32 m29;
                            f32 m30;
                            if ((u32)(0x7F800000u & (u32)~t52) == 0) {
                                goto tail10;
                            }
                            {
                                u32 t54 = __builtin_bit_cast(u32, m17);
                                u32 t55 = (u32)(t54 & 0x7F800000u);
                                if (t55 == 0x7F800000u) {
                                    goto tail10;
                                }
                                f32 t56 = m17 * m17;
                                [[gnu::nodebug]] f32 t57 = __builtin_elementwise_fma(m16, m16, t56);
                                f32 v35 = G_71013BE960;
                                f32 m24;
                                f32 m25;
                                if (!(t57 >= v35)) {
                                    m24 = 0.0f;
                                    m25 = 0.0f;
                                } else {
                                    f32 t58 = m16 * m16;
                                    f32 t59 = __builtin_elementwise_fma(m17, m17, t58);
                                    f32 m20;
                                    if (!(t59 > 0.0f)) {
                                        m20 = 0.0f;
                                    } else {
                                        u64 v36 = At<u64>(loc0, 0x10);
                                        u64 v37 = At<u64>(loc0, 0x18);
                                        f64 v38 = G_71013BF2E0;
                                        v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 0);
                                        v4f t61 = vcombine_f32(vget_low_f32(vmaxq_f32(t60, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t62 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t61)), vdup_n_f32(0));
                                        v4f t63 = vcombine_f32(vget_low_f32(vmulq_f32(t62, t62)), vdup_n_f32(0));
                                        v4f t64 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t61, t63)), vdup_n_f32(0));
                                        v4f t65 = vcombine_f32(vget_low_f32(vmulq_f32(t62, t64)), vdup_n_f32(0));
                                        v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t65)), vdup_n_f32(0));
                                        v4f t67 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t61, t66)), vdup_n_f32(0));
                                        v4f t68 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t67)), vdup_n_f32(0));
                                        f32 t69 = t59 * vgetq_lane_f32(t68, 0);
                                        m20 = t69;
                                    }
                                    f32 t70 = 1.0f / m20;
                                    f32 t71 = m16 * t70;
                                    f32 t72 = m17 * t70;
                                    m24 = t71;
                                    m25 = t72;
                                }
                                m29 = m24;
                                m30 = m25;
                                goto tail11;
                            }
                            tail10:;
                            {
                                m29 = 0.0f;
                                m30 = 0.0f;
                            }
                            tail11:;
                            [[gnu::nodebug]] f32 t73 = m17 * t53;
                            f32 t74 = __builtin_elementwise_fma(m16, t51, t73);
                            u64 v39 = self->mUnk00;
                            At<f32>(loc28, 0x0) = m29;
                            At<f32>(loc28, 0x4) = m30;
                            At<u32>(loc28, 0xC) = 0x0;
                            At<f32>(loc28, 0x8) = t74;
                            u64 r2 = Fn_71002355F8(v39, (loc28 + 0x0));
                            u64 v40 = At<u64>(loc0, 0x0);
                            u64 v41 = At<u64>(loc0, 0x8);
                            m38 = __builtin_bit_cast(f32, (u32)v40);
                            m39 = r2;
                        }
                        u64 m71;
                        if ((u32)a2 != 0x1u) {
                            m71 = m39;
                        } else {
                            u32 v42 = (u32)At<u8>((void*)m4, 0x34);
                            u64 m65;
                            if (v42 == 0) {
                                m65 = m39;
                            } else {
                                u64 v43 = At<u64>((void*)m4, 0x0);
                                u64 m59;
                                if (v43 == 0) {
                                    m59 = v43;
                                } else {
                                    f32 t75 = m38 - t48;
                                    f32 v44 = At<f32>((void*)m4, 0x24);
                                    f32 t76 = -(m16);
                                    f32 v45 = At<f32>((void*)m4, 0x2C);
                                    f32 t77 = -(m17);
                                    u32 t78 = __builtin_bit_cast(u32, t76);
                                    f32 t79 = t39 * t75;
                                    f32 t80 = t40 * t75;
                                    f32 t81 = v44 - t79;
                                    f32 t82 = v45 - t80;
                                    f32 m50;
                                    f32 m51;
                                    if ((u32)(0x7F800000u & (u32)~t78) == 0) {
                                        goto tail12;
                                    }
                                    {
                                        u32 t83 = __builtin_bit_cast(u32, t77);
                                        u32 t84 = (u32)(t83 & 0x7F800000u);
                                        if (t84 == 0x7F800000u) {
                                            goto tail12;
                                        }
                                        f32 t85 = m17 * m17;
                                        f32 t86 = __builtin_elementwise_fma(m16, m16, t85);
                                        f32 v46 = G_71013BE960;
                                        f32 m45;
                                        f32 m46;
                                        if (!(t86 >= v46)) {
                                            m45 = 0.0f;
                                            m46 = 0.0f;
                                        } else {
                                            f32 t87 = m16 * m16;
                                            f32 t88 = __builtin_elementwise_fma(m17, m17, t87);
                                            f32 m41;
                                            if (!(t88 > 0.0f)) {
                                                m41 = 0.0f;
                                            } else {
                                                u64 v47 = At<u64>(loc0, 0x10);
                                                u64 v48 = At<u64>(loc0, 0x18);
                                                f64 v49 = G_71013BF2E0;
                                                v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 0);
                                                v4f t90 = vcombine_f32(vget_low_f32(vmaxq_f32(t89, vreinterpretq_f32_f64(vsetq_lane_f64(v49, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t91 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t90)), vdup_n_f32(0));
                                                v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t91)), vdup_n_f32(0));
                                                v4f t93 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t90, t92)), vdup_n_f32(0));
                                                v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t93)), vdup_n_f32(0));
                                                v4f t95 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t94)), vdup_n_f32(0));
                                                v4f t96 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t90, t95)), vdup_n_f32(0));
                                                v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t96)), vdup_n_f32(0));
                                                f32 t98 = t88 * vgetq_lane_f32(t97, 0);
                                                m41 = t98;
                                            }
                                            f32 t99 = 1.0f / m41;
                                            f32 t100 = t99 * t76;
                                            f32 t101 = t99 * t77;
                                            m45 = t100;
                                            m46 = t101;
                                        }
                                        m50 = m45;
                                        m51 = m46;
                                        goto tail13;
                                    }
                                    tail12:;
                                    {
                                        m50 = 0.0f;
                                        m51 = 0.0f;
                                    }
                                    tail13:;
                                    f32 t102 = t82 * t77;
                                    f32 t103 = __builtin_elementwise_fma(t76, t81, t102);
                                    At<f32>(loc28, 0x0) = m50;
                                    At<f32>(loc28, 0x4) = m51;
                                    At<u32>(loc28, 0xC) = 0x0;
                                    At<f32>(loc28, 0x8) = t103;
                                    u64 r3 = Fn_71002355F8(v43, (loc28 + 0x0));
                                    m59 = r3;
                                }
                                m65 = m59;
                            }
                            m71 = m65;
                        }
                        m76 = m71;
                    }
                    tail9:;
                    m79 = m76;
                }
                tail5:;
                m82 = m79;
            }
            tail3:;
            m85 = m82;
        }
        tail1:;
        m89 = m85;
    }
    return m89;
}
