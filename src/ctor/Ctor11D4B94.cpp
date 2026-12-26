// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj11D4B94 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

void Fn_71011D4B94(Obj11D4B94* self) __asm__("Fn_71011D4B94");

// 0x71011D4B94
void Fn_71011D4B94(Obj11D4B94* self) {
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    self->mUnk10 = FloatPair(1.0f, 1.0f);
    self->mUnk30 = 0;
    At<u64>(self, 0x3C) = 0;
    self->mUnk18 = FloatPair(1.0f, 1.0f);
    At<u64>(self, 0x34) = 3;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
}
