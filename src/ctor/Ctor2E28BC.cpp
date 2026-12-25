// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
u64 Fn_Get2E2BA0(void*, void*, void*, f32) __asm__("_Z9Get2E2BA0P9Obj2E2BA0PhS1_f");

struct Obj2E28BC {
    u8 mData[1];
};

u64 Init2E28BC(Obj2E28BC* self, u8* a1, u8* a2, u8* a3);

// 0x71002E28BC
u64 Init2E28BC(Obj2E28BC* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x400];
    f32 v0 = At<f32>(a1, 0x24);
    f32 v1 = At<f32>(a1, 0x28);
    f32 v2 = At<f32>(G_71013BEEAC, 0);
    u64 v3 = At<u64>(a1, 0x0);
    u64 t0 = (u64)((u64)(u64)((frame + 0x360)) | 0x8ull);
    f64 v4 = At<f64>(a1, 0xC);
    At<void*>(frame, 0x30) = self;
    f32 t1 = __builtin_fabsf(v1);
    At<u64>(frame, 0x360) = v3;
    At<u64>(frame, 0x36C) = v3;
    f64 t2 = __builtin_bit_cast(f64, v3);
    f32 t3 = 1.0f / v0;
    f32 t4 = __builtin_fabsf(v0);
    u32 v5 = At<u32>(a1, 0x14);
    u32 v6 = At<u32>(a1, 0x8);
    At<u32>(frame, 0x368) = v6;
    u32 v7 = At<u32>(a3, 0x0);
    v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f32 t6 = (t4 < v2) ? 0.0f : t3;
    f32 t7 = 1.0f / v1;
    f32 t8 = (t1 < v2) ? 0.0f : t7;
    f32 v8 = At<f32>(a1, 0x2C);
    f32 v9 = At<f32>(a1, 0x30);
    f32 t9 = __builtin_fabsf(v8);
    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t5), 0);
    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t5), 1);
    At<f32>(frame, 0x354) = t6;
    At<f32>(frame, 0x358) = t8;
    f64 t10 = __builtin_bit_cast(f64, (u64)v5);
    v4f t11 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
    f32 t12 = 1.0f / v8;
    u64 v10 = At<u64>(frame, 0x360);
    u64 v11 = At<u64>(frame, 0x368);
    At<f64>(frame, 0x36C) = vgetq_lane_f64(vreinterpretq_f64_f32(t5), 0);
    v4f t13 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), t11);
    f32 t14 = (t9 < v2) ? 0.0f : t12;
    At<f32>(frame, 0x35C) = t14;
    At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t13, 2);
    At<f64>(frame, 0x360) = vgetq_lane_f64(vreinterpretq_f64_f32(t13), 0);
    At<u32>(frame, 0x28) = 0x1;
    u64 m43;
    if (v7 == 0x80u) {
        m43 = (u64)(u64)self;
    } else {
        f64 t15 = __builtin_bit_cast(f64, (u64)v6);
        v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 1));
        u64 v12 = At<u64>(frame, 0x360);
        u64 v13 = At<u64>(frame, 0x368);
        v4f t17 = vmaxq_f32(t16, t11);
        u64 v14 = At<u64>(frame, 0x10);
        u64 v15 = At<u64>(frame, 0x18);
        v4f t18 = vextq_f32(t17, t17, 2);
        v4f t19 = vsetq_lane_f32(0.0f, t18, 1);
        v4f t20 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t19), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15)))), 1));
        At<u64>(frame, 0x0) = v12;
        At<u64>(frame, 0x8) = v13;
        At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 0);
        At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 1);
        u64 m35;
        v4f l0 = t19;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)v7;
        u64 l3 = 0x1;
        for (;;) {
            u32 t21 = (u32)((u32)l3 - 0x1u);
            u64 t22 = (u64)&((u64*)((frame + 0x30)))[(u64)(s32)t21];
            u64 v16 = At<u64>((void*)t22, 0x0);
            At<u32>(frame, 0x28) = t21;
            u32 v17 = At<u32>((void*)v16, 0x0);
            u32 m32;
            u64 m30;
            u64 m27;
            if ((u32)(v17 + 0x1u) != 0) {
                u32 v18 = At<u32>(a2, 0x0);
                u64 m9;
                u64 m7;
                if (v17 == v18) {
                    m9 = l2;
                    m7 = l1;
                } else {
                    u64 v19 = At<u64>((void*)v16, 0x8);
                    u64 v20 = At<u64>((void*)v16, 0x10);
                    u32 v21 = At<u32>((void*)v16, 0x1C);
                    f64 v22 = At<f64>((void*)v16, 0x14);
                    f64 t23 = __builtin_bit_cast(f64, (u64)v21);
                    v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0))), 1));
                    u64 v23 = At<u64>(frame, 0x10);
                    u64 v24 = At<u64>(frame, 0x18);
                    v4f t25 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24)))));
                    u64 v25 = At<u64>(frame, 0x0);
                    u64 v26 = At<u64>(frame, 0x8);
                    v4f t26 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), t24));
                    v4f t27 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t26), vreinterpretq_u32_f32(t25)));
                    v4f t28 = vsetq_lane_f32(0.0f, t27, 3);
                    v4f t29 = vextq_f32(t28, t28, 2);
                    v4f t30 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t29), vreinterpretq_u32_f32(t27)))), vdup_n_f32(0));
                    v4f t31 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t30)), vget_low_u32(vreinterpretq_u32_f32(t30))), vdup_n_u32(0)));
                    u32 t32 = __builtin_bit_cast(u32, vgetq_lane_f32(t31, 0));
                    u64 m5;
                    u64 m4;
                    if (t32 != 0) {
                        m5 = l2;
                        m4 = l1;
                    } else {
                        u64 r0 = Fn_Get2E2BA0(a1, (frame + 0x354), (u8*)v16 + 0x8, v9);
                        u64 m1;
                        if ((((u32)r0 >> 0) & 1) == 0) {
                            m1 = l2;
                        } else {
                            u64 m0;
                            if ((s32)(u32)l2 > (s32)0x7Fu) {
                                m0 = l2;
                            } else {
                                u64 t33 = (u64)&((f32*)(a3 + 0x4))[(u64)(s32)(u32)l2];
                                At<u32>((void*)t33, 0x0) = v17;
                                u32 v27 = At<u32>(a3, 0x0);
                                u32 t34 = (u32)(v27 + 0x1u);
                                At<u32>(a3, 0x0) = t34;
                                m0 = (u64)t34;
                            }
                            m1 = m0;
                        }
                        m5 = m1;
                        m4 = r0;
                    }
                    m9 = m5;
                    m7 = m4;
                }
                m32 = t21;
                m30 = m9;
                m27 = m7;
            } else {
                u64 v28 = At<u64>((void*)v16, 0x20);
                u32 m17;
                u64 m16;
                if (v28 == 0) {
                    m17 = t21;
                    m16 = l1;
                } else {
                    u64 v29 = At<u64>((void*)v28, 0x8);
                    u64 v30 = At<u64>((void*)v28, 0x10);
                    u32 v31 = At<u32>((void*)v28, 0x1C);
                    f64 v32 = At<f64>((void*)v28, 0x14);
                    f64 t35 = __builtin_bit_cast(f64, (u64)v31);
                    v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0))), 1));
                    u64 v33 = At<u64>(frame, 0x0);
                    u64 v34 = At<u64>(frame, 0x8);
                    v4f t37 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), t36));
                    u64 v35 = At<u64>(frame, 0x10);
                    u64 v36 = At<u64>(frame, 0x18);
                    v4f t38 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36)))));
                    v4f t39 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t37), vreinterpretq_u32_f32(t38)));
                    v4f t40 = vsetq_lane_f32(0.0f, t39, 3);
                    v4f t41 = vextq_f32(t40, t40, 2);
                    v4f t42 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t41), vreinterpretq_u32_f32(t39)))), vdup_n_f32(0));
                    v4f t43 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t42)), vget_low_u32(vreinterpretq_u32_f32(t42))), vdup_n_u32(0)));
                    u32 t44 = __builtin_bit_cast(u32, vgetq_lane_f32(t43, 0));
                    u32 m14;
                    u64 m13;
                    if (t44 != 0) {
                        m14 = t21;
                        m13 = l1;
                    } else {
                        u64 r1 = Fn_Get2E2BA0(a1, (frame + 0x354), (u8*)v28 + 0x8, v9);
                        u32 m10;
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            m10 = t21;
                        } else {
                            u64 t45 = (u64)(s32)t21;
                            u64 t46 = (u64)&((u64*)((frame + 0x30)))[t45];
                            At<u64>((void*)t46, 0x0) = v28;
                            At<u32>(frame, 0x28) = (u32)l3;
                            m10 = (u32)l3;
                        }
                        m14 = m10;
                        m13 = r1;
                    }
                    m17 = m14;
                    m16 = m13;
                }
                u64 v37 = At<u64>((void*)v16, 0x28);
                u32 m25;
                u64 m24;
                if (v37 == 0) {
                    m25 = m17;
                    m24 = m16;
                } else {
                    u64 v38 = At<u64>((void*)v37, 0x8);
                    u64 v39 = At<u64>((void*)v37, 0x10);
                    u32 v40 = At<u32>((void*)v37, 0x1C);
                    f64 v41 = At<f64>((void*)v37, 0x14);
                    f64 t47 = __builtin_bit_cast(f64, (u64)v40);
                    v4f t48 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0))), 1));
                    u64 v42 = At<u64>(frame, 0x0);
                    u64 v43 = At<u64>(frame, 0x8);
                    v4f t49 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), t48));
                    u64 v44 = At<u64>(frame, 0x10);
                    u64 v45 = At<u64>(frame, 0x18);
                    v4f t50 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45)))));
                    v4f t51 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t49), vreinterpretq_u32_f32(t50)));
                    v4f t52 = vsetq_lane_f32(0.0f, t51, 3);
                    v4f t53 = vextq_f32(t52, t52, 2);
                    v4f t54 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t53), vreinterpretq_u32_f32(t51)))), vdup_n_f32(0));
                    v4f t55 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t54)), vget_low_u32(vreinterpretq_u32_f32(t54))), vdup_n_u32(0)));
                    u32 t56 = __builtin_bit_cast(u32, vgetq_lane_f32(t55, 0));
                    u32 m22;
                    u64 m21;
                    if (t56 != 0) {
                        m22 = m17;
                        m21 = m16;
                    } else {
                        u64 r2 = Fn_Get2E2BA0(a1, (frame + 0x354), (u8*)v37 + 0x8, v9);
                        u32 m18;
                        if ((((u32)r2 >> 0) & 1) == 0) {
                            m18 = m17;
                        } else {
                            u64 t57 = (u64)&((u64*)((frame + 0x30)))[(u64)(s32)m17];
                            At<u64>((void*)t57, 0x0) = v37;
                            u32 v46 = At<u32>(frame, 0x28);
                            u32 t58 = (u32)(v46 + 0x1u);
                            At<u32>(frame, 0x28) = t58;
                            m18 = t58;
                        }
                        m22 = m18;
                        m21 = r2;
                    }
                    m25 = m22;
                    m24 = m21;
                }
                m32 = m25;
                m30 = l2;
                m27 = m24;
            }
            if (m32 == 0) {
                m35 = m27;
                break;
            } else {
                if ((u32)m30 != 0x80u) {
                    u64 nl1 = m27;
                    u64 nl2 = m30;
                    u64 nl3 = (u64)m32;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m35 = m27;
                    break;
                }
            }
        }
        m43 = m35;
    }
    return m43;
}
