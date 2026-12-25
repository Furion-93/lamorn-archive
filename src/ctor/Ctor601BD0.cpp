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
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj601BD0 {
    u8 mData[1];
};

u32 Fn_7100601BD0(Obj601BD0* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100601BD0");

// 0x7100601BD0
u32 Fn_7100601BD0(Obj601BD0* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a1, 0x120);
    u64 m307;
    u64 m308;
    f32 m286;
    f32 m287;
    f32 m292;
    v4f m293;
    if ((u32)(v0 + 0x1u) == 0) {
        m307 = 0x0;  // cold
        m308 = 0x0;  // cold
        m286 = f0;  // cold
        m287 = f1;  // cold
        m292 = f2;  // cold
        m293 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)(u64)self + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m284;
        u64 m285;
        f32 m263;
        f32 m264;
        f32 m269;
        v4f m270;
        if (v1 == 0) {
            m284 = 0x0;  // warm 1
            m285 = v1;  // warm 1
            m263 = f0;  // warm 1
            m264 = f1;  // warm 1
            m269 = f2;  // warm 1
            m270 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);  // warm 1
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m261;
            u64 m262;
            f32 m240;
            f32 m241;
            f32 m246;
            v4f m247;
            if (v2 != v0) {
                m261 = 0x0;  // warm 1
                m262 = v1;  // warm 1
                m240 = f0;  // warm 1
                m241 = f1;  // warm 1
                m246 = f2;  // warm 1
                m247 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);  // warm 1
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m238;
                u64 m239;
                f32 m217;
                f32 m218;
                f32 m223;
                v4f m224;
                if (t3 != 0x2u) {
                    m238 = 0x0;  // warm 1
                    m239 = v1;  // warm 1
                    m217 = f0;  // warm 1
                    m218 = f1;  // warm 1
                    m223 = f2;  // warm 1
                    m224 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);  // warm 1
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 m215;
                    u64 m216;
                    f32 m194;
                    f32 m195;
                    f32 m200;
                    v4f m201;
                    if (v4 == 0) {
                        m215 = v4;  // warm 1
                        m216 = v1;  // warm 1
                        m194 = f0;  // warm 1
                        m195 = f1;  // warm 1
                        m200 = f2;  // warm 1
                        m201 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);  // warm 1
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v4, 0x1C);
                        u32 t4 = (u32)(v5 & 0xF8u);
                        u32 m192;
                        u32 m193;
                        f32 m171;
                        f32 m172;
                        f32 m177;
                        v4f m178;
                        if (t4 != 0xD8u) {
                            m192 = 0x0;  // warm 1
                            m193 = t4;  // warm 1
                            m171 = f0;  // warm 1
                            m172 = f1;  // warm 1
                            m177 = f2;  // warm 1
                            m178 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);  // warm 1
                        } else {
                            u64 v6 = At<u64>(a1, 0x20);
                            u64 v7 = At<u64>((void*)v4, 0x38);
                            f32 v8 = At<f32>(G_71013BEE0C, 0);
                            u64 v9 = At<u64>((void*)v6, 0x38);
                            f32 v10 = At<f32>((void*)v7, 0x3C);
                            f32 v11 = At<f32>((void*)v9, 0xC);
                            f32 v12 = At<f32>((void*)v9, 0x1C);
                            f32 v13 = At<f32>((void*)v9, 0x2C);
                            f32 t5 = __builtin_fabsf(v10 - v11);
                            u32 m170;
                            f32 m149;
                            f32 m150;
                            f32 m155;
                            v4f m156;
                            if (!(t5 < v8)) {
                                f32 t6 = v10 - v11;
                                f32 v14 = At<f32>((void*)v9, 0x8);
                                f32 v15 = At<f32>((void*)v9, 0x18);
                                f32 v16 = At<f32>((void*)v9, 0x28);
                                f32 m0;
                                f32 m6;
                                f32 m1;
                                f32 m4;
                                v4f m3;
                                f32 m5;
                                f32 m2;
                                if ((((u32)a2 >> 0) & 1) != 0) {
                                    f32 v17 = At<f32>((void*)v7, 0x44);  // warm 1
                                    At<f32>(frame, 0x14) = t6;  // warm 1
                                    At<u32>(frame, 0x18) = 0x0;  // warm 1
                                    f32 t7 = v17 - v13;  // warm 1
                                    At<f32>(frame, 0xC) = v16;  // warm 1
                                    At<f32>(frame, 0x10) = f0;  // warm 1
                                    At<f32>(frame, 0x4) = v15;  // warm 1
                                    At<f32>(frame, 0x8) = v14;  // warm 1
                                    At<f32>(frame, 0x1C) = t7;  // warm 1
                                    Floats3f r0 = Fn_SafeNormalized((frame + 0x14));  // warm 1
                                    f32 v18 = At<f32>(frame, 0x4);  // warm 1
                                    f32 v19 = At<f32>(frame, 0x8);  // warm 1
                                    f32 v20 = At<f32>(frame, 0xC);  // warm 1
                                    f32 v21 = At<f32>(frame, 0x10);  // warm 1
                                    m0 = v21;  // warm 1
                                    m6 = v18;  // warm 1
                                    m1 = r0.f1;  // warm 1
                                    m4 = v19;  // warm 1
                                    m3 = vsetq_lane_f32(r0.f0, vdupq_n_f32(0), 0);  // warm 1
                                    m5 = v20;  // warm 1
                                    m2 = r0.f2;  // warm 1
                                } else {
                                    f32 v22 = At<f32>((void*)v7, 0x40);
                                    f32 v23 = At<f32>((void*)v7, 0x44);
                                    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    f32 t9 = v23 - v13;
                                    f32 t10 = v22 - v12;
                                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 1);
                                    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t8, 1);
                                    v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
                                    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t13, 2);
                                    v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t11, t11)), vdup_n_f32(0));
                                    v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t16, t14)), vdup_n_f32(0));
                                    v4f t18 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                                    v4f t19 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t18)), vdup_n_f32(0));
                                    v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t19)), vdup_n_f32(0));
                                    v4f t21 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t20)), vdup_n_f32(0));
                                    v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t21)), vdup_n_f32(0));
                                    v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
                                    v4f t24 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t23)), vdup_n_f32(0));
                                    v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t24)), vdup_n_f32(0));
                                    v4f t26 = vmulxq_laneq_f32(t15, t25, 0);
                                    f32 t27 = vgetq_lane_f32(t26, 2);
                                    f32 t28 = vgetq_lane_f32(t26, 1);
                                    m0 = f0;
                                    m6 = v15;
                                    m1 = t28;
                                    m4 = v14;
                                    m3 = t26;
                                    m5 = v16;
                                    m2 = t27;
                                }
                                f32 v24 = At<f32>(G_71013BED30, 0);
                                u32 m34;
                                f32 m24;
                                f32 m25;
                                if (m0 > v24) {
                                    m34 = 0x1;  // warm 1
                                    m24 = m0;  // warm 1
                                    m25 = m1;  // warm 1
                                } else {
                                    f32 t29 = m6 * m1;
                                    f32 t30 = __builtin_elementwise_fma(m4, vgetq_lane_f32(m3, 0), t29);
                                    f32 t31 = __builtin_fabsf(m0);
                                    f32 t32 = __builtin_elementwise_fma(m5, m2, t30);
                                    f32 m19;
                                    if (t31 <= v24) {
                                        m19 = m0;
                                    } else {
                                        f32 v25 = At<f32>(G_71013BEE04, 0);
                                        f32 v26 = At<f32>(G_71013BEC34, 0);
                                        f32 t33 = m0 * v25;
                                        f32 t34 = __builtin_bit_cast(f32, (u32)(t33 != t33 ? 0 : t33 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t33 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t33));
                                        f32 t35 = (f32)__builtin_bit_cast(s32, t34);
                                        f32 t36 = __builtin_elementwise_fma(t35, v26, m0);
                                        f32 t37 = t36 + v26;
                                        f32 v27 = At<f32>(G_71013BE478, 0);
                                        f32 v28 = At<f32>(G_71013BEB2C, 0);
                                        f32 t38 = t36 + v27;
                                        f32 t39 = t36 + v28;
                                        f32 t40 = v28 - t36;
                                        f32 t41 = (t40 >= 0.0f) ? t38 : t36;
                                        f32 t42 = (t39 >= 0.0f) ? t37 : t41;
                                        m19 = t42;
                                    }
                                    f32 t43 = m19 * m19;
                                    f32 v29 = At<f32>(G_71013BE5A4, 0);
                                    f32 t44 = t32 * t32;
                                    f32 v30 = At<f32>(G_71013BE69C, 0);
                                    f32 t45 = m6 * m6;
                                    f32 t46 = __builtin_elementwise_fma(m4, m4, t45);
                                    f32 t47 = m1 * m1;
                                    f32 t48 = __builtin_elementwise_fma(m5, m5, t46);
                                    f32 t49 = __builtin_elementwise_fma(vgetq_lane_f32(m3, 0), vgetq_lane_f32(m3, 0), t47);
                                    f32 t50 = __builtin_elementwise_fma(m2, m2, t49);
                                    f32 t51 = __builtin_elementwise_fma(t43, v29, 1.0f);
                                    f32 t52 = t43 * t43;
                                    f32 t53 = __builtin_elementwise_fma(t52, v30, t51);
                                    f32 t54 = t43 * t52;
                                    f32 v31 = At<f32>(G_71013BE6E4, 0);
                                    f32 t55 = __builtin_elementwise_fma(t54, v31, t53);
                                    f32 t56 = t43 * t54;
                                    f32 v32 = At<f32>(G_71013BEF78, 0);
                                    f32 t57 = __builtin_elementwise_fma(t56, v32, t55);
                                    f32 t58 = -(t32 * t32);
                                    f32 t59 = (t32 >= 0.0f) ? t44 : t58;
                                    f32 t60 = t57 * t57;
                                    f32 t61 = -(t57 * t57);
                                    f32 t62 = (t57 >= 0.0f) ? t60 : t61;
                                    f32 t63 = t48 * t62;
                                    f32 t64 = t50 * t63;
                                    u32 t65 = (u32)((t59 > t64) ? 1 : 0);
                                    m34 = t65;
                                    m24 = t64;
                                    m25 = t50;
                                }
                                m170 = m34;
                                m149 = m24;
                                m150 = m25;
                                m155 = m2;
                                m156 = m3;
                            } else {
                                f32 v33 = At<f32>((void*)v7, 0x40);
                                f32 t66 = __builtin_fabsf(v33 - v12);
                                u32 m148;
                                f32 m127;
                                f32 m128;
                                f32 m133;
                                v4f m134;
                                if (!(t66 < v8)) {
                                    f32 t67 = v10 - v11;
                                    f32 v34 = At<f32>((void*)v9, 0x8);
                                    f32 v35 = At<f32>((void*)v9, 0x18);
                                    f32 v36 = At<f32>((void*)v9, 0x28);
                                    f32 m35;
                                    f32 m41;
                                    f32 m36;
                                    f32 m39;
                                    v4f m38;
                                    f32 m40;
                                    f32 m37;
                                    if ((((u32)a2 >> 0) & 1) != 0) {
                                        f32 v37 = At<f32>((void*)v7, 0x44);  // warm 1
                                        At<f32>(frame, 0x14) = t67;  // warm 1
                                        At<u32>(frame, 0x18) = 0x0;  // warm 1
                                        f32 t68 = v37 - v13;  // warm 1
                                        At<f32>(frame, 0xC) = v36;  // warm 1
                                        At<f32>(frame, 0x10) = f0;  // warm 1
                                        At<f32>(frame, 0x4) = v35;  // warm 1
                                        At<f32>(frame, 0x8) = v34;  // warm 1
                                        At<f32>(frame, 0x1C) = t68;  // warm 1
                                        Floats3f r1 = Fn_SafeNormalized((frame + 0x14));  // warm 1
                                        f32 v38 = At<f32>(frame, 0x4);  // warm 1
                                        f32 v39 = At<f32>(frame, 0x8);  // warm 1
                                        f32 v40 = At<f32>(frame, 0xC);  // warm 1
                                        f32 v41 = At<f32>(frame, 0x10);  // warm 1
                                        m35 = v41;  // warm 1
                                        m41 = v38;  // warm 1
                                        m36 = r1.f1;  // warm 1
                                        m39 = v39;  // warm 1
                                        m38 = vsetq_lane_f32(r1.f0, vdupq_n_f32(0), 0);  // warm 1
                                        m40 = v40;  // warm 1
                                        m37 = r1.f2;  // warm 1
                                    } else {
                                        f32 v42 = At<f32>((void*)v7, 0x40);
                                        f32 v43 = At<f32>((void*)v7, 0x44);
                                        v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        f32 t70 = v43 - v13;
                                        f32 t71 = v42 - v12;
                                        v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 1);
                                        v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), t69, 1);
                                        v4f t75 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t73)), vdup_n_f32(0));
                                        v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), t74, 2);
                                        v4f t77 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t72)), vdup_n_f32(0));
                                        v4f t78 = vcombine_f32(vget_low_f32(vaddq_f32(t77, t75)), vdup_n_f32(0));
                                        v4f t79 = vcombine_f32(vpadd_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                                        v4f t80 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t79)), vdup_n_f32(0));
                                        v4f t81 = vcombine_f32(vget_low_f32(vmulq_f32(t80, t80)), vdup_n_f32(0));
                                        v4f t82 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t79, t81)), vdup_n_f32(0));
                                        v4f t83 = vcombine_f32(vget_low_f32(vmulq_f32(t80, t82)), vdup_n_f32(0));
                                        v4f t84 = vcombine_f32(vget_low_f32(vmulq_f32(t83, t83)), vdup_n_f32(0));
                                        v4f t85 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t79, t84)), vdup_n_f32(0));
                                        v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t83, t85)), vdup_n_f32(0));
                                        v4f t87 = vmulxq_laneq_f32(t76, t86, 0);
                                        f32 t88 = vgetq_lane_f32(t87, 2);
                                        f32 t89 = vgetq_lane_f32(t87, 1);
                                        m35 = f0;
                                        m41 = v35;
                                        m36 = t89;
                                        m39 = v34;
                                        m38 = t87;
                                        m40 = v36;
                                        m37 = t88;
                                    }
                                    f32 v44 = At<f32>(G_71013BED30, 0);
                                    u32 m69;
                                    f32 m59;
                                    f32 m60;
                                    if (m35 > v44) {
                                        m69 = 0x1;  // warm 1
                                        m59 = m35;  // warm 1
                                        m60 = m36;  // warm 1
                                    } else {
                                        f32 t90 = m41 * m36;
                                        f32 t91 = __builtin_elementwise_fma(m39, vgetq_lane_f32(m38, 0), t90);
                                        f32 t92 = __builtin_fabsf(m35);
                                        f32 t93 = __builtin_elementwise_fma(m40, m37, t91);
                                        f32 m54;
                                        if (t92 <= v44) {
                                            m54 = m35;
                                        } else {
                                            f32 v45 = At<f32>(G_71013BEE04, 0);
                                            f32 v46 = At<f32>(G_71013BEC34, 0);
                                            f32 t94 = m35 * v45;
                                            f32 t95 = __builtin_bit_cast(f32, (u32)(t94 != t94 ? 0 : t94 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t94 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t94));
                                            f32 t96 = (f32)__builtin_bit_cast(s32, t95);
                                            f32 t97 = __builtin_elementwise_fma(t96, v46, m35);
                                            f32 t98 = t97 + v46;
                                            f32 v47 = At<f32>(G_71013BE478, 0);
                                            f32 v48 = At<f32>(G_71013BEB2C, 0);
                                            f32 t99 = t97 + v47;
                                            f32 t100 = t97 + v48;
                                            f32 t101 = v48 - t97;
                                            f32 t102 = (t101 >= 0.0f) ? t99 : t97;
                                            f32 t103 = (t100 >= 0.0f) ? t98 : t102;
                                            m54 = t103;
                                        }
                                        f32 t104 = m54 * m54;
                                        f32 v49 = At<f32>(G_71013BE5A4, 0);
                                        f32 t105 = t93 * t93;
                                        f32 v50 = At<f32>(G_71013BE69C, 0);
                                        f32 t106 = m41 * m41;
                                        f32 t107 = __builtin_elementwise_fma(m39, m39, t106);
                                        f32 t108 = m36 * m36;
                                        f32 t109 = __builtin_elementwise_fma(m40, m40, t107);
                                        f32 t110 = __builtin_elementwise_fma(vgetq_lane_f32(m38, 0), vgetq_lane_f32(m38, 0), t108);
                                        f32 t111 = __builtin_elementwise_fma(m37, m37, t110);
                                        f32 t112 = __builtin_elementwise_fma(t104, v49, 1.0f);
                                        f32 t113 = t104 * t104;
                                        f32 t114 = __builtin_elementwise_fma(t113, v50, t112);
                                        f32 t115 = t104 * t113;
                                        f32 v51 = At<f32>(G_71013BE6E4, 0);
                                        f32 t116 = __builtin_elementwise_fma(t115, v51, t114);
                                        f32 t117 = t104 * t115;
                                        f32 v52 = At<f32>(G_71013BEF78, 0);
                                        f32 t118 = __builtin_elementwise_fma(t117, v52, t116);
                                        f32 t119 = -(t93 * t93);
                                        f32 t120 = (t93 >= 0.0f) ? t105 : t119;
                                        f32 t121 = t118 * t118;
                                        f32 t122 = -(t118 * t118);
                                        f32 t123 = (t118 >= 0.0f) ? t121 : t122;
                                        f32 t124 = t109 * t123;
                                        f32 t125 = t111 * t124;
                                        u32 t126 = (u32)((t120 > t125) ? 1 : 0);
                                        m69 = t126;
                                        m59 = t125;
                                        m60 = t111;
                                    }
                                    m148 = m69;
                                    m127 = m59;
                                    m128 = m60;
                                    m133 = m37;
                                    m134 = m38;
                                } else {
                                    f32 v53 = At<f32>((void*)v7, 0x44);
                                    f32 t127 = __builtin_fabsf(v53 - v13);
                                    u32 m126;
                                    f32 m105;
                                    f32 m106;
                                    f32 m111;
                                    v4f m112;
                                    if (t127 < v8) {
                                        m126 = 0x1;  // warm 1
                                        m105 = f0;  // warm 1
                                        m106 = v13;  // warm 1
                                        m111 = v12;  // warm 1
                                        m112 = vsetq_lane_f32(v11, vdupq_n_f32(0), 0);  // warm 1
                                    } else {
                                        f32 t128 = v10 - v11;
                                        f32 v54 = At<f32>((void*)v9, 0x8);
                                        f32 v55 = At<f32>((void*)v9, 0x18);
                                        f32 v56 = At<f32>((void*)v9, 0x28);
                                        f32 m70;
                                        f32 m76;
                                        f32 m71;
                                        f32 m74;
                                        v4f m73;
                                        f32 m75;
                                        f32 m72;
                                        if ((((u32)a2 >> 0) & 1) != 0) {
                                            f32 v57 = At<f32>((void*)v7, 0x44);  // warm 1
                                            At<f32>(frame, 0x14) = t128;  // warm 1
                                            At<u32>(frame, 0x18) = 0x0;  // warm 1
                                            f32 t129 = v57 - v13;  // warm 1
                                            At<f32>(frame, 0xC) = v56;  // warm 1
                                            At<f32>(frame, 0x10) = f0;  // warm 1
                                            At<f32>(frame, 0x4) = v55;  // warm 1
                                            At<f32>(frame, 0x8) = v54;  // warm 1
                                            At<f32>(frame, 0x1C) = t129;  // warm 1
                                            Floats3f r2 = Fn_SafeNormalized((frame + 0x14));  // warm 1
                                            f32 v58 = At<f32>(frame, 0x4);  // warm 1
                                            f32 v59 = At<f32>(frame, 0x8);  // warm 1
                                            f32 v60 = At<f32>(frame, 0xC);  // warm 1
                                            f32 v61 = At<f32>(frame, 0x10);  // warm 1
                                            m70 = v61;  // warm 1
                                            m76 = v58;  // warm 1
                                            m71 = r2.f1;  // warm 1
                                            m74 = v59;  // warm 1
                                            m73 = vsetq_lane_f32(r2.f0, vdupq_n_f32(0), 0);  // warm 1
                                            m75 = v60;  // warm 1
                                            m72 = r2.f2;  // warm 1
                                        } else {
                                            f32 v62 = At<f32>((void*)v7, 0x40);
                                            f32 v63 = At<f32>((void*)v7, 0x44);
                                            v4f t130 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t128, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            f32 t131 = v63 - v13;
                                            f32 t132 = v62 - v12;
                                            v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t131, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t128, vdupq_n_f32(0), 0), 1);
                                            v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 0), t130, 1);
                                            v4f t136 = vcombine_f32(vget_low_f32(vmulq_f32(t134, t134)), vdup_n_f32(0));
                                            v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t131, vdupq_n_f32(0), 0), 0), t135, 2);
                                            v4f t138 = vcombine_f32(vget_low_f32(vmulq_f32(t133, t133)), vdup_n_f32(0));
                                            v4f t139 = vcombine_f32(vget_low_f32(vaddq_f32(t138, t136)), vdup_n_f32(0));
                                            v4f t140 = vcombine_f32(vpadd_f32(vget_low_f32(t139), vget_low_f32(t139)), vdup_n_f32(0));
                                            v4f t141 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t140)), vdup_n_f32(0));
                                            v4f t142 = vcombine_f32(vget_low_f32(vmulq_f32(t141, t141)), vdup_n_f32(0));
                                            v4f t143 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t140, t142)), vdup_n_f32(0));
                                            v4f t144 = vcombine_f32(vget_low_f32(vmulq_f32(t141, t143)), vdup_n_f32(0));
                                            v4f t145 = vcombine_f32(vget_low_f32(vmulq_f32(t144, t144)), vdup_n_f32(0));
                                            v4f t146 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t140, t145)), vdup_n_f32(0));
                                            v4f t147 = vcombine_f32(vget_low_f32(vmulq_f32(t144, t146)), vdup_n_f32(0));
                                            v4f t148 = vmulxq_laneq_f32(t137, t147, 0);
                                            f32 t149 = vgetq_lane_f32(t148, 2);
                                            f32 t150 = vgetq_lane_f32(t148, 1);
                                            m70 = f0;
                                            m76 = v55;
                                            m71 = t150;
                                            m74 = v54;
                                            m73 = t148;
                                            m75 = v56;
                                            m72 = t149;
                                        }
                                        f32 v64 = At<f32>(G_71013BED30, 0);
                                        u32 m104;
                                        f32 m94;
                                        f32 m95;
                                        if (m70 > v64) {
                                            m104 = 0x1;  // warm 1
                                            m94 = m70;  // warm 1
                                            m95 = m71;  // warm 1
                                        } else {
                                            f32 t151 = m76 * m71;
                                            f32 t152 = __builtin_elementwise_fma(m74, vgetq_lane_f32(m73, 0), t151);
                                            f32 t153 = __builtin_fabsf(m70);
                                            f32 t154 = __builtin_elementwise_fma(m75, m72, t152);
                                            f32 m89;
                                            if (t153 <= v64) {
                                                m89 = m70;
                                            } else {
                                                f32 v65 = At<f32>(G_71013BEE04, 0);
                                                f32 v66 = At<f32>(G_71013BEC34, 0);
                                                f32 t155 = m70 * v65;
                                                f32 t156 = __builtin_bit_cast(f32, (u32)(t155 != t155 ? 0 : t155 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t155 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t155));
                                                f32 t157 = (f32)__builtin_bit_cast(s32, t156);
                                                f32 t158 = __builtin_elementwise_fma(t157, v66, m70);
                                                f32 t159 = t158 + v66;
                                                f32 v67 = At<f32>(G_71013BE478, 0);
                                                f32 v68 = At<f32>(G_71013BEB2C, 0);
                                                f32 t160 = t158 + v67;
                                                f32 t161 = t158 + v68;
                                                f32 t162 = v68 - t158;
                                                f32 t163 = (t162 >= 0.0f) ? t160 : t158;
                                                f32 t164 = (t161 >= 0.0f) ? t159 : t163;
                                                m89 = t164;
                                            }
                                            f32 t165 = m89 * m89;
                                            f32 v69 = At<f32>(G_71013BE5A4, 0);
                                            f32 t166 = t154 * t154;
                                            f32 v70 = At<f32>(G_71013BE69C, 0);
                                            f32 t167 = m76 * m76;
                                            f32 t168 = __builtin_elementwise_fma(m74, m74, t167);
                                            f32 t169 = m71 * m71;
                                            f32 t170 = __builtin_elementwise_fma(m75, m75, t168);
                                            f32 t171 = __builtin_elementwise_fma(vgetq_lane_f32(m73, 0), vgetq_lane_f32(m73, 0), t169);
                                            f32 t172 = __builtin_elementwise_fma(m72, m72, t171);
                                            f32 t173 = __builtin_elementwise_fma(t165, v69, 1.0f);
                                            f32 t174 = t165 * t165;
                                            f32 t175 = __builtin_elementwise_fma(t174, v70, t173);
                                            f32 t176 = t165 * t174;
                                            f32 v71 = At<f32>(G_71013BE6E4, 0);
                                            f32 t177 = __builtin_elementwise_fma(t176, v71, t175);
                                            f32 t178 = t165 * t176;
                                            f32 v72 = At<f32>(G_71013BEF78, 0);
                                            f32 t179 = __builtin_elementwise_fma(t178, v72, t177);
                                            f32 t180 = -(t154 * t154);
                                            f32 t181 = (t154 >= 0.0f) ? t166 : t180;
                                            f32 t182 = t179 * t179;
                                            f32 t183 = -(t179 * t179);
                                            f32 t184 = (t179 >= 0.0f) ? t182 : t183;
                                            f32 t185 = t170 * t184;
                                            f32 t186 = t172 * t185;
                                            u32 t187 = (u32)((t181 > t186) ? 1 : 0);
                                            m104 = t187;
                                            m94 = t186;
                                            m95 = t172;
                                        }
                                        m126 = m104;
                                        m105 = m94;
                                        m106 = m95;
                                        m111 = m72;
                                        m112 = m73;
                                    }
                                    m148 = m126;
                                    m127 = m105;
                                    m128 = m106;
                                    m133 = m111;
                                    m134 = m112;
                                }
                                m170 = m148;
                                m149 = m127;
                                m150 = m128;
                                m155 = m133;
                                m156 = m134;
                            }
                            m192 = 0x1;
                            m193 = m170;
                            m171 = m149;
                            m172 = m150;
                            m177 = m155;
                            m178 = m156;
                        }
                        m215 = (u64)m192;
                        m216 = (u64)m193;
                        m194 = m171;
                        m195 = m172;
                        m200 = m177;
                        m201 = m178;
                    }
                    m238 = m215;
                    m239 = m216;
                    m217 = m194;
                    m218 = m195;
                    m223 = m200;
                    m224 = m201;
                }
                m261 = m238;
                m262 = m239;
                m240 = m217;
                m241 = m218;
                m246 = m223;
                m247 = m224;
            }
            m284 = m261;
            m285 = m262;
            m263 = m240;
            m264 = m241;
            m269 = m246;
            m270 = m247;
        }
        m307 = m284;
        m308 = m285;
        m286 = m263;
        m287 = m264;
        m292 = m269;
        m293 = m270;
    }
    u32 t188 = (u32)((u32)m307 & (u32)m308);
    return t188;
}
