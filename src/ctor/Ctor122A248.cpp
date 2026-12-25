// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "shapes/HeapFreeCold.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180D628[] __asm__("g_710180D628");

struct Obj122A248 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x38];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x20];
    u64 mUnk98;  // 0x98
};

void Init122A248(Obj122A248* self);

// 0x710122A248
void Init122A248(Obj122A248* self) {
    self->mUnk00 = G_710180D628;
    ReleaseRefAtWarm1((u8*)self + 0x98);
    InlineBufRelease((u8*)self + 0x58);
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeNonNull(self);
}
