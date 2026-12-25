// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Switcher27C858_SwitchTo(void*, u64, s32) __asm__("_ZN14Switcher27C8588SwitchToEPii");

struct Obj27C6D4 {
    u8 mData[1];
};

u64 Fn_710027C6D4(Obj27C6D4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710027C6D4");

// 0x710027C6D4
u64 Fn_710027C6D4(Obj27C6D4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 t0 = (u64)((u64)(u64)self + 0x8210ull);
    u32 v0 = At<u32>((void*)t0, 0x0);
    u64 m9;
    if (v0 != 0) {
        u64 t1 = (u64)((u64)(u64)self + 0x8214ull);  // cold
        u64 m5;  // cold
        f32 l0 = f0;  // cold
        f32 l1 = f1;  // cold
        f32 l2 = f2;  // cold
        f32 l3 = f3;  // cold
        f32 l4 = f4;  // cold
        f32 l5 = f5;  // cold
        f32 l6 = f6;  // cold
        f32 l7 = f7;  // cold
        u64 l8 = (u64)(u64)self;  // cold
        u64 l9 = a2;  // cold
        u64 l10 = a3;  // cold
        u64 l11 = a4;  // cold
        u64 l12 = a5;  // cold
        u64 l13 = a6;  // cold
        u64 l14 = a7;  // cold
        for (;;) {  // cold
            u64 v1 = At<u64>(a1, 0x6F0268);
            u64 v2 = (u64)(s32)At<u32>((void*)t1, 0x0);
            u64 v3 = At<u64>((void*)v1, 0x830);
            if (!(v3 == 0)) {
                u64 t2 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x208u);
                u32 v4 = At<u32>((void*)t2, 0x204);
                u64 v5 = At<u64>((void*)v3, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x20);
                ((void (*)(u64, u64))v6)(v3, (u64)v4);
            }
            u64 r1 = Fn_Switcher27C858_SwitchTo(self, t1, (u64)(u32)v2);
            u32 v7 = At<u32>((void*)t0, 0x0);
            if (v7 == 0) {
                m5 = r1;
                break;
            } else {
                l8 = r1;
                continue;
            }
        }
        m9 = m5;  // cold
    } else {
        m9 = (u64)(u64)self;
    }
    At<u32>((void*)t0, 0x0) = 0x0;
    return m9;
}
