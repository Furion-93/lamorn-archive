// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_b5_Obj7094C0(void*) __asm__("_ZN2b59Obj7094C0D1Ev");

struct ObjF35D4C {
    u8 mPad0[0x2D8];
    u64 mUnk2D8;  // 0x2D8
};

void InitF35D4C(ObjF35D4C* self);

// 0x7100F35D4C
void InitF35D4C(ObjF35D4C* self) {
    InlineBufRelease((u8*)self + 0x2C0);
    Fn_b5_Obj7094C0((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
