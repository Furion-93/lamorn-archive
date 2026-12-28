// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct Obj4660E4 {
    u8 mPad00[0x18];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
};

u32 Get4660E4(Obj4660E4* self, u8* a1);

// 0x71004660E4
[[gnu::cold]] u32 Get4660E4(Obj4660E4* self, u8* a1) {
    if (self->mUnk24 == 0)
        return 0;
    s32 count = At<s32>(a1, 0);
    if (count == 0)
        return 0;
    u64* it = At<u64*>(a1, 0x220);
    f32 x = self->mUnk18;
    f32 y = self->mUnk1C;
    f32 z = self->mUnk20;
    f32 eps = At<f32>(kNearlyEqualEps, 0);
    for (u64* end = it + count; it != end; ++it) {  // count 20000
        u64 e = *it;  // count 20000
        if (!(__builtin_fabsf(At<f32>(e, 0x60) - x) < eps))  // count 20000
            continue;  // count 20000
        if (!(__builtin_fabsf(At<f32>(e, 0x64) - y) < eps))
            continue;
        if (!(__builtin_fabsf(At<f32>(e, 0x68) - z) < eps))
            continue;
        return 1;
    }
    return 0;
}
