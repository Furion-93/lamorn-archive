// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_RandomRangeI(u64, s32, s32) __asm__("_Z12RandomRangeIPjii");

struct ObjAB50B0 {
    u8 mData[1];
};

void Fn_7100AB50B0(ObjAB50B0* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100AB50B0");

// 0x7100AB50B0
void Fn_7100AB50B0(ObjAB50B0* self, u64 a1, u8* a2, f32 f0) {
    if (!((u64)(u64)self == (u64)a1)) {
        if (!((u64)((u64)self + 0x4) == (u64)a1)) {
            u64 l3 = 0x4;
            for (;;) {
                u64 v0 = At<u64>(a2, 0x0);
                u64 t0 = (u64)(l3 >> 2);
                u64 r0 = Fn_RandomRangeI(v0, 0x0, t0);
                u64 t1 = (u64)(self) + ((u64)(s32)(u32)r0 << 2);
                u32 v1 = At<u32>((void*)t1, 0x0);
                u64 t2 = (u64)(self) + l3;
                u32 v2 = At<u32>((void*)t2, 0x0);
                u64 t3 = (u64)(self) + l3;
                At<u32>((void*)t3, 0x0) = v1;
                u64 t4 = (u64)(self) + ((u64)(s32)(u32)r0 << 2);
                At<u32>((void*)t4, 0x0) = v2;
                u64 t5 = (u64)((u64)(u64)self + (u64)((u64)l3 + 0x4));
                if (t5 != (u64)a1) {
                    u64 nl3 = (u64)((u64)l3 + 0x4);
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
