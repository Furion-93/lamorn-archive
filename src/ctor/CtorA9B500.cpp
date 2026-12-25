// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjA9B500 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Fn_7100A9B500(ObjA9B500* self, u64 a1) __asm__("Fn_7100A9B500");

// 0x7100A9B500
u64 Fn_7100A9B500(ObjA9B500* self, u64 a1) {
    u32 t0 = (u32)((u32)a1 & 0xFFu);
    if (t0 == 0xFFu) {
        u32 v0 = self->mUnk10;  // warm 10
        if (v0 == 0) {  // warm 10
            return 0x0;  // warm 10
        } else {  // warm 10
            u64 v1 = self->mUnk18;  // warm 10
            u64 t1 = (u64)((u8*)v1) + (0x0ull << 3);  // warm 10
            u64 v2 = At<u64>((void*)t1, 0x0);  // warm 10
            u64 v3 = At<u64>((void*)v2, 0x1580);  // warm 10
            return v3;  // warm 10
        }
    } else {
        u64 v4 = self->mUnk18;
        u64 v5 = (u64)(s32)self->mUnk10;
        u64 t2 = (u64)(v4 + (v5 << 3));
        u64 m6;
        if ((s32)(u32)v5 < (s32)0x1u) {
            m6 = v4;  // cold
        } else {
            u64 t3 = (u64)(v5 & 0x1FFFFFFFFFFFFFFFull);
            u64 m0;
            u64 l0 = v4;
            u64 l1 = t3;
            for (;;) {
                u64 t4 = (u64)(l1 >> 1);
                u64 t5 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t6 = (u64)(l1 + t5);
                u64 t7 = (u64)(l0 + (t4 << 3));
                u64 v6 = At<u64>((void*)t7, 0x0);
                u64 t8 = (u64)((u8*)v6) + 0x1598ull;
                u32 v7 = (u32)At<u8>((void*)t8, 0x0);
                u64 t9 = (u64)((v7 < t0) ? t6 : t4);
                u64 t10 = (u64)((v7 < t0) ? (u64)((u64)t7 + 0x8) : l0);
                if ((s64)t9 > (s64)0x0ull) {
                    u64 nl0 = t10;
                    u64 nl1 = t9;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = t10;
                    break;
                }
            }
            m6 = m0;
        }
        if (t2 == m6) {
            return 0x0;
        } else {
            u64 v8 = At<u64>((void*)m6, 0x0);
            u64 t11 = (u64)((u8*)v8) + 0x1598ull;
            u32 v9 = (u32)At<u8>((void*)t11, 0x0);
            if (v9 <= t0) {
                u64 t12 = (u64)(m6 - v4);  // warm 1
                u64 t13 = (u64)((s64)t12 >> 3);  // warm 1
                u64 t14 = (u64)((u8*)v4) + (t13 << 3);  // warm 1
                u64 v10 = At<u64>((void*)t14, 0x0);  // warm 1
                u64 v11 = At<u64>((void*)v10, 0x1580);  // warm 1
                return v11;  // warm 1
            } else {
                return 0x0;
            }
        }
    }
}
