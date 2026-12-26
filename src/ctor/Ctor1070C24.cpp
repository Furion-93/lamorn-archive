// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

extern u8 Vtable_71017E3E78[] __asm__("g_71017E3E78");

struct Obj1070C24 {
    void* mVtable;  // 0x00
    u8 mPad08[0x50];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x28];
    u64 mUnk88;  // 0x88
};

void Init1070C24(Obj1070C24* self);

// 0x7101070C24
void Init1070C24(Obj1070C24* self) {
    self->mVtable = Vtable_71017E3E78;
    InlineBufRelease((u8*)self + 0x70);
    InlineBufRelease((u8*)self + 0x40);
    HeapFreeNonNull(self);
}
