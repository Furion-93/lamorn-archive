// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1293170 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void Init1293170(Obj1293170* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101293170
void Init1293170(Obj1293170* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk38;
    u64 v1 = (u64)(s32)self->mUnk30;
    u64 m20;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (v1 << 4));  // warm 1
        u64 l11 = v0;  // warm 1
        for (;;) {  // warm 1
            ReleaseRefAt((u8*)l11 + 0x8);
            if ((u64)((u64)l11 + 0x10) != t0) {
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk38;  // warm 1
        m20 = v6;  // warm 1
    } else {
        m20 = v0;
    }
    u64 v7 = At<u64>(self, 0x28);
    if (v7 != m20) {
        if (m20 != 0) {  // cold
            HeapFreeSel((void*)m20);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x28) = (u8*)self + 0x20;
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
