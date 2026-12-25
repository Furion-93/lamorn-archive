// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181C318[] __asm__("g_710181C318");

struct Obj131A32C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u64 mUnk50;  // 0x50
};

void Init131A32C(Obj131A32C* self);

// 0x710131A32C
void Init131A32C(Obj131A32C* self) {
    self->mUnk00 = G_710181C318;
    ReleaseBlockAt((u8*)self + 0x50);
    ReleaseBlockAt((u8*)self + 0x38);
    HeapFreeNonNull(self);
}
