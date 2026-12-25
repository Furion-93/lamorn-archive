// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1368914 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x28];
    u64 mUnk40;  // 0x40
};

void Get1368914(Obj1368914* self);

// 0x7101368914
void Get1368914(Obj1368914* self) {
    ReleaseBlockAt((u8*)self + 0x40);
    ReleaseBlockAt((u8*)self + 0x10);
    HeapFreeNonNull(self);
}
