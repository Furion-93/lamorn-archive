// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDF5C08 {
    u8 mData[1];
};

u32 InitDF5C08(ObjDF5C08* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100DF5C08
u32 InitDF5C08(ObjDF5C08* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = At<u64>(a1, 0x8);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u32 v2 = At<u32>((void*)v1, 0xD4);
    f32 m6;
    v4f m7;
    v4f m8;
    v4f m9;
    if (((v2 >> 30) & 1) == 0) {
        m6 = 1.0f;
        m7 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m8 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m9 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        u32 v3 = At<u32>((void*)v0, 0xC0);
        f32 m0;
        v4f m1;
        v4f m2;
        v4f m3;
        if ((u32)(v3 + 0x1u) != 0) {
            u64 v4 = At<u64>((void*)v0, 0x38);  // cold
            u64 t0 = (u64)((u64)v2 & 0x7FFull);  // cold
            v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
            f32 t2 = (f32)(s32)v3;  // cold
            u64 t3 = (u64)&((f32*)(v4))[t0];  // cold
            f32 v5 = At<f32>((void*)t3, 0x0);  // cold
            f32 t4 = (f32)__builtin_bit_cast(s32, v5);  // cold
            v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t1, 0);  // cold
            v4f t6 = vcombine_f32(vrecpe_f32(vget_low_f32(t5)), vdup_n_f32(0));  // cold
            v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t5)), vdup_n_f32(0));  // cold
            v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));  // cold
            v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t5)), vdup_n_f32(0));  // cold
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));  // cold
            f32 t11 = t2 * vgetq_lane_f32(t10, 0);  // cold
            m0 = t11;  // cold
            m1 = t10;  // cold
            m2 = t9;  // cold
            m3 = t7;  // cold
        } else {
            m0 = 1.0f;
            m1 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
            m2 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
            m3 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
        }
        m6 = m0;
        m7 = m1;
        m8 = m2;
        m9 = m3;
    }
    At<f32>(a3, 0x0) = m6;
    return 0x1;
}
