// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181C2E8[] __asm__("g_710181C2E8");

struct Obj131A1C8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u64 mUnk60;  // 0x60
};

void Init131A1C8(Obj131A1C8* self);

// 0x710131A1C8
void Init131A1C8(Obj131A1C8* self) {
    self->mUnk00 = G_710181C2E8;
    ReleaseBlockAt((u8*)self + 0x60);
    ReleaseBlockAt((u8*)self + 0x48);
    HeapFreeNonNull(self);
}
