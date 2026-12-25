// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017F52F0[] __asm__("g_71017F52F0");

struct Obj112CA90 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x28];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x28];
    u64 mUnk90;  // 0x90
};

void Init112CA90(Obj112CA90* self);

// 0x710112CA90
void Init112CA90(Obj112CA90* self) {
    self->mUnk00 = G_71017F52F0;
    InlineBufRelease((u8*)self + 0x78);
    InlineBufRelease((u8*)self + 0x48);
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeNonNull(self);
}
