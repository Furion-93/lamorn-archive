// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

s32 RandomRangeI(u64, s32, s32) __asm__("_Z12RandomRangeIPjii");

struct Arg2_AB50B0 {
    u64 mUnk00;  // 0x00
};

void Fn_7100AB50B0(u32* self, u32* a1, Arg2_AB50B0* a2) __asm__("Fn_7100AB50B0");

// 0x7100AB50B0
[[gnu::cold]] void Fn_7100AB50B0(u32* self, u32* a1, Arg2_AB50B0* a2) {
    if (self == a1)
        return;
    for (u32* it = self + 1; it != a1; ++it) {
        s32 at = RandomRangeI(a2->mUnk00, 0, (s32)(it - self));
        u32 held = *it;
        *it = self[at];
        self[at] = held;
    }
}
