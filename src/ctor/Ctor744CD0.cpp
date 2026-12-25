// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101825338[] __asm__("g_7101825338");

struct Obj744CD0 {
    u8 mData[1];
};

void* Fn_7100744CD0(Obj744CD0* self, u64 a1, u64 a2) __asm__("Fn_7100744CD0");

// 0x7100744CD0
void* Fn_7100744CD0(Obj744CD0* self, u64 a1, u64 a2) {
    void* m6;
    if ((u64)(u64)self != (u64)a1) {
        u64 l0 = (u64)(u64)self;  // cold
        u64 l1 = a2;  // cold
        for (;;) {  // cold
            u64 v0 = At<u64>((void*)l0, 0x0);
            u64 v1 = At<u64>((void*)l0, 0x8);
            u32 v2 = At<u32>((void*)l0, 0x10);
            At<u32>((void*)l1, 0x10) = v2;
            At<u64>((void*)l1, 0x0) = v0;
            At<u64>((void*)l1, 0x8) = v1;
            u64 v3 = At<u64>((void*)l0, 0x18);
            At<u64>((void*)l1, 0x18) = v3;
            u64 v4 = At<u64>((void*)l0, 0x20);
            At<u64>((void*)l1, 0x20) = v4;
            At<u64>((void*)l0, 0x18) = 0x0;
            At<void*>((void*)l0, 0x20) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v5 = At<u64>((void*)l0, 0x28);
            u64 v6 = At<u64>((void*)l0, 0x30);
            u32 v7 = At<u32>((void*)l0, 0x38);
            At<u32>((void*)l1, 0x38) = v7;
            At<u64>((void*)l1, 0x28) = v5;
            At<u64>((void*)l1, 0x30) = v6;
            u64 v8 = At<u64>((void*)l0, 0x40);
            At<u64>((void*)l1, 0x40) = v8;
            u64 v9 = At<u64>((void*)l0, 0x48);
            At<u64>((void*)l1, 0x48) = v9;
            At<u64>((void*)l0, 0x40) = 0x0;
            At<void*>((void*)l0, 0x48) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            if ((u64)((u64)l0 + 0x50) == (u64)a1) {
                break;
            } else {
                u64 nl0 = (u64)((u64)l0 + 0x50);  // cold
                u64 nl1 = (u64)((u64)l1 + 0x50);  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;  // cold
            }
        }
        m6 = (u8*)l0 + 0x50;  // cold
    } else {
        m6 = self;
    }
    return m6;
}
