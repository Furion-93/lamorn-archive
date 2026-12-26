// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

struct ObjF2E730 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
};

void InitF2E730(ObjF2E730* self);

// 0x7100F2E730
void InitF2E730(ObjF2E730* self) {
    InlineBufRelease((u8*)self + 0x30);
    ReleaseBlockAt((u8*)self + 0x20);
    HeapFreeNonNull(self);
}
