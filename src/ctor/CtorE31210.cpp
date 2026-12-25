// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B0CF8[] __asm__("g_71017B0CF8");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct ObjE31210 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void InitE31210(ObjE31210* self);

// 0x7100E31210
void InitE31210(ObjE31210* self) {
    u64 v0 = self->mUnk08;
    self->mUnk00 = G_71017B0CF8;
    if (!(v0 == 0)) {
        u32 v1 = (u32)At<u8>((void*)v0, 0x20);
        if (!(v1 == 0)) {
            Fn_7100019F00((u8*)v0 + 0x10);
        }
        HeapFree((void*)v0);
    }
    HeapFree(self);
}
