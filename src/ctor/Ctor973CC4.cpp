// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ResetValueRange(void*) __asm__("Fn_7100226710");

struct Obj973CC4 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mUnk60;  // 0x60
};

void Fn_7100973CC4(Obj973CC4* self) __asm__("Fn_7100973CC4");

// 0x7100973CC4
void Fn_7100973CC4(Obj973CC4* self) {
    ResetValueRange(self);
    self->mUnk30 = FloatPair(0.8f, 0.8f);
    self->mUnk38 = FloatPair(3500.0f, 25.0f);
    self->mUnk40 = FloatPair(20.0f, 5000.0f);
    self->mUnk60 = 0;
    self->mUnk48 = FloatBits(25.0f);
    self->mUnk50 = FloatPair(10000.0f, 50.0f);
    self->mUnk58 = FloatPair(0.0f, 0.95f);
}
