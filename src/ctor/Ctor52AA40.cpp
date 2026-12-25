// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj52AA40 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Get52AA40(Obj52AA40* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710052AA40
void Get52AA40(Obj52AA40* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk10;
    u64 m8;
    if ((u32)v1 == 0) {
        m8 = v0;
    } else {
        u64 t0 = (u64)(v1 + (v1 << 1));
        u64 t1 = (u64)(t0 << 3);
        u64 l10 = (u64)(u64)(u8*)v0 + 0x10;
        u64 l11 = t1;
        for (;;) {
            u64 v2 = At<u64>((void*)l10, 0x0);
            if (v2 != 0) {
                HeapFree((void*)v2);
            }
            u64 t7 = (u64)(l11 - 0x18ull);
            if (l11 != 0x18ull) {
                u64 nl10 = (u64)(u64)(u8*)l10 + 0x18;
                u64 nl11 = t7;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v9 = self->mUnk18;
        m8 = v9;
    }
    if (m8 != 0) {
        HeapFree((void*)m8);
    }
    u64 v16 = self->mUnk08;
    if (v16 != 0) {
        HeapFree((void*)v16);
        return;
    } else {
        return;
    }
}
