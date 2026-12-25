// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
u64 Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
u64 Fn_NearlyEqual2D(void*, void*, f32) __asm__("_Z13NearlyEqual2DPK5Vec2fS1_f");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj2DA3C0 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

Floats3f Init2DA3C0(Obj2DA3C0* self, u8* a1);

// 0x71002DA3C0
Floats3f Init2DA3C0(Obj2DA3C0* self, u8* a1) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x28];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x68);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    u64 r1 = Fn_FindEntityRecord2571E4(r0, self);
    u64 m34;
    if (r1 == 0) {
        At<u32>(loc0, 0x8) = 0x0;
        At<u64>(loc0, 0x0) = 0x0;
        m34 = r1;
    } else {
        u64 v2 = At<u64>((void*)r1, 0x84);
        At<u64>(loc0, 0x0) = v2;
        u32 v3 = At<u32>((void*)r1, 0x8C);
        At<u32>(loc0, 0x8) = v3;
        f32 v4 = At<f32>(G_71013BEE0C, 0);
        u64 r2 = Fn_Vec3NearlyEqual((loc0 + 0x0), G_71013BFA7C, v4);
        if ((((u32)r2 >> 0) & 1) != 0) {
            u64 v5 = At<u64>((void*)r1, 0x78);
            At<u64>(loc0, 0x0) = v5;
            u32 v6 = At<u32>((void*)r1, 0x80);
            At<u32>(loc0, 0x8) = v6;
        }
        f32 v7 = At<f32>(loc0, 0x0);
        f32 v8 = At<f32>(loc0, 0x8);
        At<f32>(loc18, 0x0) = v7;
        At<f32>(loc18, 0x4) = v8;
        u64 r3 = Fn_NearlyEqual2D((loc18 + 0x0), G_71013C2F00, v4);
        u64 m22;
        if ((((u32)r3 >> 0) & 1) != 0) {
            u64 v9 = self->mUnk6F02B8;
            u64 m8;
            u64 m5;
            if (v9 == 0) {
                u64 r4 = Fn_710017316C(self);
                u64 v10 = self->mUnk6F02B8;
                m8 = v10;
                m5 = r4;
            } else {
                m8 = v9;
                m5 = r3;
            }
            f32 v11 = At<f32>((void*)m8, 0x0);
            if (!(!(v11 > 0.0f))) {
                f64 v12 = At<f64>((void*)r1, 0x28);
                f64 v13 = At<f64>((void*)r1, 0x30);
                f64 v14 = At<f64>((void*)r1, 0x38);
                f64 v15 = At<f64>((void*)r1, 0x120);
                f64 v16 = At<f64>((void*)r1, 0x128);
                f64 t0 = v13 - v16;
                f64 v17 = At<f64>((void*)r1, 0x50);
                f64 v18 = At<f64>((void*)r1, 0x58);
                f64 t1 = v18 - v16;
                f64 v19 = At<f64>((void*)r1, 0x60);
                f64 t2 = v12 - v15;
                f64 t3 = v17 - v15;
                f64 v20 = At<f64>((void*)r1, 0x130);
                f32 t4 = (f32)t0;
                f32 t5 = (f32)t1;
                f64 t6 = v14 - v20;
                f64 t7 = v19 - v20;
                v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t9 = (f32)t2;
                f32 t10 = (f32)t3;
                f32 t11 = t4 - t5;
                f32 v21 = At<f32>((void*)m8, 0x0);
                v4f t12 = vsetq_lane_f32(v21, t8, 0);
                f32 t13 = (f32)t6;
                f32 t14 = (f32)t7;
                f32 t15 = t9 - t10;
                f32 t16 = t13 - t14;
                v4f t17 = vcombine_f32(vget_low_f32(vrecpeq_f32(t12)), vdup_n_f32(0));
                f32 t18 = t15 * vgetq_lane_f32(t17, 0);
                f32 t19 = t11 * vgetq_lane_f32(t17, 0);
                At<f32>(loc0, 0x0) = t18;
                At<f32>(loc0, 0x4) = t19;
                f32 t20 = t16 * vgetq_lane_f32(t17, 0);
                At<f32>(loc0, 0x8) = t20;
            }
            m22 = m5;
        } else {
            m22 = r3;
        }
        m34 = m22;
    }
    f32 v22 = At<f32>(loc0, 0x0);
    f32 v23 = At<f32>(loc0, 0x4);
    f32 v24 = At<f32>(loc0, 0x8);
    return {v22, v23, v24};
}

