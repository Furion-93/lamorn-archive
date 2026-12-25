// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv EQUAL 100/98 %. Returns a direction (s0-s2); (0, 0, 1) when none is found (hand fix of the draft's return).
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA74[] __asm__("g_71013BEA74") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE9D0[] __asm__("g_71013CE9D0");
Floats4f Fn_710009CC40(void*, u64, void*) __asm__("Fn_710009CC40") NOCAPTURE;
f32 Fn_710020B198(void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_710020B198") NOCAPTURE;

struct Obj20AA48 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0x27];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0xC];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x48];
    f32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
};

Floats3f Fn_710020AA48(Obj20AA48* self, f32 f0) __asm__("Fn_710020AA48");

// 0x710020AA48
Floats3f Fn_710020AA48(Obj20AA48* self, f32 f0) {
    f32 r2 = 1.0f;     // (0, 0, 1) unless a direction was found
    alignas(4) u8 locC[0x34];
    u32 v0 = self->mUnk30;
    v4f m164;
    v4f m190;
    v4f m218;
    u64 m177;
    u64 m203;
    u64 m231;
    if (v0 == 0x2u) {
        u64 v1 = self->mUnk38;
        f32 v2 = At<f32>((void*)v1, 0x0);
        f32 v3 = At<f32>((void*)v1, 0x4);
        f32 v4 = At<f32>((void*)v1, 0x10);
        f32 v5 = At<f32>((void*)v1, 0x14);
        f32 t0 = v4 - v3;
        f32 v6 = At<f32>((void*)v1, 0x8);
        f32 v7 = At<f32>((void*)v1, 0xC);
        f32 t1 = v7 - v2;
        f32 t2 = v5 - v6;
        u32 v8 = (u32)self->mUnk08;
        v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
        v4f m1;
        f32 m4;
        if (((v8 >> 0) & 1) != 0) {
            f32 v9 = self->mUnkA8;  // cold
            f32 t4 = v2 - v7;  // cold
            f32 t5 = v3 - v4;  // cold
            f32 t7 = v9 * 0.5f;  // cold
            v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 1);  // cold
            f32 t9 = t2;  // cold
            if (!((!(t7 < f0))))  // cold
                t9 = (f32)(v6 - v5);  // cold
            f64 t10 = (!(t7 < f0)) ? vgetq_lane_f64(vreinterpretq_f64_f32(t3), 0) : vgetq_lane_f64(vreinterpretq_f64_f32(t8), 0);  // cold
            m1 = vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0));  // cold
            m4 = t9;  // cold
        } else {
            m1 = t3;
            m4 = t2;
        }
        u32 t11 = __builtin_bit_cast(u32, vgetq_lane_f32(m1, 0));
        if (!((u32)(0x7F800000u & (u32)~t11) == 0)) {
            f32 t12 = vgetq_lane_f32(m1, 1);
            u32 t13 = __builtin_bit_cast(u32, t12);
            if (!((u32)(0x7F800000u & (u32)~t13) == 0)) {
                u32 t14 = __builtin_bit_cast(u32, m4);
                if (!((u32)(0x7F800000u & (u32)~t14) == 0)) {
                    f32 t15 = t12 * t12;
                    f32 t16 = __builtin_elementwise_fma(vgetq_lane_f32(m1, 0), vgetq_lane_f32(m1, 0), t15);
                    f32 v10 = At<f32>(G_71013BE960, 0);
                    f32 t17 = __builtin_elementwise_fma(m4, m4, t16);
                    if (!(!(t17 >= v10))) {
                        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(m1), vget_low_f32(m1)), vdup_n_f32(0));
                        v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t20 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t19), 0), vreinterpretq_u64_f32(m1), 1));
                        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vget_low_f32(vaddq_f32(t21, t18)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vpadd_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                        v4f t24 = vcombine_f32(vrsqrte_f32(vget_low_f32(t23)), vdup_n_f32(0));
                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                        v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                        v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t28)), vdup_n_f32(0));
                        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                        v4f t31 = vmulxq_laneq_f32(t20, t30, 0);
                        m164 = t31;
                        m177 = (u64)(u64)self;
                        goto tail0;
                    }
                }
            }
        }
        m190 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m203 = (u64)(u64)self;
        goto tail1;
    }
    {
        if (v0 == 0) {
            goto tail2;  // warm 1
        }
        {
            u32 m63;
            if (f0 <= 0.0f) {
                u32 v11 = self->mUnk50;  // warm 2
                u32 t32 = (u32)(((s32)v11 > (s32)0x1u) ? v11 : 0x0u + 1);  // warm 2
                u32 t33 = (u32)(t32 - 0x1u);  // warm 2
                f32 v12 = At<f32>(G_71013BEEAC, 0);  // warm 2
                u32 m20;  // warm 2
                u64 l0 = 0x0;  // warm 2
                for (;;) {  // warm 2
                    if ((u64)t33 == l0) {  // warm 2
                        m20 = t33;  // warm 2
                        break;
                    } else {
                        u64 v13 = self->mUnk58;  // warm 3
                        u64 t34 = (u64)(v13 + (l0 << 2));  // warm 3
                        f32 v14 = At<f32>((void*)t34, 0x0);  // warm 3
                        f32 v15 = At<f32>((void*)t34, 0x4);  // warm 3
                        f32 t35 = __builtin_fabsf(v14 - v15);  // warm 3
                        if (t35 < v12) {  // warm 3
                            l0 = (u64)((u64)l0 + 0x1);  // warm 3
                            continue;
                        } else {
                            u32 t36 = (u32)((u32)(u64)((u64)l0 + 0x1) - 0x1u);  // warm 4
                            m20 = t36;  // warm 4
                            break;
                        }
                    }
                }
                m63 = m20;  // warm 5
            } else {
                f32 v16 = self->mUnkA8;
                u32 m53;
                if (v16 <= f0) {
                    u32 v17 = self->mUnkB0;  // warm 6
                    u32 v18 = self->mUnk50;  // warm 6
                    u32 m23;  // warm 6
                    if (v17 == 0x3u) {  // warm 6
                        u32 v19 = (u32)self->mUnk08;  // warm 6
                        u32 t37 = (u32)(((u32)(v19 & 0x1u) != 0) ? 0xFFFFFFFEu + 1 : 0xFFFFFFFEu);  // warm 6
                        u32 t38 = (u32)(t37 + v18);  // warm 6
                        u32 t39 = (u32)(t38 & ~ (u32)((s32)t38 >> 31));  // warm 6
                        m23 = t39;  // warm 6
                    } else {
                        u32 t40 = (u32)(v18 - 0x1u);  // warm 7
                        m23 = t40;  // warm 7
                    }
                    m53 = m23;  // warm 8
                } else {
                    u32 v20 = self->mUnk50;
                    u32 m43;
                    if (v20 == 0) {
                        m43 = 0x0;  // warm 9
                    } else {
                        u64 v21 = self->mUnk58;
                        u32 t41 = (u32)(v20 - 0x1u);
                        u32 m27;
                        u64 l1 = 0x0;
                        u64 l2 = (u64)t41;
                        for (;;) {
                            u32 t42 = (u32)((u32)l2 + (u32)l1);
                            u32 t43 = (u32)((s32)t42 >> 1);
                            u64 t44 = (u64)((u8*)v21) + ((u64)(s32)t43 << 2);
                            f32 v22 = At<f32>((void*)t44, 0x0);
                            u32 t45 = (u32)(t43 - 0x1u);
                            u32 t46 = (u32)((v22 > f0) ? (u32)l1 : t43 + 1);
                            u32 t47 = (u32)((v22 > f0) ? t45 : (u32)l2);
                            if ((s32)t46 <= (s32)t47) {
                                u64 nl1 = (u64)t46;
                                u64 nl2 = (u64)t47;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m27 = t46;
                                break;
                            }
                        }
                        u32 t48 = (u32)(m27 - 0x1u);
                        u32 t49 = (u32)(m27 - 0x2u);
                        u64 t50 = (u64)(v21 + ((u64)(s32)t48 << 2));
                        u64 t51 = (u64)(s32)t48;
                        u64 t52 = (u64)(s32)t41;
                        u32 t53 = (u32)(((s32)t48 > (s32)t41) ? t48 : t41);
                        u64 t54 = (u64)(((s64)t51 > (s64)(u64)(s32)t41) ? t51 : t52);
                        f32 v23 = At<f32>(G_71013BEEAC, 0);
                        u64 t55 = (u64)(t54 - (u64)(s32)t48);
                        u64 t56 = (u64)(t50 + 0x4ull);
                        u32 m34;
                        u64 l3 = t56;
                        u64 l4 = (u64)t49;
                        u64 l5 = t55;
                        for (;;) {
                            if (l5 == 0) {
                                m34 = t53;  // warm 10
                                break;
                            } else {
                                f32 v24 = At<f32>((void*)l3, -0x4);
                                f32 v25 = At<f32>((void*)l3, 0x0);
                                u32 t57 = (u32)((u32)l4 + 0x1u);
                                f32 t58 = __builtin_fabsf(v24 - v25);
                                if (t58 < v23) {
                                    u64 nl3 = (u64)((u64)l3 + 0x4);
                                    u64 nl4 = (u64)t57;
                                    u64 nl5 = (u64)((u64)l5 - 0x1);
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m34 = t57;
                                    break;
                                }
                            }
                        }
                        m43 = m34;
                    }
                    m53 = m43;
                }
                m63 = m53;
            }
            u32 v26 = self->mUnkB0;
            v4f m118;
            v4f m111;
            u64 m123;
            if (!(v26 == 0x2u)) {
                At<u32>(locC, 0x0) = 0x0;
                Floats4f r0 = Fn_710009CC40(self, (u64)m63, (locC + 0x0));
                f32 r1 = Fn_710020B198(self, (u64)m63, (locC + 0x0), f0, r0.f1, r0.f2, r0.f3);
                u64 xj1_0 = JUNK_X(0);
                u32 v39 = self->mUnkB0;
                v4f m93;
                f32 m94;
                if (v39 > 0x4u) {
                    m93 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m94 = 1.0f;
                } else {
                    v4f m81;
                    f32 m82;
                    switch (v39) {
                    case 0:
                        {
                            f32 t76 = r1 * r1;
                            f32 v40 = At<f32>(locC, 0xC);
                            f32 v41 = At<f32>(locC, 0x10);
                            f32 t77 = r1 * 4.0f;
                            f32 t78 = __builtin_elementwise_fma(t76, -3.0f, t77);
                            f32 t79 = t78 + -1.0f;
                            f32 v42 = At<f32>(locC, 0x4);
                            f32 v43 = At<f32>(locC, 0x8);
                            f32 t80 = t79 * v42;
                            f32 t81 = t79 * v43;
                            f32 t82 = t79 * v40;
                            f32 t83 = r1 * -10.0f;
                            f32 t84 = __builtin_elementwise_fma(t76, 9.0f, t83);
                            f32 v44 = At<f32>(locC, 0x14);
                            f32 v45 = At<f32>(locC, 0x18);
                            f32 t85 = t84 * v41;
                            f32 t86 = t84 * v44;
                            f32 t87 = t84 * v45;
                            f32 t88 = t80 + t85;
                            f32 t89 = t82 + t87;
                            f32 t90 = t81 + t86;
                            f32 t91 = r1 * 8.0f;
                            f32 t92 = __builtin_elementwise_fma(t76, -9.0f, t91);
                            f32 t93 = t92 + 1.0f;
                            f32 v46 = At<f32>(locC, 0x1C);
                            f32 v47 = At<f32>(locC, 0x20);
                            f32 t94 = t93 * v46;
                            f32 v48 = At<f32>(locC, 0x24);
                            f32 v49 = At<f32>(locC, 0x28);
                            f32 t95 = t93 * v47;
                            f32 t96 = t93 * v48;
                            f32 t97 = t89 + t96;
                            f32 t98 = t88 + t94;
                            f32 t99 = t90 + t95;
                            f32 t100 = r1 * -2.0f;
                            f32 t101 = __builtin_elementwise_fma(t76, 3.0f, t100);
                            f32 t102 = t101 * v49;
                            f32 v50 = At<f32>(locC, 0x2C);
                            f32 v51 = At<f32>(locC, 0x30);
                            f32 t103 = t101 * v50;
                            f32 t104 = t101 * v51;
                            f32 t105 = t98 + t102;
                            f32 t106 = t99 + t103;
                            f32 t107 = t97 + t104;
                            f32 t108 = t105 * 0.5f;
                            f32 t109 = t106 * 0.5f;
                            f32 t110 = t107 * 0.5f;
                            v4f t111 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t109, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 1);
                            m81 = t111;
                            m82 = t110;
                        }
                        break;
                    case 1:
                        {
                            f32 v52 = At<f32>(locC, 0xC);
                            f32 v53 = At<f32>(locC, 0x10);
                            f32 t112 = 0.0f - r1;
                            f32 t113 = (t112 >= 0.0f) ? 0.0f : r1;
                            f32 t114 = t113 + -1.0f;
                            f32 t115 = (t114 >= 0.0f) ? 1.0f : t113;
                            f32 t116 = t115 * t115;
                            f32 t117 = t115 * 6.0f;
                            f32 t118 = __builtin_elementwise_fma(t116, -3.0f, t117);
                            f32 t119 = t118 + -3.0f;
                            f32 v54 = At<f32>(locC, 0x4);
                            f32 v55 = At<f32>(locC, 0x8);
                            f32 t120 = t119 * v54;
                            f32 t121 = t119 * v55;
                            f32 t122 = t119 * v52;
                            f32 t123 = t115 * -12.0f;
                            f32 t124 = __builtin_elementwise_fma(t116, 9.0f, t123);
                            f32 t125 = t124 * v53;
                            f32 v56 = At<f32>(locC, 0x14);
                            f32 v57 = At<f32>(locC, 0x18);
                            f32 t126 = t124 * v56;
                            f32 t127 = t124 * v57;
                            f32 t128 = t120 + t125;
                            f32 v58 = At<f32>(locC, 0x24);
                            f32 v59 = At<f32>(locC, 0x28);
                            f32 t129 = t122 + t127;
                            f32 t130 = t121 + t126;
                            f32 t131 = __builtin_elementwise_fma(t116, -9.0f, t117);
                            f32 v60 = At<f32>(locC, 0x1C);
                            f32 v61 = At<f32>(locC, 0x20);
                            f32 t132 = t116 * 3.0f;
                            f32 t133 = t131 + 3.0f;
                            f32 t134 = t133 * v60;
                            f32 t135 = t133 * v61;
                            f32 t136 = t133 * v58;
                            f32 t137 = t128 + t134;
                            f32 v62 = At<f32>(locC, 0x2C);
                            f32 v63 = At<f32>(locC, 0x30);
                            f32 t138 = t130 + t135;
                            f32 t139 = t129 + t136;
                            f32 t140 = t132 * v59;
                            f32 t141 = t132 * v62;
                            f32 t142 = t132 * v63;
                            f32 t143 = t137 + t140;
                            f32 t144 = t138 + t141;
                            f32 t145 = t139 + t142;
                            f32 v64 = At<f32>(G_71013BEA74, 0);
                            f32 t146 = t143 * v64;
                            f32 t147 = t144 * v64;
                            f32 t148 = t145 * v64;
                            v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t147, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 1);
                            m81 = t149;
                            m82 = t148;
                        }
                        break;
                    case 3:
                        {
                            f32 t150 = r1 * r1;
                            f32 v65 = At<f32>(locC, 0xC);
                            f32 v66 = At<f32>(locC, 0x10);
                            f32 t151 = __builtin_elementwise_fma(r1, 6.0f, -3.0f);
                            f32 t152 = __builtin_elementwise_fma(t150, -3.0f, t151);
                            f32 v67 = At<f32>(locC, 0x4);
                            f32 v68 = At<f32>(locC, 0x8);
                            f32 t153 = t152 * v67;
                            f32 t154 = t152 * v68;
                            f32 t155 = t152 * v65;
                            f32 t156 = __builtin_elementwise_fma(r1, -12.0f, 3.0f);
                            f32 t157 = __builtin_elementwise_fma(t150, 9.0f, t156);
                            f32 t158 = t157 * v66;
                            f32 v69 = At<f32>(locC, 0x14);
                            f32 v70 = At<f32>(locC, 0x18);
                            f32 t159 = t157 * v69;
                            f32 t160 = t157 * v70;
                            f32 t161 = t153 + t158;
                            f32 t162 = t154 + t159;
                            f32 t163 = t155 + t160;
                            f32 t164 = t150 * -9.0f;
                            f32 t165 = __builtin_elementwise_fma(r1, 6.0f, t164);
                            f32 v71 = At<f32>(locC, 0x1C);
                            f32 v72 = At<f32>(locC, 0x20);
                            f32 v73 = At<f32>(locC, 0x24);
                            f32 v74 = At<f32>(locC, 0x28);
                            f32 t166 = t165 * v71;
                            f32 t167 = t165 * v72;
                            f32 t168 = t165 * v73;
                            f32 t169 = t161 + t166;
                            f32 t170 = t162 + t167;
                            f32 t171 = t163 + t168;
                            f32 t172 = t150 * 3.0f;
                            f32 v75 = At<f32>(locC, 0x2C);
                            f32 v76 = At<f32>(locC, 0x30);
                            f32 t173 = t172 * v74;
                            f32 t174 = t172 * v75;
                            f32 t175 = t172 * v76;
                            f32 t176 = t169 + t173;
                            f32 t177 = t170 + t174;
                            f32 t178 = t171 + t175;
                            v4f t179 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t177, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t176, vdupq_n_f32(0), 0), 1);
                            m81 = t179;
                            m82 = t178;
                        }
                        break;
                    case 4:
                        {
                            f32 t180 = r1 * r1;
                            f32 v77 = At<f32>(locC, 0x24);
                            f32 v78 = At<f32>(locC, 0x28);
                            f32 t181 = r1 * 6.0f;
                            f32 t182 = __builtin_elementwise_fma(t180, 6.0f, -(t181));
                            f32 t183 = __builtin_elementwise_fma(t180, -6.0f, t181);
                            f32 t184 = r1 * -4.0f;
                            f32 t185 = __builtin_elementwise_fma(t180, 3.0f, t184);
                            f32 t186 = t185 + 1.0f;
                            f32 t187 = r1 * -2.0f;
                            f32 v79 = At<f32>(locC, 0x14);
                            f32 v80 = At<f32>(locC, 0x18);
                            f32 t188 = __builtin_elementwise_fma(t180, 3.0f, t187);
                            f32 v81 = At<f32>(locC, 0xC);
                            f32 v82 = At<f32>(locC, 0x10);
                            f32 t189 = t182 * v82;
                            f32 t190 = t182 * v79;
                            f32 t191 = t182 * v80;
                            f32 v83 = At<f32>(locC, 0x1C);
                            f32 v84 = At<f32>(locC, 0x20);
                            f32 t192 = t183 * v84;
                            f32 t193 = t183 * v83;
                            f32 t194 = t183 * v77;
                            f32 t195 = t190 + t192;
                            f32 t196 = t189 + t193;
                            f32 t197 = t191 + t194;
                            f32 v85 = At<f32>(locC, 0x4);
                            f32 v86 = At<f32>(locC, 0x8);
                            f32 t198 = t186 * v86;
                            f32 t199 = t186 * v85;
                            f32 t200 = t186 * v81;
                            f32 t201 = t196 + t199;
                            f32 t202 = t195 + t198;
                            f32 v87 = At<f32>(locC, 0x2C);
                            f32 v88 = At<f32>(locC, 0x30);
                            f32 t203 = t197 + t200;
                            f32 t204 = t188 * v78;
                            f32 t205 = t188 * v88;
                            f32 t206 = t188 * v87;
                            f32 t207 = t201 + t204;
                            f32 t208 = t202 + t206;
                            f32 t209 = t203 + t205;
                            v4f t210 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t208, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t207, vdupq_n_f32(0), 0), 1);
                            m81 = t210;
                            m82 = t209;
                        }
                        break;
                    case 2:
                        {
                            m81 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m82 = 1.0f;
                        }
                        break;
                    }
                    m93 = m81;
                    m94 = m82;
                }
                u32 t211 = __builtin_bit_cast(u32, vgetq_lane_f32(m93, 0));
                if (!((u32)(0x7F800000u & (u32)~t211) == 0)) {
                    f32 t212 = vgetq_lane_f32(m93, 1);
                    u32 t213 = __builtin_bit_cast(u32, t212);
                    if (!((u32)(0x7F800000u & (u32)~t213) == 0)) {
                        u32 t214 = __builtin_bit_cast(u32, m94);
                        if (!((u32)(0x7F800000u & (u32)~t214) == 0)) {
                            f32 t215 = t212 * t212;
                            f32 t216 = __builtin_elementwise_fma(vgetq_lane_f32(m93, 0), vgetq_lane_f32(m93, 0), t215);
                            f32 v89 = At<f32>(G_71013BE960, 0);
                            f32 t217 = __builtin_elementwise_fma(m94, m94, t216);
                            if (!(!(t217 >= v89))) {
                                v4f t218 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m94, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                m118 = m93;
                                m111 = t218;
                                m123 = xj1_0;
                                goto tail3;
                            }
                        }
                    }
                }
                m190 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m203 = xj1_0;
                goto tail1;
            }
            {
                u32 v27 = self->mUnk40;
                u32 t59 = (u32)(v27 - 0x1u);
                u64 m73;
                u32 m72;
                u64 m74;
                if (t59 <= m63) {
                    u32 v28 = (u32)self->mUnk08;
                    u64 m68;
                    u32 m67;
                    u64 m69;
                    if (((v28 >> 0) & 1) != 0) {
                        u64 v29 = self->mUnk38;
                        m68 = v29;
                        m67 = t59;
                        m69 = v29;
                    } else {
                        u64 v30 = self->mUnk38;
                        u32 t60 = (u32)(v27 - 0x2u);
                        u64 t61 = (u64)(v30 + (u64)(u64)(u32)t59 * (u64)(u64)(u32)0xCu);
                        m68 = t61;
                        m67 = t60;
                        m69 = v30;
                    }
                    m73 = m68;
                    m72 = m67;
                    m74 = m69;
                } else {
                    u64 v31 = self->mUnk38;
                    u32 t62 = (u32)(m63 + 0x1u);
                    u64 t63 = (u64)(v31 + (u64)(u64)(u32)t62 * (u64)(u64)(u32)0xCu);
                    m73 = t63;
                    m72 = m63;
                    m74 = v31;
                }
                f32 v32 = At<f32>((void*)m73, 0x0);
                u64 t64 = (u64)(m74 + (u64)(u64)(u32)m72 * (u64)(u64)(u32)0xCu);
                f32 v33 = At<f32>((void*)t64, 0x0);
                f32 t65 = v32 - v33;
                u32 t66 = __builtin_bit_cast(u32, t65);
                if ((u32)(0x7F800000u & (u32)~t66) == 0) {
                    goto tail2;
                }
                f32 v34 = At<f32>((void*)m73, 0x4);
                f32 v35 = At<f32>((void*)t64, 0x4);
                f32 t67 = v34 - v35;
                u32 t68 = __builtin_bit_cast(u32, t67);
                if ((u32)(0x7F800000u & (u32)~t68) == 0) {
                    goto tail2;
                }
                f32 v36 = At<f32>((void*)m73, 0x8);
                f32 v37 = At<f32>((void*)t64, 0x8);
                f32 t69 = v36 - v37;
                u32 t70 = __builtin_bit_cast(u32, t69);
                if ((u32)(0x7F800000u & (u32)~t70) == 0) {
                    goto tail2;
                }
                f32 t71 = t67 * t67;
                f32 t72 = __builtin_elementwise_fma(t65, t65, t71);
                f32 v38 = At<f32>(G_71013BE960, 0);
                f32 t73 = __builtin_elementwise_fma(t69, t69, t72);
                if (!(!(t73 >= v38))) {
                    v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 1);
                    v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    m118 = t74;
                    m111 = t75;
                    m123 = (u64)(u64)self;
                    goto tail3;
                }
                goto tail5;
            }
            tail3:;
            {
                v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(m118), vget_low_f32(m118)), vdup_n_f32(0));
                v4f t220 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(m111), 0), vreinterpretq_u64_f32(m118), 1));
                v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(m111), vget_low_f32(m111)), vdup_n_f32(0));
                v4f t222 = vcombine_f32(vget_low_f32(vaddq_f32(t221, t219)), vdup_n_f32(0));
                v4f t223 = vcombine_f32(vpadd_f32(vget_low_f32(t222), vget_low_f32(t222)), vdup_n_f32(0));
                v4f t224 = vcombine_f32(vrsqrte_f32(vget_low_f32(t223)), vdup_n_f32(0));
                v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(t224), vget_low_f32(t224)), vdup_n_f32(0));
                v4f t226 = vcombine_f32(vrsqrts_f32(vget_low_f32(t223), vget_low_f32(t225)), vdup_n_f32(0));
                v4f t227 = vcombine_f32(vmul_f32(vget_low_f32(t224), vget_low_f32(t226)), vdup_n_f32(0));
                v4f t228 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
                v4f t229 = vcombine_f32(vrsqrts_f32(vget_low_f32(t223), vget_low_f32(t228)), vdup_n_f32(0));
                v4f t230 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t229)), vdup_n_f32(0));
                v4f t231 = vmulxq_laneq_f32(t220, t230, 0);
                m164 = t231;
                m177 = m123;
                goto tail0;
            }
            tail5:;
            goto tail6;
        }
        tail2:;
        {
        }
        tail6:;
        m218 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m231 = (u64)(u64)self;
        goto tail7;
    }
    tail0:;
    {
        f32 t232 = vgetq_lane_f32(m164, 2);
        r2 = t232;
        m190 = m164;
        m203 = m177;
        goto tail1;
    }
    tail1:;
    {
        f32 t233 = vgetq_lane_f32(m190, 1);
        m218 = m190;
        m231 = m203;
        goto tail7;
    }
    tail7:;
    return {vgetq_lane_f32(m218, 0), vgetq_lane_f32(m218, 1), r2};
}
