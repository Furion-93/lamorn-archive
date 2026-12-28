// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 kEpsilon __asm__("g_71013BEEAC");
u64 Fn_710125DA90(void*, u64) __asm__("Fn_710125DA90");
f32 RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct Obj125DBD0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

f32 Fn_710125DBD0(Obj125DBD0* self, u64 a1, u64 a2, f32 f0, f32 f1) __asm__("Fn_710125DBD0");

// 0x710125DBD0
[[gnu::cold]] f32 Fn_710125DBD0(Obj125DBD0* self, u64 a1, u64 a2, f32 f0, f32 f1) {
    u64 owner = At<u64>(self->mUnk20, 0x90);
    u64 used = Fn_710125DA90(self, a2 & 0xFFFFFFFF);
    f32 first = RandomRangeF(owner, f0, f1);
    f32 value = first;
    s32 count = At<s32>(used, 8);
    if (count == 0)
        return first;
    // every value that is taken already moves the number on by one step, until it is back at the start
    for (;;) {
        u64* it = (u64*)(At<u64>(used, 0x78) + 4);
        u64* end = it + count;
        while (it != end && !(__builtin_fabsf(value - At<f32>(it, 0)) < kEpsilon))
            ++it;
        if (it == end)
            return value;
        f32 step = At<f32>(self->mUnk30, 8);
        value += step;
        if (value > f1)
            value = value - f1 + f0;
        if (!(__builtin_fabsf(value - first) < step))
            return first;
    }
}
