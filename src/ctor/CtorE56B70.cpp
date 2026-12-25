// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE56B70 {
    u8 mData[1];
};

u64 Fn_7100E56B70(ObjE56B70* self, u32 a1) __asm__("Fn_7100E56B70");

// 0x7100E56B70
u64 Fn_7100E56B70(ObjE56B70* self, u32 a1) {
    if ((u32)((u32)a1 + 0x1u) == 0) {
        return 0x0;
    } else {
        u32 t0 = (u32)((u32)a1 & 0x1F0000u);
        if (t0 != (0x30u << 12)) {
            return 0x0;
        } else {
            u32 t1 = (u32)(((u32)a1 >> 21) & 0x7);
            u64 t2 = (u64)((u64)(u64)self + ((u64)(u32)t1 << 3));
            u64 v0 = At<u64>((void*)t2, 0x30);
            if (v0 == 0) {
                return 0x0;
            } else {
                u32 t3 = (u32)((u32)a1 & 0x3Fu);
                u64 t4 = (u64)&((u64*)(v0))[(u64)(u32)t3];
                u64 v1 = At<u64>((void*)t4, 0x0);
                u32 t5 = (u32)(((u32)a1 >> 6) & 0x3FF);
                u64 t6 = (u64)&((u64*)(v1))[(u64)(u32)t5];
                u64 t7 = (u64)(t6 + 0x4ull);
                return t7;
            }
        }
    }
}
