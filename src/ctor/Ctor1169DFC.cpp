// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017FC620[] __asm__("g_71017FC620");

struct Obj1169DFC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u64 mUnk50;  // 0x50
};

void Init1169DFC(Obj1169DFC* self);

// 0x7101169DFC
void Init1169DFC(Obj1169DFC* self) {
    self->mUnk00 = G_71017FC620;
    InlineBufRelease((u8*)self + 0x38);
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeNonNull(self);
}
