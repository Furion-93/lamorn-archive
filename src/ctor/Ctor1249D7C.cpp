// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1249D7C {
    u8 mPad0[0x52C];
    u32 mUnk52C;  // 0x52C
    u8 mPad530[0xD8];
    u64 mUnk608;  // 0x608
};

void Fn_7101249D7C(Obj1249D7C* self) __asm__("Fn_7101249D7C");

// 0x7101249D7C
void Fn_7101249D7C(Obj1249D7C* self) {
    u64 v0 = self->mUnk608;
    At<u64>(self, 0x524) = v0;
    self->mUnk52C = 0x3E4CCCCD;
}
