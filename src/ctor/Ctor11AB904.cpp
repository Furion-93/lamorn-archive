// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

extern u8 Vtable_7101803518[] __asm__("g_7101803518");
void Fn_71003C29F0(void*) __asm__("Fn_71003C29F0");

struct Obj11AB904 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
};

void Init11AB904(Obj11AB904* self);

// 0x71011AB904
void Init11AB904(Obj11AB904* self) {
    self->mVtable = Vtable_7101803518;
    InlineBufRelease((u8*)self + 0x18);
    Fn_71003C29F0(self);
    HeapFreeNonNull(self);
}
