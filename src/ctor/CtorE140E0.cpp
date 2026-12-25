// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE140E0 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

u32 InitE140E0(ObjE140E0* self, u64 a1, u64 a2, u8* a3);

// 0x7100E140E0
u32 InitE140E0(ObjE140E0* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk18;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    bool r0 = ((bool (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (loc4 + 0x0));
    if (!(!r0)) {
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v3 = At<f32>(loc4, 0x0);
        v4f t1 = vsetq_lane_f32(v3, t0, 0);
        v4f t2 = vcombine_f32(vrecpe_f32(vget_low_f32(t1)), vdup_n_f32(0));
        v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t2), vget_low_f32(t1)), vdup_n_f32(0));
        v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t3)), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t1)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
        At<f32>(a3, 0x0) = vgetq_lane_f32(t6, 0);
        f32 v4 = At<f32>(loc4, 0x4);
        v4f t7 = vsetq_lane_f32(v4, t0, 0);
        f32 v5 = At<f32>(loc4, 0x8);
        v4f t8 = vsetq_lane_f32(v5, t0, 0);
        v4f t9 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrecpe_f32(vget_low_f32(t8)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrecps_f32(vget_low_f32(t16), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vzip1_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
        At<f64>(a3, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t19), 0);
    }
    u32 t20 = r0;
    return t20;
}
