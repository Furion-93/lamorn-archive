// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj11D0C48 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
};

void Fn_71011D0C48(Obj11D0C48* self) __asm__("Fn_71011D0C48");

// 0x71011D0C48
void Fn_71011D0C48(Obj11D0C48* self) {
    self->mUnk00 = FloatPair(1.0f, 1.0f);
    self->mUnk08 = FloatPair(1.0f, 1.0f);
    self->mUnk10 = FloatPair(40.0f, 5.0f);
    self->mUnk1C = 0;
    self->mUnk18 = FloatBits(5.0f);
}
