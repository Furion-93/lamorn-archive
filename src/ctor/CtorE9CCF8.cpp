// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct ObjE9CCF8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Floats2f Fn_7100E9CCF8(ObjE9CCF8* self) __asm__("Fn_7100E9CCF8");

// 0x7100E9CCF8
Floats2f Fn_7100E9CCF8(ObjE9CCF8* self) {
    u64 v0 = self->mUnk20;
    f32 m0;
    if (v0 == 0) {
        m0 = 0.0f;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x30);
        f32 r0 = ((f32 (*)(u64, f32))v2)(v0, 0.0f);
        m0 = r0;
    }
    u64 v3 = self->mUnk10;
    f32 r1 = Fn_EvaluateCurveAt((u8*)v3 + 0x18, 0x0, m0);
    u64 v4 = self->mUnk30;
    f32 m20;
    if (v4 == 0) {
        m20 = 0.0f;
    } else {
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x30);
        f32 r2 = ((f32 (*)(u64))v6)(v4);
        m20 = r2;
    }
    u64 v7 = self->mUnk10;
    f32 r3 = Fn_EvaluateCurveAt((u8*)v7 + 0x58, 0x0, m20);
    return {r1, r3};
}
