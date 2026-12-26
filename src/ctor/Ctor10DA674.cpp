// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 Vtable_71017EE118[] __asm__("g_71017EE118");

struct Obj10DA674 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
    u8 mPad31[0x13];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u16 mUnk50;  // 0x50
    u8 mUnk52;  // 0x52
    u8 mPad53[0x11];
    u32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0x6];
    u8 mUnkAF;  // 0xAF
    u64 mUnkB0;  // 0xB0
    u8 mUnkB8;  // 0xB8
};

void Fn_71010DA674(Obj10DA674* self) __asm__("Fn_71010DA674");

// 0x71010DA674
void Fn_71010DA674(Obj10DA674* self) {
    self->mUnk30 = 0;
    At<u64>(self, 0x34) = FloatPair(4.0f, 10.0f);
    self->mUnk50 = 0;
    self->mUnk48 = FloatPair(10.0f, 2.0f);
    At<u64>(self, 0x3C) = FloatPair(0.25f, 30.0f);
    self->mUnk52 = 0;
    self->mUnk44 = 2;
    self->mVtable = Vtable_71017EE118;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(G_71013CB29C, 0);
    u32 v2 = At<u32>(kNoRef, 0x10);
    At<u32>(self, 0xA9) = 0;
    self->mUnkB8 = 0;
    self->mUnkB0 = 0;
    self->mUnk18 = v2;
    At<u64>(self, 0x1C) = v0;
    self->mUnk08 = v0;
    self->mUnk10 = v1;
    u64 v3 = At<u64>(kNoRef, 0);
    u64 v4 = At<u64>(G_71013CB29C, 0);
    u32 v5 = At<u32>(kNoRef, 0x10);
    At<u64>(self, 0x24) = v4;
    At<u64>(self, 0x5C) = v4;
    self->mUnk2C = v5;
    self->mUnk64 = v5;
    At<u64>(self, 0x54) = v3;
    self->mUnk68 = 0;
    self->mUnk70 = FloatPair(0.0f, 15.0f);
    self->mUnk78 = FloatPair(10.0f, 15.0f);
    self->mUnk80 = FloatPair(5.0f, 5.0f);
    self->mUnk88 = FloatPair(5.0f, 8.0f);
    self->mUnk90 = FloatPair(16.0f, 2.0f);
    self->mUnk98 = FloatBits(10.0f);
    self->mUnkA0 = 0x101000041700000;
    self->mUnkA8 = 1;
    At<u16>(self, 0xAD) = 1;
    self->mUnkAF = 1;
}
