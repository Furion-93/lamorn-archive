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

extern u8 G_71013BE538[] __asm__("g_71013BE538");
u64 Fn_710003225C(void*, void*) __asm__("Fn_710003225C");
u64 Fn_Init32078(void*, void*) __asm__("_Z9Init32078P8Obj32078Ph");
u64 Fn_Init32BDC(void*, void*) __asm__("_Z9Init32BDCP8Obj32BDCm");
Floats3f Fn_Init32FD0(u64, void*) __asm__("_Z9Init32FD0P8Obj32FD0Ph");

struct Obj3A610 {
    u64 mUnk00;  // 0x00
};

u32 Init3A610(Obj3A610* self, u8* a1, u8* a2, u64 a3, u8* a4);

// 0x710003A610
u32 Init3A610(Obj3A610* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 loc20[0x10];
    alignas(4) u8 loc14[0xC];
    alignas(16) u8 loc0[0x14];
    u64 v0 = self->mUnk00;
    Floats3f r0 = Fn_Init32FD0(v0, a4);
    u64 v1 = At<u64>(a1, 0x0);
    f32 v2 = At<f32>(a4, 0x0);
    f32 v3 = At<f32>(a4, 0x4);
    f32 v4 = At<f32>(a4, 0x8);
    f32 t0 = -(v3);
    f32 t1 = -(v2);
    f32 t2 = -(v4);
    At<f32>(loc20, 0x0) = t1;
    At<f32>(loc20, 0x4) = t0;
    At<f32>(loc20, 0x8) = t2;
    Floats3f r1 = Fn_Init32FD0(v1, (loc20 + 0x0));
    u64 v5 = (u64)(s32)At<u32>(a2, 0x40);
    f32 t3 = r0.f0 - r1.f0;
    f32 t4 = r0.f1 - r1.f1;
    f32 t5 = r0.f2 - r1.f2;
    u64 t6 = (u64)((u64)(u64)a2 + (v5 << 4));
    f32 t7 = -(t3);
    f32 t8 = -(t4);
    f32 t9 = -(t5);
    At<f32>((void*)t6, 0x0) = t3;
    At<f32>((void*)t6, 0x4) = t4;
    At<f32>((void*)t6, 0x8) = t5;
    u32 v6 = At<u32>(a2, 0x40);
    At<f32>(loc20, 0x0) = t7;
    At<f32>(loc20, 0x4) = t8;
    At<f32>(loc20, 0x8) = t9;
    u32 t10 = (u32)(v6 + 0x1u);
    At<u32>(a2, 0x40) = t10;
    u32 m3;
    if (t10 == 0x4u) {
        m3 = 0x1;
    } else {
        f32 v7 = At<f32>(G_71013BE538, 0);
        u32 m0;
        f32 l0 = t3;
        u64 l1 = 0x22;
        u64 l2 = (u64)t10;
        for (;;) {
            f32 v8 = At<f32>(loc20, 0x0);
            f32 v9 = At<f32>(loc20, 0x4);
            f32 t11 = v9 * v9;
            f32 t12 = __builtin_elementwise_fma(v8, v8, t11);
            f32 v10 = At<f32>(loc20, 0x8);
            f32 t13 = __builtin_elementwise_fma(v10, v10, t12);
            if (t13 <= v7) {
                m0 = 0x1;
                break;
            } else {
                u64 v11 = self->mUnk00;
                v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v10, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f64 v12 = At<f64>(loc20, 0x0);
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0))), 1));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vget_low_f32(vaddq_f32(t17, t15)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vpadd_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t27 = vmulxq_laneq_f32(t16, t26, 0);
                u64 t28 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t27), 0));
                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 0);
                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 1);
                At<f64>(loc20, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t27), 0);
                f32 t29 = vgetq_lane_f32(t27, 2);
                At<f32>(loc20, 0x8) = vgetq_lane_f32(t27, 2);
                Floats3f r2 = Fn_Init32FD0(v11, (loc20 + 0x0));
                u64 t30 = (u64)(t28 >> 32);
                f32 t31 = __builtin_bit_cast(f32, (u32)t28);
                f32 t32 = __builtin_bit_cast(f32, (u32)t30);
                u64 v13 = At<u64>(a1, 0x0);
                f32 t33 = -(t29);
                At<f32>(loc14, 0x8) = t33;
                f32 t34 = -(t31);
                f32 t35 = -(t32);
                At<f32>(loc14, 0x0) = t34;
                At<f32>(loc14, 0x4) = t35;
                Floats3f r3 = Fn_Init32FD0(v13, (loc14 + 0x0));
                f32 t36 = r2.f0 - r3.f0;
                f32 t37 = r2.f1 - r3.f1;
                u64 v14 = At<u64>(loc0, 0x0);
                u64 v15 = At<u64>(loc0, 0x8);
                f32 t38 = r2.f2 - r3.f2;
                f32 t39 = t37 * t32;
                f32 t40 = __builtin_elementwise_fma(t36, t31, t39);
                f32 t41 = __builtin_elementwise_fma(t38, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 2), t40);
                if (t41 < 0.0f) {
                    m0 = 0x0;
                    break;
                } else {
                    u64 t42 = (u64)((u64)(u64)a2 + ((u64)(s32)(u32)l2 << 4));
                    At<f32>((void*)t42, 0x0) = t36;
                    At<f32>((void*)t42, 0x4) = t37;
                    At<f32>((void*)t42, 0x8) = t38;
                    u32 v16 = At<u32>(a2, 0x40);
                    u32 t43 = (u32)(v16 + 0x1u);
                    At<u32>(a2, 0x40) = t43;
                    if (v16 > 0x3u) {
                        u32 t44 = (u32)((u32)l1 - 0x1u);
                        if ((u32)l1 == 0x1u) {
                            m0 = 0x0;
                            break;
                        } else {
                            u32 v17 = At<u32>(a2, 0x40);
                            if (v17 != 0x4u) {
                                f32 nl0 = t36;
                                u64 nl1 = (u64)t44;
                                u64 nl2 = (u64)v17;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m0 = 0x1;
                                break;
                            }
                        }
                    } else {
                        switch (v16) {
                        case 3:
                            {
                                u64 r4 = Fn_Init32BDC(a2, (loc20 + 0x0));
                                if ((((u32)r4 >> 0) & 1) != 0) {
                                    m0 = 0x1;
                                    goto brk0;
                                } else {
                                    u32 t45 = (u32)((u32)l1 - 0x1u);
                                    if ((u32)l1 == 0x1u) {
                                        m0 = 0x0;
                                        goto brk0;
                                    } else {
                                        u32 v18 = At<u32>(a2, 0x40);
                                        if (v18 != 0x4u) {
                                            u64 nl1 = (u64)t45;
                                            u64 nl2 = (u64)v18;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m0 = 0x1;
                                            goto brk0;
                                        }
                                    }
                                }
                            }
                        case 1:
                            {
                                u64 r5 = Fn_Init32078(a2, (loc20 + 0x0));
                                if ((((u32)r5 >> 0) & 1) == 0) {
                                    u32 t46 = (u32)((u32)l1 - 0x1u);
                                    if ((u32)l1 == 0x1u) {
                                        m0 = 0x0;
                                        goto brk0;
                                    } else {
                                        u32 v19 = At<u32>(a2, 0x40);
                                        if (v19 != 0x4u) {
                                            u64 nl1 = (u64)t46;
                                            u64 nl2 = (u64)v19;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m0 = 0x1;
                                            goto brk0;
                                        }
                                    }
                                } else {
                                    m0 = 0x1;
                                    goto brk0;
                                }
                            }
                        case 2:
                            {
                                u64 r6 = Fn_710003225C(a2, (loc20 + 0x0));
                                if ((((u32)r6 >> 0) & 1) == 0) {
                                    u32 t47 = (u32)((u32)l1 - 0x1u);
                                    if ((u32)l1 == 0x1u) {
                                        m0 = 0x0;
                                        goto brk0;
                                    } else {
                                        u32 v20 = At<u32>(a2, 0x40);
                                        if (v20 != 0x4u) {
                                            u64 nl1 = (u64)t47;
                                            u64 nl2 = (u64)v20;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m0 = 0x1;
                                            goto brk0;
                                        }
                                    }
                                } else {
                                    m0 = 0x1;
                                    goto brk0;
                                }
                            }
                        case 0:
                            {
                                f32 v21 = At<f32>(a2, 0x44);
                                f32 v22 = At<f32>(a2, 0x48);
                                f32 v23 = At<f32>(a2, 0x4C);
                                f32 v24 = At<f32>(a2, 0x0);
                                f32 v25 = At<f32>(a2, 0x4);
                                f32 t48 = v22 - v25;
                                f32 v26 = At<f32>(a2, 0x8);
                                f32 t49 = v21 - v24;
                                At<f32>(loc20, 0x0) = t49;
                                At<f32>(loc20, 0x4) = t48;
                                f32 t50 = v23 - v26;
                                At<f32>(loc20, 0x8) = t50;
                                u32 t51 = (u32)((u32)l1 - 0x1u);
                                if ((u32)l1 == 0x1u) {
                                    m0 = 0x0;
                                    goto brk0;
                                } else {
                                    u32 v27 = At<u32>(a2, 0x40);
                                    if (v27 != 0x4u) {
                                        f32 nl0 = t50;
                                        u64 nl1 = (u64)t51;
                                        u64 nl2 = (u64)v27;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        m0 = 0x1;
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
        m3 = m0;
    }
    return m3;
}
