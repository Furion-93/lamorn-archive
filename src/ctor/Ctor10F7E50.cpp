// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj10F7E50 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u32 Get10F7E50(Obj10F7E50* self, u64 a1);

// 0x71010F7E50
u32 Get10F7E50(Obj10F7E50* self, u64 a1) {
    u64 v0 = self->mUnk18;
    f32 m0;
    if (v0 == 0) {
        m0 = 0.0f;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x18);
        f32 r0 = ((f32 (*)(u64, u64, f32))v2)(v0, a1, 0.0f);
        m0 = r0;
    }
    u64 v3 = self->mUnk08;
    f32 r1 = Fn_EvaluateCurveAt((u8*)v3 + 0x8, 0x0, m0);
    u64 v4 = self->mUnk18;
    f32 m20;
    if (v4 == 0) {
        m20 = 0.0f;
    } else {
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x20);
        f32 r2 = ((f32 (*)(u64, u64))v6)(v4, a1);
        m20 = r2;
    }
    u64 v7 = self->mUnk08;
    f32 r3 = Fn_EvaluateCurveAt((u8*)v7 + 0x8, 0x0, m20);
    u64 v8 = self->mUnk08;
    f32 v9 = At<f32>((void*)v8, 0x60);
    u32 t0 = (u32)((r1 < v9) ? 1 : 0);
    u32 t1 = (u32)((!(r3 >= v9)) ? 0x0u : t0);
    return t1;
}
