// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ResetValueRange(void*) __asm__("Fn_7100226710");

struct Obj83B29C {
    u8 mPad00[0x60];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u16 mUnk84;  // 0x84
    u8 mUnk86;  // 0x86
};

void Fn_710083B29C(Obj83B29C* self) __asm__("Fn_710083B29C");

// 0x710083B29C
void Fn_710083B29C(Obj83B29C* self) {
    ResetValueRange(self);
    ResetValueRange((u8*)self + 0x30);
    self->mUnk60 = 0x200000000;
    self->mUnk68 = FloatPair(0.5f, 2.0f);
    self->mUnk70 = FloatBits(45.0f);
    self->mUnk78 = FloatBits(60.0f);
    self->mUnk80 = 0;
    self->mUnk84 = 0x101;
    self->mUnk86 = 0;
}
