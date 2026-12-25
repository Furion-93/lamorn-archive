// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj10F7D10 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Get10F7D10(Obj10F7D10* self);

// 0x71010F7D10
u64 Get10F7D10(Obj10F7D10* self) {
    u64 v0 = self->mUnk18;
    f32 m0;
    if (v0 == 0) {
        m0 = 0.0f;  // cold
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x20);
        f32 r0 = ((f32 (*)(u64))v2)(v0);
        m0 = r0;
    }
    u64 v3 = self->mUnk08;
    return Fn_EvaluateCurveAt((u8*)v3 + 0x8, 0x0, m0);
}
