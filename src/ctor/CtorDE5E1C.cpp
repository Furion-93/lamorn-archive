// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDE5E1C {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u32 InitDE5E1C(ObjDE5E1C* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7100DE5E1C
u32 InitDE5E1C(ObjDE5E1C* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    u32 v0 = self->mUnk10;
    if ((s32)v0 < (s32)0x1u) {
        return 0x0;
    } else {
        u32 t0 = (u32)(((u32)a1 & 0x7) << 26);
        u32 t1 = (u32)((t0 & ~((u32)0x1F << 21)) | (((u32)a2 & 0x1F) << 21));
        u64 v1 = self->mUnk18;
        u32 t2 = (u32)((t1 & ~((u32)0x3FF << 11)) | (((u32)a3 & 0x3FF) << 11));
        u32 t3 = (u32)(t2 | 0x40000000u);
        u64 l0 = (u64)(u64)(u8*)v1 + 0x8;
        u64 l1 = (u64)v0;
        for (;;) {
            u64 t6 = (u64)(l1 - 0x1ull);
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x28;
            u32 v2 = At<u32>((void*)l0, -0x4);
            u32 t4 = (u32)(v2 & 0x40000000u);
            u32 t5 = (u32)(v2 & 0x1FFFF800u);
            if ((t2 == t5) ? t4 != 0x0u : 0) {
                At<u64>((void*)l0, 0x0) = a4;
                return t3;
            } else {
                if (l1 != 0x1ull) {
                    u64 nl1 = t6;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    return 0x0;
                }
            }
        }
    }
}
