// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

struct ObjFA1D2C {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x58];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x8];
    u64 mUnkA8;  // 0xA8
};

void InitFA1D2C(ObjFA1D2C* self);

// 0x7100FA1D2C
void InitFA1D2C(ObjFA1D2C* self) {
    ReleaseBlockAt((u8*)self + 0xA8);
    InlineBufRelease((u8*)self + 0x80);
    InlineBufRelease((u8*)self + 0x20);
    HeapFreeNonNull(self);
}
