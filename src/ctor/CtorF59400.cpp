// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

struct ObjF59400 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

void InitF59400(ObjF59400* self);

// 0x7100F59400
void InitF59400(ObjF59400* self) {
    ReleaseBlockAt((u8*)self + 0x48);
    InlineBufRelease((u8*)self + 0x20);
    HeapFreeNonNull(self);
}
