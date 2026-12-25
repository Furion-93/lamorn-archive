// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71006FD280(u64, u64) __asm__("Fn_71006FD280");
u64 Fn_Init6FD0BC(u64, void*, void*, void*) __asm__("_Z10Init6FD0BCP9Obj6FD0BCPhS1_S1_");

struct Obj6FCCE4 {
    u8 mPad0[0x1F8];
    u32 mUnk1F8;  // 0x1F8
};

u64 Init6FCCE4(Obj6FCCE4* self, u64 a1, u64 a2, u64 a3);

// 0x71006FCCE4
u64 Init6FCCE4(Obj6FCCE4* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnk1F8;
    u32 t0 = (u32)(v0 >> ((u32)a1 & 31));
    u64 m115;
    if (((t0 >> 0) & 1) == 0) {
        m115 = (u64)(u64)self;
    } else {
        u32 t1 = (u32)(v0 >> ((u32)a2 & 31));
        u64 m109;
        if (((t1 >> 0) & 1) == 0) {
            m109 = (u64)(u64)self;
        } else {
            u64 t2 = (u64)((u64)a1 & 0xFFull);
            u64 t3 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t2 * (u64)(u64)(u32)0x1B8u);
            u32 v1 = (u32)At<u8>((void*)t3, 0x201);
            u64 m102;
            if (v1 != 0) {
                m102 = (u64)(u64)self;
            } else {
                u32 t4 = (u32)((u32)a2 & 0xFFu);
                u64 t5 = (u64)((u64)(u64)self + (u64)(u64)(u32)t4 * (u64)(u64)(u32)0x1B8u);
                u32 v2 = (u32)At<u8>((void*)t5, 0x201);
                u64 m95;
                if (v2 != 0) {
                    m95 = (u64)(u64)self;
                } else {
                    u64 t6 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t2 * (u64)(u64)(u32)0x1B8u);
                    u64 t7 = (u64)((u64)(u64)self + (u64)(u64)(u32)t4 * (u64)(u64)(u32)0x1B8u);
                    u64 t8 = (u64)(t7 + 0x200ull);
                    u64 t9 = (u64)(t6 + 0x200ull);
                    u64 t10 = (u64)((u64)(u64)self + (u64)(u64)(u32)t4 * (u64)(u64)(u32)0x1B8u);
                    u64 t11 = (u64)(t10 + 0x200ull);
                    f32 v3 = At<f32>((void*)t10, 0x238);
                    f32 v4 = At<f32>((void*)t10, 0x23C);
                    f32 v5 = At<f32>((void*)t10, 0x240);
                    f32 v6 = At<f32>((void*)t9, 0x64);
                    f32 v7 = At<f32>((void*)t9, 0x68);
                    u64 t12 = (u64)(t10 + 0x238ull);
                    u64 v8 = At<u64>((void*)t11, 0x8);
                    u64 v9 = At<u64>((void*)t11, 0x10);
                    u64 v10 = At<u64>((void*)t11, 0x28);
                    u64 v11 = At<u64>((void*)t11, 0x30);
                    f32 t13 = -(v3);
                    f32 t14 = -(v4);
                    f32 t15 = -(v5);
                    v4f t16 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))));
                    v4f t17 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))));
                    u64 v12 = At<u64>((void*)t11, 0x18);
                    u64 v13 = At<u64>((void*)t11, 0x20);
                    v4f t18 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t19 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t20 = vzip1q_f32(t16, t18);
                    v4f t21 = vzip2q_f32(t16, t18);
                    v4f t22 = vzip1q_f32(t17, t19);
                    v4f t23 = vzip2q_f32(t17, t19);
                    f32 v14 = At<f32>((void*)t9, 0x5C);
                    f32 v15 = At<f32>((void*)t9, 0x60);
                    u64 m3;
                    u64 l0 = 0x0;
                    u64 l1 = 0x1;
                    for (;;) {
                        u32 v16 = At<u32>((void*)t12, 0x8);
                        At<f32>(frame, 0x8) = t13;
                        At<f32>(frame, 0xC) = t14;
                        At<f32>(frame, 0x10) = t15;
                        At<u32>(frame, 0x1C) = v16;
                        u64 v17 = At<u64>((void*)t12, 0x0);
                        At<u64>(frame, 0x14) = v17;
                        u32 t24 = (u32)((u32)l0 & 0x1u);
                        u64 t25 = (u64)((u64)(u64)(u32)t24 * (u64)(u64)(u32)0xCu);
                        u64 t26 = (u64)((frame + 0x8)) + t25;
                        f32 v18 = At<f32>((void*)t26, 0x0);
                        u32 t27 = (u32)(((u32)l0 >> 1) & 0x1);
                        u64 t28 = (u64)((u64)(u64)((frame + 0x8)) + (u64)(u64)(u32)t27 * (u64)(u64)(u32)0xCu);
                        f32 v19 = At<f32>((void*)t28, 0x4);
                        u32 t29 = (u32)((u32)l0 >> 2);
                        u64 t30 = (u64)((u64)(u64)((frame + 0x8)) + (u64)(u64)(u32)t29 * (u64)(u64)(u32)0xCu);
                        u32 v20 = At<u32>((void*)t30, 0x8);
                        v4f t31 = vmulq_laneq_f32(t20, vsetq_lane_f32(v18, vdupq_n_f32(0), 0), 0);
                        v4f t32 = vfmaq_laneq_f32(t31, t21, vsetq_lane_f32(v19, vdupq_n_f32(0), 0), 0);
                        f64 t33 = __builtin_bit_cast(f64, (u64)v20);
                        v4f t34 = vfmaq_laneq_f32(t32, t22, vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0)), 0);
                        v4f t35 = vaddq_f32(t23, t34);
                        f32 t36 = v15 * vgetq_lane_f32(t35, 1);
                        f32 t37 = __builtin_elementwise_fma(v14, vgetq_lane_f32(t35, 0), t36);
                        f32 t38 = __builtin_elementwise_fma(v6, vgetq_lane_f32(t35, 2), t37);
                        f32 t39 = t38 - v7;
                        if (t39 < 0.0f) {
                            m3 = l1;
                            break;
                        } else {
                            u32 t40 = (u32)((u32)l0 + 0x1u);
                            u32 t41 = (u32)(((u32)l0 < 0x7u) ? 1 : 0);
                            if (t40 != 0x8u) {
                                u64 nl0 = (u64)t40;
                                u64 nl1 = (u64)t41;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m3 = (u64)t41;
                                break;
                            }
                        }
                    }
                    u32 t42 = (u32)((u32)m3 & 0x1u);
                    u64 v21 = At<u64>((void*)t9, 0x1B0);
                    u32 t43 = (u32)((u32)a3 & 0x1u);
                    At<u8>(frame, 0x3C) = (u8)t42;
                    u64 v22 = (u64)(s32)At<u32>((void*)t9, 0x188);
                    At<u8>(frame, 0x8) = (u8)t4;
                    At<u8>(frame, 0x38) = (u8)t43;
                    u64 t44 = (u64)&((u16*)(v22))[v22];
                    u64 m42;
                    if ((u32)v22 == 0) {
                        u64 t45 = (u64)(v21 + t44);
                        u64 m16;
                        if ((u8*)v21 != (u8*)t45) {
                            m16 = (u64)(u64)self;
                        } else {
                            u32 v23 = (u32)At<u8>((void*)t9, 0x18C);
                            u64 t46 = (u64)(t9 + 0x188ull);
                            u32 v24 = At<u32>((void*)t9, 0x1A4);
                            u32 t47 = (u32)((v23 == 0x0u) ? 0x4u : v24);
                            if ((u64)(u64)((u8*)v22 + 0x1) > (u64)(s32)t47) {
                                u32 t48 = (u32)(t47 << 1);
                                u32 t49 = (u32)((t48 > 0x1u) ? t48 : 0x0u + 1);
                                u64 t50 = (u64)(s32)t49;
                                u64 l2 = t50;
                                for (;;) {
                                    u64 t51 = (u64)(l2 << 1);
                                    if (l2 < (u64)(u64)((u8*)v22 + 0x1)) {
                                        l2 = t51;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_71006FD280(t46, l2);
                            }
                            u64 r1 = Fn_Init6FD0BC(t46, (frame + 0x8), (frame + 0x3C), (frame + 0x38));
                            m16 = r1;
                        }
                        m42 = m16;
                    } else {
                        u64 m36;
                        u64 l3 = v21;
                        u64 l4 = t44;
                        for (;;) {
                            u32 v25 = (u32)At<u8>((void*)l3, 0x0);
                            if (v25 == t4) {
                                u64 t52 = (u64)(v21 + t44);
                                if ((u8*)l3 != (u8*)t52) {
                                    m36 = (u64)(u64)self;
                                    break;
                                } else {
                                    u32 v26 = (u32)At<u8>((void*)t9, 0x18C);
                                    u64 t53 = (u64)(t9 + 0x188ull);
                                    u32 v27 = At<u32>((void*)t9, 0x1A4);
                                    u32 t54 = (u32)((v26 == 0x0u) ? 0x4u : v27);
                                    if ((u64)(u64)((u8*)v22 + 0x1) > (u64)(s32)t54) {
                                        u32 t55 = (u32)(t54 << 1);
                                        u32 t56 = (u32)((t55 > 0x1u) ? t55 : 0x0u + 1);
                                        u64 t57 = (u64)(s32)t56;
                                        u64 l5 = t57;
                                        for (;;) {
                                            u64 t58 = (u64)(l5 << 1);
                                            if (l5 < (u64)(u64)((u8*)v22 + 0x1)) {
                                                l5 = t58;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_71006FD280(t53, l5);
                                    }
                                    u64 r3 = Fn_Init6FD0BC(t53, (frame + 0x8), (frame + 0x3C), (frame + 0x38));
                                    m36 = r3;
                                    break;
                                }
                            } else {
                                u64 t59 = (u64)(l4 - 0x3ull);
                                if (l4 != 0x3ull) {
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x3;
                                    u64 nl4 = t59;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    u32 v28 = (u32)At<u8>((void*)t9, 0x18C);
                                    u64 t60 = (u64)(t9 + 0x188ull);
                                    u32 v29 = At<u32>((void*)t9, 0x1A4);
                                    u32 t61 = (u32)((v28 == 0x0u) ? 0x4u : v29);
                                    if ((u64)(u64)((u8*)v22 + 0x1) > (u64)(s32)t61) {
                                        u32 t62 = (u32)(t61 << 1);
                                        u32 t63 = (u32)((t62 > 0x1u) ? t62 : 0x0u + 1);
                                        u64 t64 = (u64)(s32)t63;
                                        u64 l6 = t64;
                                        for (;;) {
                                            u64 t65 = (u64)(l6 << 1);
                                            if (l6 < (u64)(u64)((u8*)v22 + 0x1)) {
                                                l6 = t65;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_71006FD280(t60, l6);
                                    }
                                    u64 r5 = Fn_Init6FD0BC(t60, (frame + 0x8), (frame + 0x3C), (frame + 0x38));
                                    m36 = r5;
                                    break;
                                }
                            }
                        }
                        m42 = m36;
                    }
                    f32 v30 = At<f32>((void*)t8, 0x64);
                    f32 v31 = At<f32>((void*)t8, 0x68);
                    u64 t66 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t2 * (u64)(u64)(u32)0x1B8u);
                    u64 t67 = (u64)(t66 + 0x200ull);
                    f32 v32 = At<f32>((void*)t66, 0x238);
                    f32 v33 = At<f32>((void*)t66, 0x23C);
                    f32 v34 = At<f32>((void*)t66, 0x240);
                    u64 t68 = (u64)(t66 + 0x238ull);
                    u64 v35 = At<u64>((void*)t67, 0x8);
                    u64 v36 = At<u64>((void*)t67, 0x10);
                    u64 v37 = At<u64>((void*)t67, 0x18);
                    u64 v38 = At<u64>((void*)t67, 0x20);
                    f32 t69 = -(v32);
                    u64 v39 = At<u64>((void*)t67, 0x28);
                    u64 v40 = At<u64>((void*)t67, 0x30);
                    f32 t70 = -(v33);
                    f32 t71 = -(v34);
                    v4f t72 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))));
                    v4f t73 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))));
                    v4f t74 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t75 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t76 = vzip1q_f32(t72, t74);
                    v4f t77 = vzip2q_f32(t72, t74);
                    v4f t78 = vzip1q_f32(t73, t75);
                    v4f t79 = vzip2q_f32(t73, t75);
                    f32 v41 = At<f32>((void*)t8, 0x5C);
                    f32 v42 = At<f32>((void*)t8, 0x60);
                    u64 m46;
                    u64 l7 = 0x1;
                    u64 l8 = 0x0;
                    for (;;) {
                        u32 v43 = At<u32>((void*)t68, 0x8);
                        At<f32>(frame, 0x8) = t69;
                        At<f32>(frame, 0xC) = t70;
                        At<f32>(frame, 0x10) = t71;
                        At<u32>(frame, 0x1C) = v43;
                        u64 v44 = At<u64>((void*)t68, 0x0);
                        At<u64>(frame, 0x14) = v44;
                        u32 t80 = (u32)((u32)l8 & 0x1u);
                        u64 t81 = (u64)((u64)(u64)(u32)t80 * (u64)(u64)(u32)0xCu);
                        u64 t82 = (u64)((frame + 0x8)) + t81;
                        f32 v45 = At<f32>((void*)t82, 0x0);
                        u32 t83 = (u32)(((u32)l8 >> 1) & 0x1);
                        u64 t84 = (u64)((u64)(u64)((frame + 0x8)) + (u64)(u64)(u32)t83 * (u64)(u64)(u32)0xCu);
                        f32 v46 = At<f32>((void*)t84, 0x4);
                        u32 t85 = (u32)((u32)l8 >> 2);
                        u64 t86 = (u64)((u64)(u64)((frame + 0x8)) + (u64)(u64)(u32)t85 * (u64)(u64)(u32)0xCu);
                        u32 v47 = At<u32>((void*)t86, 0x8);
                        v4f t87 = vmulq_laneq_f32(t76, vsetq_lane_f32(v45, vdupq_n_f32(0), 0), 0);
                        v4f t88 = vfmaq_laneq_f32(t87, t77, vsetq_lane_f32(v46, vdupq_n_f32(0), 0), 0);
                        f64 t89 = __builtin_bit_cast(f64, (u64)v47);
                        v4f t90 = vfmaq_laneq_f32(t88, t78, vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0)), 0);
                        v4f t91 = vaddq_f32(t79, t90);
                        f32 t92 = v42 * vgetq_lane_f32(t91, 1);
                        f32 t93 = __builtin_elementwise_fma(v41, vgetq_lane_f32(t91, 0), t92);
                        f32 t94 = __builtin_elementwise_fma(v30, vgetq_lane_f32(t91, 2), t93);
                        f32 t95 = t94 - v31;
                        if (t95 < 0.0f) {
                            m46 = l7;
                            break;
                        } else {
                            u32 t96 = (u32)((u32)l8 + 0x1u);
                            u32 t97 = (u32)(((u32)l8 < 0x7u) ? 1 : 0);
                            if (t96 != 0x8u) {
                                u64 nl7 = (u64)t97;
                                u64 nl8 = (u64)t96;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m46 = (u64)t97;
                                break;
                            }
                        }
                    }
                    u32 t98 = (u32)((u32)m46 & 0x1u);
                    u64 v48 = At<u64>((void*)t8, 0x1B0);
                    At<u8>(frame, 0x8) = (u8)(u32)t2;
                    At<u8>(frame, 0x3C) = (u8)t98;
                    u64 v49 = (u64)(s32)At<u32>((void*)t8, 0x188);
                    u64 t99 = (u64)&((u16*)(v49))[v49];
                    At<u8>(frame, 0x38) = (u8)t43;
                    u64 m88;
                    if ((u32)v49 == 0) {
                        u64 t100 = (u64)(v48 + t99);
                        u64 m60;
                        if ((u8*)v48 != (u8*)t100) {
                            m60 = m42;
                        } else {
                            u32 v50 = (u32)At<u8>((void*)t8, 0x18C);
                            u64 t101 = (u64)(t8 + 0x188ull);
                            u32 v51 = At<u32>((void*)t8, 0x1A4);
                            u32 t102 = (u32)((v50 == 0x0u) ? 0x4u : v51);
                            if ((u64)(u64)((u8*)v49 + 0x1) > (u64)(s32)t102) {
                                u32 t103 = (u32)(t102 << 1);
                                u32 t104 = (u32)((t103 > 0x1u) ? t103 : 0x0u + 1);
                                u64 t105 = (u64)(s32)t104;
                                u64 l9 = t105;
                                for (;;) {
                                    u64 t106 = (u64)(l9 << 1);
                                    if (l9 < (u64)(u64)((u8*)v49 + 0x1)) {
                                        l9 = t106;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_71006FD280(t101, l9);
                            }
                            u64 r7 = Fn_Init6FD0BC(t101, (frame + 0x8), (frame + 0x3C), (frame + 0x38));
                            m60 = r7;
                        }
                        m88 = m60;
                    } else {
                        u64 m81;
                        u64 l10 = v48;
                        u64 l11 = t99;
                        for (;;) {
                            u32 v52 = (u32)At<u8>((void*)l10, 0x0);
                            if (v52 == (u32)t2) {
                                u64 t107 = (u64)(v48 + t99);
                                if ((u8*)l10 != (u8*)t107) {
                                    m81 = m42;
                                    break;
                                } else {
                                    u32 v53 = (u32)At<u8>((void*)t8, 0x18C);
                                    u64 t108 = (u64)(t8 + 0x188ull);
                                    u32 v54 = At<u32>((void*)t8, 0x1A4);
                                    u32 t109 = (u32)((v53 == 0x0u) ? 0x4u : v54);
                                    if ((u64)(u64)((u8*)v49 + 0x1) > (u64)(s32)t109) {
                                        u32 t110 = (u32)(t109 << 1);
                                        u32 t111 = (u32)((t110 > 0x1u) ? t110 : 0x0u + 1);
                                        u64 t112 = (u64)(s32)t111;
                                        u64 l12 = t112;
                                        for (;;) {
                                            u64 t113 = (u64)(l12 << 1);
                                            if (l12 < (u64)(u64)((u8*)v49 + 0x1)) {
                                                l12 = t113;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_71006FD280(t108, l12);
                                    }
                                    u64 r9 = Fn_Init6FD0BC(t108, (frame + 0x8), (frame + 0x3C), (frame + 0x38));
                                    m81 = r9;
                                    break;
                                }
                            } else {
                                u64 t114 = (u64)(l11 - 0x3ull);
                                if (l11 != 0x3ull) {
                                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x3;
                                    u64 nl11 = t114;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    u32 v55 = (u32)At<u8>((void*)t8, 0x18C);
                                    u64 t115 = (u64)(t8 + 0x188ull);
                                    u32 v56 = At<u32>((void*)t8, 0x1A4);
                                    u32 t116 = (u32)((v55 == 0x0u) ? 0x4u : v56);
                                    if ((u64)(u64)((u8*)v49 + 0x1) > (u64)(s32)t116) {
                                        u32 t117 = (u32)(t116 << 1);
                                        u32 t118 = (u32)((t117 > 0x1u) ? t117 : 0x0u + 1);
                                        u64 t119 = (u64)(s32)t118;
                                        u64 l13 = t119;
                                        for (;;) {
                                            u64 t120 = (u64)(l13 << 1);
                                            if (l13 < (u64)(u64)((u8*)v49 + 0x1)) {
                                                l13 = t120;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_71006FD280(t115, l13);
                                    }
                                    u64 r11 = Fn_Init6FD0BC(t115, (frame + 0x8), (frame + 0x3C), (frame + 0x38));
                                    m81 = r11;
                                    break;
                                }
                            }
                        }
                        m88 = m81;
                    }
                    m95 = m88;
                }
                m102 = m95;
            }
            m109 = m102;
        }
        m115 = m109;
    }
    return m115;
}
