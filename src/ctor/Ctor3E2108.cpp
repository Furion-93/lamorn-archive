// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");

struct Obj3E2108 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

void Init3E2108(Obj3E2108* self, u8* a1);

// 0x71003E2108
void Init3E2108(Obj3E2108* self, u8* a1) {
    self->mUnk00 = At<u64>(a1, 0);
    self->mUnk08 = At<u64>(a1, 0x8);
    self->mUnk10 = At<u64>(a1, 0x10);
    At<void*>(a1, 0) = Vtable_71013BF994;
    At<u64>(a1, 0x10) = 0;
    At<u64>(a1, 0x8) = 0;
    u64 v3 = At<u64>(a1, 0x18);
    u64 v4 = At<u64>(a1, 0x20);
    self->mUnk18 = v3;
    self->mUnk20 = v4;
    self->mUnk28 = At<u64>(a1, 0x28);
    self->mUnk30 = At<u64>(a1, 0x30);
    self->mUnk38 = At<u64>(a1, 0x38);
    self->mUnk40 = At<u64>(a1, 0x40);
    At<u64>(a1, 0x38) = 0;
    At<u64>(a1, 0x40) = 0;
    At<u64>(a1, 0x30) = 0;
    self->mUnk48 = At<u32>(a1, 0x48);
}
