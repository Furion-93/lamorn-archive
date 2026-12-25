// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B15B0[] __asm__("g_71017B15B0");
extern u8 G_71017B1660[] __asm__("g_71017B1660");
void Fn_ArrayBundleOwner5D6D9C_D2Ev(u64) __asm__("_ZN22ArrayBundleOwner5D6D9CD2Ev");
void Fn_b5_Dtor36B6E4(void*) __asm__("_ZN2b510Dtor36B6E4D1Ev");

struct ObjE3A014 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x130];
    u64 mUnk138;  // 0x138
};

void InitE3A014(ObjE3A014* self);

// 0x7100E3A014
void InitE3A014(ObjE3A014* self) {
    u64 v0 = self->mUnk138;
    self->mUnk00 = G_71017B1660;
    if (!(v0 == 0)) {
        self->mUnk138 = 0x0;
        Fn_ArrayBundleOwner5D6D9C_D2Ev(v0);
        HeapFree((void*)v0);
    }
    self->mUnk00 = G_71017B15B0;
    Fn_b5_Dtor36B6E4((u8*)self + 0x10);
    HeapFree(self);
}
