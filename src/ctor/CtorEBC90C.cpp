// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBF30[] __asm__("g_71017BBF30");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjEBC90C {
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
    u8 mPad17C[0x40];
    f32 mUnk1BC;  // 0x1BC
    f32 mUnk1C0;  // 0x1C0
    f32 mUnk1C4;  // 0x1C4
    f32 mUnk1C8;  // 0x1C8
    f32 mUnk1CC;  // 0x1CC
    f32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x8];
    u8 mUnk1DC;  // 0x1DC
};

void InitEBC90C(ObjEBC90C* self);

// 0x7100EBC90C
void InitEBC90C(ObjEBC90C* self) {
    self->mVtable = Vtable_71017BBF30;
    self->mUnk08 = 0xFFFFFFFFF4B44927;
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
    self->mUnk178 = 8;
    At<u64>(self, 0x17C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x184) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x18C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x194) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x19C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x1A4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x1AC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x1B4) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk1BC = 0.0625f;
    self->mUnk1C0 = 0.25f;
    self->mUnk1C4 = 1.4f;
    self->mUnk1C8 = 0.0f;
    self->mUnk1CC = 1.6f;
    self->mUnk1D0 = 0.0f;
    At<u64>(self, 0x1D4) = 0x13E4CCCCD;
    self->mUnk1DC = 0;
}
