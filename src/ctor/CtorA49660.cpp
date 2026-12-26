// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "util/Opaque.h"
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjA49660 {
    u8 mData[1];
};

void Fn_7100A49660(ObjA49660* self, u64 a1, u64 a2) __asm__("Fn_7100A49660");

// 0x7100A49660
void Fn_7100A49660(ObjA49660* self, u64 a1, u64 a2) {
    u64 l0 = (u64)(u64)self;
    u64 l1 = a2;
    for (;;) {
        if (l0 != (u64)a1) {
            u32 v0 = At<u32>((void*)l0, 0x0);  // cold
            At<u32>((void*)l1, 0x0) = v0;  // cold
            u32 v1 = At<u32>((void*)l0, 0x4);  // cold
            At<u32>((void*)l1, 0x4) = v1;  // cold
            u64 v2 = At<u64>((void*)l0, 0x8);  // cold
            At<u64>((void*)l1, 0x8) = v2;  // cold
            At<u64>((void*)l0, 0x0) = 0x0;  // cold
            At<u64>((void*)l0, 0x8) = 0x0;  // cold
            u32 v3 = At<u32>((void*)l0, 0x10);  // cold
            At<u32>((void*)l1, 0x10) = v3;  // cold
            u32 v4 = At<u32>((void*)l0, 0x14);  // cold
            At<u32>((void*)l1, 0x14) = v4;  // cold
            u64 v5 = At<u64>((void*)l0, 0x18);  // cold
            At<u64>((void*)l1, 0x18) = v5;  // cold
            At<u64>((void*)l0, 0x10) = 0x0;  // cold
            At<u64>((void*)l0, 0x18) = 0x0;  // cold
            u64 nl0 = (u64)(u64)(u8*)Opaque(l0) + 0x20;  // cold
            u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;  // cold
            l0 = nl0;  // cold
            l1 = nl1;  // cold
            continue;  // cold
        } else {
            break;
        }
    }
}
