// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1210E8C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x168];
    f32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x94];
    u8 mUnk238;  // 0x238
};

u32 Fn_7101210E8C(Obj1210E8C* self, u8* a1) __asm__("Fn_7101210E8C");

// 0x7101210E8C
u32 Fn_7101210E8C(Obj1210E8C* self, u8* a1) {
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x174);
    u64 m26;
    if (v1 == 0x1344B4AAu) {
        m26 = 0x0;
    } else {
        u64 v2 = At<u64>(a1, 0x10);
        u64 v3 = At<u64>((void*)v2, 0x8);
        u64 t0 = (u64)((u8*)v3) + 0x7F5F0ull;
        u64 v4 = At<u64>((void*)t0, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x50);
        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0x48);
        u64 t1 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x14u);
        u64 m7;
        if ((s32)(u32)v6 < (s32)0x1u) {
            m7 = v5;  // cold
        } else {
            u64 t2 = (u64)&((f32*)(v6))[v6];
            u64 t3 = (u64)(t2 << 2);
            u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t5 = (u64)(t4 >> 4);
            u64 m1;
            u64 l0 = v5;
            u64 l1 = t5;
            for (;;) {
                u64 t6 = (u64)(l1 >> 1);
                u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t8 = (u64)(l1 + t7);
                u64 t9 = (u64)(l0 + t6 * 0x14ull);
                u32 v7 = At<u32>((void*)t9, 0x0);
                u64 t10 = (u64)((v7 < v1) ? t8 : t6);
                u64 t11 = (u64)((v7 < v1) ? (u64)((u64)t9 + 0x14) : l0);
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
        u64 m21;
        if (t1 == m7) {
            m21 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)m7, 0x0);
            u64 m16;
            if (v1 >= v8) {
                u64 v9 = At<u64>((void*)v4, 0x60);  // cold
                u64 m12;  // cold
                if (v9 == 0) {  // cold
                    m12 = v9;  // cold
                } else {
                    u64 t12 = (u64)(m7 - v5);  // cold
                    u64 t13 = (u64)((s64)t12 >> 2);  // cold
                    u64 t14 = (u64)(t13 * 0x3333333333333338ull);  // cold
                    u64 t15 = (u64)((u8*)v9) + t14;  // cold
                    f32 v10 = At<f32>((void*)t15, 0x0);  // cold
                    u32 t16 = (u32)((v10 > 0.0f) ? 1 : 0);  // cold
                    m12 = (u64)t16;  // cold
                }
                m16 = m12;  // cold
            } else {
                m16 = 0x0;
            }
            m21 = m16;
        }
        m26 = m21;
    }
    u32 v11 = (u32)self->mUnk238;
    f32 v12 = self->mUnk1A0;
    u32 t17 = (u32)((v11 != 0x0u) ? 1 : 0);
    u64 t18 = (u64)(((u32)((u32)m26 & t17) != 0) ? 0x50Cull : 0x508ull);
    u64 t19 = (u64)((u8*)v0) + t18;
    f32 v13 = At<f32>((void*)t19, 0x0);
    u32 t20 = (u32)((v12 > v13) ? 1 : 0);
    return t20;
}
