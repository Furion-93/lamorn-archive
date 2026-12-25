// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF76440 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x40];
    u8 mUnk58;  // 0x58
};

u64 InitF76440(ObjF76440* self, u32 a1);

// 0x7100F76440
u64 InitF76440(ObjF76440* self, u32 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 t0 = (u64)(s32)(u32)a1;
    u32 v2 = (u32)self->mUnk58;
    u64 t1 = (u64)(t0 >> 3);
    u64 t2 = (u64)(t1 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t3 = (u64)((frame + 0x0)) + t2;
    u64 v3 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)(v3 >> (t0 & 63));
    u64 rt0 = (u64)((u8*)self + 0x20);
    u32 t5 = (u32)(((u32)a1 == 0x18u) ? 1 : 0);
    u64 t6 = (u64)((v2 == 0x0u) ? 0x0ull : rt0);
    u64 t7 = (u64)(((u32)(t5 & (u32)t4) != 0) ? t6 : 0x0ull);
    return t7;
}
