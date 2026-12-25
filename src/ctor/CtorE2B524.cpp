// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B04B8[] __asm__("g_71017B04B8");
void Fn_FreeRefItemsDABD24(void*) __asm__("_Z18FreeRefItemsDABD24P18RefItemArrayDABD24");

struct ObjE2B524 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
};

void InitE2B524(ObjE2B524* self);

// 0x7100E2B524
void InitE2B524(ObjE2B524* self) {
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017B04B8;
    if (v0 != 0) {
        HeapFree((void*)v0);  // count 400
    }
    Fn_FreeRefItemsDABD24((u8*)self + 0x10);
    HeapFree(self);
}
