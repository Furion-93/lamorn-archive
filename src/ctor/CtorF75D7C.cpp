// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF75D7C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x28];
    u64 mUnk40;  // 0x40
};

u64 InitF75D7C(ObjF75D7C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100F75D7C
u64 InitF75D7C(ObjF75D7C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    if ((u32)a1 != 0x8u) {
        return 0x0;
    } else {
        u64 t0 = (u64)(s32)(u32)a1;
        u64 t1 = (u64)(t0 >> 3);
        u64 t2 = (u64)(t1 & 0x1FFFFFFFFFFFFFF8ull);
        u64 t3 = (u64)((frame + 0x0)) + t2;
        u64 v2 = At<u64>((void*)t3, 0x0);
        u64 t4 = (u64)(0x1ull << (t0 & 63));
        u64 t5 = (u64)(v2 & t4);
        if (t5 == 0) {
            return 0x0;
        } else {
            u64 v3 = self->mUnk40;
            if (v3 == 0) {
                return 0x0;
            } else {
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x18);
                return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v5)(v3, 0x19, v5, a3, a4, a5, a6, a7);
            }
        }
    }
}
