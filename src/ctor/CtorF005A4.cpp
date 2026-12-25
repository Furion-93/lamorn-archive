// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BF548[] __asm__("g_71017BF548");

struct ObjF005A4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
};

void InitF005A4(ObjF005A4* self);

// 0x7100F005A4
void InitF005A4(ObjF005A4* self) {
    u64 v0 = self->mUnk10;
    self->mUnk00 = G_71017BF548;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x0);
        if (!(v1 == 0)) {
            At<u64>((void*)v0, 0x0) = 0x0;
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((void (*)(u64))v3)(v1);
        }
        HeapFree((void*)v0);
    }
    HeapFree(self);
}
