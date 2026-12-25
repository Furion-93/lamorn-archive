// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE8F8[] __asm__("g_71013BE8F8") __attribute__((aligned(8)));
extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_71000F4770(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000F4770");
u64 Fn_Mover890310_AddOffset(void*, void*) __asm__("_ZN11Mover8903109AddOffsetEPKf");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
f32 Fn_powf(f32, f32) __asm__("powf");

struct ObjD23CD0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100D23CD0(ObjD23CD0* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100D23CD0");

// 0x7100D23CD0
u64 Fn_7100D23CD0(ObjD23CD0* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    f32 v0 = At<f32>(self, 0x108);
    f32 v1 = At<f32>(self, 0x10C);
    f32 v2 = At<f32>(G_71013BEEAC, 0);
    u32 t0 = (u32)((v0 == 0.0f) ? 1 : 0);
    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, f0);
    At<u64>(frame, 0x8) = 0x0;
    f32 t1 = __builtin_fabsf(f0);
    f32 v3 = At<f32>(self, 0x110);
    u32 t2 = (u32)((!(v1 == 0.0f)) ? 0x0u : t0);
    u32 t3 = (u32)((!(v3 == 0.0f)) ? 0x0u : t2);
    u64 m48;
    f32 m42;
    u64 m26;
    f32 m20;
    if ((t1 < v2) || (((t3 >> 0) & 1) != 0)) {
        m48 = (u64)(u64)self;
        m42 = f3;
    } else {
        u64 v4 = self->mUnk20;
        u64 r0 = Fn_71000F4770(a1, v4, 0xFFFFFFFF, t1, v3, f2, f3, f4, f5, f6, f7);
        u64 m13;
        f32 m10;
        if (r0 == 0) {
            m13 = r0;
            m10 = 0.0f;
        } else {
            u64 v5 = At<u64>(self, 0x108);
            At<u64>(frame, 0x20) = v5;
            u32 v6 = At<u32>(self, 0x110);
            At<u32>(frame, 0x28) = v6;
            f32 r1 = Fn_SafeNormalize73A394((frame + 0x20));
            f32 t4 = __builtin_fabsf(r1);
            v4f m4;
            f32 m0;
            f32 m1;
            f32 m2;
            if (t4 < v2) {
                f32 v7 = At<f32>(self, 0x108);  // cold
                f32 v8 = At<f32>(self, 0x10C);  // cold
                At<u64>(self, 0x108) = 0x0;  // cold
                f32 v9 = At<f32>(self, 0x110);  // cold
                At<u32>(self, 0x110) = 0x0;  // cold
                u64 v10 = At<u64>(frame, 0x0);  // cold
                u64 v11 = At<u64>(frame, 0x8);  // cold
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11)));  // cold
                m0 = v7;  // cold
                m1 = v8;  // cold
                m2 = v9;  // cold
            } else {
                u64 v12 = At<u64>(frame, 0x0);
                u64 v13 = At<u64>(frame, 0x8);
                f32 v14 = At<f32>(G_71013BEA00, 0);
                f32 t5 = __builtin_bit_cast(f32, (u32)v12) / v14;
                f32 v15 = At<f32>(G_71013BE8F8, 0);
                f32 r2 = Fn_powf(v15, t5);
                f32 v16 = At<f32>(frame, 0x28);
                u64 v17 = At<u64>(frame, 0x0);
                u64 v18 = At<u64>(frame, 0x8);
                f32 t6 = 1.0f - r2;
                f32 t7 = 0.0f - r1;
                f32 t8 = __builtin_elementwise_fma(t7, t6, r1);
                f32 v19 = At<f32>(frame, 0x20);
                f32 v20 = At<f32>(frame, 0x24);
                f32 t9 = v19 * t8;
                f32 t10 = v20 * t8;
                f32 t11 = t8 * v16;
                f32 v21 = At<f32>(self, 0x108);
                f32 t12 = v21 - t9;
                At<f32>(self, 0x108) = t12;
                f32 v22 = At<f32>(self, 0x10C);
                f32 t13 = v22 - t10;
                At<f32>(self, 0x10C) = t13;
                f32 v23 = At<f32>(self, 0x110);
                f32 t14 = v23 - t11;
                At<f32>(self, 0x110) = t14;
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18)));
                m0 = t9;
                m1 = t10;
                m2 = t11;
            }
            v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(m4, 0), t15, 0);
            f32 v24 = At<f32>((void*)r0, 0x24);
            v4f t17 = vcombine_f32(vget_low_f32(vrecpeq_f32(t16)), vdup_n_f32(0));
            f32 t18 = v24 * vgetq_lane_f32(t17, 0);
            f32 t19 = m0 * t18;
            f32 t20 = m1 * t18;
            At<f32>(frame, 0x14) = t19;
            At<f32>(frame, 0x18) = t20;
            f32 t21 = m2 * t18;
            At<f32>(frame, 0x1C) = t21;
            u64 r3 = Fn_Mover890310_AddOffset((u8*)r0 + 0x10, (frame + 0x14));
            m13 = r3;
            m10 = t18;
        }
        m26 = m13;
        m20 = m10;
        m48 = m26;
        m42 = m20;
    }
    return m48;
}
