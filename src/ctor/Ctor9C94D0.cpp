// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

NOCAPTURE void ResetValueRange(void*) __asm__("Fn_7100226710");

struct Obj9C94D0 {
    u8 mPad00[0x60];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    s64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
};

void Fn_71009C94D0(Obj9C94D0* self) __asm__("Fn_71009C94D0");

// 0x71009C94D0
[[gnu::cold]] void Fn_71009C94D0(Obj9C94D0* self) {
    ResetValueRange(self);
    asm volatile("" ::: "memory");
    ResetValueRange(Opaque((u8*)self + 0x30));
    self->mUnk60 = 0x142B40000;
    self->mUnk68 = 0x13F933333;
    self->mUnk70 = FloatPair(20.0f, 14.0f);
    self->mUnk78 = FloatPair(22.0f, 8.0f);  // warm 1
    self->mUnk80 = FloatPair(2.0f, 30.0f);  // warm 1
    self->mUnk88 = FloatPair(5.0f, 8.0f);
    self->mUnk90 = Opaque(FloatPair(225.0f, 20.0f));
    self->mUnk98 = Opaque(FloatPair(22.0f, 1.5f));
    asm volatile("" ::: "memory");
    self->mUnkA0 = FloatPair(180.0f, 100.0f);
    self->mUnkA8 = FloatPair(30.0f, 1.5f);
    self->mUnkB0 = Opaque(FloatPair(0.8f, 90.0f));  // warm 1
}
