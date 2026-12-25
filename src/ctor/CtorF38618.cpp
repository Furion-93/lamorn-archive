// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF38618 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void GetF38618(ObjF38618* self, u64 a1);

// 0x7100F38618
void GetF38618(ObjF38618* self, u64 a1) {
    u64 v0 = self->mUnk20;
    if (v0 != 0) {
        u32 m2;  // warm 1
        u32 t0 = __atomic_fetch_sub((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m2 = (u32)(t0 != 0x1u);  // warm 1
        if (!(m2 != 0)) {
            u64 v1 = self->mUnk20;  // cold
            if (!(v1 == 0)) {
                HeapFree((void*)v1);  // cold
            }
        }
    }
    u64 v8 = self->mUnk10;
    u32 m28;
    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m28 = t10;
    if (!((s32)m28 > (s32)0x0u)) {
        u64 v9 = self->mUnk10;
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x8);
        ((void (*)(u64))v11)(v9);
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
