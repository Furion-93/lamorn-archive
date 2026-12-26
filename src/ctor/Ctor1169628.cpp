// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

struct Obj1169628 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
};

void Init1169628(Obj1169628* self);

// 0x7101169628
void Init1169628(Obj1169628* self) {
    InlineBufRelease((u8*)self + 0x28);
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
