// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

extern u8 Vtable_71017F2768[] __asm__("g_71017F2768");

struct Obj110B038 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u64 mUnk50;  // 0x50
};

void Init110B038(Obj110B038* self);

// 0x710110B038
void Init110B038(Obj110B038* self) {
    self->mVtable = Vtable_71017F2768;
    ReleaseBlockAt((u8*)self + 0x50);
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeNonNull(self);
}
