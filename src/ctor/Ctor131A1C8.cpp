// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"

extern u8 Vtable_710181C2E8[] __asm__("g_710181C2E8");

struct Obj131A1C8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u64 mUnk60;  // 0x60
};

void Init131A1C8(Obj131A1C8* self);

// 0x710131A1C8
void Init131A1C8(Obj131A1C8* self) {
    self->mVtable = Vtable_710181C2E8;
    ReleaseBlockAt((u8*)self + 0x60);
    ReleaseBlockAt((u8*)self + 0x48);
    HeapFreeNonNull(self);
}
