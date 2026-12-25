// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE538 __asm__("g_71013BE538");
extern const f32 G_71013BE6E8 __asm__("g_71013BE6E8");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013CE8BC[] __asm__("g_71013CE8BC");
u64 Fn_710003225C(void*, void*) __asm__("Fn_710003225C");
u64 Fn_Init32078(void*, void*) __asm__("_Z9Init32078P8Obj32078Ph");
u64 Fn_Init32BDC(void*, void*) __asm__("_Z9Init32BDCP8Obj32BDCm");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj2615C0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

u32 Get2615C0(Obj2615C0* self, u64 a1, u8* a2);

// 0x71002615C0
u32 Get2615C0(Obj2615C0* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x130];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x38);
    Floats3f r0 = ((Floats3f (*)(void*))v1)(a2);
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk0C;
    f32 t0 = v2 + v3;
    f32 v4 = self->mUnk18;
    f32 v5 = G_71013BE6E8;
    f32 t1 = t0 + v4;
    f32 t2 = t1 * v5;
    f32 t3 = r0.f0 - t2;
    u32 t4 = __builtin_bit_cast(u32, t3);
    u32 m95;
    if ((u32)(0x7F800000u & (u32)~t4) == 0) {
        goto tail0;
    }
    {
        f32 v6 = self->mUnk04;
        f32 v7 = self->mUnk10;
        f32 t5 = v6 + v7;
        f32 v8 = self->mUnk1C;
        f32 t6 = t5 + v8;
        f32 t7 = t6 * v5;
        f32 t8 = r0.f1 - t7;
        u32 t9 = __builtin_bit_cast(u32, t8);
        if ((u32)(0x7F800000u & (u32)~t9) == 0) {
            goto tail0;
        }
        f32 v9 = self->mUnk08;
        f32 v10 = self->mUnk14;
        f32 t10 = v9 + v10;
        f32 v11 = self->mUnk20;
        f32 t11 = t10 + v11;
        f32 t12 = t11 * v5;
        f32 t13 = r0.f2 - t12;
        u32 t14 = __builtin_bit_cast(u32, t13);
        if ((u32)(0x7F800000u & (u32)~t14) == 0) {
            goto tail0;
        }
        f32 t15 = t8 * t8;
        f32 t16 = __builtin_elementwise_fma(t3, t3, t15);
        At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t13);
        At<u64>(frame, 0x18) = 0x0;
        At<f32>(frame, 0x20) = v6;
        At<f32>(frame, 0x24) = v4;
        f32 t17 = __builtin_elementwise_fma(t13, t13, t16);
        f32 v12 = G_71013BE960;
        At<f32>(frame, 0x28) = v3;
        At<f32>(frame, 0x2C) = v2;
        At<f32>(frame, 0x30) = v5;
        u32 m49;
        if (!(t17 >= v12)) {
            m49 = 0x1;
        } else {
            v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 1);
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 1);
            Fn_memset((frame + 0x40), 0x0, 0x44);
            u64 v13 = At<u64>(frame, 0x0);
            u64 v14 = At<u64>(frame, 0x8);
            u64 v15 = At<u64>(frame, 0x10);
            u64 v16 = At<u64>(frame, 0x18);
            f32 t19 = v9 - t12;
            f32 t20 = v8 - t7;
            f32 v17 = At<f32>(frame, 0x20);
            f32 v18 = At<f32>(frame, 0x24);
            f32 v19 = At<f32>(frame, 0x28);
            f32 v20 = At<f32>(frame, 0x2C);
            v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            u64 v21 = At<u64>(a2, 0x0);
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))))), vdup_n_f32(0));
            u64 v22 = At<u64>((void*)v21, 0x40);
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vget_low_f32(vaddq_f32(t23, t22)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vpadd_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
            f32 t32 = v7 - t7;
            v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14)))), 1));
            v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
            f32 t35 = v20 - t2;
            f32 t36 = v17 - t7;
            v4f t37 = vmulxq_laneq_f32(t33, t34, 0);
            f32 t38 = v19 - t2;
            f32 t39 = vgetq_lane_f32(t37, 1);
            f32 t40 = t36 * vgetq_lane_f32(t37, 1);
            f32 t41 = __builtin_elementwise_fma(t35, vgetq_lane_f32(t37, 0), t40);
            f32 t42 = v10 - t12;
            f32 t43 = t32 * vgetq_lane_f32(t37, 1);
            f32 t44 = __builtin_elementwise_fma(t38, vgetq_lane_f32(t37, 0), t43);
            f32 t45 = v18 - t2;
            f32 t46 = __builtin_elementwise_fma(t19, vgetq_lane_f32(t37, 2), t41);
            f32 t47 = vgetq_lane_f32(t37, 2);
            f32 t48 = __builtin_elementwise_fma(t42, vgetq_lane_f32(t37, 2), t44);
            f32 t49 = v11 - t12;
            f32 t50 = t20 * t39;
            f32 t51 = __builtin_elementwise_fma(t45, vgetq_lane_f32(t37, 0), t50);
            f32 t52 = -(vgetq_lane_f32(t37, 0));
            f32 t53 = __builtin_elementwise_fma(t49, t47, t51);
            f32 t54 = (!(t48 > t46)) ? t46 : t48;
            f32 t55 = (!(t48 > t46)) ? v20 : v19;
            f32 t56 = (!(t48 > t46)) ? v17 : v7;
            f32 t57 = (!(t48 > t46)) ? v9 : v10;
            f32 t58 = -(t39);
            f32 t59 = -(t47);
            f32 t60 = (t53 > t54) ? v18 : t55;
            f32 t61 = (t53 > t54) ? v8 : t56;
            f32 t62 = (t53 > t54) ? v11 : t57;
            At<f32>(frame, 0x90) = t52;
            At<f32>(frame, 0x94) = t58;
            At<f32>(frame, 0x98) = t59;
            Floats3f r2 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v22)(a2, a1, (frame + 0x90), t52, t58, t59, t55, t56, t39, t57, t47);
            f32 t63 = t60 - r2.f0;
            f32 t64 = t61 - r2.f1;
            f32 t65 = t62 - r2.f2;
            f32 v23 = G_71013BE538;
            At<u32>(frame, 0x74) = 0x1;
            f32 t66 = -(t63);
            f32 t67 = -(t64);
            f32 t68 = -(t65);
            At<f32>(frame, 0x34) = t63;
            At<f32>(frame, 0x38) = t64;
            At<f32>(frame, 0x3C) = t65;
            At<f32>(frame, 0x90) = t66;
            At<f32>(frame, 0x94) = t67;
            At<f32>(frame, 0x98) = t68;
            u32 m28;
            f32 l0 = t63;
            u64 l1 = 0x22;
            for (;;) {
                f32 v24 = At<f32>(frame, 0x90);
                f32 v25 = At<f32>(frame, 0x94);
                f32 t69 = v25 * v25;
                f32 t70 = __builtin_elementwise_fma(v24, v24, t69);
                f32 v26 = At<f32>(frame, 0x98);
                f32 t71 = __builtin_elementwise_fma(v26, v26, t70);
                if (t71 <= v23) {
                    goto tail0;
                } else {
                    f64 v27 = At<f64>(frame, 0x90);
                    f32 v28 = self->mUnk10;
                    f32 v29 = self->mUnk14;
                    f32 v30 = At<f32>(frame, 0x30);
                    f32 v31 = self->mUnk18;
                    f32 v32 = self->mUnk1C;
                    v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v26, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t74 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t72), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0))), 1));
                    v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                    v4f t76 = vcombine_f32(vget_low_f32(vaddq_f32(t75, t73)), vdup_n_f32(0));
                    v4f t77 = vcombine_f32(vpadd_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                    v4f t78 = vcombine_f32(vrsqrte_f32(vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                    v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
                    v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                    v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
                    f32 v33 = self->mUnk08;
                    f32 v34 = self->mUnk0C;
                    f32 t85 = v33 + v29;
                    v4f t86 = vmulxq_laneq_f32(t74, t84, 0);
                    u64 t87 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t86), 0));
                    f32 v35 = self->mUnk00;
                    f32 v36 = self->mUnk04;
                    f32 t88 = v35 + v34;
                    f32 t89 = v36 + v28;
                    At<f32>(frame, 0x98) = vgetq_lane_f32(t86, 2);
                    At<f64>(frame, 0x90) = vgetq_lane_f64(vreinterpretq_f64_f32(t86), 0);
                    f32 t90 = t89 + v32;
                    f32 t91 = t88 + v31;
                    f32 v37 = self->mUnk20;
                    u64 t92 = (u64)(t87 >> 32);
                    f32 t93 = __builtin_bit_cast(f32, (u32)t87);
                    f32 t94 = __builtin_bit_cast(f32, (u32)t92);
                    f32 t95 = t85 + v37;
                    f32 t96 = t91 * v30;
                    f32 t97 = t90 * v30;
                    f32 t98 = t95 * v30;
                    f32 t99 = v35 - t96;
                    f32 t100 = v36 - t97;
                    f32 t101 = t100 * t94;
                    f32 t102 = __builtin_elementwise_fma(t99, t93, t101);
                    f32 t103 = v33 - t98;
                    f32 t104 = v34 - t96;
                    f32 t105 = v29 - t98;
                    f32 t106 = __builtin_elementwise_fma(t103, vgetq_lane_f32(t86, 2), t102);
                    f32 t107 = v28 - t97;
                    f32 t108 = t107 * t94;
                    f32 t109 = __builtin_elementwise_fma(t104, t93, t108);
                    f32 t110 = __builtin_elementwise_fma(t105, vgetq_lane_f32(t86, 2), t109);
                    f32 m2;
                    f32 m0;
                    f32 m1;
                    f32 m3;
                    if (!(t110 > t106)) {
                        m2 = t106;
                        m0 = v35;
                        m1 = v36;
                        m3 = v33;
                    } else {
                        m2 = t110;
                        m0 = v34;
                        m1 = v28;
                        m3 = v29;
                    }
                    f32 t111 = v31 - t96;
                    f32 t112 = v32 - t97;
                    u64 v38 = At<u64>(a2, 0x0);
                    f32 t113 = vgetq_lane_f32(t86, 2);
                    f32 t114 = v37 - t98;
                    u64 v39 = At<u64>((void*)v38, 0x40);
                    f32 t115 = t112 * t94;
                    f32 t116 = __builtin_elementwise_fma(t111, t93, t115);
                    f32 t117 = __builtin_elementwise_fma(t114, t113, t116);
                    f32 t118 = -(t93);
                    f32 t119 = (t117 > m2) ? v31 : m0;
                    f32 t120 = (t117 > m2) ? v32 : m1;
                    f32 t121 = -(t94);
                    f32 t122 = -(t113);
                    f32 t123 = (t117 > m2) ? v37 : m3;
                    At<f32>(frame, 0x84) = t118;
                    At<f32>(frame, 0x88) = t121;
                    At<f32>(frame, 0x8C) = t122;
                    Floats3f r3 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v39)(a2, a1, (frame + 0x84), t118, t121, t122, m3, v31, v32, v37, t111);
                    f32 t124 = t119 - r3.f0;
                    f32 t125 = t120 - r3.f1;
                    f32 t126 = t123 - r3.f2;
                    f32 t127 = t125 * t94;
                    f32 t128 = __builtin_elementwise_fma(t124, t93, t127);
                    f32 t129 = __builtin_elementwise_fma(t126, t113, t128);
                    if (t129 < 0.0f) {
                        m28 = 0x0;
                        break;
                    } else {
                        u64 v40 = (u64)(s32)At<u32>(frame, 0x74);
                        u64 t130 = (u64)((u64)(u64)((frame + 0x34)) + (v40 << 4));
                        At<f32>((void*)t130, 0x0) = t124;
                        At<f32>((void*)t130, 0x4) = t125;
                        At<f32>((void*)t130, 0x8) = t126;
                        u32 v41 = At<u32>(frame, 0x74);
                        u32 t131 = (u32)(v41 + 0x1u);
                        At<u32>(frame, 0x74) = t131;
                        if (v41 > 0x3u) {
                            goto tail2;
                        } else {
                            switch (v41) {
                            case 3:
                                {
                                    u64 r4 = Fn_Init32BDC((frame + 0x34), (frame + 0x90));
                                    if ((((u32)r4 >> 0) & 1) != 0) {
                                        goto tail0;
                                    } else {
                                        goto tail2;
                                    }
                                }
                            case 1:
                                {
                                    u64 r5 = Fn_Init32078((frame + 0x34), (frame + 0x90));
                                    if ((((u32)r5 >> 0) & 1) == 0) {
                                        goto tail2;
                                    } else {
                                        goto tail0;
                                    }
                                }
                            case 2:
                                {
                                    u64 r6 = Fn_710003225C((frame + 0x34), (frame + 0x90));
                                    if ((((u32)r6 >> 0) & 1) == 0) {
                                        goto tail2;
                                    } else {
                                        goto tail0;
                                    }
                                }
                            case 0:
                                {
                                    f32 v42 = At<f32>(frame, 0x34);
                                    f32 v43 = At<f32>(frame, 0x38);
                                    f32 v44 = At<f32>(frame, 0x78);
                                    f32 t132 = v44 - v42;
                                    f32 v45 = At<f32>(frame, 0x7C);
                                    f32 v46 = At<f32>(frame, 0x80);
                                    f32 v47 = At<f32>(frame, 0x3C);
                                    f32 t133 = v45 - v43;
                                    At<f32>(frame, 0x90) = t132;
                                    At<f32>(frame, 0x94) = t133;
                                    f32 t134 = v46 - v47;
                                    At<f32>(frame, 0x98) = t134;
                                    goto tail2;
                                }
                            }
                        }
                        tail2:;
                        {
                            u32 t135 = (u32)((u32)l1 - 0x1u);
                            if ((u32)l1 == 0x1u) {
                                m28 = t135;
                                break;
                            } else {
                                u32 v48 = At<u32>(frame, 0x74);
                                if (v48 != 0x4u) {
                                    l1 = (u64)t135;
                                    continue;
                                } else {
                                    goto tail0;
                                }
                            }
                        }
                    }
                }
            }
            m49 = m28;
        }
        m95 = m49;
        goto tail4;
    }
    tail0:;
    {
        m95 = 0x1;
    }
    tail4:;
    return m95;
}
