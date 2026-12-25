// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");

struct Obj2AD060 {
    u8 mPad0[0x568];
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
};

struct Ret2AD060 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret2AD060 Init2AD060(Obj2AD060* self, u8* a1);

// 0x71002AD060
Ret2AD060 Init2AD060(Obj2AD060* self, u8* a1) {
    Ret2AD060 ret;
    u64 v0 = self->mUnk570;
    u64 v1 = self->mUnk568;
    u64 m11;
    if (v1 == v0) {
        ret.mUnk00 = 0x0;
        m11 = (u64)(u64)G_7101825338;
    } else {
        u64 v2 = At<u64>(a1, 0x0);
        u64 m4;
        u64 l0 = v1;
        for (;;) {  // warm
            u64 v3 = At<u64>((void*)l0, 0x10);  // cold
            u64 v4 = At<u64>((void*)v3, 0x10);  // cold
            if (v4 == v2) {  // cold
                u64 v5 = At<u64>((void*)v3, 0x18);  // cold
                u64 v6 = At<u64>(a1, 0x8);  // cold
                if (v5 != v6) {  // cold
                    u64 v7 = At<u64>((void*)l0, 0x8);  // cold
                    if (v7 != v0) {  // cold
                        l0 = v7;  // cold
                        continue;  // cold
                    } else {
                        ret.mUnk00 = 0x0;  // cold
                        m4 = (u64)(u64)G_7101825338;  // cold
                        break;  // cold
                    }
                } else {
                    u64 v8 = At<u64>((void*)l0, 0x18);  // cold
                    ret.mUnk00 = v3;  // cold
                    m4 = v8;  // cold
                    break;  // cold
                }
            } else {
                u64 v9 = At<u64>((void*)l0, 0x8);  // cold
                if (v9 != v0) {  // cold
                    l0 = v9;  // cold
                    continue;  // cold
                } else {
                    ret.mUnk00 = 0x0;  // cold
                    m4 = (u64)(u64)G_7101825338;  // cold
                    break;  // cold
                }
            }
        }
        m11 = m4;
    }
    ret.mUnk08 = m11;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)m11 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m11 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    return ret;
}
