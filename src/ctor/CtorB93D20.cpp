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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013CE8B4[] __asm__("g_71013CE8B4");
u64 Fn_710003225C(void*, void*) __asm__("Fn_710003225C");
u64 Fn_Init32078(void*, void*) __asm__("_Z9Init32078P8Obj32078Ph");
u64 Fn_Init32BDC(void*, void*) __asm__("_Z9Init32BDCP8Obj32BDCm");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjB93D20 {
    u64 mUnk00;  // 0x00
};

u32 GetB93D20(ObjB93D20* self, u64 a1, u8* a2, u64 a3, u8* a4, f32 f0, f32 f1);

// 0x7100B93D20
u32 GetB93D20(ObjB93D20* self, u64 a1, u8* a2, u64 a3, u8* a4, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x130];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*, void*, void*))v1)(a4, a2, (u8*)a2 + 0x10);
    u32 m100;
    if (!((((u32)r0 >> 0) & 1) != 0)) {
        goto tail0;
    }
    {
        u64 v2 = At<u64>(a2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x38);
        Floats3f r1 = ((Floats3f (*)(void*, u64))v3)(a2, a3);
        u64 v4 = self->mUnk00;
        u64 v5 = At<u64>((void*)v4, 0x38);
        Floats3f r2 = ((Floats3f (*)(void*, u64))v5)(self, a1);
        f32 t0 = r1.f0 - r2.f0;
        u32 t1 = __builtin_bit_cast(u32, t0);
        u32 m68;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            goto tail1;
        }
        {
            f32 t2 = r1.f1 - r2.f1;
            u32 t3 = __builtin_bit_cast(u32, t2);
            if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                goto tail1;
            }
            f32 t4 = r1.f2 - r2.f2;
            u32 t5 = __builtin_bit_cast(u32, t4);
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                goto tail1;
            }
            f32 t6 = t2 * t2;
            f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
            At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t4);
            At<u64>(frame, 0x18) = 0x0;
            f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
            f32 v6 = G_71013BE960;
            u32 m36;
            if (!(t8 >= v6)) {
                m36 = 0x1;
            } else {
                v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0);
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 1);
                Fn_memset((frame + 0x40), 0x0, 0x44);
                u64 v7 = At<u64>(frame, 0x0);
                u64 v8 = At<u64>(frame, 0x8);
                u64 v9 = At<u64>(frame, 0x10);
                u64 v10 = At<u64>(frame, 0x18);
                v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))))), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vget_low_f32(vaddq_f32(t12, t11)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vpadd_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8)))), 1));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t23 = vmulxq_laneq_f32(t21, t22, 0);
                At<f32>(frame, 0x30) = vgetq_lane_f32(t23, 2);
                u64 v11 = self->mUnk00;
                At<f64>(frame, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
                u64 v12 = At<u64>((void*)v11, 0x40);
                Floats3f r4 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32, f32))v12)(self, a1, (frame + 0x28), vgetq_lane_f32(t23, 0), vgetq_lane_f32(t20, 0), vgetq_lane_f32(t18, 0), vgetq_lane_f32(t21, 0));
                f32 v13 = At<f32>(frame, 0x28);
                f32 v14 = At<f32>(frame, 0x2C);
                f32 v15 = At<f32>(frame, 0x30);
                u64 v16 = At<u64>(a2, 0x0);
                f32 t24 = v14 * f0;
                u64 v17 = At<u64>((void*)v16, 0x40);
                f32 t25 = v13 * f0;
                f32 t26 = v15 * f0;
                f32 t27 = r4.f1 + t24;
                f32 t28 = -(v14);
                f32 t29 = r4.f0 + t25;
                f32 t30 = r4.f2 + t26;
                f32 t31 = -(v13);
                f32 t32 = -(v15);
                At<f32>(frame, 0x90) = t31;
                At<f32>(frame, 0x94) = t28;
                At<f32>(frame, 0x98) = t32;
                Floats3f r5 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v17)(a2, a3, (frame + 0x90), t31, t28, t32, v13, v14, t25, t24, v15);
                f32 v18 = At<f32>(frame, 0x90);
                f32 v19 = At<f32>(frame, 0x94);
                f32 v20 = At<f32>(frame, 0x98);
                At<u32>(frame, 0x74) = 0x1;
                f32 t33 = v19 * f1;
                f32 t34 = v18 * f1;
                f32 t35 = v20 * f1;
                f32 t36 = r5.f1 + t33;
                f32 t37 = r5.f0 + t34;
                f32 t38 = r5.f2 + t35;
                f32 t39 = t27 - t36;
                f32 t40 = t29 - t37;
                f32 t41 = t30 - t38;
                f32 v21 = G_71013BE538;
                f32 t42 = -(t39);
                f32 t43 = -(t40);
                f32 t44 = -(t41);
                At<f32>(frame, 0x34) = t40;
                At<f32>(frame, 0x38) = t39;
                At<f32>(frame, 0x3C) = t41;
                At<f32>(frame, 0x90) = t43;
                At<f32>(frame, 0x94) = t42;
                At<f32>(frame, 0x98) = t44;
                u32 m21;
                f32 l0 = t40;
                f32 l1 = t44;
                u64 l2 = 0x22;
                for (;;) {
                    f32 v22 = At<f32>(frame, 0x90);
                    f32 v23 = At<f32>(frame, 0x94);
                    f32 t45 = v23 * v23;
                    f32 t46 = __builtin_elementwise_fma(v22, v22, t45);
                    f32 v24 = At<f32>(frame, 0x98);
                    f32 t47 = __builtin_elementwise_fma(v24, v24, t46);
                    if (t47 <= v21) {
                        goto tail1;
                    } else {
                        v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v24, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f64 v25 = At<f64>(frame, 0x90);
                        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                        v4f t51 = vcombine_f32(vget_low_f32(vaddq_f32(t50, t49)), vdup_n_f32(0));
                        v4f t52 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t48), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0))), 1));
                        v4f t53 = vcombine_f32(vpadd_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                        v4f t54 = vcombine_f32(vrsqrte_f32(vget_low_f32(t53)), vdup_n_f32(0));
                        v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                        v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                        v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                        v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                        v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t58)), vdup_n_f32(0));
                        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                        v4f t61 = vmulxq_laneq_f32(t52, t60, 0);
                        At<f32>(frame, 0x98) = vgetq_lane_f32(t61, 2);
                        u64 v26 = self->mUnk00;
                        At<f64>(frame, 0x90) = vgetq_lane_f64(vreinterpretq_f64_f32(t61), 0);
                        u64 v27 = At<u64>((void*)v26, 0x40);
                        Floats3f r6 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32, f32, f32, f32))v27)(self, a1, (frame + 0x90), vgetq_lane_f32(t61, 0), vgetq_lane_f32(t60, 0), vgetq_lane_f32(t53, 0), vgetq_lane_f32(t57, 0), vgetq_lane_f32(t56, 0), l1);
                        f32 v28 = At<f32>(frame, 0x90);
                        f32 v29 = At<f32>(frame, 0x94);
                        f32 v30 = At<f32>(frame, 0x98);
                        u64 v31 = At<u64>(a2, 0x0);
                        f32 t62 = v29 * f0;
                        u64 v32 = At<u64>((void*)v31, 0x40);
                        f32 t63 = v28 * f0;
                        f32 t64 = v30 * f0;
                        f32 t65 = r6.f1 + t62;
                        f32 t66 = -(v29);
                        f32 t67 = r6.f0 + t63;
                        f32 t68 = r6.f2 + t64;
                        f32 t69 = -(v28);
                        f32 t70 = -(v30);
                        At<f32>(frame, 0x84) = t69;
                        At<f32>(frame, 0x88) = t66;
                        At<f32>(frame, 0x8C) = t70;
                        Floats3f r7 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v32)(a2, a3, (frame + 0x84), t69, t66, t70, v28, v29, t63, t62, v30);
                        f32 v33 = At<f32>(frame, 0x84);
                        f32 v34 = At<f32>(frame, 0x88);
                        f32 t71 = v34 * f1;
                        f32 v35 = At<f32>(frame, 0x8C);
                        f32 t72 = v33 * f1;
                        f32 t73 = v35 * f1;
                        f32 t74 = r7.f1 + t71;
                        f32 t75 = r7.f0 + t72;
                        f32 t76 = r7.f2 + t73;
                        f32 v36 = At<f32>(frame, 0x90);
                        f32 v37 = At<f32>(frame, 0x94);
                        f32 t77 = t65 - t74;
                        f32 t78 = t67 - t75;
                        f32 t79 = t68 - t76;
                        f32 t80 = t77 * v37;
                        f32 v38 = At<f32>(frame, 0x98);
                        f32 t81 = __builtin_elementwise_fma(t78, v36, t80);
                        f32 t82 = __builtin_elementwise_fma(t79, v38, t81);
                        if (t82 < 0.0f) {
                            goto tail0;
                        } else {
                            u64 v39 = (u64)(s32)At<u32>(frame, 0x74);
                            u64 t83 = (u64)((u64)(u64)((frame + 0x34)) + (v39 << 4));
                            At<f32>((void*)t83, 0x0) = t78;
                            At<f32>((void*)t83, 0x4) = t77;
                            At<f32>((void*)t83, 0x8) = t79;
                            u32 v40 = At<u32>(frame, 0x74);
                            u32 t84 = (u32)(v40 + 0x1u);
                            At<u32>(frame, 0x74) = t84;
                            f32 m5;
                            if (v40 > 0x3u) {
                                m5 = t80;
                                goto tail3;
                            } else {
                                switch (v40) {
                                case 3:
                                    {
                                        u64 r8 = Fn_Init32BDC((frame + 0x34), (frame + 0x90));
                                        if ((((u32)r8 >> 0) & 1) != 0) {
                                            goto tail1;
                                        } else {
                                            m5 = 0.0f;
                                            goto tail3;
                                        }
                                    }
                                case 1:
                                    {
                                        u64 r9 = Fn_Init32078((frame + 0x34), (frame + 0x90));
                                        if ((((u32)r9 >> 0) & 1) == 0) {
                                            m5 = 0.0f;
                                            goto tail3;
                                        } else {
                                            goto tail1;
                                        }
                                    }
                                case 2:
                                    {
                                        u64 r10 = Fn_710003225C((frame + 0x34), (frame + 0x90));
                                        if ((((u32)r10 >> 0) & 1) == 0) {
                                            m5 = 0.0f;
                                            goto tail3;
                                        } else {
                                            goto tail1;
                                        }
                                    }
                                case 0:
                                    {
                                        f32 v41 = At<f32>(frame, 0x34);
                                        f32 v42 = At<f32>(frame, 0x38);
                                        f32 v43 = At<f32>(frame, 0x78);
                                        f32 t85 = v43 - v41;
                                        f32 v44 = At<f32>(frame, 0x7C);
                                        f32 v45 = At<f32>(frame, 0x80);
                                        f32 v46 = At<f32>(frame, 0x3C);
                                        f32 t86 = v44 - v42;
                                        At<f32>(frame, 0x90) = t85;
                                        At<f32>(frame, 0x94) = t86;
                                        f32 t87 = v45 - v46;
                                        At<f32>(frame, 0x98) = t87;
                                        m5 = v46;
                                        goto tail3;
                                    }
                                }
                            }
                            tail3:;
                            {
                                u32 t88 = (u32)((u32)l2 - 0x1u);
                                if ((u32)l2 == 0x1u) {
                                    m21 = t88;
                                    break;
                                } else {
                                    u32 v47 = At<u32>(frame, 0x74);
                                    if (v47 != 0x4u) {
                                        f32 nl1 = m5;
                                        u64 nl2 = (u64)t88;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        goto tail1;
                                    }
                                }
                            }
                        }
                    }
                }
                m36 = m21;
            }
            m68 = m36;
            goto tail5;
        }
        tail1:;
        {
            m68 = 0x1;
        }
        tail5:;
        m100 = m68;
        goto tail6;
    }
    tail0:;
    {
        m100 = 0x0;
    }
    tail6:;
    return m100;
}
