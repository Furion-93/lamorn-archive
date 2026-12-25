// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100A42738(void*, u64, u64) __asm__("Fn_7100A42738");

struct Obj66A044 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x258];
    u32 mUnk290;  // 0x290
    u8 mPad294[0xD];
    u8 mUnk2A1;  // 0x2A1
    u8 mUnk2A2;  // 0x2A2
};

u64 Fn_710066A044(Obj66A044* self, u64 a1) __asm__("Fn_710066A044");

// 0x710066A044
u64 Fn_710066A044(Obj66A044* self, u64 a1) {  // hot 100000
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnk2A1;
    if ((t0 == 0xD8u) ? v1 == 0x7u : 1) {
        return (u64)(u64)self;  // cold
    } else {
        u64 v3 = self->mUnk290;
        u64 v2 = self->mUnk30;
        u64 v4 = At<u32>((void*)v2, 0xD4);
        if ((s32)v3 > (s32)v4) {
            u32 t1 = (u32)(v4 + 0x1u);  // cold
            if (v3 != t1) {  // cold
                u32 t2 = (u32)(v4 + 0x2u);
                if (v3 != t2) {
                    return (u64)(u64)self;
                } else {
                    return Fn_7100A42738(self, a1, 0xA);
                }
            } else {  // cold
                return Fn_7100A42738(self, a1, 0x9);
            }
        } else {
            if (v1 != 0x5u) {
                self->mUnk2A2 = (u8)v1;  // warm 1
                self->mUnk2A1 = 0x5;  // warm 1
                return (u64)(u64)self;  // warm 1
            } else {
                return (u64)(u64)self;  // warm 300
            }
        }
    }
}
