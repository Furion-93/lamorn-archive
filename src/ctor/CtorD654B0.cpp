// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD654B0 {
    u8 mPad0[0x20];
    u16 mUnk20;  // 0x20
    u16 mUnk22;  // 0x22
};

void GetD654B0(ObjD654B0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D654B0
void GetD654B0(ObjD654B0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk22;
    if (!((u64)v0 == 0)) {
        u32 v1 = (u32)self->mUnk20;
        u64 t0 = (u64)((u64)v0 << 2);
        u64 t1 = (u64)((u64)v1 & 0x7FFFull);
        u64 t2 = (u64)(t1 + (u64)(u64)self);
        u64 t3 = (u64)(t2 + 0x2ull);
        u64 l11 = t0;
        u64 l12 = t3;
        for (;;) {
            u32 v2 = (u32)At<u16>((void*)l12, 0x0);
            u32 t4 = (u32)(v2 >> 14);
            if (t4 == 0x1u) {
                u64 t5 = (u64)((u64)v2 & 0x3FFFull);
                u64 t6 = (u64)((u64)(u64)self + t5);
                u64 v3 = At<u64>((void*)t6, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x0);
                Pair2 p0 = ((Pair2 (*)(u64))v4)(t6);
                u64 y0 = p0.y;
            } else {
                if (!(t4 != 0x2u)) {
                    u64 t7 = (u64)((u64)v2 & 0x3FFFull);
                    u64 v5 = At<u64>((u8*)self + (u64)t7, 0x0);
                    if (!(v5 == 0)) {
                        u64 v6 = At<u64>((void*)v5, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64))v7)(v5);
                        u64 y1 = p1.y;
                    }
                }
            }
            u64 t9 = (u64)(l11 - 0x4ull);
            if (l11 != 0x4ull) {
                u64 nl11 = t9;  // cold
                u64 nl12 = (u64)(u64)(u8*)l12 + 0x4;  // cold
                l11 = nl11;  // cold
                l12 = nl12;  // cold
                continue;  // cold
            } else {
                break;
            }
        }
    }
    HeapFree(self);
}
