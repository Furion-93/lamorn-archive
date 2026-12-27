// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100774F40(void*, u64) __asm__("Fn_7100774F40");

struct Obj774E8C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_774E8C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100774E8C(Obj774E8C* self, u64 a1, Arg2_774E8C* a2) __asm__("Fn_7100774E8C");

// 0x7100774E8C
[[gnu::cold]] u64 Fn_7100774E8C(Obj774E8C* self, u64 a1, Arg2_774E8C* a2) {
    s64 idx = ((s64)a1 - (s64)self->mUnk08) >> 4;
    s32 n = self->mUnk00;
    u32 cap = self->mUnk04;
    if (((u32)n + 1) > cap) {
        Fn_7100774F40(self, 1);  // count 197
    }
    for (s64 j = n - idx - 1; j >= 0; --j) {
        u8* p = (u8*)&At<Words<0x10>*>(self, 0x8)[idx + j];
        At<Words<0x10>>(p, 0x10) = At<Words<0x10>>(p, 0);
    }
    At<Words<0x10>>(&At<Words<0x10>*>(self, 0x8)[idx], 0) = At<Words<0x10>>(a2, 0x0);
    self->mUnk00 += 1;
    return (u64)&At<Words<0x10>*>(self, 0x8)[idx];
}
