// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct Obj9A5490 {
    u8 mData[1];
};

void Fn_71009A5490(Obj9A5490* self, u64 a1, u64 a2) __asm__("Fn_71009A5490");

// 0x71009A5490
void Fn_71009A5490(Obj9A5490* self, u64 a1, u64 a2) {
    void* m2;
    if ((u64)(u64)self == (u64)a1) {
        m2 = self;
    } else {
        u64 l0 = (u64)(u64)self;
        u64 l1 = a2;
        for (;;) {
            u64 v0 = At<u64>((void*)l0, 0x0);
            u64 v1 = At<u64>((void*)l0, 0x8);
            At<u64>((void*)l1, 0x0) = v0;
            At<u64>((void*)l1, 0x8) = v1;
            u64 v2 = At<u64>((void*)l0, 0x10);
            At<u64>((void*)l1, 0x10) = v2;
            u64 v3 = At<u64>((void*)l0, 0x18);
            At<u64>((void*)l1, 0x18) = v3;
            u64 v4 = At<u64>((void*)l0, 0x20);
            At<u64>((void*)l1, 0x20) = v4;
            At<void*>((void*)l0, 0x10) = G_71013BF994;
            At<u64>((void*)l0, 0x18) = 0x0;
            At<u64>((void*)l0, 0x20) = 0x0;
            u64 v5 = At<u64>((void*)l0, 0x28);
            At<u64>((void*)l1, 0x28) = v5;
            u64 v6 = At<u64>((void*)l0, 0x30);
            At<u64>((void*)l1, 0x30) = v6;
            u64 v7 = At<u64>((void*)l0, 0x38);
            At<u64>((void*)l1, 0x38) = v7;
            At<void*>((void*)l0, 0x28) = G_71013BF994;
            At<u64>((void*)l0, 0x30) = 0x0;
            At<u64>((void*)l0, 0x38) = 0x0;
            u64 v8 = At<u64>((void*)l0, 0x40);
            u64 v9 = At<u64>((void*)l0, 0x46);
            At<u64>((void*)l1, 0x46) = v9;
            At<u64>((void*)l1, 0x40) = v8;
            if ((u64)(u64)((u8*)l0 + 0x50) != (u64)a1) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x50;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x50;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        m2 = (u8*)l0 + 0x50;
    }
}
