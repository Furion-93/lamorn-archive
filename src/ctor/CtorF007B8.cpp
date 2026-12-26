// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct ObjF007B8 {
    u8 mPad00[0x28D4];
    u32 mUnk28D4;  // 0x28D4
    u8 mPad28D8[0x40];
    u64 mUnk2918;  // 0x2918
    u64 mUnk2920;  // 0x2920
};

f32 InitF007B8(ObjF007B8* self, u64 a1, u64 a2, u8* a3, f32 f0);

// 0x7100F007B8
f32 InitF007B8(ObjF007B8* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    if ((u32)a1 > 0x10u) {
        return f0;
    }
    u32 t0 = (u32)(1 << ((u32)a1 & 31));
    if ((u32)(t0 & 0x10DB0u) == 0) {
        if ((u32)a1 == 1) {
            u64 t1 = (u64)(self) + 0x28E0ull;
            if (At<u8>(t1, 0) == 0) {
                return f0;
            }
            if (self->mUnk28D4 != 1) {
                return f0;
            }
            self->mUnk28D4 = 0;
            return f0;
        }
        if ((u32)a1 != 2) {
            return f0;
        }
        u64 t2 = (u64)(self) + 0x28E0ull;
        if (At<u8>(t2, 0) == 0) {
            return f0;
        }
        if (self->mUnk28D4 != 2) {
            return f0;
        }
        self->mUnk28D4 = 0;
        return f0;
    }
    f32 v4 = At<f32>(a3, 0);
    if (!(v4 > 1.1920928955078125e-07f)) {
        self->mUnk2920 = 0;
        self->mUnk2918 = 0;
        return v4;
    }
    f32 t3 = v4 / 60.0f;
    v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);
    At<f32>(self, 0x2918) = t3;
    v4f t6 = vcombine_f32(vrecpe_f32(vget_low_f32(t5)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
    At<f32>(self, 0x2920) = vgetq_lane_f32(t10, 0);
    u32 v5 = At<u32>(a3, 0x4);
    if (v5 == 0) {
        At<u32>(self, 0x291C) = 0;
        At<u32>(self, 0x2924) = 0;
        return t3;
    }
    f32 t11 = (f32)(u32)v5;
    At<f32>(self, 0x291C) = t3 / t11;
    f32 t14 = vgetq_lane_f32(t10, 0) * ((f32)__builtin_bit_cast(u32, At<f32>(a3, 0x4)));
    At<f32>(self, 0x2924) = t14;
    return t14;
}
