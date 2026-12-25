// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B5190[] __asm__("g_71017B5190");
void Fn_71003E85D0(u64) __asm__("Fn_71003E85D0");

struct ObjE6ABC0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void InitE6ABC0(ObjE6ABC0* self);

// 0x7100E6ABC0
void InitE6ABC0(ObjE6ABC0* self) {
    u64 v0 = self->mUnk08;
    self->mUnk00 = G_71017B5190;
    if (!(v0 == 0)) {
        self->mUnk08 = 0x0;
        Fn_71003E85D0(v0);
        HeapFree((void*)v0);
    }
    HeapFree(self);
}
