// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDABE24 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
};

void InitDABE24(ObjDABE24* self, u64 a1, u8* a2);

// 0x7100DABE24
void InitDABE24(ObjDABE24* self, u64 a1, u8* a2) {
    self->mUnk00 = a1;
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>(a2, 0x8);
    u64 v2 = At<u64>(a2, 0x10);
    self->mUnk20 = 0x0;
    At<u64>(self, 0x24) = 0x0;
    self->mUnk08 = v0;
    asm volatile("" ::: "memory");
    self->mUnk10 = v1;
    self->mUnk18 = v2;
}
