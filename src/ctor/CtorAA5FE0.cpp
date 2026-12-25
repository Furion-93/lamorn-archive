// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100AA6050(void*, u64, void*, u64, void*) __asm__("Fn_7100AA6050") NOCAPTURE;
u64 Fn_7100AA60B8(void*, u64, u64) __asm__("Fn_7100AA60B8");

struct ObjAA5FE0 {
    u8 mPad0[0x74];
    u32 mUnk74;  // 0x74
};

void Fn_7100AA5FE0(ObjAA5FE0* self, u64 a1, u64 a2) __asm__("Fn_7100AA5FE0");

// 0x7100AA5FE0
void Fn_7100AA5FE0(ObjAA5FE0* self, u64 a1, u64 a2) {
    alignas(4) u8 locC[0x4];
    u64 v0 = (u64)(s32)self->mUnk74;
    At<u32>(locC, 0x0) = (u32)a2;
    Pair2 p0 = Fn_7100AA6050((u8*)self + 0x58, 0x0, (u8*)self + 0x58, v0, (locC + 0x0));
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    if (((u8*)((u8*)self + 0x58) == (u8*)r0) ? (u8*)y0 == (u8*)v0 : 0) {
        return;
    } else {
        Fn_7100AA60B8((u8*)self + 0x58, r0, y0);
        return;
    }
}
