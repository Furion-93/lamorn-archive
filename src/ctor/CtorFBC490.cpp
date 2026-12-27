// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

u64 Fn_7100FBA4E0(void*) __asm__("Fn_7100FBA4E0");
u64 Fn_7100FBC570(void*) __asm__("Fn_7100FBC570");

struct ObjFBC490 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_FBC490 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100FBC490(ObjFBC490* self, u64 a1, Arg2_FBC490* a2) __asm__("Fn_7100FBC490");

// 0x7100FBC490
[[gnu::cold]] u64 Fn_7100FBC490(ObjFBC490* self, u64 a1, Arg2_FBC490* a2) {  // hot 100000
    s64 idx = ((s64)a1 - (s64)self->mUnk08) >> 4;
    s32 n = self->mUnk00;
    u32 cap = self->mUnk04;
    if (((u32)n + 1) > cap) {
        Fn_7100FBC570(self);
    }
    for (s64 j = n - idx - 1; j >= 0; --j) {
        u8* p = (u8*)&At<Words<0x10>*>(self, 0x8)[idx + j];
        u32 x = At<u32>(p, 0);
        u32 y = At<u32>(p, 0x4);
        At<u32>(p, 0x10) = x;
        At<u32>(p, 0x14) = y;
        u64 z = At<u64>(p, 0x8);
        At<u64>(p, 0x8) = 0;
        At<u64>(p, 0) = 0;
        At<u64>(p, 0x18) = z;
        Fn_7100FBA4E0(&At<Words<0x10>*>(self, 0x8)[idx + j]);
    }
    u8* e = (u8*)&At<Words<0x10>*>(self, 0x8)[idx];
    At<u32>(e, 0) = At<u32>(a2, 0);
    At<u32>(e, 0x4) = At<u32>(a2, 4);
    At<u64>(e, 0x8) = a2->mUnk08;
    a2->mUnk00 = 0;
    a2->mUnk08 = 0;
    self->mUnk00 += 1;
    return (u64)&At<Words<0x10>*>(self, 0x8)[idx];
}
