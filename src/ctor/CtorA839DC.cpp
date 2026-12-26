// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 Vtable_71017D5570[] __asm__("g_71017D5570");
void InitPair82C668(void*, u64, u64) __asm__("_Z14InitPair82C668P10Pair82C668jj");

struct ObjA839DC {
    void* mUnk00;  // 0x00
    u8 mPad08[0x8];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

struct Arg1_A839DC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Floats3f Fn_7100A839DC(ObjA839DC* self, Arg1_A839DC* a1, f32 f0, f32 f1) __asm__("Fn_7100A839DC");

// 0x7100A839DC
Floats3f Fn_7100A839DC(ObjA839DC* self, Arg1_A839DC* a1, f32 f0, f32 f1) {
    InitPair82C668(self, 0x62, 5);
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    self->mUnk00 = Vtable_71017D5570;
    self->mUnk18 = 0;
    f32 t1 = __builtin_fmaxf(f0, At<f32>(kNearlyEqualEps, 0));
    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t0, 0);
    v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    self->mUnk10 = vgetq_lane_f32(t7, 0);
    self->mUnk14 = f1;
    self->mUnk20 = a1->mUnk00;
    u64 v2 = a1->mUnk08;
    self->mUnk28 = v2;
    __atomic_add_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
    return {vgetq_lane_f32(t7, 0), vgetq_lane_f32(t6, 0), vgetq_lane_f32(t4, 0)};
}
