// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjDAB2EC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x60];
    u32 mUnk64;  // 0x64
    u8 mPad68[0x60];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x59];
    u8 mUnk122;  // 0x122
    u8 mPad123[0x9];
    u32 mUnk12C;  // 0x12C
};

void InitDAB2EC(ObjDAB2EC* self);

// 0x7100DAB2EC
void InitDAB2EC(ObjDAB2EC* self) {
    self->mUnk00 = 0x0;
    self->mUnk64 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnk122 = 0x0;
    Fn_memset((u8*)self + 0xD0, 0x0, 0x50);
    At<u64>(self, 0x124) = 0x0;
    self->mUnk12C = 0x3;
}
