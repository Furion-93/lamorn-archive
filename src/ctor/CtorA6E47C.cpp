// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA6E47C {
    u8 mPad00[0x70];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
};

void Fn_7100A6E47C(ObjA6E47C* self) __asm__("Fn_7100A6E47C");

// 0x7100A6E47C
void Fn_7100A6E47C(ObjA6E47C* self) {
    RawMemset(self, 0, 0x70);
    self->mUnk70 = FloatPair(1.0f, 5.0f);
    self->mUnk78 = FloatPair(2.0f, 1.0f);
    self->mUnk80 = FloatPair(2.0f, 1.0f);
    self->mUnk88 = FloatPair(0.8f, 0.5f);
    self->mUnk90 = 0x50000000000;
    self->mUnk98 = 0x2D0;
}
