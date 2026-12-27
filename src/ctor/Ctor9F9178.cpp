// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71009F9260(void*) __asm__("Fn_71009F9260");
u64 FreeRefArray10(void*) __asm__("_Z14FreeRefArray10P10RefArray10");

struct Obj9F9178 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_9F9178 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009F9178(Obj9F9178* self, u64 a1, Arg2_9F9178* a2) __asm__("Fn_71009F9178");

// 0x71009F9178
[[gnu::cold]] u64 Fn_71009F9178(Obj9F9178* self, u64 a1, Arg2_9F9178* a2) {  // hot
    s64 idx = ((s64)a1 - (s64)self->mUnk08) >> 4;
    s32 n = self->mUnk00;
    u32 cap = self->mUnk04;
    if (((u32)n + 1) > cap) {
        Fn_71009F9260(self);
    }
    for (s64 j = n - idx - 1; j >= 0; --j) {  // count 191
        u8* p = (u8*)&At<Words<0x10>*>(self, 0x8)[idx + j];  // count 191
        u32 x = At<u32>(p, 0);  // count 191
        u32 y = At<u32>(p, 0x4);  // count 191
        At<u32>(p, 0x10) = x;  // count 191
        At<u32>(p, 0x14) = y;  // count 191
        u64 z = At<u64>(p, 0x8);  // count 191
        At<u64>(p, 0x8) = 0;  // count 191
        At<u64>(p, 0) = 0;  // count 191
        At<u64>(p, 0x18) = z;  // count 191
        FreeRefArray10(&At<Words<0x10>*>(self, 0x8)[idx + j]);  // count 191
    }
    u8* e = (u8*)&At<Words<0x10>*>(self, 0x8)[idx];
    At<u32>(e, 0) = a2->mUnk00;
    At<u32>(e, 0x4) = a2->mUnk04;
    At<u64>(e, 0x8) = a2->mUnk08;
    At<u64>(a2, 0) = 0;
    a2->mUnk08 = 0;
    self->mUnk00 += 1;
    return (u64)&At<Words<0x10>*>(self, 0x8)[idx];
}
