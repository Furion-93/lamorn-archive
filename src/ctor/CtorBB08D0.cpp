// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
u64 Fn_7100031BC0(void*, void*, void*, void*, void*) __asm__("Fn_7100031BC0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjBB08D0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 InitBB08D0(ObjBB08D0* self, u8* a1);

// 0x7100BB08D0
u32 InitBB08D0(ObjBB08D0* self, u8* a1) {
    alignas(16) u8 loc0[0x20];
    alignas(8) u8 loc20[0xC];
    alignas(4) u8 loc2C[0x74];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0xC);
    f32 t0 = v0 + v1;
    f32 v2 = self->mUnk00;
    f32 t1 = t0 * 0.5f;
    f32 t2 = t1 - v2;
    u32 t3 = __builtin_bit_cast(u32, t2);
    u64 m22;
    if ((u32)(0x7F800000u & (u32)~t3) == 0) {
        m22 = 0x1;
    } else {
        f32 v3 = At<f32>(a1, 0x4);
        f32 v4 = At<f32>(a1, 0x10);
        f32 t4 = v3 + v4;
        f32 v5 = self->mUnk04;
        f32 t5 = t4 * 0.5f;
        f32 t6 = t5 - v5;
        u32 t7 = __builtin_bit_cast(u32, t6);
        u64 m16;
        if ((u32)(0x7F800000u & (u32)~t7) == 0) {
            m16 = 0x1;
        } else {
            f32 v6 = At<f32>(a1, 0x8);
            f32 v7 = At<f32>(a1, 0x14);
            f32 t8 = v6 + v7;
            f32 t9 = t8 * 0.5f;
            f32 v8 = self->mUnk08;
            f32 t10 = t9 - v8;
            u32 t11 = __builtin_bit_cast(u32, t10);
            u64 m10;
            if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                m10 = 0x1;
            } else {
                f32 t12 = t6 * t6;
                f32 t13 = __builtin_elementwise_fma(t2, t2, t12);
                At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t10);
                At<u64>(loc0, 0x18) = 0x0;
                f32 t14 = __builtin_elementwise_fma(t10, t10, t13);
                f32 v9 = G_71013BE960;
                u64 m4;
                if (!(t14 >= v9)) {
                    m4 = 0x1;
                } else {
                    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
                    At<void*>(loc2C, 0x54) = a1;
                    At<void*>(loc2C, 0x5C) = self;
                    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t15), 0);
                    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t15), 1);
                    Fn_memset((loc2C + 0x0), 0x0, 0x50);
                    u64 v10 = At<u64>(loc0, 0x0);
                    u64 v11 = At<u64>(loc0, 0x8);
                    u64 v12 = At<u64>(loc0, 0x10);
                    u64 v13 = At<u64>(loc0, 0x18);
                    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))))), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t17)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vpadd_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t16), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11)))), 1));
                    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t29 = vmulxq_laneq_f32(t27, t28, 0);
                    At<f64>(loc20, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t29), 0);
                    At<f32>(loc20, 0x8) = vgetq_lane_f32(t29, 2);
                    u64 r1 = Fn_7100031BC0((loc2C + 0x5C), (loc2C + 0x54), (loc2C + 0x0), (loc2C + 0x53), (loc20 + 0x0));
                    m4 = r1;
                }
                m10 = m4;
            }
            m16 = m10;
        }
        m22 = m16;
    }
    u32 t30 = (u32)((u32)m22 & 0x1u);
    return t30;
}
