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

void Fn_71003C29F0(void*) __asm__("Fn_71003C29F0");

struct Obj11AA02C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

void Get11AA02C(Obj11AA02C* self);

// 0x71011AA02C
void Get11AA02C(Obj11AA02C* self) {
    u64 v0 = self->mUnk30;
    if (v0 != 0) {
        HeapFree((void*)v0);  // warm 1
    }
    Fn_71003C29F0(self);
    HeapFreeSel(self);  // inline HeapFreeSel
}
