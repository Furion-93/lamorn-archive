// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj5C635C {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

f32 Fn_71005C635C(Obj5C635C* self, u8* a1) __asm__("Fn_71005C635C");

// 0x71005C635C
f32 Fn_71005C635C(Obj5C635C* self, u8* a1) {
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    if ((u32)v0 == 0) {
        u64 v1 = self->mUnk38;
        u64 v2 = (u64)(s32)self->mUnk30;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x14u);
        u64 m6;
        if ((s32)(u32)v2 < (s32)0x1u) {
            m6 = v1;
        } else {
            u64 t1 = (u64)&((f32*)(v2))[v2];
            u32 v3 = At<u32>(a1, 0x4);
            u64 t2 = (u64)(t1 << 2);
            u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t4 = (u64)(t3 >> 4);
            u64 m0;
            u64 l0 = v1;
            u64 l1 = t4;
            for (;;) {
                u64 t5 = (u64)(l1 >> 1);
                u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t7 = (u64)(l1 + t6);
                u64 t8 = (u64)(l0 + t5 * 0x14ull);
                u32 v4 = At<u32>((void*)t8, 0x0);
                u64 t9 = (u64)((v4 < v3) ? t7 : t5);
                u64 t10 = (u64)((v4 < v3) ? (u64)(u64)((u8*)t8 + 0x14) : l0);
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
        if (!(t0 == m6)) {
            u32 v5 = At<u32>(a1, 0x4);
            u32 v6 = At<u32>((void*)m6, 0x0);
            if (!(v5 < v6)) {
                u64 v7 = self->mUnk48;
                if (!(v7 == 0)) {
                    u64 t11 = (u64)(m6 - v1);
                    u64 t12 = (u64)(t11 >> 2);
                    u64 t13 = (u64)(v7 + t12 * 0x3333333333333334ull);
                    return At<f32>((void*)t13, 0x0);
                }
            }
        }
    } else {
        u64 t14 = (u64)((u64)(u64)self + (v0 << 2));
        u64 t15 = (u64)(t14 + 0x8ull);
        return At<f32>((void*)t15, 0x0);
    }
    return 0.0f;
}
