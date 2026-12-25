// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_JobBase_D2Ev(void*) __asm__("_ZN7JobBaseD2Ev");

struct ObjE80574 {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
};

void GetE80574(ObjE80574* self);

// 0x7100E80574
void GetE80574(ObjE80574* self) {
    u64 v0 = self->mUnk80;
    if (v0 != 0) {
        HeapFree((void*)v0);  // warm 1
    }
    Fn_JobBase_D2Ev(self);
    HeapFreeSel(self);  // inline HeapFreeSel
}
