// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj96C660 {
    u8 mData[1];
};

void Fn_710096C660(Obj96C660* self, u64 a1, u8* a2) __asm__("Fn_710096C660");

// 0x710096C660
void Fn_710096C660(Obj96C660* self, u64 a1, u8* a2) {
    void* m2;
    if ((u64)(u64)self == (u64)a1) {
        m2 = self;
    } else {
        u64 l0 = (u64)(u64)self;
        u64 l1 = (u64)(u64)(u8*)a2 + 0x10;
        for (;;) {
            u32 v0 = At<u32>((void*)l0, 0x0);
            At<u64>((void*)l1, 0x10) = 0x0;
            At<u64>((void*)l1, -0x8) = 0x0;
            At<u64>((void*)l1, 0x0) = 0x0;
            At<u64>((void*)l1, 0x8) = 0x0;
            At<u32>((void*)l1, -0x10) = v0;
            u64 v1 = At<u64>((void*)l0, 0x8);
            At<u64>((void*)l1, -0x8) = v1;
            u64 v2 = At<u64>((void*)l0, 0x10);
            u64 v3 = At<u64>((void*)l0, 0x18);
            At<u64>((void*)l1, 0x0) = v2;
            At<u64>((void*)l1, 0x8) = v3;
            u64 v4 = At<u64>((void*)l0, 0x20);
            At<u64>((void*)l1, 0x10) = v4;
            if (v4 != 0) {
                At<void*>((void*)l1, -0x8) = (u8*)l1 - 0x8;  // cold
            }
            if ((u64)(u64)((u8*)l0 + 0x28) != (u64)a1) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x28;  // cold
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;  // cold
            } else {
                break;
            }
        }
        m2 = (u8*)l0 + 0x28;
    }
}
