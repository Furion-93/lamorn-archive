// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_Get2E2BA0(void*, void*, void*, f32) __asm__("_Z9Get2E2BA0P9Obj2E2BA0PhS1_f");
void Fn_Init2E28BC(void*, void*, void*, void*, f32, f32, f32) __asm__("_Z10Init2E28BCP9Obj2E28BCPhS1_S1_");

struct Obj2E26FC {
    u32 mUnk00;  // 0x00
};

void Fn_71002E26FC(Obj2E26FC* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2) __asm__("Fn_71002E26FC");

// 0x71002E26FC
void Fn_71002E26FC(Obj2E26FC* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 loc0[0x24];
    alignas(4) u8 loc24[0x2C];
    At<u32>(a3, 0x0) = 0x0;
    Fn_Init2E28BC((u8*)self + 0x1A008, a1, a2, a3, f0, f1, f2);
    u64 v0 = At<u64>(a1, 0x0);
    f64 v1 = At<f64>(a1, 0xC);
    At<u64>(loc24, 0xC) = v0;
    At<u64>(loc24, 0x18) = v0;
    f64 t0 = __builtin_bit_cast(f64, v0);
    u32 v2 = At<u32>(a1, 0x14);
    u32 v3 = At<u32>(a1, 0x8);
    At<u32>(loc24, 0x14) = v3;
    v4f t1 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t0, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t2 = __builtin_bit_cast(f64, (u64)v2);
    u64 t3 = (u64)((u64)(u64)((loc24 + 0xC)) | 0x8ull);
    v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0))), 1));
    u64 v4 = At<u64>(loc24, 0xC);
    u64 v5 = At<u64>(loc24, 0x14);
    At<f64>(loc24, 0x18) = vgetq_lane_f64(vreinterpretq_f64_f32(t1), 0);
    v4f t5 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), t4);
    At<f64>(loc24, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t5), 0);
    At<f32>((void*)t3, 0x0) = vgetq_lane_f32(t5, 2);
    f32 v6 = At<f32>(a1, 0x24);
    f32 v7 = At<f32>(a1, 0x28);
    f32 v8 = G_71013BEEAC;
    u64 v9 = (u64)(s32)self->mUnk00;
    f32 t6 = __builtin_fabsf(v7);
    f32 t7 = 1.0f / v7;
    f32 t8 = __builtin_fabsf(v6);
    f32 t9 = 1.0f / v6;
    f32 t10 = (t8 < v8) ? 0.0f : t9;
    f32 v10 = At<f32>(a1, 0x2C);
    f32 t11 = (t6 < v8) ? 0.0f : t7;
    f32 t12 = 1.0f / v10;
    f32 t13 = __builtin_fabsf(v10);
    At<f32>(loc24, 0x0) = t10;
    At<f32>(loc24, 0x4) = t11;
    f32 t14 = (t13 < v8) ? 0.0f : t12;
    At<f32>(loc24, 0x8) = t14;
    v4f m10;
    if ((u32)v9 == 0) {
        m10 = vsetq_lane_f32(t11, vdupq_n_f32(0), 0);
    } else {
        f64 t15 = __builtin_bit_cast(f64, (u64)v3);
        u64 v11 = At<u64>(loc24, 0xC);
        u64 v12 = At<u64>(loc24, 0x14);
        v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t0, vdupq_n_f64(0), 0))), 1));
        v4f t17 = vmaxq_f32(t16, t4);
        u32 t18 = __builtin_bit_cast(u32, vgetq_lane_f32(t17, 2));
        f64 t19 = __builtin_bit_cast(f64, (u64)t18);
        u64 t20 = (u64)((u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x34u);
        v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1), 1));
        At<u64>(loc0, 0x0) = v11;
        At<u64>(loc0, 0x8) = v12;
        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);
        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);
        v4f m6;
        f64 l0 = t19;
        v4f l1 = t21;
        v4f l2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12)));
        u64 l3 = (u64)((u64)self + 0x20);
        u64 l4 = t20;
        for (;;) {
            u32 v13 = At<u32>((void*)l3, -0x1C);
            u32 v14 = At<u32>(a2, 0x0);
            v4f m3;
            v4f m4;
            if (v13 == v14) {
                m3 = l1;
                m4 = l2;
            } else {
                u32 v15 = At<u32>((void*)l3, 0x0);
                f64 v16 = At<f64>((void*)l3, -0x8);
                u64 v17 = At<u64>((void*)l3, -0x14);
                u64 v18 = At<u64>((void*)l3, -0xC);
                f64 t22 = __builtin_bit_cast(f64, (u64)v15);
                v4f t23 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), l1));
                v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0))), 1));
                v4f t25 = vreinterpretq_f32_u32(vcgtq_f32(l2, t24));
                v4f t26 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t25), vreinterpretq_u32_f32(t23)));
                v4f t27 = vsetq_lane_f32(0.0f, t26, 3);
                v4f t28 = vextq_f32(t27, t27, 2);
                v4f t29 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t28), vreinterpretq_u32_f32(t26)))), vdup_n_f32(0));
                v4f t30 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t29)), vget_low_u32(vreinterpretq_u32_f32(t29))), vdup_n_u32(0)));
                u32 t31 = __builtin_bit_cast(u32, vgetq_lane_f32(t30, 0));
                v4f m1;
                v4f m2;
                if (t31 == 0) {
                    f32 v19 = At<f32>(a1, 0x30);
                    u64 r1 = Fn_Get2E2BA0(a1, (loc24 + 0x0), (u8*)l3 - 0x14, v19);
                    u64 v20 = At<u64>(loc0, 0x0);
                    u64 v21 = At<u64>(loc0, 0x8);
                    u64 v22 = At<u64>(loc0, 0x10);
                    u64 v23 = At<u64>(loc0, 0x18);
                    if (!((((u32)r1 >> 0) & 1) == 0)) {
                        u64 v24 = (u64)(s32)At<u32>(a3, 0x0);
                        if (!((s32)(u32)v24 > (s32)0x7Fu)) {
                            u64 t32 = (u64)((u8*)a3 + 0x4) + (v24 << 2);
                            At<u32>((void*)t32, 0x0) = v13;
                            u32 v25 = At<u32>(a3, 0x0);
                            u32 t33 = (u32)(v25 + 0x1u);
                            At<u32>(a3, 0x0) = t33;
                        }
                    }
                    m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23)));
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21)));
                } else {
                    m1 = l1;
                    m2 = l2;
                }
                m3 = m1;
                m4 = m2;
            }
            u64 t34 = (u64)(l4 - 0x34ull);
            if (l4 != 0x34ull) {
                v4f nl1 = m3;
                v4f nl2 = m4;
                u64 nl3 = (u64)((u64)l3 + 0x34);
                u64 nl4 = t34;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m6 = m4;
                break;
            }
        }
        m10 = m6;
    }
}
