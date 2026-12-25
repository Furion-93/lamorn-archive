// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017F9BA0[] __asm__("g_71017F9BA0");

struct Obj1154078 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
};

void Init1154078(Obj1154078* self);

// 0x7101154078
void Init1154078(Obj1154078* self) {
    u64 v0 = self->mUnk10;
    self->mUnk00 = G_71017F9BA0;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x48);
        u32 m1;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t1;
        if ((s32)m1 <= (s32)0x0u) {
            u64 v2 = At<u64>((void*)v0, 0x48);  // warm 1
            u64 v3 = At<u64>((void*)v2, 0x0);  // warm 1
            u64 v4 = At<u64>((void*)v3, 0x8);  // warm 1
            ((void (*)(u64))v4)(v2);  // warm 1
        }
        HeapFree((void*)v0);
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
