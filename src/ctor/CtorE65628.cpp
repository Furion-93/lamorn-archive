// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003A02D8(u64) __asm__("Fn_71003A02D8");
f32 Fn_7100595648(u64) __asm__("Fn_7100595648");
u64 Fn_CInputStream_ReadByte(u64) __asm__("_ZN12CInputStream8ReadByteEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjE65628 {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
    u8 mUnk02;  // 0x02
    u8 mPad3[0x1];
    u16 mUnk04;  // 0x04
};

void InitE65628(ObjE65628* self, u64 a1);

// 0x7100E65628
void InitE65628(ObjE65628* self, u64 a1) {
    u64 r0 = Fn_71003A02D8(a1);
    self->mUnk00 = (u8)(u32)r0;
    self->mUnk01 = 0x0;
    u64 r1 = Fn_CInputStream_ReadByte(a1);
    self->mUnk02 = (u8)(u32)r1;
    self->mUnk04 = 0x60;
    At<u32>(self, 0x8) = 0x3C2AAAAB;
    u64 r2 = Fn_71003A02D8(a1);
    u32 t0 = (u32)((u32)r2 & 0xFFu);
    u64 m11;
    if (t0 == 0x1u) {
        self->mUnk01 = (u8)t0;
        self->mUnk04 = (u16)t0;
        f32 r3 = Fn_7100595648(a1);
        At<f32>(self, 0x8) = r3;
        m11 = 0x0;
    } else {
        u64 m4;
        if (t0 != 0) {
            m4 = r2;  // cold
        } else {
            self->mUnk01 = 0x0;
            u64 r4 = Fn_CInputStream_ReadShort(a1);
            u32 t1 = (u32)(s16)(u32)r4;
            v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            self->mUnk04 = (u16)(u32)r4;
            f32 t3 = (f32)(s32)t1;
            v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t2, 0);
            v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
            v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t4)), vdup_n_f32(0));
            v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
            At<f32>(self, 0x8) = vgetq_lane_f32(t9, 0);
            m4 = r4;
        }
        m11 = m4;
    }
}
