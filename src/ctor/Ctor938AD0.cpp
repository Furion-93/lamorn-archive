// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj938AD0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
};

u32 Get938AD0(Obj938AD0* self, u8* a1);

// 0x7100938AD0
u32 Get938AD0(Obj938AD0* self, u8* a1) {
    u32 v0 = (u32)At<u8>(a1, 0x0);
    if (v0 == 0) {
        u64 v1 = self->mUnk10;
        u32 t0 = (u32)((v1 != 0x0ull) ? 1 : 0);
        u32 t1 = (u32)(t0 | 0x0u);
        u32 t2 = (u32)(t1 ^ 0x1u);
        return t2;
    } else {
        u64 l0 = 0x1;
        for (;;) {  // warm
            u64 t3 = (u64)(a1) + l0;  // warm 10
            u32 v2 = (u32)At<u8>((void*)t3, 0x0);  // warm 10
            if (v2 != 0) {  // warm 10
                l0 = (u64)((u64)l0 + 0x1);  // warm 10
                continue;  // warm 10
            } else {
                break;  // warm 10
            }
        }
        u64 v3 = self->mUnk10;
        u32 t4 = (u32)((v3 != 0x0ull) ? 1 : 0);
        u32 t5 = (u32)(((u64)((u64)l0 + 0x1) != 0x1ull) ? 1 : 0);
        if (((u64)((u64)l0 + 0x1) == 0x1ull) || (v3 == 0)) {
            u32 t6 = (u32)(t4 | t5);
            u32 t7 = (u32)(t6 ^ 0x1u);
            return t7;
        } else {
            u64 v4 = self->mUnk00;
            u64 t10 = (u64)((u64)((u64)l0 - 0x1) + (u64)(u64)a1);
            u64 t11 = (u64)(((u64)((u64)l0 - 0x1) < (u64)((u64)v3 - 0x1)) ? (u64)((u64)l0 - 0x1) : (u64)((u64)v3 - 0x1));
            u64 t12 = (u64)(t11 + 0x1ull);
            u64 t13 = (u64)((u64)(u64)a1 + t11);
            u64 l1 = (u64)(u64)a1;
            u64 l2 = v4;
            u64 l3 = t12;
            for (;;) {
                u64 t14 = (u64)(l3 - 0x1ull);
                u64 nl1 = (u64)((u64)l1 + 0x1);
                u64 nl2 = (u64)((u64)l2 + 0x1);
                u32 v5 = (u32)At<u8>((void*)l2, 0x0);
                u32 v6 = (u32)At<u8>((void*)l1, 0x0);
                if (v5 != v6) {
                    return 0x0;
                } else {
                    if (l3 != 0x1ull) {
                        u64 nl3 = t14;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u32 t15 = (u32)(((u8*)t13 != (u8*)t10) ? 1 : 0);
                        u32 t16 = (u32)(((u8*)v3 != (u8*)t12) ? 1 : 0);
                        u32 t17 = (u32)(t16 | t15);
                        u32 t18 = (u32)(t17 ^ 0x1u);
                        return t18;
                    }
                }
            }
        }
    }
}
