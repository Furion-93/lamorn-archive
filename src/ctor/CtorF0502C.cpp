// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF0502C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 InitF0502C(ObjF0502C* self, u64 a1);

// 0x7100F0502C
u64 InitF0502C(ObjF0502C* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 t0 = (u64)(s32)(u32)a1;
    u64 t1 = (u64)(t0 >> 3);
    u64 t2 = (u64)(t1 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t3 = (u64)((frame + 0x0)) + t2;
    u64 v2 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)(v2 >> (t0 & 63));
    u64 rt0 = (u64)((u8*)self + 0x50);
    u32 t5 = (u32)(((u32)a1 == 0x46u) ? 1 : 0);
    u64 t6 = (u64)(((u32)(t5 & (u32)t4) != 0) ? rt0 : 0x0ull);
    return t6;
}
