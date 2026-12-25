// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
void Fn_71002C1DAC(u64, void*, u64) __asm__("Fn_71002C1DAC");

struct Obj2BDF60 {
    u8 mPad0[0x224];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x4];
    u32 mUnk22C;  // 0x22C
    u8 mUnk230;  // 0x230
};

u32 Get2BDF60(Obj2BDF60* self, u8* a1, u8* a2, u8* a3);

// 0x71002BDF60
u32 Get2BDF60(Obj2BDF60* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 loc4[0x1C];
    alignas(8) u8 loc20[0x8];
    alignas(8) u8 loc28[0x28];
    f32 v0 = At<f32>(a3, 0x0);
    f32 v1 = At<f32>(a3, 0x4);
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = At<f32>(a2, 0x4);
    [[gnu::nodebug]] f32 t0 = v1 * v3;
    f32 v4 = At<f32>(a3, 0x8);
    f32 t1 = __builtin_elementwise_fma(v0, v2, t0);
    f32 v5 = At<f32>(a2, 0x8);
    f32 t2 = __builtin_elementwise_fma(v4, v5, t1);
    if (t2 <= 0.0f) {
        return 0x1;
    } else {
        u32 v6 = (u32)self->mUnk230;
        u32 v7 = self->mUnk22C;
        void* m3;
        u64 m4;
        u32 m522;
        if (!(v7 != 0)) {
            u64 v10 = At<u64>(a1, 0xA8);
            m3 = (u8*)v10 + 0x18;
            m4 = v10;
            goto tail0;
        }
        {
            if (!(v7 != 0x1u)) {
                u64 v8 = At<u64>(a1, 0xA8);
                u64 v9 = At<u64>((void*)v8, 0x8);
                if (!(v9 == 0)) {
                    m3 = (u8*)v9 + 0x10;
                    m4 = v8;
                    goto tail0;
                }
            }
            m522 = v6;
            goto tail1;
        }
        tail0:;
        {
            u32 v11 = At<u32>((void*)m3, 0x0);
            u32 t3 = (u32)(v11 - 0x2u);
            u32 m481;
            if ((s32)v11 < (s32)0x2u) {
                m481 = v6;
            } else {
                u32 v12 = self->mUnk224;
                u32 m440;
                if ((s32)v12 >= (s32)t3) {
                    m440 = v6;
                } else {
                    u64 t4 = (u64)((u64)(u64)(u32)v11 * (u64)(u64)(u32)0xCu);
                    u64 t5 = (u64)(s32)v12;
                    u64 t6 = (u64)(t4 + 0xFull);
                    u64 t7 = (u64)(t6 & 0x1FFFFFFFF0ull);
                    u8* vla0 = (u8*)__builtin_alloca(t7);
                    At<void*>(loc20, 0x0) = vla0;
                    At<u64>(loc28, 0x0) = (u64)v11;
                    u64 m103;
                    u64 m113;
                    u64 m102;
                    u64 m101;
                    u32 m119;
                    if (v7 != 0) {
                        u64 m37;
                        u64 m42;
                        u64 m36;
                        u64 m35;
                        u32 m48;
                        if (v7 != 0x1u) {
                            m37 = t5;
                            m42 = (u64)(u64)a3;
                            m36 = (u64)(u64)a1;
                            m35 = (u64)(u64)self;
                            m48 = v6;
                        } else {
                            u64 v13 = At<u64>((void*)m4, 0x8);
                            u64 m15;
                            u64 m20;
                            u64 m14;
                            u64 m13;
                            u32 m26;
                            if (v13 == 0) {
                                m15 = t5;
                                m20 = (u64)(u64)a3;
                                m14 = (u64)(u64)a1;
                                m13 = (u64)(u64)self;
                                m26 = v6;
                            } else {
                                At<void*>(loc28, 0x10) = a1;
                                At<void*>(loc4, 0x4) = a3;
                                At<u32>(loc4, 0x0) = v6;
                                At<u64>(loc4, 0xC) = t5;
                                At<void*>(loc4, 0x14) = self;
                                Fn_71002C1DAC(v13, (loc20 + 0x0), (u64)v11);
                                u64 v14 = At<u64>(loc4, 0xC);
                                u64 v15 = At<u64>(loc4, 0x14);
                                u32 v16 = At<u32>(loc4, 0x0);
                                u64 v17 = At<u64>(loc4, 0x4);
                                u64 v18 = At<u64>(loc28, 0x10);
                                m15 = v14;
                                m20 = v17;
                                m14 = v18;
                                m13 = v15;
                                m26 = v16;
                            }
                            m37 = m15;
                            m42 = m20;
                            m36 = m14;
                            m35 = m13;
                            m48 = m26;
                        }
                        m103 = m37;
                        m113 = m42;
                        m102 = m36;
                        m101 = m35;
                        m119 = m48;
                    } else {
                        u32 v19 = At<u32>((void*)m4, 0x18);
                        u32 t8 = (u32)(((s32)v11 < (s32)v19) ? v11 : v19);
                        if (!((s32)t8 < (s32)0x1u)) {
                            u64 l0 = 0x0;
                            for (;;) {
                                u64 t9 = (u64)((u64)((u64)m4 + 0x20) + l0 * 0x58ull);
                                u32 v20 = At<u32>((void*)t9, 0x8);
                                v4f m61;
                                f32 m63;
                                f32 m62;
                                if ((u32)(v20 + 0x1u) == 0) {
                                    goto tail2;
                                }
                                {
                                    u64 t10 = (u64)(l0 * 0x58ull);
                                    u64 t11 = (u64)((u8*)m4 + 0x20) + t10;
                                    u64 v21 = At<u64>((void*)t11, 0x0);
                                    u64 v22 = (u64)(s32)At<u32>((void*)v21, 0x0);
                                    if ((u32)v22 == 0) {
                                        goto tail2;
                                    }
                                    u64 v23 = At<u64>((void*)v21, 0x8);
                                    u64 t12 = (u64)(v22 << 3);
                                    v4f m49;
                                    f32 m51;
                                    f32 m50;
                                    u64 l1 = v23;
                                    u64 l2 = t12;
                                    for (;;) {
                                        u64 v24 = At<u64>((void*)l1, 0x0);
                                        u64 t13 = (u64)(v24 + 0x235F0ull);
                                        u32 v25 = At<u32>((void*)t13, 0x34);
                                        if (v25 == v20) {
                                            u64 v26 = At<u64>((void*)t13, 0x0);
                                            u64 v27 = At<u64>((void*)t13, 0x8);
                                            u64 v28 = At<u64>((void*)t13, 0x10);
                                            u64 v29 = At<u64>((void*)t13, 0x18);
                                            u64 t14 = (u64)((u64)((u64)m4 + 0x20) + l0 * 0x58ull);
                                            u64 v30 = At<u64>((void*)t13, 0x20);
                                            u64 v31 = At<u64>((void*)t13, 0x28);
                                            v4f t15 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
                                            v4f t16 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
                                            v4f t17 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            v4f t18 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            v4f t19 = vzip1q_f32(t15, t17);
                                            v4f t20 = vzip2q_f32(t15, t17);
                                            v4f t21 = vzip1q_f32(t16, t18);
                                            v4f t22 = vzip2q_f32(t16, t18);
                                            f64 v32 = At<f64>((void*)t14, 0xC);
                                            u32 v33 = At<u32>((void*)t14, 0x14);
                                            v4f t23 = vmulq_laneq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)), 0);
                                            v4f t24 = vfmaq_laneq_f32(t23, t20, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)), 1);
                                            f64 t25 = __builtin_bit_cast(f64, (u64)v33);
                                            v4f t26 = vfmaq_laneq_f32(t24, t21, vreinterpretq_f32_f64(vsetq_lane_f64(t25, vdupq_n_f64(0), 0)), 0);
                                            v4f t27 = vaddq_f32(t22, t26);
                                            f32 t28 = vgetq_lane_f32(t27, 2);
                                            f32 t29 = vgetq_lane_f32(t27, 1);
                                            m49 = t27;
                                            m51 = t29;
                                            m50 = t28;
                                            break;
                                        } else {
                                            u64 t30 = (u64)(l2 - 0x8ull);
                                            if (l2 != 0x8ull) {
                                                u64 nl1 = (u64)((u64)l1 + 0x8);
                                                u64 nl2 = t30;
                                                l1 = nl1;
                                                l2 = nl2;
                                                continue;
                                            } else {
                                                goto tail2;
                                            }
                                        }
                                    }
                                    m61 = m49;
                                    m63 = m51;
                                    m62 = m50;
                                    goto tail4;
                                }
                                tail2:;
                                {
                                    u64 t31 = (u64)((u64)((u64)m4 + 0x20) + l0 * 0x58ull);
                                    f32 v34 = At<f32>((void*)t31, 0xC);
                                    f32 v35 = At<f32>((void*)t31, 0x10);
                                    f32 v36 = At<f32>((void*)t31, 0x14);
                                    m61 = vsetq_lane_f32(v34, vdupq_n_f32(0), 0);
                                    m63 = v35;
                                    m62 = v36;
                                }
                                tail4:;
                                u64 v37 = At<u64>(loc20, 0x0);
                                u64 t32 = (u64)(v37 + l0 * 0xCull);
                                At<f32>((void*)t32, 0x0) = vgetq_lane_f32(m61, 0);
                                At<f32>((void*)t32, 0x4) = m63;
                                At<f32>((void*)t32, 0x8) = m62;
                                if ((u64)((u64)l0 + 0x1) != (u64)t8) {
                                    l0 = (u64)((u64)l0 + 0x1);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m103 = t5;
                        m113 = (u64)(u64)a3;
                        m102 = (u64)(u64)a1;
                        m101 = (u64)(u64)self;
                        m119 = v6;
                    }
                    u64 v38 = At<u64>(loc20, 0x0);
                    u32 t33 = (u32)((u32)m103 + 0x2u);
                    u32 t34 = (u32)((u32)m103 + 0x1u);
                    u64 t35 = (u64)(v38 + (u64)(s64)(s32)t33 * (u64)(s64)(s32)0xCu);
                    u64 t36 = (u64)(v38 + (u64)(s64)(s32)t34 * (u64)(s64)(s32)0xCu);
                    f32 v39 = At<f32>((void*)m113, 0x0);
                    f32 v40 = At<f32>((void*)m113, 0x4);
                    f32 v41 = At<f32>((void*)t35, 0x0);
                    f32 v42 = At<f32>((void*)t35, 0x4);
                    f32 v43 = At<f32>((void*)t35, 0x8);
                    f32 v44 = At<f32>((void*)t36, 0x0);
                    f32 v45 = At<f32>((void*)t36, 0x4);
                    u64 v46 = At<u64>((void*)m102, 0xA8);
                    f32 v47 = At<f32>((void*)t36, 0x8);
                    u32 v48 = At<u32>((void*)m101, 0x22C);
                    f32 t37 = v42 - v45;
                    u32 v49 = (u32)At<u8>((void*)v46, 0xD13);
                    f32 t38 = v41 - v44;
                    f32 t39 = v43 - v47;
                    f32 t40 = ((v48 != 0x1u) ? v49 != 0x0u : 1) ? t37 : 0.0f;
                    f32 t41 = v40 * t40;
                    f32 t42 = __builtin_elementwise_fma(t38, v39, t41);
                    f32 v50 = At<f32>((void*)m113, 0x8);
                    f32 t43 = __builtin_elementwise_fma(t39, v50, t42);
                    u32 m399;
                    if (t43 <= 0.0f) {
                        u64 t44 = (u64)(v38 + (u64)(s64)(s32)(u32)m103 * (u64)(s64)(s32)0xCu);
                        f32 v51 = At<f32>((void*)t44, 0x0);
                        f32 t45 = v44 - v51;
                        u32 t46 = __builtin_bit_cast(u32, t45);
                        u32 m371;
                        if ((u32)(0x7F800000u & (u32)~t46) == 0) {
                            m371 = m119;
                        } else {
                            f32 v52 = At<f32>((void*)t44, 0x4);
                            f32 t47 = v45 - v52;
                            u32 t48 = __builtin_bit_cast(u32, t47);
                            u32 m343;
                            if ((u32)(0x7F800000u & (u32)~t48) == 0) {
                                m343 = m119;
                            } else {
                                f32 v53 = At<f32>((void*)t44, 0x8);
                                f32 t49 = v47 - v53;
                                u32 t50 = __builtin_bit_cast(u32, t49);
                                u32 m315;
                                if ((u32)(0x7F800000u & (u32)~t50) == 0) {
                                    m315 = m119;
                                } else {
                                    f32 t51 = t47 * t47;
                                    f32 t52 = __builtin_elementwise_fma(t45, t45, t51);
                                    f32 t53 = __builtin_elementwise_fma(t49, t49, t52);
                                    f32 v54 = G_71013BE960;
                                    u32 m288;
                                    if (!(t53 >= v54)) {
                                        m288 = m119;
                                    } else {
                                        u32 t54 = __builtin_bit_cast(u32, t38);
                                        u32 m261;
                                        if ((u32)(0x7F800000u & (u32)~t54) == 0) {
                                            m261 = m119;
                                        } else {
                                            u32 t55 = __builtin_bit_cast(u32, t37);
                                            u32 m234;
                                            if ((u32)(0x7F800000u & (u32)~t55) == 0) {
                                                m234 = m119;
                                            } else {
                                                u32 t56 = __builtin_bit_cast(u32, t39);
                                                u32 m207;
                                                if ((u32)(0x7F800000u & (u32)~t56) == 0) {
                                                    m207 = m119;
                                                } else {
                                                    f32 t57 = t37 * t37;
                                                    f32 t58 = __builtin_elementwise_fma(t38, t38, t57);
                                                    f32 t59 = __builtin_elementwise_fma(t39, t39, t58);
                                                    u32 m181;
                                                    if (!(t59 >= v54)) {
                                                        m181 = m119;
                                                    } else {
                                                        v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 1);
                                                        f64 t61 = __builtin_bit_cast(f64, (u64)t50);
                                                        v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t60)), vdup_n_f32(0));
                                                        v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 1);
                                                        f64 t64 = __builtin_bit_cast(f64, (u64)t56);
                                                        u64 v55 = At<u64>((void*)m102, 0x20);
                                                        u64 v56 = At<u64>((void*)v55, 0x38);
                                                        v4f t65 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t61, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t60), 1));
                                                        v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t61, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t61, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t67 = vcombine_f32(vget_low_f32(vaddq_f32(t66, t62)), vdup_n_f32(0));
                                                        v4f t68 = vcombine_f32(vpadd_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                                                        v4f t69 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t68)), vdup_n_f32(0));
                                                        v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t69)), vdup_n_f32(0));
                                                        v4f t71 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t70)), vdup_n_f32(0));
                                                        v4f t72 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t71)), vdup_n_f32(0));
                                                        v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t72)), vdup_n_f32(0));
                                                        v4f t74 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t73)), vdup_n_f32(0));
                                                        f32 v57 = At<f32>((void*)v56, 0x44);
                                                        f32 t75 = v57 - v53;
                                                        f32 t76 = v57 - v47;
                                                        v4f t77 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t74)), vdup_n_f32(0));
                                                        v4f t78 = vmulxq_laneq_f32(t65, t77, 0);
                                                        v4f t79 = vcombine_f32(vget_low_f32(vmulq_f32(t63, t63)), vdup_n_f32(0));
                                                        v4f t80 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t64, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t63), 1));
                                                        v4f t81 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t64, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t64, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t81, t79)), vdup_n_f32(0));
                                                        v4f t83 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                                                        v4f t84 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t83)), vdup_n_f32(0));
                                                        v4f t85 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t84)), vdup_n_f32(0));
                                                        v4f t86 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t83, t85)), vdup_n_f32(0));
                                                        v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t86)), vdup_n_f32(0));
                                                        v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t87, t87)), vdup_n_f32(0));
                                                        v4f t89 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t83, t88)), vdup_n_f32(0));
                                                        v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(t87, t89)), vdup_n_f32(0));
                                                        f32 v58 = At<f32>((void*)v56, 0x3C);
                                                        f32 v59 = At<f32>((void*)v56, 0x40);
                                                        f32 t91 = v59 - v52;
                                                        f32 t92 = v59 - v45;
                                                        f32 t93 = v58 - v51;
                                                        v4f t94 = vmulxq_laneq_f32(t80, t90, 0);
                                                        f32 t95 = v58 - v44;
                                                        f32 t96 = t91 * vgetq_lane_f32(t78, 1);
                                                        f32 t97 = __builtin_elementwise_fma(t93, vgetq_lane_f32(t78, 0), t96);
                                                        f32 t98 = __builtin_elementwise_fma(t75, vgetq_lane_f32(t78, 2), t97);
                                                        f32 t99 = vgetq_lane_f32(t94, 2);
                                                        f32 t100 = vgetq_lane_f32(t94, 1);
                                                        f32 m133;
                                                        f32 m130;
                                                        f32 m132;
                                                        if (t98 < 0.0f) {
                                                            m133 = t91;
                                                            m130 = t93;
                                                            m132 = t75;
                                                        } else {
                                                            f32 t101 = vgetq_lane_f32(t78, 1);
                                                            f32 t102 = vgetq_lane_f32(t78, 2);
                                                            f32 t103 = t101 * t92;
                                                            [[gnu::nodebug]] f32 t104 = __builtin_elementwise_fma(t95, vgetq_lane_f32(t78, 0), t103);
                                                            f32 t105 = __builtin_elementwise_fma(t76, t102, t104);
                                                            f32 m125;
                                                            f32 m122;
                                                            f32 m124;
                                                            if (!(t105 > 0.0f)) {
                                                                f32 t106 = vgetq_lane_f32(t78, 0) * t98;
                                                                f32 t107 = t101 * t98;
                                                                f32 t108 = t102 * t98;
                                                                f32 t109 = v51 + t106;
                                                                f32 t110 = v52 + t107;
                                                                f32 t111 = v53 + t108;
                                                                f32 t112 = v58 - t109;
                                                                f32 t113 = v59 - t110;
                                                                f32 t114 = v57 - t111;
                                                                m125 = t113;
                                                                m122 = t112;
                                                                m124 = t114;
                                                            } else {
                                                                m125 = t92;
                                                                m122 = t95;
                                                                m124 = t76;
                                                            }
                                                            m133 = m125;
                                                            m130 = m122;
                                                            m132 = m124;
                                                        }
                                                        f32 t115 = t100 * t92;
                                                        f32 t116 = __builtin_elementwise_fma(t95, vgetq_lane_f32(t94, 0), t115);
                                                        f32 t117 = m133 * m133;
                                                        f32 t118 = __builtin_elementwise_fma(m130, m130, t117);
                                                        f32 t119 = __builtin_elementwise_fma(t76, t99, t116);
                                                        f32 t120 = __builtin_elementwise_fma(m132, m132, t118);
                                                        f32 m151;
                                                        f32 m150;
                                                        f32 m152;
                                                        if (t119 < 0.0f) {
                                                            m151 = t92;
                                                            m150 = t95;
                                                            m152 = t76;
                                                        } else {
                                                            f32 t121 = v58 - v41;
                                                            f32 t122 = v59 - v42;
                                                            f32 t123 = v57 - v43;
                                                            f32 t124 = t100 * t122;
                                                            f32 t125 = __builtin_elementwise_fma(t121, vgetq_lane_f32(t94, 0), t124);
                                                            f32 t126 = __builtin_elementwise_fma(t123, t99, t125);
                                                            f32 m142;
                                                            f32 m141;
                                                            f32 m143;
                                                            if (!(t126 > 0.0f)) {
                                                                f32 t127 = vgetq_lane_f32(t94, 0) * t119;
                                                                f32 t128 = t100 * t119;
                                                                f32 t129 = t99 * t119;
                                                                f32 t130 = v44 + t127;
                                                                f32 t131 = v45 + t128;
                                                                f32 t132 = v47 + t129;
                                                                f32 t133 = v58 - t130;
                                                                f32 t134 = v59 - t131;
                                                                f32 t135 = v57 - t132;
                                                                m142 = t134;
                                                                m141 = t133;
                                                                m143 = t135;
                                                            } else {
                                                                m142 = t122;
                                                                m141 = t121;
                                                                m143 = t123;
                                                            }
                                                            m151 = m142;
                                                            m150 = m141;
                                                            m152 = m143;
                                                        }
                                                        f32 t136 = m151 * m151;
                                                        f32 t137 = __builtin_elementwise_fma(m150, m150, t136);
                                                        f32 t138 = __builtin_elementwise_fma(m152, m152, t137);
                                                        u32 t139 = (u32)((!(t138 < t120)) ? m119 : 0x0u + 1);
                                                        m181 = t139;
                                                    }
                                                    m207 = m181;
                                                }
                                                m234 = m207;
                                            }
                                            m261 = m234;
                                        }
                                        m288 = m261;
                                    }
                                    m315 = m288;
                                }
                                m343 = m315;
                            }
                            m371 = m343;
                        }
                        m399 = m371;
                    } else {
                        m399 = m119;
                    }
                    m440 = m399;
                }
                m481 = m440;
            }
            m522 = m481;
        }
        tail1:;
        u32 t140 = (u32)((m522 != 0x0u) ? 1 : 0);
        return t140;
    }
}
