// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CB294 __asm__("g_71013CB294");
u64 Fn_Get3B8A84(void*, void*) __asm__("_Z9Get3B8A84P9Obj3B8A84Ph");
u64 Fn_GetE8E18C(void*, void*) __asm__("_Z9GetE8E18CP9ObjE8E18CPh");

struct Obj363454 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
};

u64 Get363454(Obj363454* self, u8* a1);

// 0x7100363454
u64 Get363454(Obj363454* self, u8* a1) {
    u64 v0 = self->mUnk88;
    u64 v1 = (u64)(s32)self->mUnk80;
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
        bool again;
#pragma nounroll
        do {  // warm
            u64 t5 = (u64)(l1 >> 1);  // warm
            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));  // warm
            u64 t7 = (u64)(l1 + t6);  // warm
            u64 t8 = (u64)(l0 + t5 * 0x14ull);  // warm
            u32 v3 = At<u32>((void*)t8, 0x0);  // warm
            u64 t9 = (u64)((v3 < v2) ? t7 : t5);  // warm
            u64 t10 = (u64)((v3 < v2) ? (u64)(u64)((u8*)t8 + 0x14) : l0);  // warm
            again = (s64)t9 > (s64)0x0ull;  // warm
            m0 = t10;  // warm
            u64 nl0 = t10;  // warm
            u64 nl1 = t9;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
        } while (again);  // warm
        m7 = m0;
        m6 = a1;
    }
    u64 m14;
    if (t0 == m7) {
        m14 = (u64)(u64)(u8*)self + 0x108;
    } else {
        u32 v4 = At<u32>((void*)m6, 0x0);
        u32 v5 = At<u32>((void*)m7, 0x0);
        u64 m11;
        if (v4 >= v5) {
            u64 v6 = self->mUnk98;
            u64 m9;
            if (v6 == 0) {
                m9 = (u64)(u64)(u8*)self + 0x108;
            } else {
                u64 t11 = (u64)(m7 - v0);
                u64 t12 = (u64)((s64)t11 >> 2);
                u64 t13 = (u64)(v6 + t12 * 0xCCCCCCCCCCCCCCE8ull);
                m9 = t13;
            }
            m11 = m9;
        } else {
            m11 = (u64)(u64)(u8*)self + 0x108;
        }
        m14 = m11;
    }
    u32 v7 = G_71013CB294;
    u32 v8 = At<u32>((void*)m14, 0x28);
    if (v8 == v7) {
        u32 v9 = At<u32>((void*)m14, 0x3C);
        if (v9 != v8) {
            return Fn_GetE8E18C(self, (u8*)m14 + 0x3C);
        } else {
            return (u64)(u64)(u8*)m14 + 0x50;
        }
    } else {
        return Fn_Get3B8A84(self, (u8*)m14 + 0x28);
    }
}
