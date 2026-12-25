// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFEDBCC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
};

void InitFEDBCC(ObjFEDBCC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100FEDBCC
void InitFEDBCC(ObjFEDBCC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk58;
    u64 v1 = (u64)(s32)self->mUnk50;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l11 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x8);
            u32 m1;
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t2;
            if (!((s32)m1 > (s32)0x0u)) {
                u64 v3 = At<u64>((void*)l11, 0x8);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))v5)(v3);
                u64 y0 = p0.y;
            }
            if ((u64)((u64)l11 + 0x10) != t0) {
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
    }
    InlineBufRelease((u8*)self + 0x40);
    u64 v14 = self->mUnk20;
    if (v14 != 0) {
        u32 m41;  // warm 1
        u32 t10 = __atomic_fetch_sub((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m41 = (u32)(t10 != 0x1u);  // warm 1
        if (!(m41 != 0)) {  // warm 1
            u64 v15 = self->mUnk20;  // warm 1
            if (!(v15 == 0)) {  // warm 1
                HeapFreeSel((void*)v15);  // inline HeapFreeSel
            }
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
