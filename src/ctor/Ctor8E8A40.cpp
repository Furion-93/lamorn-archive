// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763C0[] __asm__("g_71017763C0");

struct Obj8E8A40 {
    u8 mData[1];
};

void* Fn_71008E8A40(Obj8E8A40* self, u64 a1, u64 a2) __asm__("Fn_71008E8A40");

// 0x71008E8A40
void* Fn_71008E8A40(Obj8E8A40* self, u64 a1, u64 a2) {
    void* m4;
    if ((u64)(u64)self != (u64)a1) {
        u64 l0 = (u64)(u64)self;  // warm 1
        u64 l1 = a2;  // warm 1
        for (;;) {  // warm 1
            u32 v0 = (u32)At<u8>((void*)l0, 0x28);  // warm 1
            At<u8>((void*)l1, 0x28) = (u8)v0;  // warm 1
            u32 v1 = (u32)At<u8>((void*)l0, 0x28);  // warm 1
            if (!(v1 == 0)) {  // warm 1
                At<void*>((void*)l1, 0x0) = G_7101776380;  // warm 1
                u64 v2 = At<u64>((void*)l0, 0x8);  // warm 1
                At<u64>((void*)l1, 0x8) = v2;  // warm 1
                u64 v3 = At<u64>((void*)l0, 0x10);  // warm 1
                At<u64>((void*)l1, 0x10) = v3;  // warm 1
                for (;;) {  // warm 1
                    u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);  // warm 1
                    u32 t1 = (u32)(t0 + 0x1u);  // warm 1
                    u32 t2 = t0;  // warm 1
                    u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 1
                    if (t3 != 0) {  // warm 1
                        continue;  // warm 1
                    } else {  // warm 1
                        break;  // warm 1
                    }
                }
                u64 v4 = At<u64>((void*)l0, 0x18);  // warm 1
                At<void*>((void*)l1, 0x0) = G_71017763C0;  // warm 1
                At<u64>((void*)l1, 0x18) = v4;  // warm 1
                u32 v5 = At<u32>((void*)l0, 0x20);  // warm 1
                At<u32>((void*)l1, 0x20) = v5;  // warm 1
            }
            if ((u64)(u64)((u8*)l0 + 0x30) == (u64)a1) {  // warm 1
                break;  // warm 1
            } else {  // warm 1
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x30;  // warm 1
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x30;  // warm 1
                l0 = nl0;  // warm 1
                l1 = nl1;  // warm 1
                continue;  // warm 1
            }
        }
        m4 = (u8*)l0 + 0x30;  // warm 1
    } else {
        m4 = self;
    }
    return m4;
}
