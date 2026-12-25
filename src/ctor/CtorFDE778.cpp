// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FDE804[] __asm__("g_7100FDE804");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEB0 __asm__("g_71013BEEB0");
extern u8 G_71017D6758[] __asm__("g_71017D6758");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjFDE778 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    f32 mUnk80;  // 0x80
    u8 mPad84[0x8];
    u16 mUnk8C;  // 0x8C
};

Floats2f Fn_7100FDE778(ObjFDE778* self, u64 a1) __asm__("Fn_7100FDE778");

// 0x7100FDE778
Floats2f Fn_7100FDE778(ObjFDE778* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017D6758;
    self->mUnk70 = G_7100FDE804;
    self->mUnk78 = 0x0;
    u64 v0 = self->mUnk30;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    f32 v1 = At<f32>((void*)v0, 0x18);
    v4f m0;
    v4f m1;
    if (!(v1 > 1.1920928955078125e-07f)) {
        f32 v2 = G_71013BEEB0;  // cold
        m0 = vsetq_lane_f32(v2, vdupq_n_f32(0), 0);  // cold
        m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));  // cold
    } else {
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t1 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t2 = vcombine_f32(vrecpe_f32(vget_low_f32(t1)), vdup_n_f32(0));
        v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t2), vget_low_f32(t1)), vdup_n_f32(0));
        v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t3)), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t1)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
        m0 = t6;
        m1 = t5;
    }
    self->mUnk80 = vgetq_lane_f32(m0, 0);
    At<u64>(self, 0x84) = 0x0;
    self->mUnk8C = 0x0;
    return {vgetq_lane_f32(m0, 0), vgetq_lane_f32(m1, 0)};
}
