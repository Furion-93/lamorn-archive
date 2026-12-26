// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

extern u8 Vtable_71017FC5F0[] __asm__("g_71017FC5F0");

struct Obj1169CA8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x18];
    u64 mUnk60;  // 0x60
};

void Init1169CA8(Obj1169CA8* self);

// 0x7101169CA8
void Init1169CA8(Obj1169CA8* self) {
    self->mVtable = Vtable_71017FC5F0;
    InlineBufRelease((u8*)self + 0x48);
    InlineBufRelease((u8*)self + 0x28);
    HeapFreeNonNull(self);
}
