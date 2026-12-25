// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjEC68F0 {
    u8 mData[1];
};

void Fn_7100EC68F0(ObjEC68F0* self, u64 a1, u64 a2) __asm__("Fn_7100EC68F0");

// 0x7100EC68F0
void Fn_7100EC68F0(ObjEC68F0* self, u64 a1, u64 a2) {
    u64 l0 = (u64)(u64)self;
    u64 l1 = a2;
    for (;;) {
        if (l0 == (u64)a1) {
            break;
        } else {
            u32 v0 = At<u32>((void*)l0, 0x0);
            At<u32>((void*)l1, 0x0) = v0;
            u32 v1 = At<u32>((void*)l0, 0x4);
            At<u32>((void*)l1, 0x4) = v1;
            u64 v2 = At<u64>((void*)l0, 0x8);
            At<u64>((void*)l1, 0x8) = v2;
            At<u64>((void*)l0, 0x0) = 0x0;
            At<u64>((void*)l0, 0x8) = 0x0;
            u32 v3 = At<u32>((void*)l0, 0x10);
            At<u32>((void*)l1, 0x10) = v3;
            u32 v4 = At<u32>((void*)l0, 0x14);
            At<u32>((void*)l1, 0x14) = v4;
            u64 v5 = At<u64>((void*)l0, 0x18);
            At<u64>((void*)l1, 0x18) = v5;
            u64 v6 = At<u64>((void*)l0, 0x20);
            At<u64>((void*)l0, 0x10) = 0x0;
            At<u64>((void*)l0, 0x18) = 0x0;
            At<u64>((void*)l1, 0x20) = v6;
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x28;
            u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
            l0 = nl0;
            l1 = nl1;
            continue;
        }
    }
}
