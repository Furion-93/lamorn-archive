// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
f32 Fn_7100A07A24(void*, void*) __asm__("Fn_7100A07A24");

struct ObjA077E0 {
    u8 mData[1];
};

void Fn_7100A077E0(ObjA077E0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100A077E0");

// 0x7100A077E0
void Fn_7100A077E0(ObjA077E0* self, u64 a1, u64 a2, f32 f0) {
    if ((u64)(u64)self != (u64)a1) {
        u64 v0 = At<u64>(G_7101822E08, 0);  // cold
        u64 l2 = a2;  // cold
        u64 l3 = (u64)(u64)self;  // cold
        for (;;) {  // cold
            u64 v1 = At<u64>((void*)l3, 0x0);
            At<u64>((void*)l2, 0x0) = v1;
            u64 v2 = At<u64>((void*)l3, 0x8);
            At<u64>((void*)l2, 0x8) = v2;
            At<u64>((void*)l3, 0x0) = 0x0;
            At<u64>((void*)l3, 0x8) = v0;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            Fn_7100A07A24((u8*)l2 + 0x10, (u8*)l3 + 0x10);
            if ((u64)((u64)l3 + 0x30) != (u64)a1) {
                u64 nl2 = (u64)((u64)l2 + 0x30);  // cold
                u64 nl3 = (u64)((u64)l3 + 0x30);  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                continue;  // cold
            } else {
                break;
            }
        }
    }
}
