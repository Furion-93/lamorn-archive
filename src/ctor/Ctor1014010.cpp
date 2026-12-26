// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

struct Obj1014010 {
    u8 mPad00[0x78];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x18];
    u64 mUnk98;  // 0x98
};

void Init1014010(Obj1014010* self);

// 0x7101014010
void Init1014010(Obj1014010* self) {
    InlineBufRelease((u8*)self + 0x80);
    InlineBufRelease((u8*)self + 0x60);
    HeapFreeNonNull(self);
}
