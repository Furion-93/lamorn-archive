// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj11DC9C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Fn_71011DC9C0(Obj11DC9C0* self) __asm__("Fn_71011DC9C0");

// 0x71011DC9C0
void Fn_71011DC9C0(Obj11DC9C0* self) {
    self->mUnk30 = FloatPair(0.5f, 1.0f);
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    self->mUnk10 = FloatPair(0.75f, 1.0f);
    self->mUnk18 = FloatPair(0.5f, 0.8f);
    self->mUnk20 = FloatPair(0.1f, 1.0f);
    self->mUnk28 = FloatPair(0.75f, 1.5f);
}
