// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

extern u8 Vtable_71017F52C0[] __asm__("g_71017F52C0");

struct Obj112C8E4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x28];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x28];
    u64 mUnkA0;  // 0xA0
};

void Init112C8E4(Obj112C8E4* self);

// 0x710112C8E4
void Init112C8E4(Obj112C8E4* self) {
    self->mVtable = Vtable_71017F52C0;
    InlineBufRelease((u8*)self + 0x88);
    InlineBufRelease((u8*)self + 0x58);
    InlineBufRelease((u8*)self + 0x28);
    HeapFreeNonNull(self);
}
