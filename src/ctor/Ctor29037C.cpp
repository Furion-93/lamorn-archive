// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100290498(void*, void*) __asm__("Fn_7100290498");

struct Obj29037C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xEC];
    f32 mUnk124;  // 0x124
};

u32 Fn_710029037C(Obj29037C* self, u8* a1) __asm__("Fn_710029037C");

// 0x710029037C
u32 Fn_710029037C(Obj29037C* self, u8* a1) {
    u64 r0 = Fn_7100290498(self, a1);
    u32 m22;
    if ((((u32)r0 >> 0) & 1) != 0) {
        m22 = 0x1;  // cold
    } else {
        u64 v0 = self->mUnk30;
        f32 v1 = At<f32>((void*)v0, 0xF8);
        u32 v2 = At<u32>((void*)v0, 0x28);
        u64 m20;
        if (v2 == 0x1344B4AAu) {
            m20 = 0x0;
        } else {
            u64 v3 = At<u64>(a1, 0x10);
            u64 v4 = At<u64>((void*)v3, 0x8);
            u64 t0 = (u64)((u8*)v4) + 0x7F5F0ull;
            u64 v5 = At<u64>((void*)t0, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x50);
            u64 v7 = (u64)(s32)At<u32>((void*)v5, 0x48);
            u64 t1 = (u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x14u);
            u64 m7;
            if ((s32)(u32)v7 < (s32)0x1u) {
                m7 = v6;  // cold
            } else {
                u64 t2 = (u64)&((f32*)(v7))[v7];
                u64 t3 = (u64)(t2 << 2);
                u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t5 = (u64)(t4 >> 4);
                u64 m1;
                u64 l0 = v6;
                u64 l1 = t5;
                for (;;) {
                    u64 t6 = (u64)(l1 >> 1);
                    u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                    u64 t8 = (u64)(l1 + t7);
                    u64 t9 = (u64)(l0 + t6 * 0x14ull);
                    u32 v8 = At<u32>((void*)t9, 0x0);
                    u64 t10 = (u64)(t8);
                    if (!((v8 < v2)))  // warm 100
                        t10 = (u64)(t6);  // warm 100
                    u64 t11 = (u64)((u64)((u64)t9 + 0x14));
                    if (!((v8 < v2)))  // warm 100
                        t11 = (u64)(l0);  // warm 100
                    if ((s64)t10 > (s64)0x0ull) {
                        u64 nl0 = t11;
                        u64 nl1 = t10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m1 = t11;
                        break;
                    }
                }
                m7 = m1;
            }
            u64 m16;
            if (t1 == m7) {
                m16 = 0x0;
            } else {
                u32 v9 = At<u32>((void*)m7, 0x0);
                u64 m12;
                if (v2 >= v9) {
                    u64 v10 = At<u64>((void*)v5, 0x60);  // cold
                    u64 m9;  // cold
                    if (v10 == 0) {  // cold
                        m9 = v10;  // cold
                    } else {
                        u64 t12 = (u64)(m7 - v6);  // cold
                        u64 t13 = (u64)((s64)t12 >> 2);  // cold
                        u64 t14 = (u64)(t13 * 0x3333333333333338ull);  // cold
                        u64 t15 = (u64)((u8*)v10) + t14;  // cold
                        f32 v11 = At<f32>((void*)t15, 0x0);  // cold
                        u32 t16 = (u32)((v11 > 0.0f) ? 1 : 0);  // cold
                        m9 = (u64)t16;  // cold
                    }
                    m12 = m9;  // cold
                } else {
                    m12 = 0x0;
                }
                m16 = m12;
            }
            m20 = m16;
        }
        f32 v12 = self->mUnk124;
        u32 t17 = (u32)(0x0u);
        if (!((!(v12 <= v1))))  // warm 100
            t17 = (u32)((u32)m20);  // warm 100
        m22 = t17;
    }
    return m22;
}
