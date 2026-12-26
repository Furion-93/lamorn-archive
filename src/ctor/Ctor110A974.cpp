// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

struct Obj110A974 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
};

void Init110A974(Obj110A974* self);

// 0x710110A974
void Init110A974(Obj110A974* self) {
    ReleaseBlockAt((u8*)self + 0x40);
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
