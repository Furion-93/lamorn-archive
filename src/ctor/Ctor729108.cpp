// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C8648[] __asm__("g_71017C8648");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj729108 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x84];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u16 mUnkD0;  // 0xD0
    u8 mUnkD2;  // 0xD2
    u8 mPadD3[0x4];
    u8 mUnkD7;  // 0xD7
    u16 mUnkD8;  // 0xD8
    u8 mUnkDA;  // 0xDA
};

void Fn_7100729108(Obj729108* self) __asm__("Fn_7100729108");

// 0x7100729108
void Fn_7100729108(Obj729108* self) {
    self->mVtable = Vtable_71017C8648;
    self->mUnk08 = FloatPair(1.0f, 1.0f);
    self->mUnk10 = FloatBits(1.0f);
    InitIdRefs50D52C((u8*)self + 0x18);
    self->mUnk98 = FloatPair(0.0f, 0.05f);
    self->mUnkA0 = FloatBits(75.0f);
    self->mUnkA8 = FloatBits(0.75f);
    self->mUnkB0 = FloatPair(90.0f, 10000.0f);
    self->mUnkB8 = 0;
    self->mUnkC0 = FloatPair(2.0f, 60.0f);
    self->mUnkC8 = FloatPair(9.0f, 720.0f);
    self->mUnkD0 = 1;
    self->mUnkD2 = 1;
    At<u32>(self, 0xD3) = 0;
    self->mUnkD7 = 0;
    self->mUnkD8 = 0x101;
    self->mUnkDA = 0;
}
