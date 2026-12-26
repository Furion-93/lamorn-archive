// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

void DestroyObject323B10(void*) __asm__("_ZN2b512Object323B10D1Ev");

struct Obj133B9BC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Init133B9BC(Obj133B9BC* self);

// 0x710133B9BC
void Init133B9BC(Obj133B9BC* self) {
    DestroyObject323B10((u8*)self + 0x480);
    DestroyObject323B10((u8*)self + 0x318);
    DestroyObject323B10((u8*)self + 0x1B0);
    DestroyObject323B10((u8*)self + 0x48);
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
