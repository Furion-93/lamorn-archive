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

void Fn_RefEntryArrayBA13D8_Free(void*) __asm__("_ZN19RefEntryArrayBA13D84FreeEv");

struct ObjE2EE24 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
};

void GetE2EE24(ObjE2EE24* self);

// 0x7100E2EE24
void GetE2EE24(ObjE2EE24* self) {
    u64 v0 = self->mUnk38;
    if (v0 != 0) {
        HeapFree((void*)v0);
    }
    u64 v7 = self->mUnk28;
    if (v7 != 0) {
        HeapFree((void*)v7);
    }
    Fn_RefEntryArrayBA13D8_Free((u8*)self + 0x10);
    HeapFree(self);
}
