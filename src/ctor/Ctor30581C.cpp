// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj30581C {
    u8 mPad0[0xC0];
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
};

u64 Fn_710030581C(Obj30581C* self, u32 a1) __asm__("Fn_710030581C");

// 0x710030581C
u64 Fn_710030581C(Obj30581C* self, u32 a1) {
    u32 v0 = self->mUnkC8;
    if (v0 <= (u32)a1) {
        return 0x0;
    } else {
        u64 v1 = self->mUnkD0;
        u64 t0 = (u64)(v1 + (u64)(u64)(u32)(u32)a1 * (u64)(u64)(u32)0x538u);
        u64 v2 = self->mUnkC0;
        u32 v3 = (u32)At<u8>((void*)t0, 0x18);
        if (v3 == 0xFFu) {
            u32 v4 = At<u32>((void*)v2, 0x10);  // cold
            if (v4 == 0) {  // cold
                return 0x0;
            } else {  // cold
                u64 v5 = At<u64>((void*)v2, 0x18);
                u64 t1 = (u64)((u8*)v5) + (0x0ull << 3);
                u64 v6 = At<u64>((void*)t1, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x1580);
                return v7;
            }
        } else {
            u64 v8 = At<u64>((void*)v2, 0x18);
            u64 v9 = (u64)(s32)At<u32>((void*)v2, 0x10);
            u64 t2 = (u64)(v8 + (v9 << 3));
            u64 m6;
            if ((s32)(u32)v9 < (s32)0x1u) {
                m6 = v8;
            } else {
                u64 t3 = (u64)(v9 & 0x1FFFFFFFFFFFFFFFull);
                u64 m0;
                u64 l0 = v8;
                u64 l1 = t3;
                for (;;) {
                    u64 t4 = (u64)(l1 >> 1);
                    u64 t5 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                    u64 t6 = (u64)(l1 + t5);
                    u64 t7 = (u64)(l0 + (t4 << 3));
                    u64 v10 = At<u64>((void*)t7, 0x0);
                    u64 t8 = (u64)((u8*)v10) + 0x1598ull;
                    u32 v11 = (u32)At<u8>((void*)t8, 0x0);
                    u64 t9 = (u64)((v11 < v3) ? t6 : t4);
                    u64 t10 = (u64)((v11 < v3) ? (u64)(u64)((u8*)t7 + 0x8) : l0);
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
                u64 v12 = At<u64>((void*)m6, 0x0);  // warm 1
                u64 t11 = (u64)((u8*)v12) + 0x1598ull;  // warm 1
                u32 v13 = (u32)At<u8>((void*)t11, 0x0);  // warm 1
                if (v13 <= v3) {  // warm 1
                    u64 t12 = (u64)(m6 - v8);  // warm 1
                    u64 t13 = (u64)((s64)t12 >> 3);  // warm 1
                    u64 t14 = (u64)((u8*)v8) + (t13 << 3);  // warm 1
                    u64 v14 = At<u64>((void*)t14, 0x0);  // warm 1
                    u64 v15 = At<u64>((void*)v14, 0x1580);  // warm 1
                    return v15;  // warm 1
                } else {  // warm 1
                    return 0x0;  // warm 1
                }
            }
        }
    }
}
