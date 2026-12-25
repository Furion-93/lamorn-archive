// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BF3A0[] __asm__("g_71013BF3A0");
u64 Fn_7100216650(u64, void*, void*, u64, u64, u64) __asm__("Fn_7100216650") NOCAPTURE;
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj111638C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x74];
    u32 mUnk84;  // 0x84
    u8 mPad88[0x8];
    u32 mUnk90;  // 0x90
};

u64 Init111638C(Obj111638C* self, u8* a1, u8* a2);

// 0x710111638C
u64 Init111638C(Obj111638C* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    alignas(16) u8 loc10[0x30];
    u32 v0 = self->mUnk84;
    u64 m32;
    u64 m8;
    u64 m28;
    if ((u32)(v0 + 0x1u) == 0) {
        m8 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m8 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m8 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m8 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x21C57D2Bu) {
            m8 = r0;  // cold
            goto tail0;  // cold
        }
        m32 = v1;
        m28 = r0;
        goto tail2;
    }
    tail0:;
    {
        m32 = 0x0;
        m28 = m8;
    }
    tail2:;
    u64 t4 = (u64)(a1) + 0x6F02B8ull;
    u64 v6 = At<u64>((void*)t4, 0x0);
    void* m62;
    u64 m58;
    if (v6 == 0) {
        goto tail3;  // cold
    }
    {
        u32 v7 = At<u32>((void*)m32, 0x140);
        if ((u32)(v7 + 0x1u) == 0) {
            goto tail3;  // cold
        }
        u64 t5 = (u64)((u64)v7 & 0x7FFull);
        u64 t6 = (u64)&((u64*)(v6))[t5];
        u64 v8 = At<u64>((void*)t6, 0x10);
        if (v8 == 0) {
            goto tail3;  // cold
        }
        u32 v9 = At<u32>((void*)v8, 0x0);
        if (v9 != v7) {
            goto tail3;  // cold
        }
        f32 v10 = At<f32>((void*)v8, 0x48);
        f32 v11 = At<f32>((void*)v8, 0x4C);
        f32 t7 = v11 + v11;
        f32 v12 = At<f32>((void*)v8, 0x40);
        f32 v13 = At<f32>((void*)v8, 0x44);
        f32 t8 = v13 + v13;
        f64 v14 = At<f64>((void*)v8, 0x28);
        f64 v15 = At<f64>((void*)v8, 0x30);
        f64 v16 = At<f64>((void*)v8, 0x38);
        f64 v17 = At<f64>((void*)v8, 0x120);
        f64 v18 = At<f64>((void*)v8, 0x128);
        f64 t9 = v15 - v18;
        f32 t10 = v10 + v10;
        f64 v19 = At<f64>((void*)v8, 0x130);
        f64 t11 = v14 - v17;
        f64 t12 = v16 - v19;
        f32 t13 = v13 * t8;
        f32 t14 = v12 * t8;
        f32 t15 = (f32)t9;
        f32 t16 = v10 * t10;
        f32 t17 = v12 * t10;
        f32 t18 = t8 * v10;
        f32 t19 = t8 * v11;
        f32 t20 = t10 * v11;
        f32 t21 = v12 * t7;
        f32 t22 = v11 * t7;
        f32 t23 = (f32)t11;
        f32 t24 = 1.0f - t13;
        f32 t25 = 1.0f - t16;
        f32 t26 = t19 + t17;
        f32 t27 = t20 - t14;
        f32 t28 = t19 - t17;
        f32 t29 = t14 + t20;
        At<f32>(loc10, 0x20) = t28;
        At<f32>(loc10, 0x24) = t29;
        f32 t30 = t18 - t21;
        f32 t31 = t18 + t21;
        f32 t32 = t25 - t22;
        f32 t33 = t24 - t22;
        f32 t34 = (f32)t12;
        At<f32>(loc10, 0x8) = t26;
        At<f32>(loc10, 0xC) = t23;
        At<f32>(loc10, 0x18) = t27;
        At<f32>(loc10, 0x1C) = t15;
        At<f32>(loc10, 0x10) = t31;
        At<f32>(loc10, 0x14) = t33;
        f32 t35 = t24 - t16;
        At<f32>(loc10, 0x0) = t32;
        At<f32>(loc10, 0x4) = t30;
        At<f32>(loc10, 0x28) = t35;
        At<f32>(loc10, 0x2C) = t34;
        m62 = a2;
        m58 = m28;
        goto tail6;
    }
    tail3:;
    {
        u64 v20 = At<u64>(a2, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x38);
        u64 r1 = Fn_memcpy((loc10 + 0x0), v21, 0x30);
        m62 = a2;
        m58 = r1;
    }
    tail6:;
    u64 v22 = self->mUnk08;
    u32 v23 = (u32)At<u8>((void*)v22, 0x19B);
    u64 m325;
    if (v23 == 0) {
        m325 = m58;
    } else {
        u32 v24 = (u32)At<u8>((void*)v22, 0x19C);
        u64 m288;
        if (v24 == 0) {
            m288 = m58;
        } else {
            f32 v25 = At<f32>((void*)m62, 0x11C);
            f32 v26 = At<f32>(loc10, 0xC);
            f32 v27 = At<f32>(loc10, 0x2C);
            f32 t36 = v25 - v26;
            At<f32>(loc4, 0x4) = v26;
            u32 t37 = __builtin_bit_cast(u32, t36);
            f32 m80;
            v4f m81;
            f32 m82;
            if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                m80 = 0.0f;
                m81 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m82 = 0.0f;
            } else {
                f32 v28 = At<f32>((void*)m62, 0x124);
                f32 t38 = v28 - v27;
                u32 t39 = __builtin_bit_cast(u32, t38);
                f32 m75;
                v4f m76;
                f32 m77;
                if ((u32)(0x7F800000u & (u32)~t39) == 0) {
                    m75 = 0.0f;
                    m76 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m77 = 0.0f;
                } else {
                    f32 t40 = __builtin_elementwise_fma(t36, t36, 0.0f);
                    f32 v29 = G_71013BE960;
                    f32 t41 = __builtin_elementwise_fma(t38, t38, t40);
                    f32 m71;
                    v4f m72;
                    f32 m73;
                    if (!(t41 >= v29)) {
                        m71 = 0.0f;
                        m72 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m73 = 0.0f;
                    } else {
                        v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f64 t43 = __builtin_bit_cast(f64, (u64)t39);
                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                        v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t42), 1));
                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vget_low_f32(vaddq_f32(t46, t44)), vdup_n_f32(0));
                        v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                        v4f t49 = vcombine_f32(vrsqrte_f32(vget_low_f32(t48)), vdup_n_f32(0));
                        v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                        v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                        v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                        v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t53)), vdup_n_f32(0));
                        v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                        v4f t56 = vmulxq_laneq_f32(t45, t55, 0);
                        f32 t57 = vgetq_lane_f32(t56, 2);
                        f32 t58 = vgetq_lane_f32(t56, 1);
                        m71 = t58;
                        m72 = t56;
                        m73 = t57;
                    }
                    m75 = m71;
                    m76 = m72;
                    m77 = m73;
                }
                m80 = m75;
                m81 = m76;
                m82 = m77;
            }
            f32 v30 = At<f32>(loc10, 0x0);
            f32 v31 = At<f32>(loc10, 0x10);
            At<f32>(loc4, 0x8) = v27;
            f32 v32 = At<f32>(loc10, 0x20);
            f32 t59 = m80 * v31;
            f32 t60 = __builtin_elementwise_fma(v30, vgetq_lane_f32(m81, 0), t59);
            f32 v33 = At<f32>(loc10, 0x8);
            f32 v34 = At<f32>(loc10, 0x18);
            f32 v35 = At<f32>(loc10, 0x28);
            At<f32>(loc4, 0x0) = v32;
            f32 t61 = __builtin_elementwise_fma(v32, m82, t60);
            v4f t62 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            [[gnu::nodebug]] f32 t63 = v33 * v33;
            [[gnu::nodebug]] f32 t64 = __builtin_elementwise_fma(v34, v34, t63);
            u32 t65 = (u32)((t61 >= 0.0f) ? 1 : 0);
            [[gnu::nodebug]] f32 t66 = __builtin_elementwise_fma(v35, v35, t64);
            f32 m86;
            if (!(t66 > 0.0f)) {
                m86 = 0.0f;
            } else {
                f64 v36 = G_71013BF2E0;
                v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), t62, 0);
                v4f t68 = vcombine_f32(vget_low_f32(vmaxq_f32(t67, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t69 = vcombine_f32(vrsqrte_f32(vget_low_f32(t68)), vdup_n_f32(0));
                v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
                v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
                v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t73)), vdup_n_f32(0));
                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                f32 t76 = t66 * vgetq_lane_f32(t75, 0);
                m86 = t76;
            }
            f32 t77 = vgetq_lane_f32(m81, 0) * vgetq_lane_f32(m81, 0);
            [[gnu::nodebug]] f32 t78 = __builtin_elementwise_fma(m80, m80, t77);
            u64 t79 = (u64)(G_71013BF3A0) + ((u64)(u32)t65 << 2);
            f32 v37 = At<f32>((void*)t79, 0x0);
            f32 t80 = __builtin_elementwise_fma(m82, m82, t78);
            f32 m139;
            if (!(t80 > 0.0f)) {
                m139 = 0.0f;
            } else {
                f32 m114;
                if (!(m86 > 1.1920928955078125e-07f)) {
                    m114 = 0.0f;
                } else {
                    v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), t62, 0);
                    f64 v38 = G_71013BF2E0;
                    v4f t82 = vcombine_f32(vget_low_f32(vmaxq_f32(t81, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vrsqrte_f32(vget_low_f32(t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
                    v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                    v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
                    v4f t88 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t87)), vdup_n_f32(0));
                    v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
                    f32 t90 = t80 * vgetq_lane_f32(t89, 0);
                    f32 m89;
                    if (!(t90 > 1.1920928955078125e-07f)) {
                        m89 = 0.0f;
                    } else {
                        f32 t91 = m80 * v34;
                        f32 t92 = __builtin_elementwise_fma(v33, vgetq_lane_f32(m81, 0), t91);
                        f32 t93 = m86 * t90;
                        f32 t94 = __builtin_elementwise_fma(v35, m82, t92);
                        f32 t95 = t94 / t93;
                        f32 t96 = -1.0f - t95;
                        f32 t97 = (t96 >= 0.0f) ? -1.0f : t95;
                        f32 t98 = t97 + -1.0f;
                        f32 t99 = (t98 >= 0.0f) ? 1.0f : t97;
                        f32 r2 = Fn_acosf(t99);
                        m89 = r2;
                    }
                    m114 = m89;
                }
                m139 = m114;
            }
            f32 t100 = v37 * m139;
            f32 v39 = G_71013BEF24;
            [[gnu::nodebug]] f32 t101 = t100 * v39;
            [[gnu::nodebug]] f32 t102 = t101 * 0.5f;
            f32 r3 = Fn_cosf(t102);
            f32 r4 = Fn_sinf(t102);
            u64 xj4_0 = JUNK_X(0);
            f32 t103 = r4 + r4;
            f32 v40 = At<f32>(loc10, 0x4);
            f32 v41 = At<f32>(loc10, 0x14);
            f32 t104 = r4 * 0.0f;
            f32 v42 = At<f32>(loc10, 0x24);
            f32 v43 = At<f32>(loc4, 0x0);
            f32 t105 = r4 * t103;
            f32 t106 = r3 * t103;
            u32 v44 = self->mUnk90;
            f32 t107 = t104 + t104;
            f32 t108 = t104 * t107;
            f32 t109 = t103 * t104;
            f32 t110 = r3 * t107;
            f32 t111 = r4 * t107;
            f32 t112 = 1.0f - t105;
            f32 t113 = 1.0f - t108;
            f32 t114 = t112 - t108;
            f32 t115 = t111 - t110;
            f32 t116 = t106 + t108;
            f32 t117 = t111 + t110;
            f32 t118 = t109 - t110;
            f32 t119 = t109 + t110;
            f32 t120 = t113 - t108;
            f32 t121 = t108 - t106;
            f32 t122 = t113 - t105;
            f32 t123 = v40 * t117;
            f32 t124 = __builtin_elementwise_fma(v30, t114, t123);
            [[gnu::nodebug]] f32 t125 = v40 * t118;
            [[gnu::nodebug]] f32 t126 = __builtin_elementwise_fma(v30, t116, t125);
            [[gnu::nodebug]] f32 t127 = t117 * v41;
            f32 t128 = __builtin_elementwise_fma(v31, t114, t127);
            f32 t129 = t117 * v42;
            f32 t130 = __builtin_elementwise_fma(v43, t114, t129);
            f32 t131 = t118 * v41;
            [[gnu::nodebug]] f32 t132 = t118 * v42;
            f32 t133 = __builtin_elementwise_fma(v31, t116, t131);
            f32 t134 = __builtin_elementwise_fma(v43, t116, t132);
            [[gnu::nodebug]] f32 t135 = v40 * t120;
            [[gnu::nodebug]] f32 t136 = __builtin_elementwise_fma(v30, t115, t135);
            f32 t137 = t120 * v41;
            f32 t138 = t120 * v42;
            f32 t139 = __builtin_elementwise_fma(v43, t115, t138);
            f32 t140 = __builtin_elementwise_fma(v33, t121, t124);
            f32 t141 = __builtin_elementwise_fma(v34, t121, t128);
            f32 t142 = __builtin_elementwise_fma(v35, t121, t130);
            [[gnu::nodebug]] f32 t143 = __builtin_elementwise_fma(v33, t122, t126);
            [[gnu::nodebug]] f32 t144 = __builtin_elementwise_fma(v31, t115, t137);
            [[gnu::nodebug]] f32 t145 = __builtin_elementwise_fma(v34, t122, t133);
            [[gnu::nodebug]] f32 t146 = __builtin_elementwise_fma(v35, t122, t134);
            [[gnu::nodebug]] f32 t147 = __builtin_elementwise_fma(v33, t119, t136);
            [[gnu::nodebug]] f32 t148 = __builtin_elementwise_fma(v35, t119, t139);
            [[gnu::nodebug]] f32 t149 = __builtin_elementwise_fma(v34, t119, t144);
            At<f32>(loc10, 0x0) = t140;
            At<f32>(loc10, 0x4) = t147;
            At<f32>(loc10, 0x8) = t143;
            f32 v45 = At<f32>(loc4, 0x4);
            At<f32>(loc10, 0x20) = t142;
            At<f32>(loc10, 0x24) = t148;
            f32 v46 = At<f32>(loc4, 0x8);
            At<f32>(loc10, 0x14) = t149;
            At<f32>(loc10, 0x18) = t145;
            At<f32>(loc10, 0xC) = v45;
            At<f32>(loc10, 0x10) = t141;
            At<f32>(loc10, 0x28) = t146;
            At<f32>(loc10, 0x2C) = v46;
            u64 m258;
            if ((u32)(v44 + 0x1u) == 0) {
                m258 = xj4_0;
            } else {
                u64 t150 = (u64)((u64)v44 & 0x1FFFFull);
                u64 t151 = (u64)((u64)(u64)a1 + (t150 << 4));
                u64 t152 = (u64)((u8*)t151) + 0x570160ull;
                u64 v47 = At<u64>((void*)t152, 0x0);
                u64 m235;
                if (v47 == 0) {
                    m235 = xj4_0;
                } else {
                    u32 v48 = At<u32>((void*)v47, 0x18);
                    u64 m212;
                    if (v48 != v44) {
                        m212 = xj4_0;
                    } else {
                        u32 v49 = (u32)At<u8>((void*)v47, 0x1C);
                        u32 t153 = (u32)(v49 & 0x6u);
                        u64 m189;
                        if (t153 != 0x2u) {
                            m189 = xj4_0;
                        } else {
                            u64 v50 = At<u64>((void*)v47, 0x0);
                            u64 v51 = At<u64>((void*)v50, 0x10);
                            u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v51)(v47, v46, t119, t146, t145, t140, v45, t144, t141);
                            u64 m168;
                            if ((u32)r5 != 0xA60A6693u) {
                                m168 = r5;
                            } else {
                                u64 r6 = Fn_7100216650(v47, a1, (loc10 + 0x0), 0x1, 0x0, 0x0);
                                m168 = r6;
                            }
                            m189 = m168;
                        }
                        m212 = m189;
                    }
                    m235 = m212;
                }
                m258 = m235;
            }
            m288 = m258;
        }
        m325 = m288;
    }
    return m325;
}
