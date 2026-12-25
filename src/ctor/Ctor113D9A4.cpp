// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017F71A0[] __asm__("g_71017F71A0");

struct Obj113D9A4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x28];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x28];
    u64 mUnkA0;  // 0xA0
};

void Init113D9A4(Obj113D9A4* self);

// 0x710113D9A4
void Init113D9A4(Obj113D9A4* self) {
    self->mUnk00 = G_71017F71A0;
    InlineBufRelease((u8*)self + 0x88);
    InlineBufRelease((u8*)self + 0x58);
    InlineBufRelease((u8*)self + 0x28);
    HeapFreeNonNull(self);
}
