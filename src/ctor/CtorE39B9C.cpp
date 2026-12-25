// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B15B0[] __asm__("g_71017B15B0");
extern u8 G_71017B1608[] __asm__("g_71017B1608");
void Fn_ArrayBundle_D1Ev(u64) __asm__("_ZN11ArrayBundleD1Ev");
void Fn_b5_Dtor36B6E4(void*) __asm__("_ZN2b510Dtor36B6E4D1Ev");

struct ObjE39B9C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x130];
    u64 mUnk138;  // 0x138
};

void InitE39B9C(ObjE39B9C* self);

// 0x7100E39B9C
void InitE39B9C(ObjE39B9C* self) {
    u64 v0 = self->mUnk138;
    self->mUnk00 = G_71017B1608;
    if (!(v0 == 0)) {
        self->mUnk138 = 0x0;
        Fn_ArrayBundle_D1Ev(v0);
        HeapFree((void*)v0);
    }
    self->mUnk00 = G_71017B15B0;
    Fn_b5_Dtor36B6E4((u8*)self + 0x10);
    HeapFree(self);
}
