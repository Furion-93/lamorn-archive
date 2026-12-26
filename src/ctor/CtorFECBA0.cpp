// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

struct ObjFECBA0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u64 mUnk50;  // 0x50
};

void InitFECBA0(ObjFECBA0* self);

// 0x7100FECBA0
void InitFECBA0(ObjFECBA0* self) {
    InlineBufRelease((u8*)self + 0x38);
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
