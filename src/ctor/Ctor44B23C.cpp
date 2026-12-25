// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "audio/Curve.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Init1E0B48(u64, u64, f32) __asm__("_Z10Init1E0B48P9Obj1E0B48Phf");

struct Obj44B23C {
    u8 mPad0[0x18];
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
    u64 v0 = At<u64>((void*)t0, 0x0);
    u32 v1 = self->mUnk28;
    u64 m1;
    f32 m28;
    if (!(v1 != 0x2u)) {
        u64 v5 = self->mUnk18;
        u64 v6 = (u64)(s32)self->mUnk2C;
        u64 v7 = At<u64>((void*)v5, 0x50);
        u64 t3 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x188u);
        u64 t4 = (u64)(t3 + 0x148ull);
        m1 = t4;
        goto tail0;
    }
    {
        if (!(v1 != 0x3u)) {
            u64 v2 = self->mUnk18;
            u64 v3 = (u64)(s32)self->mUnk2C;
            u64 v4 = At<u64>((void*)v2, 0x60);
            u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x1E8u);
            u64 t2 = (u64)(t1 + 0x1A8ull);
            m1 = t2;
            goto tail0;
        }
        m28 = 1.0f;
        goto tail1;
    }
    tail0:;
    {
        f32 v8 = self->mUnk54;
        f32 m22 = ((const SoundCurve*)m1)->Evaluate(v8, nullptr);
        m28 = m22;
    }
    tail1:;
    u64 v14 = At<u64>((void*)v0, 0x8);
    return Fn_Init1E0B48(v14, a2, m28);
}
