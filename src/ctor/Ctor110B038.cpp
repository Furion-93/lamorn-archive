// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017F2768[] __asm__("g_71017F2768");

struct Obj110B038 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u64 mUnk50;  // 0x50
};

void Init110B038(Obj110B038* self);

// 0x710110B038
void Init110B038(Obj110B038* self) {
    self->mUnk00 = G_71017F2768;
    ReleaseBlockAt((u8*)self + 0x50);
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeNonNull(self);
}
