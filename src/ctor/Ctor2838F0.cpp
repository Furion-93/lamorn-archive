// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
Result Fn_7100283AF4(void*) __asm__("Fn_7100283AF4");
Floats3f Fn_Placement_GetPosition(void*, void*) __asm__("_ZNK9Placement11GetPositionEPK15PlacementParent");

struct Obj2838F0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats4f Init2838F0(Obj2838F0* self, u64 a1, u8* a2);

// 0x71002838F0
Floats4f Init2838F0(Obj2838F0* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    f32 v0 = At<f32>(a2, 0x6C);
    f32 v1 = At<f32>(a2, 0x70);
    f32 v2 = At<f32>(a2, 0x74);
    Floats3f r0 = Fn_Placement_GetPosition((u8*)self + 0x40, a2);
    u64 v3 = self->mUnk08;
    u32 v4 = (u32)(s8)At<u8>((void*)v3, 0x78);
    new ((frame + 0x0)) Result(Fn_7100283AF4((u8*)self + 0x68));
    f32 m3;
    f32 m4;
    f32 m5;
    if (v4 > 0x5u) {
        m3 = 0.0f;
        m4 = 0.0f;
        m5 = 0.0f;
    } else {
        f32 m0;
        f32 m1;
        f32 m2;
        switch (v4) {
        case 2:
            {
                f32 v5 = At<f32>(frame, 0x8);
                f32 v6 = At<f32>(frame, 0x18);
                f32 v7 = At<f32>(frame, 0x28);
                m0 = v5;
                m1 = v6;
                m2 = v7;
            }
            break;
        case 1:
            {
                f32 v8 = At<f32>(frame, 0x4);
                f32 v9 = At<f32>(frame, 0x14);
                f32 v10 = At<f32>(frame, 0x24);
                m0 = v8;
                m1 = v9;
                m2 = v10;
            }
            break;
        case 0:
            {
                f32 v11 = At<f32>(frame, 0x0);
                f32 v12 = At<f32>(frame, 0x10);
                f32 v13 = At<f32>(frame, 0x20);
                m0 = v11;
                m1 = v12;
                m2 = v13;
            }
            break;
        case 3:
            {
                f32 v14 = At<f32>(frame, 0x0);
                f32 t0 = -(v14);
                f32 v15 = At<f32>(frame, 0x10);
                f32 v16 = At<f32>(frame, 0x20);
                f32 t1 = -(v15);
                f32 t2 = -(v16);
                m0 = t0;
                m1 = t1;
                m2 = t2;
            }
            break;
        case 4:
            {
                f32 v17 = At<f32>(frame, 0x4);
                f32 t3 = -(v17);
                f32 v18 = At<f32>(frame, 0x14);
                f32 v19 = At<f32>(frame, 0x24);
                f32 t4 = -(v18);
                f32 t5 = -(v19);
                m0 = t3;
                m1 = t4;
                m2 = t5;
            }
            break;
        case 5:
            {
                f32 v20 = At<f32>(frame, 0x8);
                f32 t6 = -(v20);
                f32 v21 = At<f32>(frame, 0x18);
                f32 v22 = At<f32>(frame, 0x28);
                f32 t7 = -(v21);
                f32 t8 = -(v22);
                m0 = t6;
                m1 = t7;
                m2 = t8;
            }
            break;
        }
        m3 = m0;
        m4 = m1;
        m5 = m2;
    }
    u32 t9 = __builtin_bit_cast(u32, m3);
    f32 m24;
    v4f m27;
    f32 m28;
    if ((u32)(0x7F800000u & (u32)~t9) == 0) {
        m24 = 0.0f;
        m27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m28 = 0.0f;
    } else {
        u32 t10 = __builtin_bit_cast(u32, m4);
        f32 m17;
        v4f m20;
        f32 m21;
        if ((u32)(0x7F800000u & (u32)~t10) == 0) {
            m17 = 0.0f;
            m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m21 = 0.0f;
        } else {
            u32 t11 = __builtin_bit_cast(u32, m5);
            f32 m11;
            v4f m14;
            f32 m15;
            if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                m11 = 0.0f;
                m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m15 = 0.0f;
            } else {
                f32 t12 = m4 * m4;
                f32 t13 = __builtin_elementwise_fma(m3, m3, t12);
                f32 v23 = G_71013BE960;
                f32 t14 = __builtin_elementwise_fma(m5, m5, t13);
                f32 m6;
                v4f m9;
                f32 m10;
                if (!(t14 >= v23)) {
                    m6 = 0.0f;
                    m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m10 = 0.0f;
                } else {
                    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m3, vdupq_n_f32(0), 0), 1);
                    f64 t16 = __builtin_bit_cast(f64, (u64)t11);
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t15), 1));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t19, t17)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vmulxq_laneq_f32(t18, t28, 0);
                    f32 t30 = vgetq_lane_f32(t29, 2);
                    f32 t31 = vgetq_lane_f32(t29, 1);
                    m6 = t31;
                    m9 = t29;
                    m10 = t30;
                }
                m11 = m6;
                m14 = m9;
                m15 = m10;
            }
            m17 = m11;
            m20 = m14;
            m21 = m15;
        }
        m24 = m17;
        m27 = m20;
        m28 = m21;
    }
    f32 t32 = r0.f1 * m24;
    f32 t33 = __builtin_elementwise_fma(r0.f0, vgetq_lane_f32(m27, 0), t32);
    f32 t34 = v1 * m24;
    f32 t35 = __builtin_elementwise_fma(vgetq_lane_f32(m27, 0), v0, t34);
    At<u8>(a2, 0x8A) = 0x1;
    f32 t36 = __builtin_elementwise_fma(r0.f2, m28, t33);
    f32 t37 = __builtin_elementwise_fma(m28, v2, t35);
    f32 t38 = t37 - t36;
    f32 t39 = vgetq_lane_f32(m27, 0) * t38;
    f32 t40 = m24 * t38;
    f32 t41 = m28 * t38;
    f32 t42 = v0 - t39;
    f32 t43 = v1 - t40;
    At<f32>(a2, 0x6C) = t42;
    At<f32>(a2, 0x70) = t43;
    f32 t44 = v2 - t41;
    At<f32>(a2, 0x74) = t44;
    return {t44, t41, t42, vgetq_lane_f32(m27, 0)};
}
