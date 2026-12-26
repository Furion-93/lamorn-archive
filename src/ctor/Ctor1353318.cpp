// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101820140[] __asm__("g_7101820140");
void InitNamedIds6FE498(void*) __asm__("_Z18InitNamedIds6FE498P14NamedIds6FE498");

struct Obj1353318 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u16 mUnkB4;  // 0xB4
};

void Fn_7101353318(Obj1353318* self) __asm__("Fn_7101353318");

// 0x7101353318
void Fn_7101353318(Obj1353318* self) {
    self->mVtable = Vtable_7101820140;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk30 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    InitNamedIds6FE498((u8*)self + 0x38);
    self->mUnk88 = FloatPair(0.5f, 4.0f);
    self->mUnk90 = FloatPair(4.0f, -1.0f);
    self->mUnk98 = FloatPair(8.0f, 4.0f);
    self->mUnkB4 = 0;
    self->mUnkA0 = 0x3E80000000000002;
    self->mUnkA8 = 3;
    At<u64>(self, 0xAC) = FloatPair(0.1f, 4.0f);
}
