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
[[gnu::cold]] Floats3f Init11249B0(Obj11249B0* self) {  // hot
    f32 sum = 0.0f;
    u64 v0 = self->mUnk08;
    u64 n = (u64)(s32)At<u32>(v0, 0x18);
    if ((u32)n != 0) {
        const f32* p = At<const f32*>(v0, 0x20);
        u64 left = n << 2;
        asm("" : "+r"(left));
#pragma nounroll
        do {
            sum += *p++;
            left -= 4;
        } while (left != 0);
    }
    f32 v4 = self->mUnk28;
    f32 t3 = v4 - sum;
    f32 r = t3 >= 0.0f ? v4 : sum;
    self->mUnk20 = r;
    return {r, v4, t3};
}
