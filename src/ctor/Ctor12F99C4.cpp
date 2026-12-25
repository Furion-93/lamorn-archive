// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_LookupLevel12F9684(void*, u64, void*, void*) __asm__("_Z18LookupLevel12F9684P13Tables12F9684iPiS1_") NOCAPTURE;

struct Obj12F99C4 {
    u8 mPad0[0x270];
    u64 mUnk270;  // 0x270
};

u32 Init12F99C4(Obj12F99C4* self, u64 a1, u64 a2);

// 0x71012F99C4
u32 Init12F99C4(Obj12F99C4* self, u64 a1, u64 a2) {
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc1C[0x14];
    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
    At<u32>(loc18, 0x0) = 0xFFFFFFFF;
    u64 r0 = Fn_LookupLevel12F9684(self, t0, (loc1C + 0x0), (loc18 + 0x0));
    if ((((u32)r0 >> 0) & 1) == 0) {
        return 0x0;  // cold
    } else {
        u64 v0 = (u64)(s32)At<u32>(loc18, 0x0);
        u64 v1 = self->mUnk270;
        u64 t2 = (u64)&((Elem10*)((u8*)v1))[v0];
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x98);
        return ((u32 (*)(u64, u64, u64, u64))v4)(v2, a1, t0, v4);
    }
}
