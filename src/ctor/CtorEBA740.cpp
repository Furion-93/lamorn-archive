// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBE30[] __asm__("g_71017BBE30");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjEBA740 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x44];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x44];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x44];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x44];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x44];
    u32 mUnk178;  // 0x178
};

void InitEBA740(ObjEBA740* self);

// 0x7100EBA740
void InitEBA740(ObjEBA740* self) {
    self->mVtable = Vtable_71017BBE30;
    self->mUnk08 = 0xFFFFFFFF46E092D0;
    self->mUnk10 = 8;
    RawMemset((u8*)self + 0x14, 0xFF, 0x44);
    self->mUnk58 = 8;
    RawMemset((u8*)self + 0x5C, 0xFF, 0x44);
    self->mUnkA0 = 8;
    RawMemset((u8*)self + 0xA4, 0xFF, 0x44);
    self->mUnkE8 = 8;
    RawMemset((u8*)self + 0xEC, 0xFF, 0x44);
    self->mUnk130 = 8;
    RawMemset((u8*)self + 0x134, 0xFF, 0x44);
    At<u64>(self, 0x1BC) = FloatPair(0.0625f, 0.2f);
    At<u64>(self, 0x1B4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x1AC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x1A4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x19C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x194) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x18C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x184) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x17C) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk178 = 8;
}
