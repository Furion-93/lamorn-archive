// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF3EA24 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u64 mUnk38;  // 0x38
};

void GetF3EA24(ObjF3EA24* self);

// 0x7100F3EA24
void GetF3EA24(ObjF3EA24* self) {
    u64 v0 = self->mUnk38;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if (!((s32)m1 > (s32)0x0u)) {
        u64 v1 = self->mUnk38;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x8);
        ((void (*)(u64))v3)(v1);
    }
    u64 v4 = self->mUnk10;
    if (v4 != 0) {
        u32 m10;  // warm 1
        u32 t4 = __atomic_fetch_sub((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m10 = (u32)(t4 != 0x1u);  // warm 1
        if (!(m10 != 0)) {  // warm 1
            u64 v5 = self->mUnk10;  // warm 1
            if (!(v5 == 0)) {  // warm 1
                HeapFree((void*)v5);  // warm 1
            }
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
