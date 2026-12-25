// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C1E08[] __asm__("g_71013C1E08");
extern u8 G_71013C2010[] __asm__("g_71013C2010");

struct Obj16CB20 {
    u8 mData[1];
};

u64 Fn_710016CB20(Obj16CB20* self) __asm__("Fn_710016CB20");

// 0x710016CB20
u64 Fn_710016CB20(Obj16CB20* self) {
    u32 t0 = (u32)((u32)(u64)(u64)self - 0x14u);
    if (t0 > 0x40u) {
        return 0x100000001;  // cold
    } else {
        u64 t1 = (u64)(G_71013C1E08) + ((u64)(s32)t0 << 3);
        u64 v0 = At<u64>((void*)t1, 0x0);
        u64 t2 = (u64)(G_71013C2010) + ((u64)(s32)t0 << 3);
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 t3 = (u64)(v1 | v0);
        return t3;
    }
}
