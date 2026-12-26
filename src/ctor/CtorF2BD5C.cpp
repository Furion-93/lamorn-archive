// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

struct ObjF2BD5C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x20];
    u64 mUnk68;  // 0x68
};

void InitF2BD5C(ObjF2BD5C* self);

// 0x7100F2BD5C
void InitF2BD5C(ObjF2BD5C* self) {
    InlineBufRelease((u8*)self + 0x50);
    ReleaseBlockAt((u8*)self + 0x40);
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeNonNull(self);
}
