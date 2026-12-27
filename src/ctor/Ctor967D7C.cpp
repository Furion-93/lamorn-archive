// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ResetValueRange(void*) __asm__("Fn_7100226710");

struct Obj967D7C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x94];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
};

void Fn_7100967D7C(Obj967D7C* self) __asm__("Fn_7100967D7C");

// 0x7100967D7C
void Fn_7100967D7C(Obj967D7C* self) {
    self->mUnk08 = 0;
    asm volatile("" : : "r"(self));
    self->mUnk00 = FloatPair(0.0f, 1.0f);
    asm volatile("" : : "r"(self));
    ResetValueRange((u8*)self + 0x10);
    ResetValueRange((u8*)self + 0x40);
    ResetValueRange((u8*)self + 0x70);
    self->mUnkB0 = 0;
    self->mUnkB4 = 0;
    self->mUnkA0 = 0x4974240000000000;
    self->mUnkA8 = 0x4974240049742400;
}
