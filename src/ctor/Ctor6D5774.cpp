// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj6D5774 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

void Fn_71006D5774(Obj6D5774* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71006D5774");

// 0x71006D5774
void Fn_71006D5774(Obj6D5774* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 m12;
    if ((u32)v1 == 0) {
        m12 = v0;
    } else {
        u64 t0 = (u64)(v1 + (v1 << 5));
        u64 t1 = (u64)(t0 << 3);
        u64 l10 = t1;
        u64 l11 = (u64)(u64)(u8*)v0 + 0x98;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x48);
            if (v2 != 0) {
                HeapFree((void*)v2);
            }
            u64 v9 = At<u64>((void*)l11, 0x0);
            if (v9 != 0) {
                HeapFree((void*)v9);
            }
            u64 t12 = (u64)(l10 - 0x108ull);
            if (l10 != 0x108ull) {
                u64 nl10 = t12;
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x108;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v16 = self->mUnk08;
        m12 = v16;
    }
    if (m12 != 0) {
        HeapFree((void*)m12);
        return;
    } else {
        return;
    }
}
