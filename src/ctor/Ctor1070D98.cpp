// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E3EA8[] __asm__("g_71017E3EA8");

struct Obj1070D98 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x28];
    u64 mUnk78;  // 0x78
};

void Init1070D98(Obj1070D98* self);

// 0x7101070D98
void Init1070D98(Obj1070D98* self) {
    self->mUnk00 = G_71017E3EA8;
    InlineBufRelease((u8*)self + 0x60);
    InlineBufRelease((u8*)self + 0x30);
    HeapFreeNonNull(self);
}
