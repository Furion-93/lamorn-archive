// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013C2F00[] __asm__("g_71013C2F00");
Floats3f Fn_710035ED90(void*, void*, f32) __asm__("Fn_710035ED90");
u64 Fn_710058CB20(void*, void*, u64) __asm__("Fn_710058CB20");
f32 Fn_7100686CB0() __asm__("Fn_7100686CB0");
u64 Fn_NearlyEqual2D(void*, void*, f32) __asm__("_Z13NearlyEqual2DPK5Vec2fS1_f");
bool Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct ObjA112B0 {
    u8 mData[1];
};

Floats3f Fn_7100A112B0(ObjA112B0* self, u8* a1, f32 f0) __asm__("Fn_7100A112B0");

// 0x7100A112B0
Floats3f Fn_7100A112B0(ObjA112B0* self, u8* a1, f32 f0) {
    // frame: entry sp - 0x60
    alignas(16) u8 loc10[0x10];
    alignas(8) u8 loc8[0x8];
    u32 v0 = (u32)At<u16>(a1, 0x8C);
    f32 m12;
    f32 m13;
    f32 m14;
    u64 m15;
    if (((v0 >> 7) & 1) == 0) {
        u64 r0 = Fn_710058CB20(self, a1, 0xFFFFFFFF);
        f32 m6;
        f32 m7;
        f32 m8;
        u64 m9;
        if (r0 == 0) {
            u64 v1 = At<u64>(a1, 0x38);
            f32 v2 = At<f32>((void*)v1, 0x3C);
            f32 v3 = At<f32>((void*)v1, 0x40);
            f32 v4 = At<f32>((void*)v1, 0x44);
            m6 = v2;
            m7 = v3;
            m8 = v4;
            m9 = r0;
        } else {
            u64 v5 = At<u64>((void*)r0, 0x84);
            At<u64>(loc10, 0x0) = v5;
            u32 v6 = At<u32>((void*)r0, 0x8C);
            At<u32>(loc10, 0x8) = v6;
            f32 v7 = At<f32>(G_71013BEE0C, 0);
            bool r1 = Fn_Vec3NearlyEqual((loc10 + 0x0), G_71013BFA7C, v7);
            if (!(!r1)) {
                u64 v8 = At<u64>((void*)r0, 0x78);
                At<u64>(loc10, 0x0) = v8;
                u32 v9 = At<u32>((void*)r0, 0x80);
                At<u32>(loc10, 0x8) = v9;
            }
            f32 v10 = At<f32>(loc10, 0x0);
            f32 v11 = At<f32>(loc10, 0x8);
            At<f32>(loc8, 0x0) = v10;
            At<f32>(loc8, 0x4) = v11;
            u64 r2 = Fn_NearlyEqual2D((loc8 + 0x0), G_71013C2F00, v7);
            f32 m0;
            f32 m1;
            f32 m2;
            u64 m4;
            if ((((u32)r2 >> 0) & 1) == 0) {
                f32 v12 = At<f32>(loc10, 0x0);
                f32 v13 = At<f32>(loc10, 0x4);
                f32 v14 = At<f32>(loc10, 0x8);
                m0 = v12;
                m1 = v13;
                m2 = v14;
                m4 = r2;
            } else {
                f64 v15 = At<f64>((void*)r0, 0x28);
                f64 v16 = At<f64>((void*)r0, 0x30);
                f64 v17 = At<f64>((void*)r0, 0x38);
                f64 v18 = At<f64>((void*)r0, 0x120);
                f64 v19 = At<f64>((void*)r0, 0x128);
                f64 t0 = v16 - v19;
                f64 v20 = At<f64>((void*)r0, 0x50);
                f64 v21 = At<f64>((void*)r0, 0x58);
                f64 t1 = v21 - v19;
                f64 v22 = At<f64>((void*)r0, 0x60);
                f64 t2 = v15 - v18;
                f64 t3 = v20 - v18;
                f64 v23 = At<f64>((void*)r0, 0x130);
                f32 t4 = (f32)t0;
                f32 t5 = (f32)t1;
                f64 t6 = v17 - v23;
                f64 t7 = v22 - v23;
                f32 t8 = (f32)t2;
                f32 t9 = (f32)t3;
                f32 t10 = t4 - t5;
                f32 t11 = (f32)t6;
                f32 t12 = (f32)t7;
                f32 t13 = t8 - t9;
                f32 t14 = t11 - t12;
                f32 r3 = Fn_7100686CB0();
                v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r3, vdupq_n_f32(0), 0), 0), t15, 0);
                v4f t17 = vcombine_f32(vget_low_f32(vrecpeq_f32(t16)), vdup_n_f32(0));
                f32 t18 = t13 * vgetq_lane_f32(t17, 0);
                f32 t19 = t10 * vgetq_lane_f32(t17, 0);
                f32 t20 = t14 * vgetq_lane_f32(t17, 0);
                m0 = t18;
                m1 = t19;
                m2 = t20;
                m4 = 0x0;
            }
            u64 v24 = At<u64>(a1, 0x38);
            f32 t21 = m0 * f0;
            f32 t22 = m1 * f0;
            f32 t23 = m2 * f0;
            f32 v25 = At<f32>((void*)v24, 0x3C);
            f32 v26 = At<f32>((void*)v24, 0x40);
            f32 t24 = t22 + v26;
            f32 t25 = t21 + v25;
            f32 v27 = At<f32>((void*)v24, 0x44);
            f32 t26 = t23 + v27;
            m6 = t25;
            m7 = t24;
            m8 = t26;
            m9 = m4;
        }
        m12 = m6;
        m13 = m7;
        m14 = m8;
        m15 = m9;
    } else {
        Floats3f r4 = Fn_710035ED90(self, a1, f0);
        m12 = r4.f0;
        m13 = r4.f1;
        m14 = r4.f2;
        m15 = 0x0;
    }
    return {m12, m13, m14};
}
