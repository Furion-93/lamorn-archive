// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj607A10 {
    u64 mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mPadA[0x6];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Init607A10(Obj607A10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100607A10
void Init607A10(Obj607A10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk00;
    if (!(v0 == 0)) {
        u32 v1 = (u32)(s16)self->mUnk08;
        self->mUnk00 = 0x0;
        if (!((s32)v1 < (s32)0x1u)) {
            u64 l10 = 0x0;
            u64 l16 = (u64)v1;
            for (;;) {
                u64 t0 = (u64)&((u64*)(v0))[l10];
                u64 v2 = At<u64>((void*)t0, 0x0);
                u64 m12;
                if (v2 == 0) {
                    m12 = l16;
                } else {
                    u64 t1 = (u64)&((u64*)(v0))[l10];
                    At<u64>((void*)t1, 0x0) = 0x0;
                    HeapFree((void*)v2);
                    u32 v9 = (u32)self->mUnk08;
                    m12 = (u64)v9;
                }
                if ((s64)(u64)((u64)l10 + 0x1) < (s64)(u64)(s16)(u32)m12) {
                    u64 nl10 = (u64)((u64)l10 + 0x1);
                    u64 nl16 = m12;
                    l10 = nl10;
                    l16 = nl16;
                    continue;
                } else {
                    break;
                }
            }
        }
        HeapFree((void*)v0);
    }
    u64 v16 = self->mUnk10;
    if (!(v16 == 0)) {
        self->mUnk10 = 0x0;
        HeapFree((void*)v16);
    }
    u64 v23 = self->mUnk18;
    if (!(v23 == 0)) {
        self->mUnk18 = 0x0;
        HeapFree((void*)v23);
    }
    u64 v30 = self->mUnk20;
    if (!(v30 == 0)) {
        self->mUnk20 = 0x0;
        HeapFree((void*)v30);
    }
    u64 v37 = self->mUnk30;
    if (v37 != 0) {
        self->mUnk38 = 0x0;  // cold
        self->mUnk40 = 0x0;  // cold
        self->mUnk30 = 0x0;  // cold
        HeapFree((void*)v37);  // cold
        return;  // cold
    } else {
        return;
    }
}
