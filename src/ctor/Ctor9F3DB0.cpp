// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj9F3DB0 {
    u8 mData[1];
};

void Fn_71009F3DB0(Obj9F3DB0* self, u64 a1, f32 f0) __asm__("Fn_71009F3DB0");

// 0x71009F3DB0
void Fn_71009F3DB0(Obj9F3DB0* self, u64 a1, f32 f0) {
    if (!((u64)(u64)self == (u64)a1)) {
        u64 l2 = (u64)(u64)self;
        for (;;) {
            u64 v0 = At<u64>((void*)l2, 0x88);
            u64 v1 = At<u64>((void*)l2, 0x78);
            if (v1 != v0) {
                Fn_Free(v0);
            } else {
                At<void*>((void*)l2, 0x78) = (u8*)l2 + 0x70;
            }
            u64 v2 = At<u64>((void*)l2, 0x60);
            if (v2 != 0) {
                u32 m4;  // warm 10
                u32 t0 = __atomic_fetch_sub((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                m4 = (u32)(t0 != 0x1u);  // warm 10
                if (!(m4 != 0)) {  // warm 10
                    u64 v3 = At<u64>((void*)l2, 0x60);  // warm 1
                    Fn_Free(v3);  // warm 1
                }
            }
            u64 v4 = At<u64>((void*)l2, 0x48);
            if (v4 != 0) {
                u32 m11;  // warm 10
                u32 t4 = __atomic_fetch_sub((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                m11 = (u32)(t4 != 0x1u);  // warm 10
                if (!(m11 != 0)) {  // warm 10
                    u64 v5 = At<u64>((void*)l2, 0x48);  // cold
                    Fn_Free(v5);  // cold
                }
            }
            u64 v6 = At<u64>((void*)l2, 0x30);
            if (v6 != 0) {
                u32 m18;  // warm 10
                u32 t8 = __atomic_fetch_sub((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                m18 = (u32)(t8 != 0x1u);  // warm 10
                if (!(m18 != 0)) {  // warm 10
                    u64 v7 = At<u64>((void*)l2, 0x30);
                    Fn_Free(v7);
                }
            }
            if ((u64)((u64)l2 + 0xD0) != (u64)a1) {
                u64 nl2 = (u64)((u64)l2 + 0xD0);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
