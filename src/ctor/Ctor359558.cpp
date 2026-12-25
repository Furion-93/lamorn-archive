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
extern u8 G_71013BE600[] __asm__("g_71013BE600") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_HandleSource120764_Resolve(u64, void*) __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj359558 {
    u8 mPad0[0x360];
    u32 mUnk360;  // 0x360
    u8 mPad364[0x91C];
    u64 mUnkC80;  // 0xC80
    u8 mPadC88[0x3E8];
    f32 mUnk1070;  // 0x1070
    u8 mPad1074[0xC];
    f32 mUnk1080;  // 0x1080
    u8 mPad1084[0xC];
    f32 mUnk1090;  // 0x1090
};

Floats3f Fn_7100359558(Obj359558* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100359558");

// 0x7100359558
Floats3f Fn_7100359558(Obj359558* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0xA0];
    At<f32>(frame, 0x88) = f2;
    At<f32>(frame, 0x8C) = f3;
    f32 v0 = At<f32>(a4, 0x0);
    f32 v1 = At<f32>(a4, 0x4);
    f32 t0 = v0 * v0;
    f32 t1 = __builtin_elementwise_fma(v1, v1, t0);
    f32 v2 = At<f32>(a4, 0x8);
    f32 t2 = __builtin_elementwise_fma(v2, v2, t1);
    f32 m0;
    if (!(t2 > 0.0f)) {
        m0 = 0.0f;  // cold
    } else {
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v3 = At<f64>(G_71013BF2E0, 0);
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        f32 t13 = t2 * vgetq_lane_f32(t12, 0);
        m0 = t13;
    }
    u32 t14 = __builtin_bit_cast(u32, v0);
    u32 v4 = (u32)At<u8>(a5, 0xC);
    f32 m31;
    f32 m30;
    f32 m29;
    void* m33;
    if (v4 != 0) {
        f32 v5 = At<f32>(a5, 0x0);  // warm 1
        f32 v6 = At<f32>(a5, 0x4);  // warm 1
        f32 v7 = At<f32>(a5, 0x8);  // warm 1
        m31 = v7;  // warm 1
        m30 = v6;  // warm 1
        m29 = v5;  // warm 1
        m33 = self;  // warm 1
    } else {
        u64 v8 = (u64)(s32)self->mUnk360;
        f32 m22;
        f32 m21;
        f32 m20;
        if ((u32)v8 == 0) {
            f32 v9 = self->mUnk1070;  // warm 2
            f32 v10 = self->mUnk1080;  // warm 2
            f32 v11 = self->mUnk1090;  // warm 2
            m22 = v11;  // warm 2
            m21 = v10;  // warm 2
            m20 = v9;  // warm 2
        } else {
            u64 v12 = self->mUnkC80;
            u32 v13 = At<u32>(a3, 0x4);
            u32 v14 = At<u32>((void*)v12, 0x34);
            u64 t15 = (u64)((v14 != v13) ? v12 : (u64)((u64)v12 + 0x48));
            f32 v15 = At<f32>((void*)t15, 0x8);
            f32 v16 = At<f32>((void*)t15, 0xC);
            f32 v17 = At<f32>((void*)t15, 0x10);
            f32 m15;
            f32 m14;
            f32 m13;
            if ((u32)v8 == 0x1u) {
                m15 = v17;
                m14 = v16;
                m13 = v15;
            } else {
                u64 t16 = (u64)((u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x90u);
                u64 t17 = (u64)(t16 - 0x90ull);
                f32 m9;
                f32 m8;
                f32 m7;
                f32 l0 = v15;
                f32 l1 = v16;
                f32 l2 = v17;
                u64 l3 = (u64)((u64)v12 + 0x90);
                u64 l4 = t17;
                for (;;) {
                    u32 v18 = At<u32>((void*)l3, 0x34);
                    u64 t18 = (u64)((v18 != v13) ? l3 : (u64)((u64)l3 + 0x48));
                    f32 v19 = At<f32>((void*)t18, 0xC);
                    f32 m4;
                    f32 m5;
                    f32 m6;
                    if (!(v19 > l1)) {
                        m4 = l0;
                        m5 = l1;
                        m6 = l2;
                    } else {
                        f32 v20 = At<f32>((void*)t18, 0x8);
                        f32 v21 = At<f32>((void*)t18, 0x10);
                        m4 = v20;
                        m5 = v19;
                        m6 = v21;
                    }
                    u64 t19 = (u64)(l4 - 0x90ull);
                    if (l4 != 0x90ull) {
                        f32 nl0 = m4;
                        f32 nl1 = m5;
                        f32 nl2 = m6;
                        u64 nl3 = (u64)((u64)l3 + 0x90);
                        u64 nl4 = t19;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m9 = m6;
                        m8 = m5;
                        m7 = m4;
                        break;
                    }
                }
                m15 = m9;
                m14 = m8;
                m13 = m7;
            }
            m22 = m15;
            m21 = m14;
            m20 = m13;
        }
        m31 = m22;
        m30 = m21;
        m29 = m20;
        m33 = self;
    }
    f32 v22 = At<f32>(a2, 0x0);
    f32 v23 = At<f32>(a2, 0x10);
    f32 v24 = At<f32>(a2, 0x20);
    v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v23, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v22, vdupq_n_f32(0), 0), 1);
    f32 m153;
    f32 m152;
    v4f m155;
    f32 m151;
    f32 m150;
    u64 m162;
    if ((u32)(0x7F800000u & (u32)~t14) == 0) {
        m153 = v23;
        m152 = v22;
        m155 = t20;
        m151 = v24;
        m150 = m0;
        m162 = (u64)(u64)m33;
    } else {
        u32 t21 = __builtin_bit_cast(u32, v1);
        u32 t22 = (u32)(t21 & 0x7F800000u);
        f32 m126;
        f32 m125;
        v4f m128;
        f32 m124;
        f32 m123;
        u64 m135;
        if (t22 == 0x7F800000u) {
            m126 = v23;
            m125 = v22;
            m128 = t20;
            m124 = v24;
            m123 = m0;
            m135 = (u64)(u64)m33;
        } else {
            u32 t23 = __builtin_bit_cast(u32, v2);
            u32 t24 = (u32)(t23 & 0x7F800000u);
            f32 m99;
            f32 m98;
            v4f m101;
            f32 m97;
            f32 m96;
            u64 m108;
            if (t24 == 0x7F800000u) {
                m99 = v23;
                m98 = v22;
                m101 = t20;
                m97 = v24;
                m96 = m0;
                m108 = (u64)(u64)m33;
            } else {
                f32 t25 = v1 * v1;
                f32 t26 = __builtin_elementwise_fma(v0, v0, t25);
                f32 v25 = At<f32>(G_71013BE960, 0);
                f32 t27 = __builtin_elementwise_fma(v2, v2, t26);
                f32 m72;
                f32 m71;
                v4f m74;
                f32 m70;
                f32 m69;
                u64 m81;
                if (!(t27 >= v25)) {
                    m72 = v23;
                    m71 = v22;
                    m74 = t20;
                    m70 = v24;
                    m69 = m0;
                    m81 = (u64)(u64)m33;
                } else {
                    f32 v26 = At<f32>(G_71013BE600, 0);
                    f32 t28 = 1.0f / m0;
                    f32 t29 = t28 * v0;
                    f32 t30 = v1 * t28;
                    f32 t31 = v2 * t28;
                    f32 t32 = -(t30 * m31);
                    f32 t33 = __builtin_elementwise_fma(m30, t31, t32);
                    f32 t34 = -(t31 * m29);
                    f32 t35 = __builtin_elementwise_fma(m31, t29, t34);
                    f32 t36 = -(t29 * m30);
                    f32 t37 = __builtin_elementwise_fma(m29, t30, t36);
                    f32 t38 = t35 * t35;
                    f32 t39 = __builtin_elementwise_fma(t33, t33, t38);
                    f32 t40 = __builtin_elementwise_fma(t37, t37, t39);
                    f32 m47;
                    f32 m49;
                    f32 m46;
                    f32 m45;
                    f32 m44;
                    u64 m54;
                    if (t40 < v26) {
                        At<f32>(frame, 0x20) = m0;  // warm 3
                        u64 t41 = (u64)(a1) + 0x6F0298ull;  // warm 3
                        u64 v27 = At<u64>((void*)t41, 0x0);  // warm 3
                        u64 v28 = At<u64>((void*)v27, 0x8);  // warm 3
                        u64 r0 = Fn_HandleSource120764_Resolve(v28, a1);  // warm 3
                        f32 v29 = At<f32>(a4, 0x0);  // warm 3
                        f32 v30 = At<f32>(a4, 0x4);  // warm 3
                        f32 t42 = t28 * v30;  // warm 3
                        f32 v31 = At<f32>(a4, 0x8);  // warm 3
                        u64 v32 = At<u64>((void*)r0, 0x38);  // warm 3
                        f32 v33 = At<f32>((void*)v32, 0x8);  // warm 3
                        f32 v34 = At<f32>((void*)v32, 0x18);  // warm 3
                        f32 t43 = t28 * v29;  // warm 3
                        f32 v35 = At<f32>((void*)v32, 0x28);  // warm 3
                        f32 t44 = t28 * v31;  // warm 3
                        f32 t45 = v35 * t42;  // warm 3
                        f32 t46 = __builtin_elementwise_fma(-(v34), t44, t45);  // warm 3
                        f32 t47 = v33 * t44;  // warm 3
                        f32 t48 = __builtin_elementwise_fma(-(v35), t43, t47);  // warm 3
                        f32 t49 = v34 * t43;  // warm 3
                        f32 t50 = __builtin_elementwise_fma(-(v33), t42, t49);  // warm 3
                        f32 t51 = t48 * t48;  // warm 3
                        f32 t52 = __builtin_elementwise_fma(t46, t46, t51);  // warm 3
                        f32 t53 = __builtin_elementwise_fma(t50, t50, t52);  // warm 3
                        f32 m41;  // warm 3
                        f32 m40;  // warm 3
                        f32 m39;  // warm 3
                        if (t53 < v26) {  // warm 3
                            f32 v36 = At<f32>(a2, 0x0);  // warm 3
                            f32 v37 = At<f32>(a2, 0x10);  // warm 3
                            f32 v38 = At<f32>(a2, 0x20);  // warm 3
                            m41 = v37;  // warm 3
                            m40 = v36;  // warm 3
                            m39 = v38;  // warm 3
                        } else {
                            m41 = t48;  // warm 4
                            m40 = t46;  // warm 4
                            m39 = t50;  // warm 4
                        }
                        f32 v39 = At<f32>(frame, 0x20);  // warm 5
                        m47 = m41;  // warm 5
                        m49 = m40;  // warm 5
                        m46 = m40;  // warm 5
                        m45 = m39;  // warm 5
                        m44 = v39;  // warm 5
                        m54 = r0;  // warm 5
                    } else {
                        m47 = t35;
                        m49 = t33;
                        m46 = t33;
                        m45 = t37;
                        m44 = m0;
                        m54 = (u64)(u64)m33;
                    }
                    v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m47, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m49, vdupq_n_f32(0), 0), 1);
                    m72 = m47;
                    m71 = m46;
                    m74 = t54;
                    m70 = m45;
                    m69 = m44;
                    m81 = m54;
                }
                m99 = m72;
                m98 = m71;
                m101 = m74;
                m97 = m70;
                m96 = m69;
                m108 = m81;
            }
            m126 = m99;
            m125 = m98;
            m128 = m101;
            m124 = m97;
            m123 = m96;
            m135 = m108;
        }
        m153 = m126;
        m152 = m125;
        m155 = m128;
        m151 = m124;
        m150 = m123;
        m162 = m135;
    }
    f32 t55 = __builtin_fabsf(f0);
    f32 v40 = At<f32>(G_71013BEEAC, 0);
    f32 m235;
    f32 m241;
    f32 m239;
    v4f m240;
    v4f m243;
    u64 m249;
    if (!(t55 < v40)) {
        f32 v41 = At<f32>(a2, 0x0);  // warm 6
        f32 v42 = At<f32>(a2, 0x10);  // warm 6
        f32 t56 = m153 * v42;  // warm 6
        f32 v43 = At<f32>(a2, 0x20);  // warm 6
        f32 t57 = __builtin_elementwise_fma(v41, m152, t56);  // warm 6
        v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(m155), vget_low_f32(m155)), vdup_n_f32(0));  // warm 6
        f32 t59 = __builtin_elementwise_fma(v43, m151, t57);  // warm 6
        f32 t60 = (t59 >= 0.0f) ? 1.0f : -1.0f;  // warm 6
        v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m151, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 6
        v4f t62 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t61), 0), vreinterpretq_u64_f32(m155), 1));  // warm 6
        v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));  // warm 6
        v4f t64 = vcombine_f32(vget_low_f32(vaddq_f32(t63, t58)), vdup_n_f32(0));  // warm 6
        v4f t65 = vcombine_f32(vpadd_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));  // warm 6
        v4f t66 = vcombine_f32(vrsqrte_f32(vget_low_f32(t65)), vdup_n_f32(0));  // warm 6
        v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));  // warm 6
        v4f t68 = vcombine_f32(vrsqrts_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));  // warm 6
        v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));  // warm 6
        v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));  // warm 6
        v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t65), vget_low_f32(t70)), vdup_n_f32(0));  // warm 6
        f32 t72 = -(t60 * m30);  // warm 6
        v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));  // warm 6
        [[gnu::nodebug]] f32 t74 = -(t60 * m31);  // warm 6
        v4f t75 = vmulxq_laneq_f32(t62, t73, 0);  // warm 6
        f32 t76 = -(t60);  // warm 6
        f32 t77 = -(t60 * m29);  // warm 6
        f32 t78 = -(m30 * t76);  // warm 6
        f32 t79 = t78 * vgetq_lane_f32(t75, 2);  // warm 6
        f32 t80 = __builtin_elementwise_fma(t74, vgetq_lane_f32(t75, 1), t79);  // warm 6
        f32 t81 = -(m31 * t76);  // warm 6
        f32 t82 = -(m29 * t76);  // warm 6
        f32 t83 = vgetq_lane_f32(t75, 2);  // warm 6
        f32 t84 = t81 * vgetq_lane_f32(t75, 0);  // warm 6
        f32 t85 = t82 * vgetq_lane_f32(t75, 1);  // warm 6
        f32 t86 = __builtin_elementwise_fma(t72, vgetq_lane_f32(t75, 0), t85);  // warm 6
        u32 t87 = __builtin_bit_cast(u32, t80);  // warm 6
        f32 t88 = vgetq_lane_f32(t75, 1);  // warm 6
        f32 t89 = __builtin_elementwise_fma(t77, vgetq_lane_f32(t75, 2), t84);  // warm 6
        u32 t90 = (u32)(0x7F800000u & ~ t87);  // warm 6
        u32 t91 = __builtin_bit_cast(u32, t89);  // warm 6
        u32 t92 = (u32)(0x7F800000u & ~ t91);  // warm 6
        u32 t93 = __builtin_bit_cast(u32, t86);  // warm 6
        u32 t94 = (u32)(0x7F800000u & ~ t93);  // warm 6
        f32 m212;  // warm 6
        v4f m211;  // warm 6
        f32 m206;  // warm 6
        f32 m210;  // warm 6
        u64 m220;  // warm 6
        if (((t90 != 0x0u) ? t92 != 0x0u : 0) ? t94 == 0x0u : 1) {  // warm 6
            m212 = t88;  // warm 6
            m211 = t75;  // warm 6
            m206 = f1;  // warm 6
            m210 = t83;  // warm 6
            m220 = m162;  // warm 6
        } else {
            f32 t95 = t89 * t89;  // warm 7
            f32 t96 = __builtin_elementwise_fma(t80, t80, t95);  // warm 7
            f32 v44 = At<f32>(G_71013BE960, 0);  // warm 7
            f32 t97 = __builtin_elementwise_fma(t86, t86, t96);  // warm 7
            f32 m183;  // warm 7
            v4f m182;  // warm 7
            f32 m177;  // warm 7
            f32 m181;  // warm 7
            u64 m191;  // warm 7
            if (!(t97 >= v44)) {  // warm 7
                m183 = t88;  // warm 7
                m182 = t75;  // warm 7
                m177 = f1;  // warm 7
                m181 = t83;  // warm 7
                m191 = m162;  // warm 7
            } else {
                v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 1);  // warm 8
                v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 8
                v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));  // warm 8
                v4f t101 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t99), 0), vreinterpretq_u64_f32(t98), 1));  // warm 8
                v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));  // warm 8
                v4f t103 = vcombine_f32(vget_low_f32(vaddq_f32(t102, t100)), vdup_n_f32(0));  // warm 8
                v4f t104 = vcombine_f32(vpadd_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));  // warm 8
                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t75), 0);  // warm 8
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t75), 1);  // warm 8
                At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t83);  // warm 8
                At<u64>(frame, 0x18) = 0x0;  // warm 8
                v4f t105 = vcombine_f32(vrsqrte_f32(vget_low_f32(t104)), vdup_n_f32(0));  // warm 8
                At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t88);  // warm 8
                At<u64>(frame, 0x28) = 0x0;  // warm 8
                v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));  // warm 8
                v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));  // warm 8
                v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));  // warm 8
                v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));  // warm 8
                v4f t110 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t109)), vdup_n_f32(0));  // warm 8
                v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));  // warm 8
                f32 t112 = -(t88);  // warm 8
                v4f t113 = vmulxq_laneq_f32(t101, t111, 0);  // warm 8
                f32 t114 = t112 * vgetq_lane_f32(t113, 2);  // warm 8
                f32 t115 = -(t83);  // warm 8
                f32 t116 = __builtin_elementwise_fma(t83, vgetq_lane_f32(t113, 1), t114);  // warm 8
                f32 t117 = t115 * vgetq_lane_f32(t113, 0);  // warm 8
                f32 t118 = -(vgetq_lane_f32(t75, 0));  // warm 8
                f32 t119 = t118 * vgetq_lane_f32(t113, 1);  // warm 8
                f32 t120 = __builtin_elementwise_fma(t88, vgetq_lane_f32(t113, 0), t119);  // warm 8
                f32 t121 = __builtin_elementwise_fma(vgetq_lane_f32(t75, 0), vgetq_lane_f32(t113, 2), t117);  // warm 8
                f32 r1 = Fn_cosf(f0);  // warm 8
                u64 v45 = At<u64>(frame, 0x0);  // warm 8
                u64 v46 = At<u64>(frame, 0x8);  // warm 8
                f32 t122 = __builtin_bit_cast(f32, (u32)v45) * r1;  // warm 8
                u64 v47 = At<u64>(frame, 0x20);  // warm 8
                u64 v48 = At<u64>(frame, 0x28);  // warm 8
                At<f32>(frame, 0x20) = f1;  // warm 8
                f32 t123 = __builtin_bit_cast(f32, (u32)v47) * r1;  // warm 8
                u64 v49 = At<u64>(frame, 0x10);  // warm 8
                u64 v50 = At<u64>(frame, 0x18);  // warm 8
                f32 t124 = __builtin_bit_cast(f32, (u32)v49) * r1;  // warm 8
                f32 r2 = Fn_sinf(f0);  // warm 8
                u64 xj2_0 = JUNK_X(0);  // warm 8
                f32 t125 = r2 * t116;  // warm 8
                f32 t126 = r2 * t121;  // warm 8
                f32 t127 = r2 * t120;  // warm 8
                f32 t128 = t122 + t125;  // warm 8
                f32 t129 = t123 + t126;  // warm 8
                f32 t130 = t124 + t127;  // warm 8
                f32 v51 = At<f32>(frame, 0x20);  // warm 8
                m183 = t129;  // warm 8
                m182 = vsetq_lane_f32(t128, vdupq_n_f32(0), 0);  // warm 8
                m177 = v51;  // warm 8
                m181 = t130;  // warm 8
                m191 = xj2_0;  // warm 8
            }
            m212 = m183;  // warm 9
            m211 = m182;  // warm 9
            m206 = m177;  // warm 9
            m210 = m181;  // warm 9
            m220 = m191;  // warm 9
        }
        v4f t131 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m212, vdupq_n_f32(0), 0), 0), m211, 1);  // warm 10
        m235 = m206;  // warm 10
        m241 = m212;  // warm 10
        m239 = m210;  // warm 10
        m240 = m211;  // warm 10
        m243 = t131;  // warm 10
        m249 = m220;  // warm 10
    } else {
        m235 = f1;
        m241 = m153;
        m239 = m151;
        m240 = vsetq_lane_f32(m152, vdupq_n_f32(0), 0);
        m243 = m155;
        m249 = m162;
    }
    v4f m281;
    f32 m278;
    if (!(m150 >= m235)) {
        m281 = m243;
        m278 = m239;
    } else {
        f32 v52 = At<f32>(a2, 0x0);
        f32 t132 = -(m241);
        f32 t133 = -(m239);
        f32 v53 = At<f32>(a2, 0x10);
        f32 t134 = -(vgetq_lane_f32(m240, 0));
        f32 v54 = At<f32>(a2, 0x20);
        f32 t135 = m241 * v53;
        f32 t136 = __builtin_elementwise_fma(v52, vgetq_lane_f32(m240, 0), t135);
        f32 t137 = __builtin_elementwise_fma(v54, m239, t136);
        f32 t138 = (t137 < 0.0f) ? t133 : m239;
        f32 t139 = (t137 < 0.0f) ? t132 : m241;
        f32 t140 = (t137 < 0.0f) ? t134 : vgetq_lane_f32(m240, 0);
        f32 t141 = -(t139 * v54);
        f32 t142 = __builtin_elementwise_fma(v53, t138, t141);
        f32 t143 = -(t138 * v52);
        f32 t144 = __builtin_elementwise_fma(v54, t140, t143);
        f32 t145 = -(t140 * v53);
        f32 t146 = __builtin_elementwise_fma(v52, t139, t145);
        u32 t147 = __builtin_bit_cast(u32, t142);
        u32 t148 = (u32)(0x7F800000u & ~ t147);
        u32 t149 = __builtin_bit_cast(u32, t144);
        u32 t150 = (u32)(0x7F800000u & ~ t149);
        u32 t151 = __builtin_bit_cast(u32, t146);
        u32 t152 = (u32)(0x7F800000u & ~ t151);
        v4f m273;
        f32 m271;
        if (((t148 != 0x0u) ? t150 != 0x0u : 0) ? t152 == 0x0u : 1) {
            m273 = m243;
            m271 = m239;
        } else {
            f32 t153 = t144 * t144;
            f32 t154 = __builtin_elementwise_fma(t142, t142, t153);
            f32 v55 = At<f32>(G_71013BE960, 0);
            [[gnu::nodebug]] f32 t155 = __builtin_elementwise_fma(t146, t146, t154);
            v4f m266;
            f32 m264;
            if (!(t155 >= v55)) {
                m266 = m243;
                m264 = m239;
            } else {
                v4f t156 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t142, vdupq_n_f32(0), 0), 1);
                f32 t157 = vgetq_lane_f32(m243, 1);
                v4f t158 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));
                v4f t160 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t158), 0), vreinterpretq_u64_f32(t156), 1));
                v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t158)), vdup_n_f32(0));
                v4f t162 = vcombine_f32(vget_low_f32(vaddq_f32(t161, t159)), vdup_n_f32(0));
                v4f t163 = vcombine_f32(vpadd_f32(vget_low_f32(t162), vget_low_f32(t162)), vdup_n_f32(0));
                v4f t164 = vcombine_f32(vrsqrte_f32(vget_low_f32(t163)), vdup_n_f32(0));
                v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
                v4f t166 = vcombine_f32(vrsqrts_f32(vget_low_f32(t163), vget_low_f32(t165)), vdup_n_f32(0));
                v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t166)), vdup_n_f32(0));
                v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t167)), vdup_n_f32(0));
                v4f t169 = vcombine_f32(vrsqrts_f32(vget_low_f32(t163), vget_low_f32(t168)), vdup_n_f32(0));
                v4f t170 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t169)), vdup_n_f32(0));
                v4f t171 = vmulxq_laneq_f32(t160, t170, 0);
                f32 v56 = At<f32>(frame, 0x88);
                f32 v57 = At<f32>(frame, 0x8C);
                f32 t172 = v56 * v57;
                f32 t173 = t172 * vgetq_lane_f32(t171, 0);
                f32 t174 = t172 * vgetq_lane_f32(t171, 1);
                f32 t175 = t172 * vgetq_lane_f32(t171, 2);
                f32 t176 = vgetq_lane_f32(m243, 0) + t173;
                f32 t177 = t157 + t174;
                f32 t178 = m239 + t175;
                v4f t179 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t177, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t176, vdupq_n_f32(0), 0), 1);
                m266 = t179;
                m264 = t178;
            }
            m273 = m266;
            m271 = m264;
        }
        m281 = m273;
        m278 = m271;
    }
    u32 t180 = __builtin_bit_cast(u32, vgetq_lane_f32(m281, 0));
    v4f m295;
    f32 m296;
    f32 m297;
    if ((u32)(0x7F800000u & (u32)~t180) == 0) {
        goto tail0;  // warm 11
    }
    {
        f32 t181 = vgetq_lane_f32(m281, 1);
        u32 t182 = __builtin_bit_cast(u32, t181);
        if ((u32)(0x7F800000u & (u32)~t182) == 0) {
            goto tail0;  // warm 12
        }
        u32 t183 = __builtin_bit_cast(u32, m278);
        if ((u32)(0x7F800000u & (u32)~t183) == 0) {
            goto tail0;  // warm 13
        }
        f32 t184 = t181 * t181;
        f32 t185 = __builtin_elementwise_fma(vgetq_lane_f32(m281, 0), vgetq_lane_f32(m281, 0), t184);
        f32 v58 = At<f32>(G_71013BE960, 0);
        f32 t186 = __builtin_elementwise_fma(m278, m278, t185);
        v4f m288;
        f32 m289;
        f32 m290;
        if (!(t186 >= v58)) {
            m288 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m289 = 0.0f;
            m290 = 0.0f;
        } else {
            f64 t187 = __builtin_bit_cast(f64, (u64)t183);
            v4f t188 = vcombine_f32(vmul_f32(vget_low_f32(m281), vget_low_f32(m281)), vdup_n_f32(0));
            v4f t189 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t187, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m281), 1));
            v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t187, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t187, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t191 = vcombine_f32(vget_low_f32(vaddq_f32(t190, t188)), vdup_n_f32(0));
            v4f t192 = vcombine_f32(vpadd_f32(vget_low_f32(t191), vget_low_f32(t191)), vdup_n_f32(0));
            v4f t193 = vcombine_f32(vrsqrte_f32(vget_low_f32(t192)), vdup_n_f32(0));
            v4f t194 = vcombine_f32(vmul_f32(vget_low_f32(t193), vget_low_f32(t193)), vdup_n_f32(0));
            v4f t195 = vcombine_f32(vrsqrts_f32(vget_low_f32(t192), vget_low_f32(t194)), vdup_n_f32(0));
            v4f t196 = vcombine_f32(vmul_f32(vget_low_f32(t193), vget_low_f32(t195)), vdup_n_f32(0));
            v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(t196), vget_low_f32(t196)), vdup_n_f32(0));
            v4f t198 = vcombine_f32(vrsqrts_f32(vget_low_f32(t192), vget_low_f32(t197)), vdup_n_f32(0));
            v4f t199 = vcombine_f32(vmul_f32(vget_low_f32(t196), vget_low_f32(t198)), vdup_n_f32(0));
            v4f t200 = vmulxq_laneq_f32(t189, t199, 0);
            f32 t201 = vgetq_lane_f32(t200, 2);
            f32 t202 = vgetq_lane_f32(t200, 1);
            m288 = t200;
            m289 = t202;
            m290 = t201;
        }
        m295 = m288;
        m296 = m289;
        m297 = m290;
        goto tail2;
    }
    tail0:;
    {
        m295 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m296 = 0.0f;
        m297 = 0.0f;
    }
    tail2:;
    return {vgetq_lane_f32(m295, 0), m296, m297};
}

