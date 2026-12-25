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
extern u8 G_71013CE8B0[] __asm__("g_71013CE8B0");
u64 Fn_710003225C(void*, void*) __asm__("Fn_710003225C");
u64 Fn_Init32078(void*, void*) __asm__("_Z9Init32078P8Obj32078Ph");
u64 Fn_Init32BDC(void*, void*) __asm__("_Z9Init32BDCP8Obj32BDCm");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjB93620 {
    u64 mUnk00;  // 0x00
};

u32 GetB93620(ObjB93620* self, u64 a1, u8* a2, u64 a3, u8* a4);

// 0x7100B93620
u32 GetB93620(ObjB93620* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x120];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*, void*, void*))v1)(a4, a2, (u8*)a2 + 0x10);
    u32 m108;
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
        u32 m72;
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
            f32 v6 = G_71013BE960;
            f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
            u32 m36;
            if (!(t8 >= v6)) {
                m36 = 0x1;
            } else {
                v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t4);
                At<u64>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0);
                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 1);
                Fn_memset((frame + 0x40), 0x0, 0x44);
                u64 v7 = At<u64>(frame, 0x0);
                u64 v8 = At<u64>(frame, 0x8);
                u64 v9 = At<u64>(frame, 0x10);
                u64 v10 = At<u64>(frame, 0x18);
                v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))))), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vget_low_f32(vaddq_f32(t12, t11)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vpadd_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10)))), 1));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t23 = vmulxq_laneq_f32(t21, t22, 0);
                At<f32>(frame, 0x30) = vgetq_lane_f32(t23, 2);
                u64 v11 = self->mUnk00;
                At<f64>(frame, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
                u64 v12 = At<u64>((void*)v11, 0x40);
                Floats3f r4 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32, f32))v12)(self, a1, (frame + 0x28), vgetq_lane_f32(t23, 0), vgetq_lane_f32(t20, 0), vgetq_lane_f32(t18, 0), vgetq_lane_f32(t21, 0));
                u64 v13 = At<u64>(a2, 0x0);
                f32 v14 = At<f32>(frame, 0x28);
                f32 v15 = At<f32>(frame, 0x2C);
                f32 v16 = At<f32>(frame, 0x30);
                u64 v17 = At<u64>((void*)v13, 0x40);
                f32 t24 = -(v15);
                f32 t25 = -(v14);
                f32 t26 = -(v16);
                At<f32>(frame, 0x90) = t25;
                At<f32>(frame, 0x94) = t24;
                At<f32>(frame, 0x98) = t26;
                Floats3f r5 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32))v17)(a2, a3, (frame + 0x90), t25, t24, t26);
                f32 t27 = r4.f0 - r5.f0;
                f32 t28 = r4.f1 - r5.f1;
                f32 t29 = r4.f2 - r5.f2;
                f32 v18 = G_71013BE538;
                At<u32>(frame, 0x74) = 0x1;
                f32 t30 = -(t27);
                f32 t31 = -(t28);
                f32 t32 = -(t29);
                At<f32>(frame, 0x34) = t27;
                At<f32>(frame, 0x38) = t28;
                At<f32>(frame, 0x3C) = t29;
                At<f32>(frame, 0x90) = t30;
                At<f32>(frame, 0x94) = t31;
                At<f32>(frame, 0x98) = t32;
                u32 m21;
                f32 l0 = t27;
                f32 l1 = t32;
                u64 l2 = 0x22;
                for (;;) {
                    f32 v19 = At<f32>(frame, 0x90);
                    f32 v20 = At<f32>(frame, 0x94);
                    f32 t33 = v20 * v20;
                    f32 t34 = __builtin_elementwise_fma(v19, v19, t33);
                    f32 v21 = At<f32>(frame, 0x98);
                    f32 t35 = __builtin_elementwise_fma(v21, v21, t34);
                    if (t35 <= v18) {
                        goto tail1;
                    } else {
                        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v21, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f64 v22 = At<f64>(frame, 0x90);
                        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                        v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t37)), vdup_n_f32(0));
                        v4f t40 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t36), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0))), 1));
                        v4f t41 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                        v4f t42 = vcombine_f32(vrsqrte_f32(vget_low_f32(t41)), vdup_n_f32(0));
                        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                        v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t46)), vdup_n_f32(0));
                        v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                        v4f t49 = vmulxq_laneq_f32(t40, t48, 0);
                        At<f32>(frame, 0x98) = vgetq_lane_f32(t49, 2);
                        u64 v23 = self->mUnk00;
                        At<f64>(frame, 0x90) = vgetq_lane_f64(vreinterpretq_f64_f32(t49), 0);
                        u64 v24 = At<u64>((void*)v23, 0x40);
                        Floats3f r6 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32, f32, f32, f32))v24)(self, a1, (frame + 0x90), vgetq_lane_f32(t49, 0), vgetq_lane_f32(t48, 0), vgetq_lane_f32(t41, 0), vgetq_lane_f32(t45, 0), vgetq_lane_f32(t44, 0), l1);
                        u64 v25 = At<u64>(a2, 0x0);
                        f32 v26 = At<f32>(frame, 0x90);
                        f32 v27 = At<f32>(frame, 0x94);
                        f32 v28 = At<f32>(frame, 0x98);
                        u64 v29 = At<u64>((void*)v25, 0x40);
                        f32 t50 = -(v27);
                        f32 t51 = -(v26);
                        f32 t52 = -(v28);
                        At<f32>(frame, 0x84) = t51;
                        At<f32>(frame, 0x88) = t50;
                        At<f32>(frame, 0x8C) = t52;
                        Floats3f r7 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32))v29)(a2, a3, (frame + 0x84), t51, t50, t52);
                        f32 t53 = r6.f1 - r7.f1;
                        f32 t54 = r6.f0 - r7.f0;
                        f32 t55 = r6.f2 - r7.f2;
                        f32 v30 = At<f32>(frame, 0x90);
                        f32 v31 = At<f32>(frame, 0x94);
                        f32 t56 = t53 * v31;
                        f32 v32 = At<f32>(frame, 0x98);
                        f32 t57 = __builtin_elementwise_fma(t54, v30, t56);
                        f32 t58 = __builtin_elementwise_fma(t55, v32, t57);
                        if (t58 < 0.0f) {
                            goto tail0;
                        } else {
                            u64 v33 = (u64)(s32)At<u32>(frame, 0x74);
                            u64 t59 = (u64)((u64)(u64)((frame + 0x34)) + (v33 << 4));
                            At<f32>((void*)t59, 0x0) = t54;
                            At<f32>((void*)t59, 0x4) = t53;
                            At<f32>((void*)t59, 0x8) = t55;
                            u32 v34 = At<u32>(frame, 0x74);
                            u32 t60 = (u32)(v34 + 0x1u);
                            At<u32>(frame, 0x74) = t60;
                            f32 m0;
                            f32 m5;
                            if (v34 > 0x3u) {
                                m0 = t54;
                                m5 = t56;
                                goto tail3;
                            } else {
                                switch (v34) {
                                case 3:
                                    {
                                        u64 r8 = Fn_Init32BDC((frame + 0x34), (frame + 0x90));
                                        if ((((u32)r8 >> 0) & 1) != 0) {
                                            goto tail1;
                                        } else {
                                            m0 = 0.0f;
                                            m5 = 0.0f;
                                            goto tail3;
                                        }
                                    }
                                case 1:
                                    {
                                        u64 r9 = Fn_Init32078((frame + 0x34), (frame + 0x90));
                                        if ((((u32)r9 >> 0) & 1) == 0) {
                                            m0 = 0.0f;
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
                                            m0 = 0.0f;
                                            m5 = 0.0f;
                                            goto tail3;
                                        } else {
                                            goto tail1;
                                        }
                                    }
                                case 0:
                                    {
                                        f32 v35 = At<f32>(frame, 0x34);
                                        f32 v36 = At<f32>(frame, 0x38);
                                        f32 v37 = At<f32>(frame, 0x78);
                                        f32 t61 = v37 - v35;
                                        f32 v38 = At<f32>(frame, 0x7C);
                                        f32 v39 = At<f32>(frame, 0x80);
                                        f32 v40 = At<f32>(frame, 0x3C);
                                        f32 t62 = v38 - v36;
                                        At<f32>(frame, 0x90) = t61;
                                        At<f32>(frame, 0x94) = t62;
                                        f32 t63 = v39 - v40;
                                        At<f32>(frame, 0x98) = t63;
                                        m0 = t63;
                                        m5 = v40;
                                        goto tail3;
                                    }
                                }
                            }
                            tail3:;
                            {
                                u32 t64 = (u32)((u32)l2 - 0x1u);
                                if ((u32)l2 == 0x1u) {
                                    m21 = t64;
                                    break;
                                } else {
                                    u32 v41 = At<u32>(frame, 0x74);
                                    if (v41 != 0x4u) {
                                        f32 nl0 = m0;
                                        f32 nl1 = m5;
                                        u64 nl2 = (u64)t64;
                                        l0 = nl0;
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
            m72 = m36;
            goto tail5;
        }
        tail1:;
        {
            m72 = 0x1;
        }
        tail5:;
        m108 = m72;
        goto tail6;
    }
    tail0:;
    {
        m108 = 0x0;
    }
    tail6:;
    return m108;
}
