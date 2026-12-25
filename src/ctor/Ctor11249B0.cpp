// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj11249B0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    f32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    f32 mUnk28;  // 0x28
};

Floats3f Init11249B0(Obj11249B0* self);

// 0x71011249B0
Floats3f Init11249B0(Obj11249B0* self) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x18);
    f32 m3;
    if ((u32)v1 == 0) {
        m3 = 0.0f;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x20);
        u64 t0 = (u64)(v1 << 2);
        f32 m0;
        f32 l0 = 0.0f;
        u64 l1 = v2;
        u64 l2 = t0;
        for (;;) {
            f32 v3 = At<f32>((void*)l1, 0x0);
            u64 t1 = (u64)(l2 - 0x4ull);
            f32 t2 = l0 + v3;
            if (l2 != 0x4ull) {
                f32 nl0 = t2;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                u64 nl2 = t1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m0 = t2;
                break;
            }
        }
        m3 = m0;
    }
    f32 v4 = self->mUnk28;
    f32 t3 = v4 - m3;
    f32 t4 = (t3 >= 0.0f) ? v4 : m3;
    self->mUnk20 = t4;
    return {t4, v4, t3};
}
