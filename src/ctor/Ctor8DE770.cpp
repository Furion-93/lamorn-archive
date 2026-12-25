// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj8DE770 {
    u8 mData[1];
};

void Fn_71008DE770(Obj8DE770* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71008DE770");

// 0x71008DE770
void Fn_71008DE770(Obj8DE770* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)(u64)self == (u64)a1)) {
        u64 v0 = (u64)Got_7101822E08;
        u64 l2 = a2;
        u64 l3 = (u64)(u64)self;
        for (;;) {
            Fn_memcpy(l2, l3, 0x108);
            u32 v1 = (u32)At<u8>((void*)l3, 0x118);
            At<u8>((void*)l2, 0x118) = (u8)v1;
            u32 v2 = (u32)At<u8>((void*)l3, 0x118);
            if (!(v2 == 0)) {
                u64 v3 = At<u64>((void*)l3, 0x108);
                At<u64>((void*)l3, 0x108) = 0x0;
                At<u64>((void*)l2, 0x108) = v3;
                u32 v4 = (u32)At<u8>((void*)l3, 0x110);
                At<u8>((void*)l3, 0x110) = 0x0;
                At<u8>((void*)l2, 0x110) = (u8)v4;
            }
            u64 v5 = At<u64>((void*)l3, 0x120);
            At<u64>((void*)l2, 0x120) = v5;
            u64 v6 = At<u64>((void*)l3, 0x128);
            At<u64>((void*)l2, 0x128) = v6;
            At<u64>((void*)l3, 0x120) = 0x0;
            At<u64>((void*)l3, 0x128) = v0;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v7 = (u32)At<u8>((void*)l3, 0x140);
            At<u8>((void*)l2, 0x140) = (u8)v7;
            u32 v8 = (u32)At<u8>((void*)l3, 0x140);
            if (!(v8 == 0)) {
                u64 v9 = At<u64>((void*)l3, 0x130);
                At<u64>((void*)l3, 0x130) = 0x0;
                At<u64>((void*)l2, 0x130) = v9;
                u32 v10 = (u32)At<u8>((void*)l3, 0x138);
                At<u8>((void*)l3, 0x138) = 0x0;
                At<u8>((void*)l2, 0x138) = (u8)v10;
            }
            u64 v11 = At<u64>((void*)l3, 0x148);
            At<u64>((void*)l2, 0x148) = v11;
            u64 v12 = At<u64>((void*)l3, 0x150);
            At<u64>((void*)l2, 0x150) = v12;
            At<u64>((void*)l3, 0x148) = 0x0;
            At<u64>((void*)l3, 0x150) = v0;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            if ((u64)((u64)l3 + 0x158) != (u64)a1) {
                u64 nl2 = (u64)((u64)l2 + 0x158);
                u64 nl3 = (u64)((u64)l3 + 0x158);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
}
