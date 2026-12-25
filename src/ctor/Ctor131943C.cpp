// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj131943C {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u64 mUnk40;  // 0x40
};

void Get131943C(Obj131943C* self);

// 0x710131943C
void Get131943C(Obj131943C* self) {
    ReleaseBlockAt((u8*)self + 0x40);
    ReleaseBlockAt((u8*)self + 0x28);
    HeapFreeNonNull(self);
}
