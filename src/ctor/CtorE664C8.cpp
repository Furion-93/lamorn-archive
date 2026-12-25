// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE664C8 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x20];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x1C];
    u64 mUnk70;  // 0x70
};

Pair2 GetE664C8(ObjE664C8* self, u64 a1, u64 a2);

// 0x7100E664C8
Pair2 GetE664C8(ObjE664C8* self, u64 a1, u64 a2) {
    u64 v0 = (u64)(s32)self->mUnk50;
    u64 v1 = self->mUnk70;
    u32 m0;
    if ((u32)a1 == 0) {
        m0 = 0x0;  // cold
    } else {
        u32 t0 = (u32)((u32)a1 - 0x1u);
        u64 t1 = (u64)((t0 < (u32)v0) ? (u64)t0 : (u64)(u64)((u8*)v0 - 0x1));
        u64 t2 = (u64)((u8*)v1) + (t1 << 2);
        u32 v2 = At<u32>((void*)t2, 0x0);
        m0 = v2;
    }
    u64 t3 = (u64)(((u32)v0 > (u32)a2) ? (u64)(u32)a2 : (u64)(u64)((u8*)v0 - 0x1));
    u64 t4 = (u64)((u8*)v1) + (t3 << 2);
    u32 v3 = At<u32>((void*)t4, 0x0);
    u64 v4 = self->mUnk28;
    u64 t5 = (u64)(v4 + (u64)(u64)(u32)m0 * (u64)(u64)(u32)0x14u);
    u32 t6 = (u32)(v3 - m0);
    return Pair2{t5, (u64)t6};
}
