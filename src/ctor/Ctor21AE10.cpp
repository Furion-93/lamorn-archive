// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));

struct Obj21AE10 {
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
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
};

void Init21AE10(Obj21AE10* self);

// 0x710021AE10
void Init21AE10(Obj21AE10* self) {
    // the last of the three goes out first
    u64 lo = At<u64>(kEmptyBoundsC, 0);
    u64 hi = At<u64>(kEmptyBoundsC, 8);
    u64 end = At<u64>(kEmptyBoundsC, 0x10);
    self->mUnk20 = end;
    self->mUnk10 = lo;
    self->mUnk18 = hi;
    self->mUnk40 = 0;
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mUnk48 = 2;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = 0;
    self->mUnk70 = 0;
}
