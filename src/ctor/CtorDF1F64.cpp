// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct ObjDF1F64 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
};

bool InitDF1F64(ObjDF1F64* self, u64 a1, u64 a2, u8* a3) __asm__("_Z10InitDF1F64P9ObjDF1F64mmPh");

// 0x7100DF1F64
bool InitDF1F64(ObjDF1F64* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[4];
    u64 v0 = self->mUnk18;
    At<u32>(locC, 0) = 0;
    u64 r0 = ((u64 (*)(u64, u64, u64, void*))VtableEntry(v0, 0x28))(v0, a1, a2, locC);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        f32 v3 = At<f32>(locC, 0);
        v4f t1 = vsetq_lane_f32(v3, vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0)), 0);
        v4f t2 = vcombine_f32(vrecpe_f32(vget_low_f32(t1)), vdup_n_f32(0));
        v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t2), vget_low_f32(t1)), vdup_n_f32(0));
        v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t3)), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t1)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
        At<f32>(a3, 0) = vgetq_lane_f32(t6, 0);
    }
    return (u32)r0 & 1;
}
