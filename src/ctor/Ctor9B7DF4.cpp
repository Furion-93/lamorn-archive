// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_SlotPairEFF8B0_C2EOS_(void*, void*) __asm__("_ZN14SlotPairEFF8B0C2EOS_");

struct Obj9B7DF4 {
    u8 mPad0[0x148];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
};

void Fn_71009B7DF4(Obj9B7DF4* self, u8* a1) __asm__("Fn_71009B7DF4");

// 0x71009B7DF4
void Fn_71009B7DF4(Obj9B7DF4* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x5);
    At<u64>(self, 0x5) = v1;
    At<u64>(self, 0x0) = v0;
    Fn_SlotPairEFF8B0_C2EOS_((u8*)self + 0x10, (u8*)a1 + 0x10);
    Fn_SlotPairEFF8B0_C2EOS_((u8*)self + 0x78, (u8*)a1 + 0x78);
    Fn_SlotPairEFF8B0_C2EOS_((u8*)self + 0xE0, (u8*)a1 + 0xE0);
    u64 v2 = At<u64>(a1, 0x148);
    u64 v3 = At<u64>(a1, 0x150);
    u64 v4 = At<u64>(a1, 0x158);
    u32 v5 = At<u32>(a1, 0x160);
    self->mUnk160 = v5;
    self->mUnk148 = v2;
    self->mUnk158 = v4;
    self->mUnk150 = v3;
}
