// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");

struct Obj6F04CC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void Init6F04CC(Obj6F04CC* self, u8* a1);

// 0x71006F04CC
void Init6F04CC(Obj6F04CC* self, u8* a1) {
    self->mUnk00 = At<u64>(a1, 0);
    self->mUnk08 = At<u64>(a1, 0x8);
    self->mUnk10 = At<u64>(a1, 0x10);
    At<void*>(a1, 0) = Vtable_71013BF994;
    At<u64>(a1, 0x10) = 0;
    At<u64>(a1, 0x8) = 0;
    self->mUnk18 = At<u64>(a1, 0x18);
    self->mUnk20 = At<u64>(a1, 0x20);
    self->mUnk28 = At<u64>(a1, 0x28);
    At<void*>(a1, 0x18) = Vtable_71013BF994;
    At<u64>(a1, 0x20) = 0;
    At<u64>(a1, 0x28) = 0;
    u64 v6 = At<u64>(a1, 0x30);
    u64 v7 = At<u64>(a1, 0x38);
    u64 v8 = At<u64>(a1, 0x40);
    u64 v9 = At<u64>(a1, 0x48);
    self->mUnk40 = v8;
    self->mUnk48 = v9;
    self->mUnk30 = v6;
    self->mUnk38 = v7;
}
