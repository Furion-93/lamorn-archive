// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B8B38[] __asm__("g_71017B8B38");

struct ObjE8F370 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void InitE8F370(ObjE8F370* self);

// 0x7100E8F370
void InitE8F370(ObjE8F370* self) {
    self->mUnk00 = G_71017B8B38;
    u64 v0 = self->mUnk20;
    if (!(v0 == 0)) {
        u32 m2;
        u32 t0 = __atomic_fetch_sub((u32*)((u8*)v0 + 0x10), 0x1u, __ATOMIC_ACQ_REL);
        m2 = (u32)(t0 != 0x1u);
        if (!(m2 != 0)) {
            u64 v1 = At<u64>((void*)v0, 0x0);
            u64 v2 = At<u64>((void*)v1, 0x8);
            ((void (*)(u64))v2)(v0);
        }
        self->mUnk20 = 0x0;
    }
    u64 v3 = self->mUnk18;
    if (!(v3 == 0)) {
        u32 m17;
        u32 t4 = __atomic_fetch_sub((u32*)((u8*)v3 + 0x48), 0x1u, __ATOMIC_ACQ_REL);
        m17 = (u32)(t4 == 0x1u);
        if (m17 != 0) {
            HeapFree((void*)v3);  // warm 1
        }
        self->mUnk18 = 0x0;
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
