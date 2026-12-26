// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C3390[] __asm__("g_71017C3390");

struct Obj64D3B8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u8 mUnk24;  // 0x24
};

void Fn_710064D3B8(Obj64D3B8* self) __asm__("Fn_710064D3B8");

// 0x710064D3B8
void Fn_710064D3B8(Obj64D3B8* self) {
    self->mVtable = Vtable_71017C3390;
    self->mUnk08 = 0;
    self->mUnk10 = 1;
    At<u64>(self, 0x14) = 0;
    At<u64>(self, 0x1C) = 0;
    self->mUnk24 = 1;
}
