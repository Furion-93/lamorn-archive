// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF007B8 {
    u8 mPad0[0x28D4];
    u32 mUnk28D4;  // 0x28D4
};

f32 InitF007B8(ObjF007B8* self, u64 a1, u64 a2, u8* a3, f32 f0);

// 0x7100F007B8
f32 InitF007B8(ObjF007B8* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    if ((u32)a1 > 0x10u) {
        return f0;
    } else {
        u32 t0 = (u32)(0x1u << ((u32)a1 & 31));
        if ((u32)(t0 & 0x10DB0u) == 0) {
            if ((u32)a1 == 0x1u) {
                u64 t1 = (u64)(self) + 0x28E0ull;
                u32 v0 = (u32)At<u8>((void*)t1, 0x0);
                if (v0 == 0) {
                    return f0;
                } else {
                    u32 v1 = self->mUnk28D4;
                    if (v1 != 0x1u) {
                        return f0;
                    } else {
                        self->mUnk28D4 = 0x0;
                        return f0;
                    }
                }
            } else {
                if ((u32)a1 != 0x2u) {
                    return f0;
                } else {
                    u64 t2 = (u64)(self) + 0x28E0ull;
                    u32 v2 = (u32)At<u8>((void*)t2, 0x0);
                    if (v2 == 0) {
                        return f0;
                    } else {
                        u32 v3 = self->mUnk28D4;
                        if (v3 != 0x2u) {
                            return f0;
                        } else {
                            self->mUnk28D4 = 0x0;
                            return f0;
                        }
                    }
                }
            }
        } else {
            f32 v4 = At<f32>(a3, 0x0);
            if (!(v4 > 1.1920928955078125e-07f)) {
                At<u64>(self, 0x2920) = 0x0;
                At<u64>(self, 0x2918) = 0x0;
                return v4;
            } else {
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
                    At<u32>(self, 0x291C) = 0x0;
                    At<u32>(self, 0x2924) = 0x0;
                    return t3;
                } else {
                    f32 t11 = (f32)(u32)v5;
                    f32 t12 = t3 / t11;
                    At<f32>(self, 0x291C) = t12;
                    f32 v6 = At<f32>(a3, 0x4);
                    f32 t13 = (f32)__builtin_bit_cast(u32, v6);
                    f32 t14 = vgetq_lane_f32(t10, 0) * t13;
                    At<f32>(self, 0x2924) = t14;
                    return t14;
                }
            }
        }
    }
}
