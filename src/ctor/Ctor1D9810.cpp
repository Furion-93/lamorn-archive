// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1D9810 {
    u8 mData[1];
};

void Fn_71001D9810(Obj1D9810* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71001D9810");

// 0x71001D9810
void Fn_71001D9810(Obj1D9810* self, u64 a1, u64 a2, f32 f0) {
    u64 m22;
    if ((u64)(u64)self == (u64)a1) {
        m22 = (u64)(u64)self;
    } else {
        u64 v0 = (u64)Got_7101822E08;
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a2;
        u64 l3 = (u64)(u64)self;
        for (;;) {
            u64 r0 = Fn_memcpy(l2, l3, 0x48);
            u64 v1 = At<u64>((void*)l3, 0x48);
            At<u64>((void*)l2, 0x48) = v1;
            u64 v2 = At<u64>((void*)l3, 0x50);
            At<u64>((void*)l2, 0x50) = v2;
            At<u64>((void*)l3, 0x48) = 0x0;
            At<u64>((void*)l3, 0x50) = v0;
            bool again;
#pragma nounroll
            do {  // warm
                u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);  // warm
                u32 t1 = (u32)(t0 + 0x1u);  // warm
                u32 t2 = t0;  // warm
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                again = t3 != 0;  // warm
            } while (again);  // warm
            u32 v3 = (u32)At<u8>((void*)l3, 0x70);
            At<u8>((void*)l2, 0x70) = (u8)v3;
            u32 v4 = (u32)At<u8>((void*)l3, 0x70);
            if (v4 != 0) {
                u64 v5 = At<u64>((void*)l3, 0x58);
                At<u64>((void*)l3, 0x58) = 0x0;
                At<u64>((void*)l2, 0x58) = v5;
                u32 v6 = (u32)At<u8>((void*)l3, 0x60);
                At<u8>((void*)l3, 0x60) = 0x0;
                At<u8>((void*)l2, 0x60) = (u8)v6;
                u64 v7 = At<u64>((void*)l3, 0x68);
                At<u64>((void*)l3, 0x68) = 0x0;
                At<u64>((void*)l2, 0x68) = v7;
            }
            f32 v8 = At<f32>((void*)l3, 0x78);
            At<f32>((void*)l2, 0x78) = v8;
            u32 v9 = (u32)At<u8>((void*)l3, 0x8C);
            At<u8>((void*)l2, 0x8C) = (u8)v9;
            u32 v10 = (u32)At<u8>((void*)l3, 0x8C);
            if (v10 != 0) {
                u64 v11 = At<u64>((void*)l3, 0x7C);
                u64 v12 = At<u64>((void*)l3, 0x84);
                At<u64>((void*)l2, 0x84) = v12;
                At<u64>((void*)l2, 0x7C) = v11;
            }
            u64 v13 = At<u64>((void*)l3, 0x90);
            u32 v14 = At<u32>((void*)l3, 0x98);
            At<u32>((void*)l2, 0x98) = v14;
            At<u64>((void*)l2, 0x90) = v13;
            if ((u64)(u64)((u8*)l3 + 0xA0) != (u64)a1) {
                f32 nl0 = v8;
                u64 nl1 = r0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0xA0;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0xA0;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m9 = r0;
                break;
            }
        }
        m22 = m9;
    }
}
