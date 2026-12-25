// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100607CC4(u64) __asm__("Fn_7100607CC4");
u64 Fn_Init608430(u64) __asm__("_Z10Init608430P9Obj608430");

struct Obj607C00 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Init607C00(Obj607C00* self);

// 0x7100607C00
void Init607C00(Obj607C00* self) {
    u32 v0 = (u32)At<u16>(self, 0x8);
    if (!(v0 == 0)) {
        At<u64>(self, 0x8) = 0x0;
    }
    u64 v1 = self->mUnk40;
    if (v1 != 0) {
        Fn_Init608430(v1);  // cold
        self->mUnk40 = 0x0;  // cold
    }
    u32 v2 = self->mUnk28;
    if ((s32)v2 >= (s32)0x1u) {
        u64 l1 = 0x0;
        for (;;) {  // warm
            u64 v3 = self->mUnk30;  // warm
            u64 t0 = (u64)&((u64*)(v3))[l1];  // warm
            u64 v4 = At<u64>((void*)t0, 0x0);  // warm
            Fn_7100607CC4(v4);  // warm
            u64 v5 = (u64)(s32)self->mUnk28;  // warm
            if ((s64)(u64)(u64)((u8*)l1 + 0x1) >= (s64)v5) {  // warm
                break;  // warm
            } else {
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;  // cold
                l1 = nl1;  // cold
                continue;  // cold
            }
        }
    }
    u64 v6 = self->mUnk38;
    Fn_7100607CC4(v6);
    u64 v7 = self->mUnk30;
    if (v7 != 0) {
        HeapFree((void*)v7);  // warm 1
        return;  // warm 1
    } else {
        return;
    }
}
