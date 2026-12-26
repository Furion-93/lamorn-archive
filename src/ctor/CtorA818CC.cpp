// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBE70[] __asm__("g_71017BBE70");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA818CC {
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
    u8 mPad17C[0x44];
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x44];
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x44];
    u32 mUnk250;  // 0x250
    u8 mPad254[0x44];
    u32 mUnk298;  // 0x298
    u8 mPad29C[0x40];
    f32 mUnk2DC;  // 0x2DC
    f32 mUnk2E0;  // 0x2E0
    f32 mUnk2E4;  // 0x2E4
    f32 mUnk2E8;  // 0x2E8
    f32 mUnk2EC;  // 0x2EC
    f32 mUnk2F0;  // 0x2F0
    f32 mUnk2F4;  // 0x2F4
    f32 mUnk2F8;  // 0x2F8
    u8 mPad2FC[0x8];
    u16 mUnk304;  // 0x304
    u8 mUnk306;  // 0x306
};

void InitA818CC(ObjA818CC* self);

// 0x7100A818CC
void InitA818CC(ObjA818CC* self) {
    self->mVtable = Vtable_71017BBE70;
    self->mUnk08 = 0xFFFFFFFF86EFCDC6;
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
    RawMemset((u8*)self + 0x17C, 0xFF, 0x44);
    self->mUnk1C0 = 8;
    RawMemset((u8*)self + 0x1C4, 0xFF, 0x44);
    self->mUnk208 = 8;
    RawMemset((u8*)self + 0x20C, 0xFF, 0x44);
    self->mUnk250 = 8;
    RawMemset((u8*)self + 0x254, 0xFF, 0x44);
    self->mUnk298 = 8;
    At<u64>(self, 0x29C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x2A4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x2AC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x2B4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x2BC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x2C4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x2CC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x2D4) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk2DC = 0.0625f;
    self->mUnk2E0 = 0.25f;
    self->mUnk2E4 = 1.4f;
    self->mUnk2E8 = 0.0f;
    self->mUnk2EC = 1.6f;
    self->mUnk2F0 = 0.0f;
    self->mUnk2F4 = 1.6f;
    self->mUnk2F8 = 0.0f;
    At<u64>(self, 0x2FC) = 0x13E4CCCCD;
    self->mUnk304 = 0x100;
    self->mUnk306 = 1;
}
