// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RawMemset(void*, int, u64) __asm__("memset");

struct Obj102F898 {
    u8 mPad00[0x4C];
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0x64];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
};

void Init102F898(Obj102F898* self);

// 0x710102F898
void Init102F898(Obj102F898* self) {
    RawMemset(self, 0, 0x4C);
    self->mUnk4C = FloatBits(1.0f);
    self->mUnk50 = FloatPair(1.0f, 1.0f);
    self->mUnk60 = FloatPair(5.0f, 0.1f);
    self->mUnk58 = FloatPair(1.0f, 1.0f);
    self->mUnk80 = FloatBits(1.0f);
    self->mUnk68 = FloatPair(1.0f, 1.0f);
    self->mUnk70 = FloatPair(1.0f, 1.0f);
    self->mUnk78 = FloatPair(1.0f, 1.0f);
    RawMemset((u8*)self + 0x84, 0, 0x64);
    self->mUnkE8 = FloatPair(1.0f, 1.0f);
    self->mUnkF0 = FloatPair(0.2f, 3.0f);
    self->mUnkF8 = FloatPair(1.0f, 0.5f);
    self->mUnk100 = FloatPair(60.0f, -1.0f);
    self->mUnk108 = FloatPair(-1.0f, -1.0f);
}
