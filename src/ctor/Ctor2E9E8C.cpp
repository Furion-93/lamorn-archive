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

u32 Fn_71002EA060(void*, void*, void*) __asm__("Fn_71002EA060");
Floats3f Fn_71002EA6A4(void*, void*) __asm__("Fn_71002EA6A4");

struct Obj2E9E8C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x18];
    f32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
};

u32 Init2E9E8C(Obj2E9E8C* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6, u8* a7);

// 0x71002E9E8C
u32 Init2E9E8C(Obj2E9E8C* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6, u8* a7) {
    alignas(4) u8 loc4[0x7C];
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u32 r0 = ((u32 (*)(void*, void*, void*))v1)(a3, self, (u8*)self + 0x10);
    u32 m27;
    if (((r0 >> 0) & 1) == 0) {
        m27 = 0x0;
    } else {
        f32 v2 = At<f32>(a2, 0x30);
        At<f32>(loc4, 0x28) = v2;
        u32 v3 = self->mUnk40;
        v4f m0;
        f32 m1;
        f32 m2;
        v4f m3;
        f32 m5;
        f32 m4;
        if (v3 == 0x1u) {
            f32 v4 = At<f32>(a1, 0xC);  // cold
            f32 v5 = At<f32>(self, 0x24);  // cold
            f32 v6 = At<f32>(self, 0x28);  // cold
            f32 t0 = v4 + v5;  // cold
            f32 v7 = At<f32>(self, 0x2C);  // cold
            f32 v8 = At<f32>(self, 0x30);  // cold
            f32 v9 = At<f32>(a1, 0x1C);  // cold
            f32 v10 = At<f32>(a1, 0x2C);  // cold
            f32 t1 = v4 + v8;  // cold
            f32 v11 = At<f32>(self, 0x34);  // cold
            f32 v12 = At<f32>(self, 0x38);  // cold
            f32 t2 = v9 + v6;  // cold
            f32 t3 = v10 + v7;  // cold
            f32 t4 = v9 + v11;  // cold
            f32 t5 = v10 + v12;  // cold
            m0 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);  // cold
            m1 = t2;  // cold
            m2 = t3;  // cold
            m3 = vsetq_lane_f32(t1, vdupq_n_f32(0), 0);  // cold
            m5 = t4;  // cold
            m4 = t5;  // cold
        } else {
            u64 v13 = At<u64>(a1, 0x0);
            u64 v14 = At<u64>(a1, 0x8);
            u64 v15 = At<u64>(a1, 0x10);
            u64 v16 = At<u64>(a1, 0x18);
            u64 v17 = At<u64>(a1, 0x20);
            u64 v18 = At<u64>(a1, 0x28);
            u32 v19 = At<u32>(self, 0x2C);
            f64 v20 = At<f64>(self, 0x30);
            v4f t6 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))));
            v4f t7 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))));
            v4f t8 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t9 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t10 = vzip1q_f32(t6, t8);
            v4f t11 = vzip2q_f32(t6, t8);
            v4f t12 = vzip1q_f32(t7, t9);
            v4f t13 = vzip2q_f32(t7, t9);
            f64 v21 = At<f64>(self, 0x24);
            v4f t14 = vmulq_laneq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 0);
            v4f t15 = vfmaq_laneq_f32(t14, t11, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 1);
            f64 t16 = __builtin_bit_cast(f64, (u64)v19);
            u32 v22 = At<u32>(self, 0x38);
            v4f t17 = vmulq_laneq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 0);
            v4f t18 = vfmaq_laneq_f32(t17, t11, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 1);
            f64 t19 = __builtin_bit_cast(f64, (u64)v22);
            v4f t20 = vfmaq_laneq_f32(t15, t12, vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0)), 0);
            v4f t21 = vfmaq_laneq_f32(t18, t12, vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)), 0);
            v4f t22 = vaddq_f32(t13, t20);
            v4f t23 = vaddq_f32(t13, t21);
            f32 t24 = vgetq_lane_f32(t22, 2);
            f32 t25 = vgetq_lane_f32(t22, 1);
            f32 t26 = vgetq_lane_f32(t23, 2);
            f32 t27 = vgetq_lane_f32(t23, 1);
            m0 = t22;
            m1 = t25;
            m2 = t24;
            m3 = t23;
            m5 = t27;
            m4 = t26;
        }
        f32 v23 = self->mUnk3C;
        At<f32>(loc4, 0x0) = vgetq_lane_f32(m0, 0);
        At<f32>(loc4, 0x4) = m1;
        At<f32>(loc4, 0x8) = m2;
        At<f32>(loc4, 0xC) = vgetq_lane_f32(m3, 0);
        At<f32>(loc4, 0x10) = m5;
        At<f32>(loc4, 0x14) = m4;
        At<f32>(loc4, 0x18) = v23;
        u32 r1 = Fn_71002EA060(a2, (loc4 + 0x0), (loc4 + 0x28));
        if (!(r1 == 0)) {
            f32 v24 = At<f32>(loc4, 0x28);
            f32 v25 = At<f32>(a2, 0x24);
            f32 v26 = At<f32>(a2, 0x28);
            f32 t28 = v24 * v25;
            f32 v27 = At<f32>(a2, 0x0);
            f32 v28 = At<f32>(a2, 0x4);
            f32 t29 = v24 * v26;
            f32 t30 = t28 + v27;
            f32 v29 = At<f32>(a2, 0x2C);
            f32 t31 = t29 + v28;
            f32 v30 = At<f32>(a2, 0x8);
            f32 t32 = v24 * v29;
            At<f32>(loc4, 0x1C) = t30;
            At<f32>(loc4, 0x20) = t31;
            f32 t33 = t32 + v30;
            At<f32>(loc4, 0x24) = t33;
            Floats3f r2 = Fn_71002EA6A4((loc4 + 0x0), (loc4 + 0x1C));
            At<f32>(a5, 0x0) = v24;
            u32 v31 = self->mUnk20;
            u64 v32 = self->mUnk10;
            u64 v33 = self->mUnk18;
            At<u32>(a7, 0x10) = v31;
            At<u64>(a7, 0x0) = v32;
            At<u64>(a7, 0x8) = v33;
            At<f32>(a6, 0x0) = r2.f0;
            At<f32>(a6, 0x4) = r2.f1;
            At<f32>(a6, 0x8) = r2.f2;
        }
        m27 = r1;
    }
    return m27;
}
