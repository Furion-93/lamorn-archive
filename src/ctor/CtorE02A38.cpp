// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710179F850[] __asm__("g_710179F850");

struct ObjE02A38 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
};

void InitE02A38(ObjE02A38* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E02A38
void InitE02A38(ObjE02A38* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk58;
    self->mUnk00 = G_710179F850;
    u64 v1 = (u64)(s32)self->mUnk50;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v1 + (v1 << 3));  // cold
        u64 t1 = (u64)(t0 << 3);  // cold
        u64 l10 = (u64)((u64)v0 + 0x40);  // cold
        u64 l11 = t1;  // cold
        for (;;) {  // warm
            u64 v2 = At<u64>((void*)l10, 0x0);  // warm 10
            if (!(v2 == 0)) {  // warm 10
                HeapFreeSel((void*)v2);  // inline HeapFreeSel  // warm 10
            }
            u64 v9 = At<u64>((void*)l10, -0x10);  // warm 10
            if (!(v9 == 0)) {  // warm 10
                HeapFree((void*)v9);  // warm 10
            }
            u64 t12 = (u64)(l11 - 0x48ull);  // warm 10
            if (l11 != 0x48ull) {  // warm 10
                u64 nl10 = (u64)((u64)l10 + 0x48);  // warm 10
                u64 nl11 = t12;  // warm 10
                l10 = nl10;  // warm 10
                l11 = nl11;  // warm 10
                continue;  // warm 10
            } else {
                break;  // warm 10
            }
        }
        u64 v16 = self->mUnk58;  // cold
        if (!(v16 == 0)) {  // cold
            HeapFree((void*)v16);  // cold
        }
    } else {
        if (v0 != 0) {
            HeapFree((void*)v0);  // cold
        }
    }
    u64 v29 = self->mUnk48;
    if (v29 != 0) {
        HeapFree((void*)v29);
        return;
    } else {
        return;
    }
}
