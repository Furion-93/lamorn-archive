// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

struct ObjFEF8B8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x30];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x28];
    u64 mUnkB8;  // 0xB8
};

void InitFEF8B8(ObjFEF8B8* self);

// 0x7100FEF8B8
void InitFEF8B8(ObjFEF8B8* self) {
    InlineBufRelease((u8*)self + 0xA0);
    InlineBufRelease((u8*)self + 0x70);
    InlineBufRelease((u8*)self + 0x38);
    ReleaseRefAtWarm1((u8*)self + 0x20);
    HeapFreeNonNull(self);
}
