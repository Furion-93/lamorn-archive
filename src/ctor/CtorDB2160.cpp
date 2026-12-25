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

extern u8 G_71017845C8[] __asm__("g_71017845C8");
void Fn_FreeOwnedArrayB844A4(void*) __asm__("_Z20FreeOwnedArrayB844A4P16OwnedArrayB844A4");

struct ObjDB2160 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u64 mUnk50;  // 0x50
};

void InitDB2160(ObjDB2160* self);

// 0x7100DB2160
void InitDB2160(ObjDB2160* self) {
    u64 v0 = self->mUnk50;
    self->mUnk00 = G_71017845C8;
    if (v0 != 0) {
        HeapFree((void*)v0);
    }
    u64 v7 = self->mUnk38;
    if (v7 != 0) {
        HeapFree((void*)v7);
    }
    Fn_FreeOwnedArrayB844A4((u8*)self + 0x10);
    HeapFree(self);
}
