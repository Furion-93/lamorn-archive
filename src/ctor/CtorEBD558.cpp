// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBF70[] __asm__("g_71017BBF70");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjEBD558 {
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
    u8 mPad29C[0x44];
    u32 mUnk2E0;  // 0x2E0
    u8 mPad2E4[0x44];
    u32 mUnk328;  // 0x328
    u8 mPad32C[0x40];
    f32 mUnk36C;  // 0x36C
    f32 mUnk370;  // 0x370
    f32 mUnk374;  // 0x374
    f32 mUnk378;  // 0x378
    f32 mUnk37C;  // 0x37C
    f32 mUnk380;  // 0x380
    u8 mPad384[0x8];
    u8 mUnk38C;  // 0x38C
};

void InitEBD558(ObjEBD558* self);

// 0x7100EBD558
void InitEBD558(ObjEBD558* self) {
    self->mVtable = Vtable_71017BBF70;
    self->mUnk08 = 0xFFFFFFFFD4FEC95B;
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
    RawMemset((u8*)self + 0x29C, 0xFF, 0x44);
    self->mUnk2E0 = 8;
    RawMemset((u8*)self + 0x2E4, 0xFF, 0x44);
    self->mUnk328 = 8;
    At<u64>(self, 0x32C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x334) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x33C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x344) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x34C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x354) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x35C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x364) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk36C = 0.0625f;
    self->mUnk370 = 0.25f;
    self->mUnk374 = 1.4f;
    self->mUnk378 = 0.0f;
    self->mUnk37C = 1.6f;
    self->mUnk380 = 0.0f;
    At<u64>(self, 0x384) = 0x13E4CCCCD;
    self->mUnk38C = 0;
}
