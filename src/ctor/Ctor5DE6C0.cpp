// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013CE3C4[] __asm__("g_71013CE3C4");
u64 Fn_710008A320(void*, u64, u64, u64, void*, u64, void*, void*, u64, void*) __asm__("Fn_710008A320");
u32 Fn_710022EAD0(void*, u64, u64, u64, u64, void*, u64) __asm__("Fn_710022EAD0");

struct Obj5DE6C0 {
    u8 mData[1];
};

u32 Fn_71005DE6C0(Obj5DE6C0* self, u64 a1, u8* a2, u64 a3, u8* a4, u8* a5, u64 a6) __asm__("Fn_71005DE6C0");

// 0x71005DE6C0
u32 Fn_71005DE6C0(Obj5DE6C0* self, u64 a1, u8* a2, u64 a3, u8* a4, u8* a5, u64 a6) {
    alignas(16) u8 loc10[0x30];
    alignas(16) u8 loc40[0x60];
    u64 v0 = At<u64>(a2, 0x168);
    if (v0 == 0) {
        return (u64)(u64)self;
    } else {
        f32 v1 = At<f32>(a5, 0xC);
        f32 v2 = At<f32>(a4, 0xC);
        u64 t0 = (u64)((u64)(u64)a2 + 0x1B80ull);
        f32 v3 = At<f32>(a5, 0x1C);
        f32 v4 = At<f32>(a4, 0x1C);
        f32 v5 = At<f32>(a5, 0x2C);
        f32 t1 = v1 - v2;
        f32 t2 = v3 - v4;
        f32 v6 = At<f32>(a4, 0x2C);
        f32 t3 = v5 - v6;
        u32 t4 = __builtin_bit_cast(u32, t1);
        u32 t5 = (u32)(0x7F800000u & ~ t4);
        u32 t6 = __builtin_bit_cast(u32, t2);
        u32 t7 = (u32)(0x7F800000u & ~ t6);
        u32 t8 = __builtin_bit_cast(u32, t3);
        u32 t9 = (u32)(0x7F800000u & ~ t8);
        if (((t5 != 0x0u) ? t7 != 0x0u : 0) ? t9 == 0x0u : 1) {
            return Fn_710022EAD0(self, t0, a1, v0, a3, a4, a6);  // cold
        } else {
            f32 t10 = t2 * t2;
            f32 t11 = __builtin_elementwise_fma(t1, t1, t10);
            f32 v7 = At<f32>(G_71013BE960, 0);
            f32 t12 = __builtin_elementwise_fma(t3, t3, t11);
            if (!(t12 >= v7)) {
                return Fn_710022EAD0(self, t0, a1, v0, a3, a4, a6);  // cold
            } else {
                u64 v8 = At<u64>((void*)v0, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x20);
                At<u64>(loc10, 0x0) = (u64)__builtin_bit_cast(u32, t2);
                At<u64>(loc10, 0x8) = 0x0;
                At<u64>(loc10, 0x10) = (u64)__builtin_bit_cast(u32, t3);
                At<u64>(loc10, 0x18) = 0x0;
                At<u64>(loc10, 0x20) = (u64)__builtin_bit_cast(u32, t1);
                At<u64>(loc10, 0x28) = 0x0;
                u64 r2 = ((u64 (*)(u64, u64, void*, u64, f32, f32, f32, f32, f32, f32))v9)(v0, a1, a2, v0, t12, v7, t3, t1, t2, v6);
                u64 v10 = At<u64>(a2, 0x168);
                if ((u32)r2 != 0x5u) {
                    return Fn_710022EAD0(self, t0, a1, v10, a3, a4, a6);  // cold
                } else {
                    u64 v11 = At<u64>(loc10, 0x20);
                    u64 v12 = At<u64>(loc10, 0x28);
                    u64 v13 = At<u64>(loc10, 0x0);
                    u64 v14 = At<u64>(loc10, 0x8);
                    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 1);
                    u64 v15 = At<u64>(loc10, 0x10);
                    u64 v16 = At<u64>(loc10, 0x18);
                    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t16, t15)), vdup_n_f32(0));
                    v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0), vreinterpretq_u64_f32(t13), 1));
                    v4f t19 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                    f32 v17 = At<f32>(G_71013BEC88, 0);
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t26)), vdup_n_f32(0));
                    f32 t28 = vgetq_lane_f32(t27, 0) + v17;
                    v4f t29 = vmulxq_laneq_f32(t18, t26, 0);
                    At<f32>(loc40, 0x8) = vgetq_lane_f32(t29, 2);
                    At<f64>(loc40, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t29), 0);
                    At<f32>(loc40, 0x2C) = t28;
                    u64 r4 = Fn_710008A320(self, t0, a1, v10, a4, a3, (loc40 + 0x0), G_71013CE3C4, a6, (loc40 + 0x2C));
                    return r4;
                }
            }
        }
    }
}
