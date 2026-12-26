// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj11DC264 {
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
    u64 mUnk50;  // 0x50
};

void Fn_71011DC264(Obj11DC264* self) __asm__("Fn_71011DC264");

// 0x71011DC264
void Fn_71011DC264(Obj11DC264* self) {
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk30 = FloatPair(0.25f, 10.0f);
    self->mUnk38 = FloatPair(0.2f, 5.0f);
    self->mUnk40 = FloatPair(1.0f, 0.5f);
    self->mUnk48 = FloatPair(60.0f, -1.0f);
    self->mUnk10 = 0;
    self->mUnk50 = FloatPair(-1.0f, -1.0f);
    self->mUnk18 = 0;
    self->mUnk00 = 0;
    self->mUnk08 = 0;
}
