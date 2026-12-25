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


struct Obj1144864 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init1144864(Obj1144864* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101144864
void Init1144864(Obj1144864* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    u64 v1 = (u64)(s32)self->mUnk18;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (v1 << 4));  // warm 10
        u64 l11 = v0;  // warm 10
        for (;;) {  // warm 10
            u64 v2 = At<u64>((void*)l11, 0x8);
            u32 m1;
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t2;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v3 = At<u64>((void*)l11, 0x8);  // warm 1
                u64 v4 = At<u64>((void*)v3, 0x0);  // warm 1
                u64 v5 = At<u64>((void*)v4, 0x8);  // warm 1
                Pair2 p0 = ((Pair2 (*)(u64))v5)(v3);  // warm 1
                u64 y0 = p0.y;  // warm 1
            }
            if ((u64)((u64)l11 + 0x10) == t0) {
                break;
            } else {
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l11 = nl11;
                continue;
            }
        }
    } else {
    }
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeSel(self);  // inline HeapFreeSel
}
