// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

extern u8 Vtable_71017F2738[] __asm__("g_71017F2738");

struct Obj110AEDC {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x18];
    u64 mUnk60;  // 0x60
};

void Init110AEDC(Obj110AEDC* self);

// 0x710110AEDC
void Init110AEDC(Obj110AEDC* self) {
    self->mVtable = Vtable_71017F2738;
    ReleaseBlockAt((u8*)self + 0x60);
    InlineBufRelease((u8*)self + 0x28);
    HeapFreeNonNull(self);
}
