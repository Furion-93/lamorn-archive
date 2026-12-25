// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj10032A0 {
    u8 mPad0[0xAB0];
    u32 mUnkAB0;  // 0xAB0
    u8 mPadAB4[0x8];
    u32 mUnkABC;  // 0xABC
};

void Init10032A0(Obj10032A0* self, u64 a1, u8* a2);

// 0x71010032A0
void Init10032A0(Obj10032A0* self, u64 a1, u8* a2) {
    self->mUnkAB0 = (u32)a1;
    u64 v1 = At<u64>(a2, 0x0);
    u32 v0 = At<u32>(a2, 0x8);
    self->mUnkABC = v0;
    At<u64>(self, 0xAB4) = v1;
}
