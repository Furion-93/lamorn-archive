// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017F2738[] __asm__("g_71017F2738");

struct Obj110AEDC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x18];
    u64 mUnk60;  // 0x60
};

void Init110AEDC(Obj110AEDC* self);

// 0x710110AEDC
void Init110AEDC(Obj110AEDC* self) {
    self->mUnk00 = G_71017F2738;
    ReleaseBlockAt((u8*)self + 0x60);
    InlineBufRelease((u8*)self + 0x28);
    HeapFreeNonNull(self);
}
