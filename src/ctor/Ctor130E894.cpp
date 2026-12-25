// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj130E894 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Fn_710130E894(Obj130E894* self, u8* a1) __asm__("Fn_710130E894");

// 0x710130E894
u32 Fn_710130E894(Obj130E894* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = self->mUnk30;
    u64 v2 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v2) + 0x7F5F0ull;
    u64 v3 = At<u64>((void*)t0, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x50);
    u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x48);
    u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u);
    u64 m8;
    if ((s32)(u32)v5 < (s32)0x1u) {
        m8 = v4;
    } else {
        u64 t2 = (u64)&((f32*)(v5))[v5];
        u32 v6 = At<u32>((void*)v1, 0x100);
        u64 t3 = (u64)(t2 << 2);
        u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t5 = (u64)(t4 >> 4);
        u64 m2;
        u64 l0 = (u64)(u64)self;
        u64 l1 = v4;
        u64 l2 = t5;
        for (;;) {
            u64 t6 = (u64)(l2 >> 1);
            u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
            u64 t9 = (u64)(l1 + t6 * 0x14ull);
            u32 v7 = At<u32>((void*)t9, 0x0);
            u64 t10 = (u64)(t6);
            if ((v7 < v6))  // warm 100
                t10 = (u64)((u64)((u64)(l2 + t7)));  // warm 100
            u64 t11 = (u64)((v7 < v6) ? (u64)(u64)((u8*)t9 + 0x14) : l1);
            if ((s64)t10 > (s64)0x0ull) {
                u64 nl0 = (u64)v7;
                u64 nl1 = t11;
                u64 nl2 = t10;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m2 = t11;
                break;
            }
        }
        m8 = m2;
    }
    if (t1 == m8) {
        return 0x0;
    } else {
        u32 v8 = At<u32>((void*)v1, 0x100);
        u32 v9 = At<u32>((void*)m8, 0x0);
        if (v8 >= v9) {
            u64 v10 = At<u64>((void*)v3, 0x60);
            if (v10 == 0) {
                return 0x0;
            } else {
                u64 t12 = (u64)(m8 - v4);
                u64 t13 = (u64)((s64)t12 >> 2);
                u64 t14 = (u64)(t13 * 0x3333333333333338ull);
                u64 t15 = (u64)((u8*)v10) + t14;
                f32 v11 = At<f32>((void*)t15, 0x0);
                u32 t16 = (u32)((v11 >= 35.0f) ? 1 : 0);
                return t16;
            }
        } else {
            return 0x0;
        }
    }
}
