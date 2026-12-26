// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RawMemset(void*, int, u64) __asm__("memset");

struct Obj82C880 {
    u8 mPad00[0x80];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u16 mUnkA0;  // 0xA0
};

void Fn_710082C880(Obj82C880* self) __asm__("Fn_710082C880");

// 0x710082C880
void Fn_710082C880(Obj82C880* self) {
    RawMemset(self, 0, 0x80);
    self->mUnk80 = FloatPair(2.0f, 1.5f);
    self->mUnk88 = 0x3F8000003EC7AACE;
    self->mUnk90 = 0x3E34BF9040400000;
    self->mUnkA0 = 0;
    self->mUnk98 = FloatPair(1.0f, 1.0f);
}
