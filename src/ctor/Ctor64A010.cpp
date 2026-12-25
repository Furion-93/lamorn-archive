// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj64A010 {
    u8 mData[1];
};

void Fn_710064A010(Obj64A010* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710064A010");

// 0x710064A010
void Fn_710064A010(Obj64A010* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u64)(u64)self == (u64)a1)) {
        u64 l10 = (u64)(u64)self;
        for (;;) {
            u64 v0 = At<u64>((void*)l10, 0x40);
            if (v0 != 0) {
                u32 m2;
                u32 t0 = __atomic_fetch_sub((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m2 = (u32)(t0 != 0x1u);
                if (!(m2 != 0)) {
                    u64 v1 = At<u64>((void*)l10, 0x40);
                    Fn_Free(v1);
                }
            }
            u64 v2 = At<u64>((void*)l10, 0x28);
            if (v2 != 0) {
                HeapFree((void*)v2);
            }
            if ((u64)((u64)l10 + 0x50) != (u64)a1) {
                u64 nl10 = (u64)((u64)l10 + 0x50);
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
    }
}
