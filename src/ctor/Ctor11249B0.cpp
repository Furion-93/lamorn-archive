// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Obj11249B0 {
    u8 mPad00[0x8];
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
    u64 v1 = (u64)(s32)At<u32>(v0, 0x18);
    f32 m3;
    if ((u32)v1 == 0) {
        m3 = 0.0f;
    } else {
        u64 v2 = At<u64>(v0, 0x20);
        f32 m0;
        f32 l0 = 0.0f;
        u64 l1 = v2;
        u64 l2 = v1 << 2;
        for (;;) {
            u64 t1 = l2 - 4;
            f32 t2 = l0 + At<f32>(l1, 0);
            if (l2 != 4) {
                l0 = t2;
                l1 = (u64)l1 + 0x4;
                l2 = t1;
                continue;
            }
            m0 = t2;
            break;
        }
        m3 = m0;
    }
    f32 v4 = self->mUnk28;
    f32 t3 = v4 - m3;
    f32 t4 = (t3 >= 0.0f) ? v4 : m3;
    self->mUnk20 = t4;
    return {t4, v4, t3};
}
