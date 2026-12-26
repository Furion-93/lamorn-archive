// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/HeapFreeSel.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

extern u8 Vtable_710180D628[] __asm__("g_710180D628");

struct Obj122A248 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x38];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x20];
    u64 mUnk98;  // 0x98
};

void Init122A248(Obj122A248* self);

// 0x710122A248
void Init122A248(Obj122A248* self) {
    self->mVtable = Vtable_710180D628;
    ReleaseRefAtWarm1((u8*)self + 0x98);
    InlineBufRelease((u8*)self + 0x58);
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeNonNull(self);
}
