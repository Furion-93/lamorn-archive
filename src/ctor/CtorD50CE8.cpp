// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD50CE8 {
    u8 mPad0[0x10];
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

void GetD50CE8(ObjD50CE8* self);

// 0x7100D50CE8
void GetD50CE8(ObjD50CE8* self) {
    u64 v0 = self->mUnk28;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk28;  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    u32 v4 = (u32)self->mUnk10;
    if (v4 != 0) {
        u64 v5 = self->mUnk18;  // cold
        if (!(v5 == 0)) {  // cold
            HeapFree((void*)v5);  // cold
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
