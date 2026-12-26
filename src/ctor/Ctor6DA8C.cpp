// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u64 G_710182EFA0 __asm__("g_710182EFA0");
extern u8 G_710182EFA8[] __asm__("g_710182EFA8");
extern u8 gDefault[] __asm__("g_710182EFB0") __attribute__((aligned(8)));

struct Obj6DA8C {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
    u8 mPad06[0x2];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x20];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x2];
    u8 mUnk37;  // 0x37
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x10];
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x30];
    u16 mUnkA0;  // 0xA0
    u8 mPadA2[0x2];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x40];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x18];
    u32 mUnk104;  // 0x104
    u32 mUnk108;  // 0x108
};

void Fn_710006DA8C(Obj6DA8C* self) __asm__("Fn_710006DA8C");

// 0x710006DA8C
void Fn_710006DA8C(Obj6DA8C* self) {
    self->mUnk00 = 0;
    self->mUnk04 = 2;
    self->mUnk08 = 0x400000001;
    self->mUnk10 = 1;
    At<u16>(self, 0x35) = 0xFFFF;
    self->mUnkE8 = 1;
    __builtin_memset((u8*)self + 0x14, 0, 0x21);
    self->mUnk37 = 0;
    self->mUnk58 = 0;
    self->mUnkA4 = 0;
    At<u64>(self, 0xEC) = 0;
    self->mUnk38 = 0x1FFFFFFFF;
    self->mUnk40 = 0;
    self->mUnk48 = 1;
    self->mUnk50 = 0x100000000;
    u64 v0 = G_710182EFA0;
    u64 v1 = At<u64>(G_710182EFA8, 0);
    At<u64>(self, 0x5C) = v0;
    u32 v2 = At<u32>(G_7101825398, 0);
    At<u64>(self, 0x64) = v1;
    self->mUnk6C = 0xFFFFFFFF;
    self->mUnkA0 = 0xFF0F;
    At<u64>(self, 0xFC) = FloatBits(1.0f);
    At<u64>(self, 0xF4) = FloatPair(0.0f, 1.0f);
    At<u64>(self, 0x10C) = FloatPair(0.0f, 1.0f);
    self->mUnk104 = v2;
    self->mUnk108 = At<u32>(gDefault, 0);
}
