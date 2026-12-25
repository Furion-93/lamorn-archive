// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj58C780 {
    u8 mData[1];
};

f32 Init58C780(Obj58C780* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x710058C780
f32 Init58C780(Obj58C780* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(8) u8 frame[0x338];
    At<void*>(frame, 0x10) = self;
    At<u32>(frame, 0x8) = 0x1;
    u32 v0 = At<u32>(a3, 0x0);
    v4f m28;
    if (v0 == 0x80u) {
        m28 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
    } else {
        v4f m20;
        f32 l0 = f0;
        u64 l1 = 0x1;
        u64 l2 = (u64)v0;
        for (;;) {
            u32 t0 = (u32)((u32)l1 - 0x1u);
            u64 t1 = (u64)&((u64*)((frame + 0x10)))[(u64)(s32)t0];
            u64 v1 = At<u64>((void*)t1, 0x0);
            At<u32>(frame, 0x8) = t0;
            u32 v2 = At<u32>((void*)v1, 0x0);
            u32 m15;
            u64 m19;
            v4f m12;
            if ((u32)(v2 + 0x1u) != 0) {
                u32 v3 = At<u32>((void*)v1, 0x1C);
                f64 v4 = At<f64>((void*)v1, 0x14);
                f64 t2 = __builtin_bit_cast(f64, (u64)v3);
                u32 v5 = At<u32>(a1, 0x14);
                f64 t3 = __builtin_bit_cast(f64, (u64)v5);
                v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
                f64 v6 = At<f64>(a1, 0xC);
                v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));
                u64 v7 = At<u64>((void*)v1, 0x8);
                u64 v8 = At<u64>((void*)v1, 0x10);
                u32 v9 = At<u32>(a2, 0x0);
                v4f t6 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), t5));
                u64 v10 = At<u64>(a1, 0x0);
                u64 v11 = At<u64>(a1, 0x8);
                v4f t7 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), t4));
                v4f t8 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t6), vreinterpretq_u32_f32(t7)));
                v4f t9 = vsetq_lane_f32(0.0f, t8, 3);
                v4f t10 = vextq_f32(t9, t9, 2);
                v4f t11 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t10), vreinterpretq_u32_f32(t8)))), vdup_n_f32(0));
                v4f t12 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t11)), vget_low_u32(vreinterpretq_u32_f32(t11))), vdup_n_u32(0)));
                u32 t13 = __builtin_bit_cast(u32, vgetq_lane_f32(t12, 0));
                u64 m1;
                if ((t13 == 0x0u) ? v2 == v9 : 1) {
                    m1 = l2;
                } else {
                    u64 m0;
                    if ((s32)(u32)l2 > (s32)0x7Fu) {
                        m0 = l2;
                    } else {
                        u64 t14 = (u64)&((f32*)(a3 + 0x4))[(u64)(s32)(u32)l2];
                        At<u32>((void*)t14, 0x0) = v2;
                        u32 v12 = At<u32>(a3, 0x0);
                        u32 t15 = (u32)(v12 + 0x1u);
                        At<u32>(a3, 0x0) = t15;
                        m0 = (u64)t15;
                    }
                    m1 = m0;
                }
                m15 = t0;
                m19 = m1;
                m12 = t12;
            } else {
                u64 v13 = At<u64>((void*)v1, 0x20);
                u32 m5;
                void* m4;
                v4f m3;
                if (v13 == 0) {
                    m5 = t0;
                    m4 = a1;
                    m3 = vsetq_lane_f32(l0, vdupq_n_f32(0), 0);
                } else {
                    u32 v14 = At<u32>(a1, 0x14);
                    f64 v15 = At<f64>(a1, 0xC);
                    f64 t16 = __builtin_bit_cast(f64, (u64)v14);
                    u32 v16 = At<u32>((void*)v13, 0x1C);
                    f64 t17 = __builtin_bit_cast(f64, (u64)v16);
                    v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), 1));
                    f64 v17 = At<f64>((void*)v13, 0x14);
                    v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0))), 1));
                    u64 v18 = At<u64>(a1, 0x0);
                    u64 v19 = At<u64>(a1, 0x8);
                    v4f t20 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), t19));
                    u64 v20 = At<u64>((void*)v13, 0x8);
                    u64 v21 = At<u64>((void*)v13, 0x10);
                    v4f t21 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), t18));
                    v4f t22 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t20), vreinterpretq_u32_f32(t21)));
                    v4f t23 = vsetq_lane_f32(0.0f, t22, 3);
                    v4f t24 = vextq_f32(t23, t23, 2);
                    v4f t25 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t24), vreinterpretq_u32_f32(t22)))), vdup_n_f32(0));
                    v4f t26 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t25)), vget_low_u32(vreinterpretq_u32_f32(t25))), vdup_n_u32(0)));
                    u32 t27 = __builtin_bit_cast(u32, vgetq_lane_f32(t26, 0));
                    u32 m2;
                    if (t27 != 0) {
                        m2 = t0;
                    } else {
                        u64 t28 = (u64)(s32)t0;
                        u64 t29 = (u64)&((u64*)((frame + 0x10)))[t28];
                        At<u64>((void*)t29, 0x0) = v13;
                        At<u32>(frame, 0x8) = (u32)l1;
                        m2 = (u32)l1;
                    }
                    m5 = m2;
                    m4 = a1;
                    m3 = t26;
                }
                u64 v22 = At<u64>((void*)v1, 0x28);
                u32 m10;
                v4f m8;
                if (v22 == 0) {
                    m10 = m5;
                    m8 = m3;
                } else {
                    u32 v23 = At<u32>((void*)m4, 0x14);
                    f64 v24 = At<f64>((void*)m4, 0xC);
                    f64 t30 = __builtin_bit_cast(f64, (u64)v23);
                    u32 v25 = At<u32>((void*)v22, 0x1C);
                    f64 t31 = __builtin_bit_cast(f64, (u64)v25);
                    v4f t32 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t30, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0))), 1));
                    f64 v26 = At<f64>((void*)v22, 0x14);
                    v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0))), 1));
                    u64 v27 = At<u64>((void*)m4, 0x0);
                    u64 v28 = At<u64>((void*)m4, 0x8);
                    v4f t34 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), t33));
                    u64 v29 = At<u64>((void*)v22, 0x8);
                    u64 v30 = At<u64>((void*)v22, 0x10);
                    v4f t35 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), t32));
                    v4f t36 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t34), vreinterpretq_u32_f32(t35)));
                    v4f t37 = vsetq_lane_f32(0.0f, t36, 3);
                    v4f t38 = vextq_f32(t37, t37, 2);
                    v4f t39 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t38), vreinterpretq_u32_f32(t36)))), vdup_n_f32(0));
                    v4f t40 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t39)), vget_low_u32(vreinterpretq_u32_f32(t39))), vdup_n_u32(0)));
                    u32 t41 = __builtin_bit_cast(u32, vgetq_lane_f32(t40, 0));
                    u32 m7;
                    if (t41 != 0) {
                        m7 = m5;
                    } else {
                        u64 t42 = (u64)&((u64*)((frame + 0x10)))[(u64)(s32)m5];
                        At<u64>((void*)t42, 0x0) = v22;
                        u32 v31 = At<u32>(frame, 0x8);
                        u32 t43 = (u32)(v31 + 0x1u);
                        At<u32>(frame, 0x8) = t43;
                        m7 = t43;
                    }
                    m10 = m7;
                    m8 = t40;
                }
                m15 = m10;
                m19 = l2;
                m12 = m8;
            }
            if (m15 == 0) {
                m20 = m12;
                break;
            } else {
                if ((u32)m19 != 0x80u) {
                    f32 nl0 = vgetq_lane_f32(m12, 0);
                    u64 nl1 = (u64)m15;
                    u64 nl2 = m19;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m20 = m12;
                    break;
                }
            }
        }
        m28 = m20;
    }
    return vgetq_lane_f32(m28, 0);
}
