// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBF70[] __asm__("g_71017BBF70");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjEBD558 {
    void* mUnk00;  // 0x00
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
    u8 mPad32C[0x60];
    u8 mUnk38C;  // 0x38C
};

void InitEBD558(ObjEBD558* self);

// 0x7100EBD558
void InitEBD558(ObjEBD558* self) {
    self->mUnk00 = G_71017BBF70;
    self->mUnk08 = 0xFFFFFFFFD4FEC95B;
    self->mUnk10 = 0x8;
    Fn_memset((u8*)self + 0x14, 0xFF, 0x44);
    self->mUnk58 = 0x8;
    Fn_memset((u8*)self + 0x5C, 0xFF, 0x44);
    self->mUnkA0 = 0x8;
    Fn_memset((u8*)self + 0xA4, 0xFF, 0x44);
    self->mUnkE8 = 0x8;
    Fn_memset((u8*)self + 0xEC, 0xFF, 0x44);
    self->mUnk130 = 0x8;
    Fn_memset((u8*)self + 0x134, 0xFF, 0x44);
    self->mUnk178 = 0x8;
    Fn_memset((u8*)self + 0x17C, 0xFF, 0x44);
    self->mUnk1C0 = 0x8;
    Fn_memset((u8*)self + 0x1C4, 0xFF, 0x44);
    self->mUnk208 = 0x8;
    Fn_memset((u8*)self + 0x20C, 0xFF, 0x44);
    self->mUnk250 = 0x8;
    Fn_memset((u8*)self + 0x254, 0xFF, 0x44);
    self->mUnk298 = 0x8;
    Fn_memset((u8*)self + 0x29C, 0xFF, 0x44);
    self->mUnk2E0 = 0x8;
    Fn_memset((u8*)self + 0x2E4, 0xFF, 0x44);
    self->mUnk328 = 0x8;
    At<u64>(self, 0x32C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x334) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x33C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x344) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x34C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x354) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x35C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x364) = 0xFFFFFFFFFFFFFFFF;
    At<f32>(self, 0x36C) = 0.0625f;
    At<f32>(self, 0x370) = 0.25f;
    At<f32>(self, 0x374) = 1.39999998f;
    At<f32>(self, 0x378) = 0.0f;
    At<f32>(self, 0x37C) = 1.60000002f;
    At<f32>(self, 0x380) = 0.0f;
    At<u64>(self, 0x384) = 0x13E4CCCCD;
    self->mUnk38C = 0x0;
}
