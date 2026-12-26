// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj11D3060 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u16 mUnk28;  // 0x28
    u8 mUnk2A;  // 0x2A
    u8 mPad2B[0x5];
    u32 mUnk30;  // 0x30
};

void Fn_71011D3060(Obj11D3060* self) __asm__("Fn_71011D3060");

// 0x71011D3060
void Fn_71011D3060(Obj11D3060* self) {
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk28 = 0;
    self->mUnk2A = 0;
    self->mUnk30 = FloatBits(1.0f);
    self->mUnk00 = 0;
    self->mUnk08 = 0;
}
