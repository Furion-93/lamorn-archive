// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017CD898[] __asm__("g_71017CD898");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj699588 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x10];
    u16 mUnk4C;  // 0x4C
    u8 mUnk4E;  // 0x4E
};

void Fn_7100699588(Obj699588* self) __asm__("Fn_7100699588");

// 0x7100699588
void Fn_7100699588(Obj699588* self) {
    self->mVtable = Vtable_71017CD898;
    self->mUnk20 = 0;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    u64 r0 = GetNoRef();
    u64 v2 = At<u64>(r0, 0x8);
    u32 v0 = At<u32>(r0, 0x10);
    u64 v1 = At<u64>(r0, 0);
    self->mUnk4E = 0;
    At<u64>(self, 0x3C) = 0x141F00000;
    self->mUnk38 = v0;
    At<u64>(self, 0x44) = FloatPair(1.0f, 5.0f);
    self->mUnk28 = v1;
    self->mUnk30 = v2;
    self->mUnk4C = 0x100;
}
