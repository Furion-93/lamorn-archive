// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");

struct Obj8586D0 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x4];
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x1C];
    u8 mUnk120;  // 0x120
};

void Init8586D0(Obj8586D0* self);

// 0x71008586D0
void Init8586D0(Obj8586D0* self) {
    self->mVtable = Vtable_71013BF994;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = FloatPair(0.0f, 1.0f);
    self->mUnk58 = 0;
    self->mUnk60 = FloatPair(0.0f, 1.0f);
    self->mUnk68 = 0;
    self->mUnk70 = 0;
    self->mUnk78 = FloatPair(1.0f, 1.0f);
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
    self->mUnk90 = FloatPair(0.0f, 1.0f);
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkD0 = FloatPair(0.0f, 1.0f);
    self->mUnkD8 = 0;
    self->mUnkE0 = FloatPair(0.0f, 1.0f);
    self->mUnkE8 = 0;
    At<u32>(self, 0xEF) = 0;
    self->mUnkF4 = 0;
    self->mUnkF8 = FloatBits(1.0f);
    self->mUnk100 = 0;
    self->mUnk120 = 0;
}
