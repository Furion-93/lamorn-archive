// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

struct Obj1238278 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x48];
    u64 mUnk60;  // 0x60
};

void Init1238278(Obj1238278* self);

// 0x7101238278
void Init1238278(Obj1238278* self) {
    InlineBufRelease((u8*)self + 0x48);
    ReleaseBlockAt((u8*)self + 0x10);
    HeapFreeNonNull(self);
}
