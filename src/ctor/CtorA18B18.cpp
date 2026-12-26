// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710181DF90[] __asm__("g_710181DF90");
void ResetValueRange(void*) __asm__("Fn_7100226710");

struct ObjA18B18 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x30];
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
    u8 mPadB0[0x30];
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
};

void Fn_7100A18B18(ObjA18B18* self) __asm__("Fn_7100A18B18");

// 0x7100A18B18
void Fn_7100A18B18(ObjA18B18* self) {
    self->mVtable = Vtable_710181DF90;
    self->mUnk08 = 0;
    ResetValueRange((u8*)self + 0x10);
    self->mUnk60 = FloatBits(1.0f);
    self->mUnk68 = FloatPair(0.0f, 1.0f);
    self->mUnk70 = FloatBits(1.0f);
    self->mUnk50 = 0;
    self->mUnk78 = 0x3F00808100000000;
    self->mUnk58 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk80 = FloatPair(0.0f, 1.0f);
    self->mUnk88 = FloatPair(1.0f, 1.0f);
    self->mUnk90 = FloatPair(0.0f, 1.0f);
    self->mUnk98 = 0x3F0080813F800000;
    self->mUnkA0 = FloatPair(1.0f, 1.0f);
    self->mUnkA8 = FloatPair(0.0f, 1.0f);
    ResetValueRange((u8*)self + 0xB0);
    self->mUnkE0 = FloatPair(1.0f, 5.0f);
    self->mUnkE8 = FloatBits(100.0f);
}
