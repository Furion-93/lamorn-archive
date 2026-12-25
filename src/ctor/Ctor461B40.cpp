// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100461C50(void*, u64, u64, void*, u64) __asm__("Fn_7100461C50");
void Fn_71004E6234(void*, u64, void*) __asm__("Fn_71004E6234");

struct Obj461B40 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Fn_7100461B40(Obj461B40* self, u8* a1, u8* a2) __asm__("Fn_7100461B40");

// 0x7100461B40
u64 Fn_7100461B40(Obj461B40* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 m6;
    void* m8;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m6 = v0;
        m8 = a1;
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u64 t2 = (u64)(t1 << 2);
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t4 = (u64)(t3 >> 4);
        u32 v2 = At<u32>(a1, 0x0);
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
        m6 = m0;
        m8 = a1;
    }
    u64 v4 = self->mUnk18;
    u64 t11 = (u64)(m6 - v0);
    u64 t12 = (u64)((s64)t11 >> 2);
    u64 t13 = (u64)(v4 + t12 * 0xCCCCCCCCCCCCCCCDull);
    u64 m17;
    if ((u8*)t0 == (u8*)m6) {
        Fn_71004E6234(self, m6, m8);
        u64 v5 = self->mUnk18;
        u64 t14 = (u64)(t13 - v5);
        Fn_7100461C50((u8*)self + 0x10, t13, 0x1, a2, 0x0);
        u64 v6 = self->mUnk18;
        u64 t15 = (u64)(v6 + t14);
        m17 = t15;
    } else {
        u32 v7 = At<u32>((void*)m8, 0x0);
        u32 v8 = At<u32>((void*)m6, 0x0);
        u64 m12;
        if (v7 >= v8) {
            u32 v9 = (u32)At<u8>(a2, 0x0);
            At<u8>((void*)t13, 0x0) = (u8)v9;
            m12 = t13;
        } else {
            Fn_71004E6234(self, m6, m8);
            u64 v10 = self->mUnk18;
            u64 t16 = (u64)(t13 - v10);
            Fn_7100461C50((u8*)self + 0x10, t13, 0x1, a2, 0x0);
            u64 v11 = self->mUnk18;
            u64 t17 = (u64)(v11 + t16);
            m12 = t17;
        }
        m17 = m12;
    }
    return m17;
}
