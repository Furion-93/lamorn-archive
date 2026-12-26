// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"

struct Obj1368914 {
    u8 mPad00[0x10];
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
