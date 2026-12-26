// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Obj58C780;

f32 Init58C780(Obj58C780* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x710058C780
f32 Init58C780(Obj58C780* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(8) u8 frame[0x338];
    At<void*>(frame, 0x10) = self;
    At<u32>(frame, 0x8) = 1;
    u32 v0 = At<u32>(a3, 0);
    v4f m28;
    if (v0 == 0x80u) {
        m28 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
    } else {
        v4f m20;
        f32 l0 = f0;
        u64 l1 = 1;
        u64 l2 = (u64)v0;
        for (;;) {
            u32 t0 = (u32)l1 - 1;
            u8* t1 = (u8*)((u64)&((u64*)(frame + 0x10))[(u64)(s32)t0]);
            u8* v1 = At<u8*>(t1, 0);
            At<u32>(frame, 0x8) = t0;
            u32 v2 = At<u32>(v1, 0);
            u32 m15;
            u64 m19;
            v4f m12;
            if ((u32)(v2 + 1) != 0) {
                f64 v4 = At<f64>(v1, 0x14);
                f64 t2 = __builtin_bit_cast(f64, (u64)At<u32>(v1, 0x1C));
                f64 t3 = __builtin_bit_cast(f64, (u64)At<u32>(a1, 0x14));
                v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
                f64 v6 = At<f64>(a1, 0xC);
                v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));
                u64 v7 = At<u64>(v1, 0x8);
                u64 v8 = At<u64>(v1, 0x10);
                u32 v9 = At<u32>(a2, 0);
                v4f t6 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), t5));
                u64 v10 = At<u64>(a1, 0);
                u64 v11 = At<u64>(a1, 0x8);
                v4f t7 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), t4));
                v4f t8 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t6), vreinterpretq_u32_f32(t7)));
                v4f t9 = vsetq_lane_f32(0.0f, t8, 3);
                v4f t10 = vextq_f32(t9, t9, 2);
                v4f t11 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t10), vreinterpretq_u32_f32(t8)))), vdup_n_f32(0));
                v4f t12 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t11)), vget_low_u32(vreinterpretq_u32_f32(t11))), vdup_n_u32(0)));
                u64 m1;
                if (__builtin_bit_cast(u32, vgetq_lane_f32(t12, 0)) != 0 || v2 == v9) {
                    m1 = l2;
                } else {
                    u64 m0;
                    if ((s32)(u32)l2 > (s32)0x7Fu) {
                        m0 = l2;
                    } else {
                        u8* t14 = (u8*)((u64)&((f32*)(a3 + 0x4))[(u64)(s32)(u32)l2]);
                        At<u32>(t14, 0) = v2;
                        u32 t15 = At<u32>(a3, 0) + 1;
                        At<u32>(a3, 0) = t15;
                        m0 = (u64)t15;
                    }
                    m1 = m0;
                }
                m15 = t0;
                m19 = m1;
                m12 = t12;
            } else {
                u64 v13 = At<u64>(v1, 0x20);
                u32 m5;
                void* m4;
                v4f m3;
                if (v13 == 0) {
                    m5 = t0;
                    m4 = a1;
                    m3 = vsetq_lane_f32(l0, vdupq_n_f32(0), 0);
                } else {
                    f64 v15 = At<f64>(a1, 0xC);
                    f64 t16 = __builtin_bit_cast(f64, (u64)At<u32>(a1, 0x14));
                    f64 t17 = __builtin_bit_cast(f64, (u64)At<u32>(v13, 0x1C));
                    v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), 1));
                    f64 v17 = At<f64>(v13, 0x14);
                    v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0))), 1));
                    u64 v18 = At<u64>(a1, 0);
                    u64 v19 = At<u64>(a1, 0x8);
                    v4f t20 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), t19));
                    u64 v20 = At<u64>(v13, 0x8);
                    u64 v21 = At<u64>(v13, 0x10);
                    v4f t21 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), t18));
                    v4f t22 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t20), vreinterpretq_u32_f32(t21)));
                    v4f t23 = vsetq_lane_f32(0.0f, t22, 3);
                    v4f t24 = vextq_f32(t23, t23, 2);
                    v4f t25 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t24), vreinterpretq_u32_f32(t22)))), vdup_n_f32(0));
                    v4f t26 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t25)), vget_low_u32(vreinterpretq_u32_f32(t25))), vdup_n_u32(0)));
                    u32 m2;
                    if (__builtin_bit_cast(u32, vgetq_lane_f32(t26, 0)) != 0) {
                        m2 = t0;
                    } else {
                        u64 t28 = (u64)(s32)t0;
                        u8* t29 = (u8*)((u64)&((u64*)(frame + 0x10))[t28]);
                        At<u64>(t29, 0) = v13;
                        At<u32>(frame, 0x8) = (u32)l1;
                        m2 = (u32)l1;
                    }
                    m5 = m2;
                    m4 = a1;
                    m3 = t26;
                }
                u64 v22 = At<u64>(v1, 0x28);
                u32 m10;
                v4f m8;
                if (v22 == 0) {
                    m10 = m5;
                    m8 = m3;
                } else {
                    f64 v24 = At<f64>(m4, 0xC);
                    f64 t30 = __builtin_bit_cast(f64, (u64)At<u32>(m4, 0x14));
                    f64 t31 = __builtin_bit_cast(f64, (u64)At<u32>(v22, 0x1C));
                    v4f t32 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t30, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0))), 1));
                    f64 v26 = At<f64>(v22, 0x14);
                    v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0))), 1));
                    u64 v27 = At<u64>(m4, 0);
                    u64 v28 = At<u64>(m4, 0x8);
                    v4f t34 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), t33));
                    u64 v29 = At<u64>(v22, 0x8);
                    u64 v30 = At<u64>(v22, 0x10);
                    v4f t35 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), t32));
                    v4f t36 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t34), vreinterpretq_u32_f32(t35)));
                    v4f t37 = vsetq_lane_f32(0.0f, t36, 3);
                    v4f t38 = vextq_f32(t37, t37, 2);
                    v4f t39 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t38), vreinterpretq_u32_f32(t36)))), vdup_n_f32(0));
                    v4f t40 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t39)), vget_low_u32(vreinterpretq_u32_f32(t39))), vdup_n_u32(0)));
                    u32 m7;
                    if (__builtin_bit_cast(u32, vgetq_lane_f32(t40, 0)) != 0) {
                        m7 = m5;
                    } else {
                        u8* t42 = (u8*)((u64)&((u64*)(frame + 0x10))[(u64)(s32)m5]);
                        At<u64>(t42, 0) = v22;
                        u32 t43 = At<u32>(frame, 0x8) + 1;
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
            }
            if ((u32)m19 != 0x80u) {
                l0 = vgetq_lane_f32(m12, 0);
                l1 = (u64)m15;
                l2 = m19;
                continue;
            }
            m20 = m12;
            break;
        }
        m28 = m20;
    }
    return vgetq_lane_f32(m28, 0);
}
