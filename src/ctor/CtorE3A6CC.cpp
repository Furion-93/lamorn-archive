// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE3A6CC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void InitE3A6CC(ObjE3A6CC* self);

// 0x7100E3A6CC
void InitE3A6CC(ObjE3A6CC* self) {
    u64 v0 = self->mUnk38;
    u64 m11;
    if (v0 != 0) {
        self->mUnk38 = 0x0;  // cold
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m5 = v0;
        } else {  // cold
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);
            u64 y0 = p0.y;
            m5 = y0;
        }
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk30;
    u32 m13;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t6;
    u64 m19;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v8 = self->mUnk30;  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
        Pair2 p1 = ((Pair2 (*)(u64, u64))v10)(v8, m11);  // warm 1
        u64 y1 = p1.y;  // warm 1
        m19 = y1;  // warm 1
    } else {
        m19 = m11;
    }
    ReleaseRefAtWarm1((u8*)self + 0x20);
    u64 v15 = self->mUnk10;
    u32 m29;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m29 = t14;
    if ((s32)m29 <= (s32)0x0u) {
        u64 v16 = self->mUnk10;  // warm 10
        u64 v17 = At<u64>((void*)v16, 0x0);  // warm 10
        u64 v18 = At<u64>((void*)v17, 0x8);  // warm 10
        ((void (*)(u64))v18)(v16);  // warm 10
        return;  // warm 10
    } else {
        return;
    }
}
