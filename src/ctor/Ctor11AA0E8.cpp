// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj11AA0E8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
    u8 mPad21[0xF];
    u64 mUnk30;  // 0x30
};

void Init11AA0E8(Obj11AA0E8* self, u64 a1);

// 0x71011AA0E8
void Init11AA0E8(Obj11AA0E8* self, u64 a1) {
    self->mUnk18 = (u32)a1;
    self->mUnk1C = 0x3CCC;
    self->mUnk20 = 0x1;
    At<u32>(self, 0x28) = 0x0;
    u64 v0 = self->mUnk30;
    Fn_Free(v0);
    At<u64>(self, 0x28) = 0x0;
    self->mUnk30 = 0x0;
}
