// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710179F380[] __asm__("g_710179F380");
void Fn_7100092300(void*, void*, void*, void*, void*, void*) __asm__("Fn_7100092300");

struct Obj920B0 {
    u32 mUnk00;  // 0x00
};

void Fn_71000920B0(Obj920B0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) __asm__("Fn_71000920B0");

// 0x71000920B0
void Fn_71000920B0(Obj920B0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x60];
    At<u32>(a5, 0x0) = 0x0;
    Fn_7100092300((u8*)self + 0x1A008, a1, a2, a3, a4, a5);
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a2, 0x8);
    f32 v3 = At<f32>(a2, 0x0);
    f32 v4 = At<f32>(a2, 0x4);
    f32 t0 = v1 + v4;
    f32 v5 = At<f32>(a1, 0x8);
    f32 v6 = At<f32>(a1, 0xC);
    f32 v7 = At<f32>(a1, 0x10);
    f32 t1 = v0 + v3;
    f32 t2 = v3 + v6;
    f32 t3 = v5 + v2;
    u32 v8 = At<u32>(a1, 0x10);
    u32 v9 = At<u32>(a1, 0x14);
    f32 t4 = v4 + v7;
    At<u32>(loc10, 0x50) = v8;
    u64 v10 = At<u64>(a1, 0x0);
    u64 v11 = At<u64>(a1, 0x8);
    f32 t5 = __builtin_bit_cast(f32, v9);
    At<u64>(loc10, 0x40) = v10;
    At<u64>(loc10, 0x48) = v11;
    u64 v12 = At<u64>(loc10, 0x40);
    u64 v13 = At<u64>(loc10, 0x48);
    u64 t6 = (u64)((u64)(u64)((loc10 + 0x40)) | 0x8ull);
    f32 t7 = v2 + t5;
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t8, 1);
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), t10, 1);
    f64 v14 = At<f64>(loc10, 0x4C);
    v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)), t11)), vdup_n_f32(0));
    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t12, 2);
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t13, 2);
    At<f64>(loc10, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t14), 0);
    v4f t17 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t16);
    v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t14, t9)), vdup_n_f32(0));
    At<f64>(loc10, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t17), 0);
    At<f32>((void*)t6, 0x0) = vgetq_lane_f32(t17, 2);
    u64 v15 = At<u64>(loc10, 0x40);
    u64 v16 = At<u64>(loc10, 0x48);
    At<f64>(loc10, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t18), 0);
    v4f t19 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), t15);
    At<f32>((void*)t6, 0x0) = vgetq_lane_f32(t19, 2);
    u64 v17 = (u64)(s32)self->mUnk00;
    At<f64>(loc10, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t19), 0);
    if (!((u32)v17 == 0)) {
        f64 t20 = __builtin_bit_cast(f64, (u64)v9);
        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0)), t21)), vdup_n_f32(0));
        v4f t23 = vsetq_lane_f32(0.0f, t22, 1);
        v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0), vreinterpretq_u64_f32(t14), 1));
        v4f t25 = vmaxq_f32(t24, t15);
        u32 t26 = __builtin_bit_cast(u32, vgetq_lane_f32(t25, 2));
        f64 t27 = __builtin_bit_cast(f64, (u64)t26);
        u64 t28 = (u64)((u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x34u);
        v4f t29 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t18), 1));
        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 1);
        f64 l0 = t27;
        v4f l1 = t29;
        u64 l2 = 0x0;
        for (;;) {
            u64 t30 = (u64)((u64)(u64)self + l2);
            u32 v18 = At<u32>(a3, 0x0);
            u32 v19 = At<u32>((void*)t30, 0x4);
            if (!(v19 == v18)) {
                u64 v20 = At<u64>((void*)t30, 0xC);
                u64 v21 = At<u64>((void*)t30, 0x14);
                v4f t31 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), l1));
                u32 v22 = At<u32>((void*)t30, 0x20);
                f64 v23 = At<f64>((void*)t30, 0x18);
                f64 t32 = __builtin_bit_cast(f64, (u64)v22);
                v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0))), 1));
                u64 v24 = At<u64>(loc10, 0x40);
                u64 v25 = At<u64>(loc10, 0x48);
                v4f t34 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), t33));
                v4f t35 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t34), vreinterpretq_u32_f32(t31)));
                v4f t36 = vsetq_lane_f32(0.0f, t35, 3);
                v4f t37 = vextq_f32(t36, t36, 2);
                v4f t38 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t37), vreinterpretq_u32_f32(t35)))), vdup_n_f32(0));
                v4f t39 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t38)), vget_low_u32(vreinterpretq_u32_f32(t38))), vdup_n_u32(0)));
                u32 t40 = __builtin_bit_cast(u32, vgetq_lane_f32(t39, 0));
                if (!(t40 != 0)) {
                    At<void*>(loc10, 0x0) = G_710179F380;
                    u64 v26 = At<u64>((void*)t30, 0x24);
                    u64 v27 = At<u64>((void*)t30, 0x2C);
                    u32 v28 = At<u32>((void*)t30, 0x8);
                    At<u32>(loc10, 0x8) = v19;
                    At<u32>(loc10, 0xC) = v28;
                    At<u64>(loc10, 0x10) = v26;
                    At<u64>(loc10, 0x18) = v27;
                    u32 v29 = At<u32>((void*)t30, 0x34);
                    At<u32>(loc10, 0x20) = v29;
                    u64 v30 = At<u64>((void*)t30, 0x1C);
                    At<u64>(loc10, 0x34) = v30;
                    u64 v31 = At<u64>((void*)t30, 0xC);
                    u64 v32 = At<u64>((void*)t30, 0x14);
                    At<u64>(loc10, 0x24) = v31;
                    At<u64>(loc10, 0x2C) = v32;
                    u64 v33 = At<u64>(a4, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x10);
                    u64 r1 = ((u64 (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v34)(a4, (loc10 + 0x0), (u8*)t30 + 0x24, vgetq_lane_f32(t39, 0), vgetq_lane_f32(t37, 0), __builtin_bit_cast(f32, (u32)v24), JUNK_S(3), JUNK_S(4), vgetq_lane_f32(l1, 0), JUNK_S(6), JUNK_S(7));
                    if (!((((u32)r1 >> 0) & 1) == 0)) {
                        u64 v35 = (u64)(s32)At<u32>(a5, 0x0);
                        if (!((s32)(u32)v35 > (s32)0x7Fu)) {
                            u32 v36 = At<u32>((void*)t30, 0x4);
                            u64 t41 = (u64)((u64)(u64)a5 + (v35 << 2));
                            At<u32>((void*)t41, 0x4) = v36;
                            u32 v37 = At<u32>(a5, 0x0);
                            u32 t42 = (u32)(v37 + 0x1u);
                            At<u32>(a5, 0x0) = t42;
                        }
                    }
                    u64 v38 = At<u64>(loc0, 0x0);
                    u64 v39 = At<u64>(loc0, 0x8);
                }
            }
            if (t28 == (u64)((u64)l2 + 0x34)) {
                break;
            } else {
                l2 = (u64)((u64)l2 + 0x34);
                continue;
            }
        }
    }
}
