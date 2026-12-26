// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "audio/Curve.h"
#include "util/RawMemory.h"

u64 Init1E0B48(u64, u64, f32) __asm__("_Z10Init1E0B48P9Obj1E0B48Phf");

struct Obj44B23C {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x24];
    f32 mUnk54;  // 0x54
};

u64 Fn_710044B23C(Obj44B23C* self, u8* a1, u64 a2) __asm__("Fn_710044B23C");

// 0x710044B23C
u64 Fn_710044B23C(Obj44B23C* self, u8* a1, u64 a2) {
    u64 t0 = (u64)(a1) + 0x6F02D8ull;
    u64 v0 = At<u64>(t0, 0);
    u32 v1 = self->mUnk28;
    u64 m1;
    f32 m28;
    if (v1 == 2) {
        u64 v5 = self->mUnk18;
        u64 v6 = (u64)(s32)self->mUnk2C;
        u64 t3 = At<u64>(v5, 0x50) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x188u;
        m1 = t3 + 0x148ull;
        goto tail0;
    }
    {
        if (v1 == 3) {
            u64 v2 = self->mUnk18;
            u64 v3 = (u64)(s32)self->mUnk2C;
            u64 t1 = At<u64>(v2, 0x60) + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x1E8u;
            m1 = t1 + 0x1A8ull;
            goto tail0;
        }
        m28 = 1.0f;
        goto tail1;
    }
    tail0:;
    {
        f32 m22 = ((const SoundCurve*)m1)->Evaluate(self->mUnk54, nullptr);
        m28 = m22;
    }
    tail1:;
    return Init1E0B48(At<u64>(v0, 0x8), a2, m28);
}
