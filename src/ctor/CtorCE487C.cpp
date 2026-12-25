// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Floats4f Fn_71001EDDCC(void*, u64, void*) __asm__("Fn_71001EDDCC");

struct ObjCE487C {
    u8 mPad0[0xFEC];
    f32 mUnkFEC;  // 0xFEC
    f32 mUnkFF0;  // 0xFF0
    f32 mUnkFF4;  // 0xFF4
    f32 mUnkFF8;  // 0xFF8
    f32 mUnkFFC;  // 0xFFC
    f32 mUnk1000;  // 0x1000
    u8 mPad1004[0xA0];
    f32 mUnk10A4;  // 0x10A4
    f32 mUnk10A8;  // 0x10A8
};

struct RetCE487C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

RetCE487C InitCE487C(ObjCE487C* self, u64 a1, u8* a2, f32 f0);

// 0x7100CE487C
RetCE487C InitCE487C(ObjCE487C* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 loc0[0x34];
    alignas(4) u8 loc34[0x5C];
    RetCE487C ret;
    f32 v0 = self->mUnk10A4;
    f32 v1 = G_71013BEF24;
    f32 t0 = v0 * f0;
    [[gnu::nodebug]] f32 t1 = t0 * v1;
    At<f32>(loc34, 0x0) = t1;
    Floats4f r0 = Fn_71001EDDCC((u8*)self + 0xFEC, a1, (loc34 + 0x0));
    f32 v2 = self->mUnkFEC;
    f32 v3 = self->mUnkFF0;
    f32 v4 = self->mUnkFF4;
    f32 t2 = v3 * r0.f2;
    f32 t3 = __builtin_elementwise_fma(r0.f1, v2, t2);
    [[gnu::nodebug]] f32 t4 = r0.f2 * v4;
    [[gnu::nodebug]] f32 t5 = __builtin_elementwise_fma(r0.f0, v2, t4);
    [[gnu::nodebug]] f32 t6 = v2 * r0.f3;
    f32 t7 = __builtin_elementwise_fma(r0.f0, v3, t6);
    f32 t8 = v3 * r0.f1;
    f32 t9 = __builtin_elementwise_fma(r0.f0, v4, t8);
    f32 t10 = __builtin_elementwise_fma(r0.f3, v4, t3);
    f32 t11 = __builtin_elementwise_fma(-(v3), r0.f3, t5);
    f32 t12 = __builtin_elementwise_fma(-(v4), r0.f1, t7);
    f32 t13 = __builtin_elementwise_fma(-(v2), r0.f2, t9);
    f32 t14 = r0.f1 * t10;
    f32 t15 = __builtin_elementwise_fma(t11, r0.f0, t14);
    f32 t16 = __builtin_elementwise_fma(-(t12), r0.f3, t15);
    f32 t17 = __builtin_elementwise_fma(r0.f2, t13, t16);
    u32 t18 = __builtin_bit_cast(u32, t17);
    v4f m29;
    f32 m27;
    f32 m30;
    if ((u32)(0x7F800000u & (u32)~t18) == 0) {
        m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m27 = 0.0f;
        m30 = 0.0f;
    } else {
        f32 t19 = r0.f2 * t10;
        f32 t20 = __builtin_elementwise_fma(t12, r0.f0, t19);
        f32 t21 = __builtin_elementwise_fma(-(t13), r0.f1, t20);
        f32 t22 = __builtin_elementwise_fma(r0.f3, t11, t21);
        u32 t23 = __builtin_bit_cast(u32, t22);
        v4f m20;
        f32 m18;
        f32 m21;
        if ((u32)(0x7F800000u & (u32)~t23) == 0) {
            m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m18 = 0.0f;
            m21 = 0.0f;
        } else {
            f32 t24 = r0.f3 * t10;
            f32 t25 = __builtin_elementwise_fma(t13, r0.f0, t24);
            f32 t26 = __builtin_elementwise_fma(-(t11), r0.f2, t25);
            f32 t27 = __builtin_elementwise_fma(r0.f1, t12, t26);
            u32 t28 = __builtin_bit_cast(u32, t27);
            v4f m12;
            f32 m10;
            f32 m13;
            if ((u32)(0x7F800000u & (u32)~t28) == 0) {
                m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m10 = 0.0f;
                m13 = 0.0f;
            } else {
                f32 t29 = t22 * t22;
                f32 t30 = __builtin_elementwise_fma(t17, t17, t29);
                f32 v5 = G_71013BE960;
                f32 t31 = __builtin_elementwise_fma(t27, t27, t30);
                v4f m4;
                f32 m2;
                f32 m5;
                if (!(t31 >= v5)) {
                    m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m2 = 0.0f;
                    m5 = 0.0f;
                } else {
                    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 1);
                    f64 t33 = __builtin_bit_cast(f64, (u64)t28);
                    v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                    v4f t35 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t32), 1));
                    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vget_low_f32(vaddq_f32(t36, t34)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vrsqrte_f32(vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t43)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                    v4f t46 = vmulxq_laneq_f32(t35, t45, 0);
                    f32 t47 = vgetq_lane_f32(t46, 2);
                    f32 t48 = vgetq_lane_f32(t46, 1);
                    m4 = t46;
                    m2 = t48;
                    m5 = t47;
                }
                m12 = m4;
                m10 = m2;
                m13 = m5;
            }
            m20 = m12;
            m18 = m10;
            m21 = m13;
        }
        m29 = m20;
        m27 = m18;
        m30 = m21;
    }
    self->mUnkFEC = vgetq_lane_f32(m29, 0);
    self->mUnkFF0 = m27;
    self->mUnkFF4 = m30;
    f32 v6 = At<f32>(a2, 0x0);
    f32 v7 = At<f32>(a2, 0x4);
    f32 v8 = At<f32>(a2, 0x8);
    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m29), 0);
    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m29), 1);
    At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, m27);
    At<u64>(loc0, 0x28) = 0x0;
    f32 t49 = v7 * 0.0f;
    f32 t50 = __builtin_elementwise_fma(v6, 0.0f, t49);
    f32 t51 = v8 + t50;
    f32 t52 = t51 * 0.0f;
    f32 t53 = t51 + t51;
    f32 t54 = v6 - t52;
    f32 t55 = v7 - t52;
    f32 v9 = self->mUnk10A8;
    f32 t56 = v8 - t53;
    f32 t57 = -(t54);
    f32 t58 = -(t55);
    f32 t59 = -(t56);
    At<f32>(loc34, 0x0) = t57;
    At<f32>(loc34, 0x4) = t58;
    f32 t60 = v9 * f0;
    At<f32>(loc34, 0x8) = t59;
    f32 t61 = t60 * v1;
    At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, m30);
    At<u64>(loc0, 0x8) = 0x0;
    At<f32>(loc34, 0x38) = t61;
    Floats4f r1 = Fn_71001EDDCC((u8*)self + 0xFF8, (u64)(u64)(loc34 + 0x0), (loc34 + 0x38));
    f32 v10 = self->mUnkFF8;
    f32 t62 = v10 * r1.f3;
    f32 v11 = self->mUnkFFC;
    f32 v12 = self->mUnk1000;
    f32 t63 = v11 * r1.f2;
    f32 t64 = __builtin_elementwise_fma(r1.f1, v10, t63);
    f32 t65 = r1.f2 * v12;
    f32 t66 = __builtin_elementwise_fma(r1.f0, v10, t65);
    f32 t67 = __builtin_elementwise_fma(r1.f0, v11, t62);
    f32 t68 = __builtin_elementwise_fma(r1.f3, v12, t64);
    f32 t69 = __builtin_elementwise_fma(-(v11), r1.f3, t66);
    f32 t70 = __builtin_elementwise_fma(-(v12), r1.f1, t67);
    f32 t71 = v11 * r1.f1;
    f32 t72 = __builtin_elementwise_fma(r1.f0, v12, t71);
    f32 t73 = __builtin_elementwise_fma(-(v10), r1.f2, t72);
    f32 t74 = r1.f1 * t68;
    f32 t75 = __builtin_elementwise_fma(t69, r1.f0, t74);
    f32 t76 = __builtin_elementwise_fma(-(t70), r1.f3, t75);
    f32 t77 = __builtin_elementwise_fma(r1.f2, t73, t76);
    u32 t78 = __builtin_bit_cast(u32, t77);
    v4f m58;
    f32 m57;
    f32 m59;
    v4f m60;
    v4f m63;
    v4f m61;
    if ((u32)(0x7F800000u & (u32)~t78) == 0) {
        u64 v13 = At<u64>(loc0, 0x10);  // cold
        u64 v14 = At<u64>(loc0, 0x18);  // cold
        u64 v15 = At<u64>(loc0, 0x20);  // cold
        u64 v16 = At<u64>(loc0, 0x28);  // cold
        u64 v17 = At<u64>(loc0, 0x0);  // cold
        u64 v18 = At<u64>(loc0, 0x8);  // cold
        m58 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m57 = 0.0f;  // cold
        m59 = 0.0f;  // cold
        m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16)));  // cold
        m63 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18)));  // cold
        m61 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14)));  // cold
    } else {
        f32 t79 = r1.f2 * t68;
        f32 t80 = __builtin_elementwise_fma(t70, r1.f0, t79);
        f32 t81 = __builtin_elementwise_fma(-(t73), r1.f1, t80);
        f32 t82 = __builtin_elementwise_fma(r1.f3, t69, t81);
        u32 t83 = __builtin_bit_cast(u32, t82);
        v4f m48;
        f32 m47;
        f32 m49;
        v4f m50;
        v4f m53;
        v4f m51;
        if ((u32)(0x7F800000u & (u32)~t83) == 0) {
            u64 v19 = At<u64>(loc0, 0x10);  // cold
            u64 v20 = At<u64>(loc0, 0x18);  // cold
            u64 v21 = At<u64>(loc0, 0x20);  // cold
            u64 v22 = At<u64>(loc0, 0x28);  // cold
            u64 v23 = At<u64>(loc0, 0x0);  // cold
            u64 v24 = At<u64>(loc0, 0x8);  // cold
            m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m47 = 0.0f;  // cold
            m49 = 0.0f;  // cold
            m50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22)));  // cold
            m53 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24)));  // cold
            m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20)));  // cold
        } else {
            f32 t84 = r1.f3 * t68;
            f32 t85 = __builtin_elementwise_fma(t73, r1.f0, t84);
            u64 v25 = At<u64>(loc0, 0x0);
            u64 v26 = At<u64>(loc0, 0x8);
            u64 v27 = At<u64>(loc0, 0x10);
            u64 v28 = At<u64>(loc0, 0x18);
            u64 v29 = At<u64>(loc0, 0x20);
            u64 v30 = At<u64>(loc0, 0x28);
            f32 t86 = __builtin_elementwise_fma(-(t69), r1.f2, t85);
            f32 t87 = __builtin_elementwise_fma(r1.f1, t70, t86);
            u32 t88 = __builtin_bit_cast(u32, t87);
            v4f m42;
            f32 m41;
            f32 m43;
            if ((u32)(0x7F800000u & (u32)~t88) == 0) {
                m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m41 = 0.0f;  // cold
                m43 = 0.0f;  // cold
            } else {
                f32 t89 = t82 * t82;
                f32 t90 = __builtin_elementwise_fma(t77, t77, t89);
                f32 v31 = G_71013BE960;
                f32 t91 = __builtin_elementwise_fma(t87, t87, t90);
                v4f m36;
                f32 m35;
                f32 m37;
                if (!(t91 >= v31)) {
                    m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m35 = 0.0f;
                    m37 = 0.0f;
                } else {
                    v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 1);
                    f64 t93 = __builtin_bit_cast(f64, (u64)t88);
                    v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
                    v4f t95 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t93, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t92), 1));
                    v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t93, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t93, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t97 = vcombine_f32(vget_low_f32(vaddq_f32(t96, t94)), vdup_n_f32(0));
                    v4f t98 = vcombine_f32(vpadd_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
                    v4f t99 = vcombine_f32(vrsqrte_f32(vget_low_f32(t98)), vdup_n_f32(0));
                    v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                    v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
                    v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
                    v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                    v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t103)), vdup_n_f32(0));
                    v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                    v4f t106 = vmulxq_laneq_f32(t95, t105, 0);
                    f32 t107 = vgetq_lane_f32(t106, 2);
                    f32 t108 = vgetq_lane_f32(t106, 1);
                    m36 = t106;
                    m35 = t107;
                    m37 = t108;
                }
                m42 = m36;
                m41 = m35;
                m43 = m37;
            }
            m48 = m42;
            m47 = m41;
            m49 = m43;
            m50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30)));
            m53 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26)));
            m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28)));
        }
        m58 = m48;
        m57 = m47;
        m59 = m49;
        m60 = m50;
        m63 = m53;
        m61 = m51;
    }
    self->mUnkFF8 = vgetq_lane_f32(m58, 0);
    self->mUnk1000 = m57;
    self->mUnkFFC = m59;
    f32 t109 = m57 * -0.0f;
    f32 t110 = __builtin_elementwise_fma(vgetq_lane_f32(m58, 0), 0.0f, t109);
    f32 t111 = m59 * -0.0f;
    f32 t112 = vgetq_lane_f32(m60, 0) * -0.0f;
    f32 t113 = m57 + t111;
    v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t110, vdupq_n_f32(0), 0), 1);
    v4f t115 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t116 = __builtin_elementwise_fma(m59, 0.0f, -(vgetq_lane_f32(m58, 0)));
    v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m59, vdupq_n_f32(0), 0), 0), t114, 2);
    v4f t118 = vsetq_lane_f32(vgetq_lane_f32(m58, 0), t115, 2);
    v4f t119 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t120 = vgetq_lane_f32(m63, 0) * -0.0f;
    f32 t121 = __builtin_elementwise_fma(vgetq_lane_f32(m61, 0), 0.0f, t120);
    f32 t122 = __builtin_elementwise_fma(vgetq_lane_f32(m60, 0), 0.0f, -(vgetq_lane_f32(m61, 0)));
    f32 t123 = vgetq_lane_f32(m63, 0) + t112;
    v4f t124 = vsetq_lane_f32(0.0f, t117, 3);
    v4f t125 = vmulq_laneq_f32(t118, vsetq_lane_f32(t123, vdupq_n_f32(0), 0), 0);
    v4f t126 = vfmaq_f32(t125, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t124);
    v4f t127 = vmulq_laneq_f32(t118, vsetq_lane_f32(t121, vdupq_n_f32(0), 0), 0);
    v4f t128 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m57, vdupq_n_f32(0), 0), 0), t119, 2);
    v4f t129 = vfmaq_laneq_f32(t126, t128, m61, 0);
    v4f t130 = vaddq_f32(t127, t124);
    v4f t131 = vfmaq_laneq_f32(t130, t128, m60, 0);
    v4f t132 = vmulq_laneq_f32(t118, vsetq_lane_f32(t122, vdupq_n_f32(0), 0), 0);
    v4f t133 = vfmaq_f32(t132, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t124);
    v4f t134 = vfmaq_laneq_f32(t133, t128, m63, 0);
    v4f t135 = vaddq_f32(t129, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t136 = vaddq_f32(t134, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t137 = vaddq_f32(t131, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    ret.mUnk20 = vgetq_lane_u64(vreinterpretq_u64_f32(t136), 0);
    ret.mUnk28 = vgetq_lane_u64(vreinterpretq_u64_f32(t136), 1);
    ret.mUnk00 = vgetq_lane_u64(vreinterpretq_u64_f32(t135), 0);
    ret.mUnk08 = vgetq_lane_u64(vreinterpretq_u64_f32(t135), 1);
    ret.mUnk10 = vgetq_lane_u64(vreinterpretq_u64_f32(t137), 0);
    ret.mUnk18 = vgetq_lane_u64(vreinterpretq_u64_f32(t137), 1);
    return ret;
}
