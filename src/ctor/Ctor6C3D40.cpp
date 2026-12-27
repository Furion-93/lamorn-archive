// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71006C3E70(void*) __asm__("Fn_71006C3E70");
u64 DestroyBlockTable726F20(void*) __asm__("_ZN16BlockTable726F20D1Ev");

struct Obj6C3D40 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init6C3D40(Obj6C3D40* self, u64 a1, u8* a2);

// 0x71006C3D40
[[gnu::cold]] u64 Init6C3D40(Obj6C3D40* self, u64 a1, u8* a2) {
    s64 idx = ((s64)a1 - (s64)self->mUnk08) / 0x28;
    s32 n = self->mUnk00;
    u32 cap = self->mUnk04;
    if (((u32)n + 1) > cap) {
        Fn_71006C3E70(self);
    }
    for (s64 j = n - idx - 1; j >= 0; --j) {
        u8* p = (u8*)&At<Words<0x28>*>(self, 0x8)[idx + j];
        u32 x0 = At<u32>(p, 0);
        u32 y0 = At<u32>(p, 4);
        At<u32>(p, 40) = x0;
        At<u32>(p, 44) = y0;
        u64 z0 = At<u64>(p, 8);
        At<u64>(p, 0) = 0;
        At<u64>(p, 8) = 0;
        At<u64>(p, 48) = z0;
        u32 x16 = At<u32>(p, 16);
        u32 y16 = At<u32>(p, 20);
        At<u32>(p, 56) = x16;
        At<u32>(p, 60) = y16;
        u64 z16 = At<u64>(p, 24);
        At<u64>(p, 16) = 0;
        At<u64>(p, 24) = 0;
        At<u64>(p, 64) = z16;
        DestroyBlockTable726F20(&At<Words<0x28>*>(self, 0x8)[idx + j]);
    }
    u8* e = (u8*)&At<Words<0x28>*>(self, 0x8)[idx];
    At<u32>(e, 0) = At<u32>(a2, 0);
    At<u32>(e, 4) = At<u32>(a2, 4);
    At<u64>(e, 8) = At<u64>(a2, 8);
    At<u64>(a2, 0) = 0;
    At<u64>(a2, 8) = 0;
    At<u32>(e, 16) = At<u32>(a2, 16);
    At<u32>(e, 20) = At<u32>(a2, 20);
    At<u64>(e, 24) = At<u64>(a2, 24);
    At<u64>(a2, 16) = 0;
    At<u64>(a2, 24) = 0;
    self->mUnk00 += 1;
    return (u64)&At<Words<0x28>*>(self, 0x8)[idx];
}
