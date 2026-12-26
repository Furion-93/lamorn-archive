// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

void DestroyObj7094C0(void*) __asm__("_ZN2b59Obj7094C0D1Ev");

struct ObjF35D4C {
    u8 mPad00[0x2D8];
    u64 mUnk2D8;  // 0x2D8
};

void InitF35D4C(ObjF35D4C* self);

// 0x7100F35D4C
void InitF35D4C(ObjF35D4C* self) {
    InlineBufRelease((u8*)self + 0x2C0);
    DestroyObj7094C0((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
