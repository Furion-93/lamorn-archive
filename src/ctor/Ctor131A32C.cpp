// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"

extern u8 Vtable_710181C318[] __asm__("g_710181C318");

struct Obj131A32C {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u64 mUnk50;  // 0x50
};

void Init131A32C(Obj131A32C* self);

// 0x710131A32C
void Init131A32C(Obj131A32C* self) {
    self->mVtable = Vtable_710181C318;
    ReleaseBlockAt((u8*)self + 0x50);
    ReleaseBlockAt((u8*)self + 0x38);
    HeapFreeNonNull(self);
}
