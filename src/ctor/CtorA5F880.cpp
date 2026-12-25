// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjA5F880 {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
};

f32 Fn_7100A5F880(ObjA5F880* self, u8* a1) __asm__("Fn_7100A5F880");

// 0x7100A5F880
f32 Fn_7100A5F880(ObjA5F880* self, u8* a1) {
    u64 v0 = self->mUnk50;
    u64 v1 = (u64)(s32)self->mUnk48;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 m7;
    void* m6;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m7 = v0;
        m6 = a1;
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u32 v2 = At<u32>(a1, 0x0);
        u64 t2 = (u64)(t1 << 2);
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t4 = (u64)(t3 >> 4);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t4;
        for (;;) {
            u64 t5 = (u64)(l1 >> 1);
            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t8 = (u64)(l0 + t5 * 0x14ull);
            u32 v3 = At<u32>((void*)t8, 0x0);
            u64 t9 = (u64)(t5);
            if ((v3 < v2))  // warm 100
                t9 = (u64)((u64)((u64)(l1 + t6)));  // warm 100
            u64 t10 = (u64)((v3 < v2) ? (u64)(u64)((u8*)t8 + 0x14) : l0);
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
        m7 = m0;
        m6 = a1;
    }
    f32 m15;
    if (t0 == m7) {
        m15 = 0.0f;
    } else {
        u32 v4 = At<u32>((void*)m6, 0x0);
        u32 v5 = At<u32>((void*)m7, 0x0);
        f32 m11;
        if (v4 >= v5) {
            u64 v6 = self->mUnk60;
            f32 m8;
            if (v6 == 0) {
                m8 = 0.0f;
            } else {
                u64 t11 = (u64)(m7 - v0);
                u64 t12 = (u64)((s64)t11 >> 2);
                u64 t13 = (u64)(v6 + t12 * 0x3333333333333338ull);
                f32 v7 = At<f32>((void*)t13, 0x10);
                m8 = v7;
            }
            m11 = m8;
        } else {
            m11 = 0.0f;
        }
        m15 = m11;
    }
    return m15;
}
