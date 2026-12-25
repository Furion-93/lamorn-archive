// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj744E30 {
    u8 mData[1];
};

void Fn_7100744E30(Obj744E30* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100744E30");

// 0x7100744E30
void Fn_7100744E30(Obj744E30* self, u64 a1, u64 a2, f32 f0) {
    if ((u64)(u64)self != (u64)a1) {
        u64 v0 = At<u64>(G_7101822E08, 0);  // cold
        u64 l2 = a2;  // cold
        u64 l3 = (u64)(u64)self;  // cold
        for (;;) {  // cold
            Fn_memcpy(l2, l3, 0x50);
            u64 v1 = At<u64>((void*)l3, 0x50);
            At<u64>((void*)l2, 0x50) = v1;
            u64 v2 = At<u64>((void*)l3, 0x58);
            At<u64>((void*)l2, 0x58) = v2;
            At<u64>((void*)l3, 0x50) = 0x0;
            At<u64>((void*)l3, 0x58) = v0;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v3 = At<u64>((void*)l3, 0x60);
            u64 v4 = At<u64>((void*)l3, 0x68);
            u32 v5 = At<u32>((void*)l3, 0x70);
            At<u32>((void*)l2, 0x70) = v5;
            At<u64>((void*)l2, 0x60) = v3;
            At<u64>((void*)l2, 0x68) = v4;
            u64 v6 = At<u64>((void*)l3, 0x78);
            At<u64>((void*)l2, 0x78) = v6;
            u64 v7 = At<u64>((void*)l3, 0x80);
            At<u64>((void*)l2, 0x80) = v7;
            At<u64>((void*)l3, 0x78) = 0x0;
            At<u64>((void*)l3, 0x80) = v0;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            if ((u64)((u64)l3 + 0x88) != (u64)a1) {
                u64 nl2 = (u64)((u64)l2 + 0x88);  // cold
                u64 nl3 = (u64)((u64)l3 + 0x88);  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                continue;  // cold
            } else {
                break;
            }
        }
    }
}
