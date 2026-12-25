// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017FC5F0[] __asm__("g_71017FC5F0");

struct Obj1169CA8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x18];
    u64 mUnk60;  // 0x60
};

void Init1169CA8(Obj1169CA8* self);

// 0x7101169CA8
void Init1169CA8(Obj1169CA8* self) {
    self->mUnk00 = G_71017FC5F0;
    InlineBufRelease((u8*)self + 0x48);
    InlineBufRelease((u8*)self + 0x28);
    HeapFreeNonNull(self);
}
