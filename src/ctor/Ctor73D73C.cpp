// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_Init4D4098(void*, u64, void*, u64, u64, u64, f32) __asm__("_Z10Init4D4098P9Obj4D4098PhS1_S1_S1_S1_f");

struct Obj73D73C {
    u8 mData[1];
};

f32 Fn_710073D73C(Obj73D73C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_710073D73C");

// 0x710073D73C
f32 Fn_710073D73C(Obj73D73C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5) {
    u64 v0 = (u64)(s32)At<u32>(a2, 0x1D0);
    f32 m20;
    if ((u32)v0 == 0) {
        m20 = 0.0f;
    } else {
        u64 v1 = At<u64>(a2, 0x1D8);
        u64 t0 = (u64)(v0 << 4);
        f32 m0;
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0x0);
            u32 v3 = At<u32>((void*)v2, 0x8);
            if (v3 == 0xCu) {
                u64 v4 = At<u64>((void*)v2, 0x18);
                if (v4 == 0) {
                    f32 v5 = At<f32>((void*)v2, 0xB0);  // cold
                    m0 = v5;  // cold
                    break;
                } else {
                    u64 v6 = At<u64>((void*)v4, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x50);
                    f32 r0 = ((f32 (*)(u64, f32))v7)(v4, 0.0f);
                    m0 = r0;
                    break;
                }
            } else {
                u64 t1 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = 0.0f;
                    break;
                }
            }
        }
        m20 = m0;
    }
    return Fn_Init4D4098(self, a1, a2, a3, a4, a5, m20);
}
