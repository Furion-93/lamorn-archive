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

struct Obj10D473C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Get10D473C(Obj10D473C* self);

// 0x71010D473C
void Get10D473C(Obj10D473C* self) {
    u64 v0 = self->mUnk20;
    if (v0 != 0) {
        HeapFree((void*)v0);  // warm 1
    }
    Fn_71003C29F0(self);
    HeapFreeSel(self);  // inline HeapFreeSel
}
