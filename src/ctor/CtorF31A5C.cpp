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

u64 Fn_7100F31B5C(void*, void*, u64, u64) __asm__("Fn_7100F31B5C");
Floats3f Fn_Mtx34MulPoint(u64, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");

struct ObjF31A5C {
    u8 mPad0[0xB0];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x14];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x14];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
};

u64 InitF31A5C(ObjF31A5C* self, u8* a1, u64 a2, u64 a3);

// 0x7100F31A5C
u64 InitF31A5C(ObjF31A5C* self, u8* a1, u64 a2, u64 a3) {
    u64 v0 = (u64)(s32)self->mUnkE0;
    u64 v1 = self->mUnkE8;
    u64 t0 = (u64)((u64)(u64)((u8*)v0 - 0x1) * 0xF0ull);
    u64 t1 = (u64)((u8*)v1) + t0;
    u32 v2 = At<u32>((void*)t1, 0x0);
    void* m8;
    void* m9;
    v4f m0;
    void* m10;
    if (v2 > 0xCu) {
        f64 v3 = At<f64>(self, 0xC0);
        u32 v4 = self->mUnkC8;
        f64 t2 = __builtin_bit_cast(f64, (u64)v4);
        u32 v5 = At<u32>(a1, 0x8);
        f64 t3 = __builtin_bit_cast(f64, (u64)v5);
        v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0))), 1));
        f64 v6 = At<f64>(a1, 0x0);
        v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));
        u64 v7 = At<u64>(self, 0xB4);
        u64 v8 = At<u64>(self, 0xBC);
        v4f t6 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), t5);
        v4f t7 = vmaxq_f32(t4, t5);
        At<f64>(self, 0xB4) = vgetq_lane_f64(vreinterpretq_f64_f32(t6), 0);
        At<f32>(self, 0xBC) = vgetq_lane_f32(t6, 2);
        m8 = a1;
        m9 = (u8*)self + 0xC0;
        m0 = t7;
        m10 = (u8*)self + 0xC8;
    } else {
        u64 t8 = (u64)(v1 + (u64)(u64)((u8*)v0 - 0x1) * 0xF0ull);
        u64 t9 = (u64)(t8 + 0x20ull);
        Floats3f r0 = Fn_Mtx34MulPoint(t9, a1);
        f64 v9 = At<f64>(self, 0xA8);
        u32 v10 = self->mUnkB0;
        f64 t10 = __builtin_bit_cast(f64, (u64)v10);
        v4f t11 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0))), 1));
        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r0.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        u64 v11 = At<u64>(self, 0x9C);
        u64 v12 = At<u64>(self, 0xA4);
        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r0.f1, vdupq_n_f32(0), 0), 0), t12, 1);
        v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r0.f2, vdupq_n_f32(0), 0), 0), t13, 2);
        v4f t15 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), t14);
        At<f64>(self, 0x9C) = vgetq_lane_f64(vreinterpretq_f64_f32(t15), 0);
        v4f t16 = vmaxq_f32(t11, t14);
        At<f32>(self, 0xA4) = vgetq_lane_f32(t15, 2);
        m8 = a1;
        m9 = (u8*)self + 0xA8;
        m0 = t16;
        m10 = (u8*)self + 0xB0;
    }
    At<f64>((void*)m9, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(m0), 0);
    At<f32>((void*)m10, 0x0) = vgetq_lane_f32(m0, 2);
    return Fn_7100F31B5C((u8*)self + 0xD0, m8, a2, a3);
}
