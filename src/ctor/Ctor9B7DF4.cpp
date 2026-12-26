// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ConstructSlotPairEFF8B0(void*, void*) __asm__("_ZN14SlotPairEFF8B0C2EOS_");

struct Obj9B7DF4 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x140];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
};

struct Arg1_9B7DF4 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x140];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
};

void Fn_71009B7DF4(Obj9B7DF4* self, Arg1_9B7DF4* a1) __asm__("Fn_71009B7DF4");

// 0x71009B7DF4
void Fn_71009B7DF4(Obj9B7DF4* self, Arg1_9B7DF4* a1) {
    u64 v0 = a1->mUnk00;
    At<u64>(self, 0x5) = At<u64>(a1, 0x5);
    self->mUnk00 = v0;
    ConstructSlotPairEFF8B0((u8*)self + 0x10, (u8*)a1 + 0x10);
    ConstructSlotPairEFF8B0((u8*)self + 0x78, (u8*)a1 + 0x78);
    ConstructSlotPairEFF8B0((u8*)self + 0xE0, (u8*)a1 + 0xE0);
    u64 v2 = a1->mUnk148;
    u64 v3 = a1->mUnk150;
    u64 v4 = a1->mUnk158;
    self->mUnk160 = a1->mUnk160;
    self->mUnk148 = v2;
    self->mUnk158 = v4;
    self->mUnk150 = v3;
}
