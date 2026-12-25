// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDEEB98 {
    u8 mPad0[0x6D];
    u8 mUnk6D;  // 0x6D
    u8 mPad6E[0x1EA];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
};

u32 GetDEEB98(ObjDEEB98* self);

// 0x7100DEEB98
u32 GetDEEB98(ObjDEEB98* self) {
    u32 v0 = (u32)self->mUnk6D;
    if (((v0 >> 4) & 1) != 0) {
        return 0x1;
    } else {
        u64 v1 = (u64)(s32)self->mUnk258;
        if ((u32)v1 == 0) {
            return 0x0;
        } else {
            u64 v2 = self->mUnk260;
            u64 t0 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);
            u64 t1 = (u64)(t0 - 0x18ull);
            u32 m0;
            u64 l0 = (u64)(u64)self;
            u64 l1 = t1;
            u64 l2 = (u64)(u64)(u8*)v2 + 0x10;
            for (;;) {  // warm 1
                u64 v3 = At<u64>((void*)l2, 0x0);  // warm 1
                u32 v4 = At<u32>((void*)v3, 0x6C);  // warm 1
                u32 t2 = (u32)((v4 >> 12) & 0x1);  // warm 1
                if (((v4 >> 12) & 1) != 0) {  // warm 1
                    m0 = t2;  // warm 1
                    break;  // warm 1
                } else {
                    if (l1 != 0) {  // warm 1
                        u64 nl0 = (u64)t2;  // cold
                        u64 nl1 = (u64)(u64)(u8*)l1 - 0x18;  // cold
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x18;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;  // cold
                    } else {
                        m0 = t2;  // warm 1
                        break;  // warm 1
                    }
                }
            }
            return m0;
        }
    }
}
