// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjCBBBBC {
    u8 mData[1];
};

u64 Fn_7100CBBBBC(ObjCBBBBC* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100CBBBBC");

// 0x7100CBBBBC
u64 Fn_7100CBBBBC(ObjCBBBBC* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    u64 m131;
    f32 m127;
    f32 m128;
    if ((u32)v0 == 0) {
        m131 = (u64)(u64)self;
        m127 = f1;
        m128 = f2;
    } else {
        u32 v1 = (u32)At<u8>(a3, 0x10);
        f32 m54;
        f32 m53;
        f32 m41;
        f32 m48;
        f32 m49;
        f32 m40;
        f32 m44;
        f32 m47;
        f32 m43;
        f32 m46;
        f32 m45;
        f32 m42;
        f32 m55;
        if (v1 == 0) {
            f32 v2 = At<f32>(a2, 0x48);  // warm 1
            f32 v3 = At<f32>(a2, 0x4C);  // warm 1
            f32 v4 = At<f32>(a2, 0x50);  // warm 1
            f32 v5 = At<f32>(a2, 0x54);  // warm 1
            f32 v6 = At<f32>(a2, 0x58);  // warm 1
            f32 v7 = At<f32>(a2, 0x5C);  // warm 1
            f32 v8 = At<f32>(a2, 0x60);  // warm 1
            f32 v9 = At<f32>(a2, 0x64);  // warm 1
            f32 v10 = At<f32>(a2, 0x68);  // warm 1
            f32 v11 = At<f32>(a2, 0x6C);  // warm 1
            f32 v12 = At<f32>(a2, 0x70);  // warm 1
            f32 v13 = At<f32>(a2, 0x74);  // warm 1
            m54 = v7;  // warm 1
            m53 = v3;  // warm 1
            m41 = v8;  // warm 1
            m48 = v11;  // warm 1
            m49 = v12;  // warm 1
            m40 = f0;  // warm 1
            m44 = v2;  // warm 1
            m47 = v4;  // warm 1
            m43 = v5;  // warm 1
            m46 = v6;  // warm 1
            m45 = v9;  // warm 1
            m42 = v10;  // warm 1
            m55 = v13;  // warm 1
        } else {
            f32 v14 = At<f32>(a3, 0x0);
            f32 v15 = At<f32>(a3, 0x4);
            f32 v16 = At<f32>(a2, 0x60);
            f32 v17 = At<f32>(a2, 0x64);
            f32 t0 = v17 * v15;
            f32 v18 = At<f32>(a2, 0x50);
            f32 v19 = At<f32>(a2, 0x54);
            f32 t1 = __builtin_elementwise_fma(v14, v19, t0);
            f32 v20 = At<f32>(a3, 0x8);
            f32 v21 = At<f32>(a3, 0xC);
            f32 t2 = v15 * v16;
            f32 v22 = At<f32>(a2, 0x70);
            f32 v23 = At<f32>(a2, 0x74);
            f32 t3 = __builtin_elementwise_fma(v18, v14, t2);
            f32 t4 = __builtin_elementwise_fma(v20, v23, t1);
            f32 t5 = __builtin_elementwise_fma(v22, v20, t3);
            f32 t6 = t4 - v21;
            f32 t7 = v14 * t5;
            f32 t8 = v18 - t7;
            u32 t9 = __builtin_bit_cast(u32, t8);
            v4f m11;
            f32 m9;
            f32 m10;
            if ((u32)(0x7F800000u & (u32)~t9) == 0) {
                goto tail0;  // cold
            }
            {
                f32 t10 = v15 * t5;
                f32 t11 = v16 - t10;
                u32 t12 = __builtin_bit_cast(u32, t11);
                if ((u32)(0x7F800000u & (u32)~t12) == 0) {
                    goto tail0;  // cold
                }
                f32 t13 = v20 * t5;
                f32 t14 = v22 - t13;
                u32 t15 = __builtin_bit_cast(u32, t14);
                if ((u32)(0x7F800000u & (u32)~t15) == 0) {
                    goto tail0;  // cold
                }
                f32 t16 = t11 * t11;
                f32 t17 = __builtin_elementwise_fma(t8, t8, t16);
                f32 v24 = At<f32>(G_71013BE960, 0);
                f32 t18 = __builtin_elementwise_fma(t14, t14, t17);
                v4f m2;
                f32 m0;
                f32 m1;
                if (!(t18 >= v24)) {
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m0 = 0.0f;
                    m1 = 0.0f;
                } else {
                    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 1);
                    f64 t20 = __builtin_bit_cast(f64, (u64)t15);
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t22 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t19), 1));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vget_low_f32(vaddq_f32(t23, t21)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vpadd_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t33 = vmulxq_laneq_f32(t22, t32, 0);
                    f32 t34 = vgetq_lane_f32(t33, 2);
                    f32 t35 = vgetq_lane_f32(t33, 1);
                    m2 = t33;
                    m0 = t35;
                    m1 = t34;
                }
                m11 = m2;
                m9 = m0;
                m10 = m1;
                goto tail2;
            }
            tail0:;
            {
                m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m9 = 0.0f;
                m10 = 0.0f;
            }
            tail2:;
            f32 t36 = v14 * t6;
            f32 t37 = v15 * t6;
            f32 t38 = v20 * t6;
            f32 v25 = At<f32>(G_71013BEE0C, 0);
            f32 t39 = __builtin_fabsf(vgetq_lane_f32(m11, 0));
            f32 m32;
            f32 m39;
            f32 m34;
            f32 m38;
            v4f m35;
            if (!(t39 < v25)) {
                m32 = m9;
                m39 = v15;
                m34 = m10;
                m38 = v14;
                m35 = m11;
            } else {
                f32 t40 = __builtin_fabsf(m9);
                f32 m24;
                f32 m31;
                f32 m26;
                f32 m30;
                v4f m27;
                if (!(t40 < v25)) {
                    m24 = m9;
                    m31 = v15;
                    m26 = m10;
                    m30 = v14;
                    m27 = m11;
                } else {
                    f32 t41 = __builtin_fabsf(m10);
                    f32 m16;
                    f32 m23;
                    f32 m18;
                    f32 m22;
                    v4f m19;
                    if (t41 < v25) {
                        f32 v26 = At<f32>(a2, 0x4C);  // cold
                        f32 v27 = At<f32>(a2, 0x5C);  // cold
                        At<f32>(frame, 0x78) = v15;  // cold
                        At<f32>(frame, 0x7C) = v14;  // cold
                        f32 v28 = At<f32>(a2, 0x6C);  // cold
                        f32 t42 = v15 * v27;  // cold
                        f32 t43 = __builtin_elementwise_fma(v26, v14, t42);  // cold
                        f32 t44 = __builtin_elementwise_fma(v28, v20, t43);  // cold
                        f32 t45 = v14 * t44;  // cold
                        f32 t46 = v15 * t44;  // cold
                        f32 t47 = v20 * t44;  // cold
                        f32 t48 = v26 - t45;  // cold
                        f32 t49 = v27 - t46;  // cold
                        At<f32>(frame, 0x14) = t48;  // cold
                        At<f32>(frame, 0x18) = t49;  // cold
                        f32 t50 = v28 - t47;  // cold
                        At<f32>(frame, 0x1C) = t50;  // cold
                        Floats3f r0 = Fn_SafeNormalized((frame + 0x14));  // cold
                        f32 t51 = -(r0.f0);  // cold
                        f32 t52 = -(r0.f1);  // cold
                        f32 t53 = -(r0.f2);  // cold
                        f32 v29 = At<f32>(frame, 0x78);  // cold
                        f32 v30 = At<f32>(frame, 0x7C);  // cold
                        f32 t54 = (t5 < 0.0f) ? r0.f0 : t51;  // cold
                        f32 t55 = (t5 < 0.0f) ? r0.f1 : t52;  // cold
                        f32 t56 = (t5 < 0.0f) ? r0.f2 : t53;  // cold
                        m16 = t55;  // cold
                        m23 = v29;  // cold
                        m18 = t56;  // cold
                        m22 = v30;  // cold
                        m19 = vsetq_lane_f32(t54, vdupq_n_f32(0), 0);  // cold
                    } else {
                        m16 = m9;
                        m23 = v15;
                        m18 = m10;
                        m22 = v14;
                        m19 = m11;
                    }
                    m24 = m16;
                    m31 = m23;
                    m26 = m18;
                    m30 = m22;
                    m27 = m19;
                }
                m32 = m24;
                m39 = m31;
                m34 = m26;
                m38 = m30;
                m35 = m27;
            }
            f32 t57 = v19 - t36;
            f32 t58 = v23 - t38;
            f32 t59 = -(m32 * v20);
            f32 t60 = __builtin_elementwise_fma(m39, m34, t59);
            f32 t61 = -(m34 * m38);
            f32 t62 = __builtin_elementwise_fma(v20, vgetq_lane_f32(m35, 0), t61);
            f32 t63 = -(vgetq_lane_f32(m35, 0) * m39);
            f32 t64 = __builtin_elementwise_fma(m38, m32, t63);
            f32 t65 = v17 - t37;
            f32 t66 = -(m39 * t64);
            f32 t67 = __builtin_elementwise_fma(t62, v20, t66);
            f32 t68 = -(v20 * t60);
            f32 t69 = __builtin_elementwise_fma(t64, m38, t68);
            f32 t70 = -(m38 * t62);
            f32 t71 = __builtin_elementwise_fma(t60, m39, t70);
            m54 = m39;
            m53 = m38;
            m41 = t69;
            m48 = v20;
            m49 = t71;
            m40 = t70;
            m44 = t60;
            m47 = t67;
            m43 = t57;
            m46 = t62;
            m45 = t65;
            m42 = t64;
            m55 = t58;
        }
        u64 v31 = At<u64>(a1, 0x8);
        At<f32>(frame, 0x78) = m54;
        At<f32>(frame, 0x7C) = m53;
        At<f32>(frame, 0xC) = m41;
        At<f32>(frame, 0x10) = m48;
        At<f32>(frame, 0x8) = m49;
        u64 t72 = (u64)(v31 + (v0 << 2));
        u64 m125;
        f32 m120;
        f32 m122;
        f32 l0 = m40;
        f32 l1 = m41;
        f32 l2 = m48;
        f32 l3 = m49;
        f32 l4 = m53;
        f32 l5 = m54;
        u64 l6 = (u64)(u64)self;
        u64 l7 = v31;
        for (;;) {
            u32 v32 = At<u32>((void*)l7, 0x0);
            f32 m113;
            f32 m114;
            f32 m115;
            f32 m116;
            f32 m117;
            u64 m118;
            if ((u32)(v32 + 0x1u) == 0) {
                m113 = l1;
                m114 = l2;
                m115 = l3;
                m116 = l4;
                m117 = l5;
                m118 = l6;
            } else {
                u64 t73 = (u64)((u64)v32 & 0x1FFFFull);
                u64 t74 = (u64)(t73 << 4);
                u64 t75 = (u64)((u8*)self + 0x570160) + t74;
                u64 v33 = At<u64>((void*)t75, 0x0);
                f32 m106;
                f32 m107;
                f32 m108;
                f32 m109;
                f32 m110;
                u64 m111;
                if (v33 == 0) {
                    m106 = l1;
                    m107 = l2;
                    m108 = l3;
                    m109 = l4;
                    m110 = l5;
                    m111 = l6;
                } else {
                    u32 v34 = At<u32>((void*)v33, 0x18);
                    f32 m99;
                    f32 m100;
                    f32 m101;
                    f32 m102;
                    f32 m103;
                    u64 m104;
                    if (v34 != v32) {
                        m99 = l1;
                        m100 = l2;
                        m101 = l3;
                        m102 = l4;
                        m103 = l5;
                        m104 = l6;
                    } else {
                        u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                        u32 t76 = (u32)(v35 & 0x6u);
                        f32 m92;
                        f32 m93;
                        f32 m94;
                        f32 m95;
                        f32 m96;
                        u64 m97;
                        if (t76 != 0x2u) {
                            m92 = l1;
                            m93 = l2;
                            m94 = l3;
                            m95 = l4;
                            m96 = l5;
                            m97 = l6;
                        } else {
                            u64 v36 = At<u64>((void*)v33, 0x20);
                            f32 m85;
                            f32 m86;
                            f32 m87;
                            f32 m88;
                            f32 m89;
                            u64 m90;
                            if (v36 == 0) {
                                m85 = l1;
                                m86 = l2;
                                m87 = l3;
                                m88 = l4;
                                m89 = l5;
                                m90 = l6;
                            } else {
                                u64 v37 = At<u64>((void*)v36, 0x38);
                                f32 v38 = At<f32>((void*)v37, 0x0);
                                f32 t77 = __builtin_fabsf(m44 - v38);
                                f32 m56;
                                f32 m78;
                                f32 m79;
                                f32 m80;
                                f32 m81;
                                f32 m82;
                                u64 m83;
                                if (!(t77 < 1.1920928955078125e-07f)) {
                                    m56 = t77;
                                    goto tail3;
                                }
                                {
                                    f32 v39 = At<f32>((void*)v37, 0x4);
                                    f32 t78 = __builtin_fabsf(l4 - v39);
                                    if (!(t78 < 1.1920928955078125e-07f)) {
                                        m56 = t78;
                                        goto tail3;
                                    }
                                    f32 v40 = At<f32>((void*)v37, 0x8);
                                    f32 t79 = __builtin_fabsf(m47 - v40);
                                    if (!(t79 < 1.1920928955078125e-07f)) {
                                        m56 = t79;
                                        goto tail3;
                                    }
                                    f32 v41 = At<f32>((void*)v37, 0xC);
                                    f32 t80 = __builtin_fabsf(m43 - v41);
                                    if (!(t80 < 1.1920928955078125e-07f)) {
                                        m56 = t80;
                                        goto tail3;
                                    }
                                    f32 v42 = At<f32>((void*)v37, 0x10);
                                    f32 t81 = __builtin_fabsf(m46 - v42);
                                    if (!(t81 < 1.1920928955078125e-07f)) {
                                        m56 = t81;
                                        goto tail3;
                                    }
                                    f32 v43 = At<f32>((void*)v37, 0x14);
                                    f32 t82 = __builtin_fabsf(l5 - v43);
                                    if (!(t82 < 1.1920928955078125e-07f)) {
                                        m56 = t82;
                                        goto tail3;
                                    }
                                    f32 v44 = At<f32>((void*)v37, 0x18);
                                    f32 t83 = __builtin_fabsf(l1 - v44);
                                    if (!(t83 < 1.1920928955078125e-07f)) {
                                        m56 = t83;
                                        goto tail3;
                                    }
                                    f32 v45 = At<f32>((void*)v37, 0x1C);
                                    f32 t84 = __builtin_fabsf(m45 - v45);
                                    if (!(t84 < 1.1920928955078125e-07f)) {
                                        m56 = t84;
                                        goto tail3;
                                    }
                                    f32 v46 = At<f32>((void*)v37, 0x20);
                                    f32 t85 = __builtin_fabsf(m42 - v46);
                                    if (!(t85 < 1.1920928955078125e-07f)) {
                                        m56 = t85;
                                        goto tail3;
                                    }
                                    f32 v47 = At<f32>((void*)v37, 0x24);
                                    f32 t86 = __builtin_fabsf(l2 - v47);
                                    if (!(t86 < 1.1920928955078125e-07f)) {
                                        m56 = t86;
                                        goto tail3;
                                    }
                                    f32 v48 = At<f32>((void*)v37, 0x28);
                                    f32 t87 = __builtin_fabsf(l3 - v48);
                                    if (!(t87 < 1.1920928955078125e-07f)) {
                                        m56 = t87;
                                        goto tail3;
                                    }
                                    f32 v49 = At<f32>((void*)v37, 0x2C);
                                    f32 t88 = __builtin_fabsf(m55 - v49);
                                    if (!(t88 < 1.1920928955078125e-07f)) {
                                        m56 = t88;
                                        goto tail3;
                                    }
                                    m78 = l1;
                                    m79 = l2;
                                    m80 = l3;
                                    m81 = l4;
                                    m82 = l5;
                                    m83 = l6;
                                    goto tail14;
                                }
                                tail3:;
                                {
                                    At<f32>((void*)v37, 0x0) = m44;
                                    At<f32>((void*)v37, 0x4) = l4;
                                    At<f32>((void*)v37, 0x8) = m47;
                                    At<f32>((void*)v37, 0xC) = m43;
                                    At<f32>((void*)v37, 0x10) = m46;
                                    At<f32>((void*)v37, 0x14) = l5;
                                    At<f32>((void*)v37, 0x18) = l1;
                                    At<f32>((void*)v37, 0x1C) = m45;
                                    At<f32>((void*)v37, 0x20) = m42;
                                    At<f32>((void*)v37, 0x24) = l2;
                                    At<f32>((void*)v37, 0x28) = l3;
                                    At<f32>((void*)v37, 0x2C) = m55;
                                    u64 v50 = At<u64>((void*)v36, 0x38);
                                    At<f32>((void*)v50, 0x3C) = m43;
                                    At<f32>((void*)v50, 0x40) = m45;
                                    At<f32>((void*)v50, 0x44) = m55;
                                    u64 v51 = At<u64>((void*)v36, 0x178);
                                    f32 m70;
                                    f32 m71;
                                    f32 m72;
                                    f32 m73;
                                    f32 m74;
                                    u64 m75;
                                    if (v51 != 0) {
                                        f32 m60;
                                        f32 m61;
                                        f32 m62;
                                        f32 m64;
                                        f32 m65;
                                        u64 m66;
                                        f32 l8 = m56;
                                        u64 l9 = l6;
                                        u64 l10 = v51;
                                        for (;;) {
                                            u64 v52 = At<u64>((void*)l10, 0x18);
                                            u64 v53 = At<u64>((void*)l10, 0x20);
                                            u64 v54 = At<u64>((void*)l10, 0x28);
                                            u64 t89 = (u64)(v52 + (u64)((s64)v54 >> 1));
                                            u64 m57;
                                            if ((((u32)v54 >> 0) & 1) == 0) {
                                                m57 = v53;
                                            } else {
                                                u64 v55 = At<u64>((void*)t89, 0x0);
                                                u64 t90 = (u64)((u8*)v55) + v53;
                                                u64 v56 = At<u64>((void*)t90, 0x0);
                                                m57 = v56;
                                            }
                                            u64 v57 = At<u64>((void*)l10, 0x10);
                                            f32 r1 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m57)(t89, v36, l8, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                            u64 xj1_0 = JUNK_X(0);
                                            f32 v58 = At<f32>(frame, 0x78);
                                            f32 v59 = At<f32>(frame, 0x7C);
                                            f32 v60 = At<f32>(frame, 0x8);
                                            f32 v61 = At<f32>(frame, 0xC);
                                            f32 v62 = At<f32>(frame, 0x10);
                                            if (v57 == 0) {
                                                m60 = v61;
                                                m61 = v62;
                                                m62 = v60;
                                                m64 = v59;
                                                m65 = v58;
                                                m66 = xj1_0;
                                                break;
                                            } else {
                                                f32 nl8 = r1;
                                                u64 nl9 = xj1_0;
                                                u64 nl10 = v57;
                                                l8 = nl8;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            }
                                        }
                                        m70 = m60;
                                        m71 = m61;
                                        m72 = m62;
                                        m73 = m64;
                                        m74 = m65;
                                        m75 = m66;
                                    } else {
                                        m70 = l1;
                                        m71 = l2;
                                        m72 = l3;
                                        m73 = l4;
                                        m74 = l5;
                                        m75 = l6;
                                    }
                                    m78 = m70;
                                    m79 = m71;
                                    m80 = m72;
                                    m81 = m73;
                                    m82 = m74;
                                    m83 = m75;
                                }
                                tail14:;
                                m85 = m78;
                                m86 = m79;
                                m87 = m80;
                                m88 = m81;
                                m89 = m82;
                                m90 = m83;
                            }
                            m92 = m85;
                            m93 = m86;
                            m94 = m87;
                            m95 = m88;
                            m96 = m89;
                            m97 = m90;
                        }
                        m99 = m92;
                        m100 = m93;
                        m101 = m94;
                        m102 = m95;
                        m103 = m96;
                        m104 = m97;
                    }
                    m106 = m99;
                    m107 = m100;
                    m108 = m101;
                    m109 = m102;
                    m110 = m103;
                    m111 = m104;
                }
                m113 = m106;
                m114 = m107;
                m115 = m108;
                m116 = m109;
                m117 = m110;
                m118 = m111;
            }
            if ((u64)((u64)l7 + 0x4) != t72) {
                f32 nl1 = m113;
                f32 nl2 = m114;
                f32 nl3 = m115;
                f32 nl4 = m116;
                f32 nl5 = m117;
                u64 nl6 = m118;
                u64 nl7 = (u64)((u64)l7 + 0x4);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m125 = m118;
                m120 = m113;
                m122 = m115;
                break;
            }
        }
        m131 = m125;
        m127 = m120;
        m128 = m122;
    }
    return m131;
}
