// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710018AE34(void*, u64, void*, void*) __asm__("Fn_710018AE34");
void Fn_710023F930(void*, u64, u32, void*) __asm__("Fn_710023F930");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj23F814 {
    u8 mData[1];
};

void Fn_710023F814(Obj23F814* self, u64 a1) __asm__("Fn_710023F814");

// 0x710023F814
void Fn_710023F814(Obj23F814* self, u64 a1) {
    alignas(8) u8 loc8[0x188];
    At<u32>(loc8, 0x0) = 0x0;
    Fn_710023F930(self, a1, 0x0, (loc8 + 0x0));
    Fn_710023F930(self, a1, 0x1, (loc8 + 0x0));
    Fn_710023F930(self, a1, 0x2, (loc8 + 0x0));
    Fn_710023F930(self, a1, 0x3, (loc8 + 0x0));
    Fn_710023F930(self, a1, 0x4, (loc8 + 0x0));
    Fn_710023F930(self, a1, 0x5, (loc8 + 0x0));
    Fn_710018AE34(self, a1, (u8*)self + 0xD0, (loc8 + 0x0));
    u32 v0 = At<u32>(loc8, 0x0);
    if ((s32)v0 >= (s32)0x1u) {
        u64 l0 = 0x0;
        for (;;) {
            u64 t0 = (u64)((u64)(u64)((loc8 + 0x8)) + (l0 << 6));  // warm 2
            u32 v1 = (u32)At<u8>((void*)t0, 0x38);  // warm 2
            if (v1 != 0) {  // warm 2
                u64 v2 = At<u64>((void*)t0, 0x28);  // warm 2
                if (!(v2 == 0)) {  // warm 2
                    u32 m2;  // warm 2
                    for (;;) {
                        u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t2 = (u32)(t1 - 0x1u);
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 != 0) {
                            continue;
                        } else {
                            m2 = (u32)(t1 != 0x1u);
                            break;
                        }
                    }
                    if (!(m2 != 0)) {  // warm
                        u64 v3 = At<u64>((void*)t0, 0x28);  // warm
                        Fn_Free(v3);  // warm
                    }
                }
            }
            u64 v4 = (u64)(s32)At<u32>(loc8, 0x0);  // warm
            if ((s64)(u64)(u64)((u8*)l0 + 0x1) >= (s64)v4) {  // warm
                break;  // warm
            } else {
                l0 = (u64)(u64)(u8*)l0 + 0x1;  // warm
                continue;  // warm
            }
        }
    }
}
