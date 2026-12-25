// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern const f32 G_71013BE538 __asm__("g_71013BE538");
extern const f32 G_71013BE6E8 __asm__("g_71013BE6E8");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
u64 Fn_710003225C(void*, void*) __asm__("Fn_710003225C");
u64 Fn_Init32078(void*, void*) __asm__("_Z9Init32078P8Obj32078Ph");
u64 Fn_Init32BDC(void*, void*) __asm__("_Z9Init32BDCP8Obj32BDCm");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj3304E0 {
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

u32 Init3304E0(Obj3304E0* self, u64 a1, u8* a2, f32 f0, f32 f1);

// 0x71003304E0
u32 Init3304E0(Obj3304E0* self, u64 a1, u8* a2, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x140];
    u64 v0 = At<u64>(a2, 0x0);
    At<f32>(frame, 0x40) = f1;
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
    u32 m8;
    if ((u32)(0x7F800000u & (u32)~t4) == 0) {
        m8 = 0x1;
    } else {
        f32 v6 = self->mUnk04;
        f32 v7 = self->mUnk10;
        f32 t5 = v6 + v7;
        f32 v8 = self->mUnk1C;
        f32 t6 = t5 + v8;
        f32 t7 = t6 * v5;
        f32 t8 = r0.f1 - t7;
        u32 t9 = __builtin_bit_cast(u32, t8);
        u32 m7;
        if ((u32)(0x7F800000u & (u32)~t9) == 0) {
            m7 = 0x1;
        } else {
            f32 v9 = self->mUnk08;
            f32 v10 = self->mUnk14;
            f32 t10 = v9 + v10;
            f32 v11 = self->mUnk20;
            f32 t11 = t10 + v11;
            f32 t12 = t11 * v5;
            f32 t13 = r0.f2 - t12;
            u32 t14 = __builtin_bit_cast(u32, t13);
            u32 m6;
            if ((u32)(0x7F800000u & (u32)~t14) == 0) {
                m6 = 0x1;
            } else {
                f32 t15 = t8 * t8;
                f32 t16 = __builtin_elementwise_fma(t3, t3, t15);
                At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t13);
                At<u64>(frame, 0x18) = 0x0;
                At<f32>(frame, 0x28) = v11;
                At<f32>(frame, 0x2C) = v7;
                f32 t17 = __builtin_elementwise_fma(t13, t13, t16);
                f32 v12 = G_71013BE960;
                At<f32>(frame, 0x30) = v6;
                At<f32>(frame, 0x34) = v8;
                At<f32>(frame, 0x38) = v3;
                At<f32>(frame, 0x3C) = v2;
                u32 m5;
                if (!(t17 >= v12)) {
                    m5 = 0x1;
                } else {
                    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 1);
                    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0);
                    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 1);
                    Fn_memset((frame + 0x50), 0x0, 0x44);
                    u64 v13 = At<u64>(frame, 0x0);
                    u64 v14 = At<u64>(frame, 0x8);
                    u64 v15 = At<u64>(frame, 0x10);
                    u64 v16 = At<u64>(frame, 0x18);
                    f32 t19 = v9 - t12;
                    f32 t20 = v10 - t12;
                    f32 v17 = At<f32>(frame, 0x38);
                    f32 v18 = At<f32>(frame, 0x3C);
                    f32 v19 = At<f32>(frame, 0x2C);
                    f32 v20 = At<f32>(frame, 0x30);
                    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t22 = v20 - t7;
                    f32 v21 = At<f32>(frame, 0x28);
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))))), vdup_n_f32(0));
                    u64 v22 = At<u64>(a2, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x40);
                    v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14)))), 1));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vrsqrte_f32(vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t32)), vdup_n_f32(0));
                    f32 t34 = v18 - t2;
                    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                    v4f t36 = vmulxq_laneq_f32(t24, t35, 0);
                    f32 t37 = t22 * vgetq_lane_f32(t36, 1);
                    f32 t38 = __builtin_elementwise_fma(t34, vgetq_lane_f32(t36, 0), t37);
                    f32 t39 = v17 - t2;
                    f32 t40 = __builtin_elementwise_fma(t19, vgetq_lane_f32(t36, 2), t38);
                    f32 t41 = v19 - t7;
                    f32 t42 = vgetq_lane_f32(t36, 1);
                    f32 t43 = vgetq_lane_f32(t36, 2);
                    f32 t44 = t41 * vgetq_lane_f32(t36, 1);
                    f32 t45 = __builtin_elementwise_fma(t39, vgetq_lane_f32(t36, 0), t44);
                    f32 t46 = __builtin_elementwise_fma(t20, vgetq_lane_f32(t36, 2), t45);
                    f32 t47 = (!(t46 > t40)) ? v20 : v19;
                    f32 v24 = At<f32>(frame, 0x34);
                    f32 t48 = (!(t46 > t40)) ? v18 : v17;
                    f32 t49 = v4 - t2;
                    f32 t50 = v21 - t12;
                    f32 t51 = (!(t46 > t40)) ? t40 : t46;
                    f32 t52 = (!(t46 > t40)) ? v9 : v10;
                    f32 t53 = v24 - t7;
                    f32 t54 = t53 * t42;
                    f32 t55 = __builtin_elementwise_fma(t49, vgetq_lane_f32(t36, 0), t54);
                    f32 t56 = t43 * f0;
                    f32 t57 = __builtin_elementwise_fma(t50, t43, t55);
                    f32 t58 = -(t43);
                    At<f32>(frame, 0xA8) = t58;
                    f32 t59 = t42 * f0;
                    f32 t60 = -(t42);
                    f32 t61 = (t57 > t51) ? v24 : t47;
                    f32 t62 = vgetq_lane_f32(t36, 0) * f0;
                    f32 t63 = (t57 > t51) ? v4 : t48;
                    f32 t64 = (t57 > t51) ? v21 : t52;
                    f32 t65 = -(vgetq_lane_f32(t36, 0));
                    f32 t66 = t59 + t61;
                    f32 t67 = t56 + t64;
                    At<f32>(frame, 0xA0) = t65;
                    At<f32>(frame, 0xA4) = t60;
                    f32 t68 = t62 + t63;
                    Floats3f r2 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v23)(a2, a1, (frame + 0xA0), t65, t58, t60, t63, t61, t64, t62, t59);
                    f32 v25 = At<f32>(frame, 0xA0);
                    f32 v26 = At<f32>(frame, 0xA4);
                    f32 v27 = At<f32>(frame, 0x40);
                    At<u32>(frame, 0x84) = 0x1;
                    f32 v28 = At<f32>(frame, 0xA8);
                    f32 t69 = v25 * v27;
                    f32 t70 = v26 * v27;
                    f32 t71 = v28 * v27;
                    f32 t72 = r2.f0 + t69;
                    f32 t73 = r2.f1 + t70;
                    f32 t74 = r2.f2 + t71;
                    f32 t75 = t68 - t72;
                    f32 t76 = t66 - t73;
                    f32 t77 = t67 - t74;
                    f32 t78 = -(t75);
                    At<f32>(frame, 0x44) = t75;
                    At<f32>(frame, 0x48) = t76;
                    f32 v29 = G_71013BE538;
                    f32 t79 = -(t76);
                    f32 t80 = -(t77);
                    At<f32>(frame, 0x4C) = t77;
                    At<f32>(frame, 0xA0) = t78;
                    At<f32>(frame, 0xA4) = t79;
                    At<f32>(frame, 0xA8) = t80;
                    At<f32>(frame, 0x3C) = v29;
                    u32 m4;
                    f32 l0 = v29;
                    u64 l1 = 0x22;
                    for (;;) {
                        f32 v30 = At<f32>(frame, 0xA0);
                        f32 v31 = At<f32>(frame, 0xA4);
                        f32 t81 = v31 * v31;
                        f32 v32 = At<f32>(frame, 0x3C);
                        f32 t82 = __builtin_elementwise_fma(v30, v30, t81);
                        f32 v33 = At<f32>(frame, 0xA8);
                        f32 t83 = __builtin_elementwise_fma(v33, v33, t82);
                        if (t83 <= v32) {
                            m4 = 0x1;
                            break;
                        } else {
                            f64 v34 = At<f64>(frame, 0xA0);
                            f32 v35 = self->mUnk10;
                            f32 v36 = self->mUnk14;
                            f32 v37 = self->mUnk18;
                            f32 v38 = self->mUnk1C;
                            v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t86 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t84), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0))), 1));
                            v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                            v4f t88 = vcombine_f32(vget_low_f32(vaddq_f32(t87, t85)), vdup_n_f32(0));
                            v4f t89 = vcombine_f32(vpadd_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                            v4f t90 = vcombine_f32(vrsqrte_f32(vget_low_f32(t89)), vdup_n_f32(0));
                            v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
                            v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
                            v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
                            v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
                            v4f t95 = vcombine_f32(vrsqrts_f32(vget_low_f32(t89), vget_low_f32(t94)), vdup_n_f32(0));
                            v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
                            f32 v39 = self->mUnk08;
                            f32 v40 = self->mUnk0C;
                            f32 t97 = v39 + v36;
                            v4f t98 = vmulxq_laneq_f32(t86, t96, 0);
                            u64 t99 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t98), 0));
                            f32 v41 = self->mUnk00;
                            f32 v42 = self->mUnk04;
                            f32 t100 = v41 + v40;
                            f32 t101 = v42 + v35;
                            At<f32>(frame, 0xA8) = vgetq_lane_f32(t98, 2);
                            At<f64>(frame, 0xA0) = vgetq_lane_f64(vreinterpretq_f64_f32(t98), 0);
                            f32 t102 = t101 + v38;
                            f32 t103 = t100 + v37;
                            f32 v43 = self->mUnk20;
                            u64 t104 = (u64)(t99 >> 32);
                            f32 t105 = __builtin_bit_cast(f32, (u32)t99);
                            f32 t106 = __builtin_bit_cast(f32, (u32)t104);
                            f32 t107 = t97 + v43;
                            f32 t108 = t103 * v5;
                            f32 t109 = t102 * v5;
                            f32 t110 = t107 * v5;
                            f32 t111 = v41 - t108;
                            f32 t112 = v42 - t109;
                            f32 t113 = t112 * t106;
                            f32 t114 = __builtin_elementwise_fma(t111, t105, t113);
                            f32 t115 = v39 - t110;
                            f32 t116 = v40 - t108;
                            f32 t117 = v36 - t110;
                            f32 t118 = __builtin_elementwise_fma(t115, vgetq_lane_f32(t98, 2), t114);
                            f32 t119 = v35 - t109;
                            f32 t120 = t119 * t106;
                            f32 t121 = __builtin_elementwise_fma(t116, t105, t120);
                            f32 t122 = __builtin_elementwise_fma(t117, vgetq_lane_f32(t98, 2), t121);
                            f32 m2;
                            f32 m0;
                            f32 m1;
                            f32 m3;
                            if (!(t122 > t118)) {
                                m2 = t118;
                                m0 = v41;
                                m1 = v42;
                                m3 = v39;
                            } else {
                                m2 = t122;
                                m0 = v40;
                                m1 = v35;
                                m3 = v36;
                            }
                            f32 t123 = vgetq_lane_f32(t98, 2);
                            f32 t124 = v37 - t108;
                            f32 t125 = v38 - t109;
                            f32 t126 = v43 - t110;
                            u64 v44 = At<u64>(a2, 0x0);
                            u64 v45 = At<u64>((void*)v44, 0x40);
                            f32 t127 = t125 * t106;
                            f32 t128 = __builtin_elementwise_fma(t124, t105, t127);
                            f32 t129 = __builtin_elementwise_fma(t126, t123, t128);
                            f32 t130 = (t129 > m2) ? v37 : m0;
                            f32 t131 = (t129 > m2) ? v38 : m1;
                            f32 t132 = (t129 > m2) ? v43 : m3;
                            f32 t133 = t105 * f0;
                            f32 t134 = t106 * f0;
                            f32 t135 = t123 * f0;
                            f32 t136 = t133 + t130;
                            f32 t137 = t134 + t131;
                            f32 t138 = t135 + t132;
                            f32 t139 = -(t105);
                            f32 t140 = -(t106);
                            f32 t141 = -(t123);
                            At<f32>(frame, 0x94) = t139;
                            At<f32>(frame, 0x98) = t140;
                            At<f32>(frame, 0x9C) = t141;
                            Floats3f r3 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v45)(a2, a1, (frame + 0x94), t139, t140, t141, t133, t134, t135, v43, t127);
                            f32 v46 = At<f32>(frame, 0x94);
                            f32 v47 = At<f32>(frame, 0x98);
                            f32 v48 = At<f32>(frame, 0x40);
                            f32 t142 = v46 * v48;
                            f32 v49 = At<f32>(frame, 0x9C);
                            f32 t143 = v47 * v48;
                            f32 t144 = v49 * v48;
                            f32 t145 = r3.f0 + t142;
                            f32 t146 = r3.f1 + t143;
                            f32 t147 = r3.f2 + t144;
                            f32 t148 = t136 - t145;
                            f32 t149 = t137 - t146;
                            f32 t150 = t138 - t147;
                            f32 t151 = t149 * t106;
                            f32 t152 = __builtin_elementwise_fma(t148, t105, t151);
                            f32 t153 = __builtin_elementwise_fma(t150, t123, t152);
                            if (t153 < 0.0f) {
                                m4 = 0x0;
                                break;
                            } else {
                                u64 v50 = (u64)(s32)At<u32>(frame, 0x84);
                                u64 t154 = (u64)((u64)(u64)((frame + 0x44)) + (v50 << 4));
                                At<f32>((void*)t154, 0x0) = t148;
                                At<f32>((void*)t154, 0x4) = t149;
                                At<f32>((void*)t154, 0x8) = t150;
                                u32 v51 = At<u32>(frame, 0x84);
                                u32 t155 = (u32)(v51 + 0x1u);
                                At<u32>(frame, 0x84) = t155;
                                if (v51 > 0x3u) {
                                    u32 t156 = (u32)((u32)l1 - 0x1u);
                                    if ((u32)l1 == 0x1u) {
                                        m4 = t156;
                                        break;
                                    } else {
                                        u32 v52 = At<u32>(frame, 0x84);
                                        if (v52 != 0x4u) {
                                            f32 nl0 = t148;
                                            u64 nl1 = (u64)t156;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m4 = 0x1;
                                            break;
                                        }
                                    }
                                } else {
                                    switch (v51) {
                                    case 3:
                                        {
                                            u64 r4 = Fn_Init32BDC((frame + 0x44), (frame + 0xA0));
                                            if ((((u32)r4 >> 0) & 1) != 0) {
                                                m4 = 0x1;
                                                goto brk0;
                                            } else {
                                                u32 t157 = (u32)((u32)l1 - 0x1u);
                                                if ((u32)l1 == 0x1u) {
                                                    m4 = t157;
                                                    goto brk0;
                                                } else {
                                                    u32 v53 = At<u32>(frame, 0x84);
                                                    if (v53 != 0x4u) {
                                                        l1 = (u64)t157;
                                                        continue;
                                                    } else {
                                                        m4 = 0x1;
                                                        goto brk0;
                                                    }
                                                }
                                            }
                                        }
                                    case 1:
                                        {
                                            u64 r5 = Fn_Init32078((frame + 0x44), (frame + 0xA0));
                                            if ((((u32)r5 >> 0) & 1) == 0) {
                                                u32 t158 = (u32)((u32)l1 - 0x1u);
                                                if ((u32)l1 == 0x1u) {
                                                    m4 = t158;
                                                    goto brk0;
                                                } else {
                                                    u32 v54 = At<u32>(frame, 0x84);
                                                    if (v54 != 0x4u) {
                                                        l1 = (u64)t158;
                                                        continue;
                                                    } else {
                                                        m4 = 0x1;
                                                        goto brk0;
                                                    }
                                                }
                                            } else {
                                                m4 = 0x1;
                                                goto brk0;
                                            }
                                        }
                                    case 2:
                                        {
                                            u64 r6 = Fn_710003225C((frame + 0x44), (frame + 0xA0));
                                            if ((((u32)r6 >> 0) & 1) == 0) {
                                                u32 t159 = (u32)((u32)l1 - 0x1u);
                                                if ((u32)l1 == 0x1u) {
                                                    m4 = t159;
                                                    goto brk0;
                                                } else {
                                                    u32 v55 = At<u32>(frame, 0x84);
                                                    if (v55 != 0x4u) {
                                                        l1 = (u64)t159;
                                                        continue;
                                                    } else {
                                                        m4 = 0x1;
                                                        goto brk0;
                                                    }
                                                }
                                            } else {
                                                m4 = 0x1;
                                                goto brk0;
                                            }
                                        }
                                    case 0:
                                        {
                                            f32 v56 = At<f32>(frame, 0x44);
                                            f32 v57 = At<f32>(frame, 0x48);
                                            f32 v58 = At<f32>(frame, 0x88);
                                            f32 t160 = v58 - v56;
                                            f32 v59 = At<f32>(frame, 0x8C);
                                            f32 v60 = At<f32>(frame, 0x90);
                                            f32 v61 = At<f32>(frame, 0x4C);
                                            f32 t161 = v59 - v57;
                                            At<f32>(frame, 0xA0) = t160;
                                            At<f32>(frame, 0xA4) = t161;
                                            f32 t162 = v60 - v61;
                                            At<f32>(frame, 0xA8) = t162;
                                            u32 t163 = (u32)((u32)l1 - 0x1u);
                                            if ((u32)l1 == 0x1u) {
                                                m4 = t163;
                                                goto brk0;
                                            } else {
                                                u32 v62 = At<u32>(frame, 0x84);
                                                if (v62 != 0x4u) {
                                                    f32 nl0 = t162;
                                                    u64 nl1 = (u64)t163;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    continue;
                                                } else {
                                                    m4 = 0x1;
                                                    goto brk0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    brk0:;
                    m5 = m4;
                }
                m6 = m5;
            }
            m7 = m6;
        }
        m8 = m7;
    }
    return m8;
}
