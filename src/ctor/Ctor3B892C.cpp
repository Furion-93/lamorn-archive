// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CB294 __asm__("g_71013CB294");

struct Obj3B892C {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
};

u64 Fn_71003B892C(Obj3B892C* self, u8* a1) __asm__("Fn_71003B892C");

// 0x71003B892C
u64 Fn_71003B892C(Obj3B892C* self, u8* a1) {
    u64 v0 = self->mUnk60;
    u64 v1 = (u64)(s32)self->mUnk58;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 m7;
    void* m6;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m7 = v0;
        m6 = a1;
    } else {
        u64 t1 = (u64)(v1 + (v1 << 2));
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
    u64 m12;
    if (t0 == m7) {
        m12 = (u64)(u64)(u8*)self + 0xB8;
    } else {
        u32 v4 = At<u32>((void*)m6, 0x0);
        u32 v5 = At<u32>((void*)m7, 0x0);
        u64 m10;
        if (v4 >= v5) {
            u64 v6 = self->mUnk70;
            u64 m9;
            if (v6 == 0) {
                m9 = (u64)(u64)(u8*)self + 0xB8;
            } else {
                u64 t11 = (u64)(m7 - v0);
                u64 t12 = (u64)(v6 + (t11 << 2));
                m9 = t12;
            }
            m10 = m9;
        } else {
            m10 = (u64)(u64)(u8*)self + 0xB8;
        }
        m12 = m10;
    }
    u32 v7 = At<u32>((void*)m12, 0x28);
    u32 v8 = G_71013CB294;
    if (v7 == v8) {
        return (u64)(u64)(u8*)m12 + 0x40;
    } else {
        u64 v9 = self->mUnk38;
        u64 v10 = (u64)(s32)self->mUnk30;
        u64 t13 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u);
        u64 m21;
        if ((s32)(u32)v10 < (s32)0x1u) {
            m21 = v9;
        } else {
            u64 t14 = (u64)&((f32*)(v10))[v10];
            u64 t15 = (u64)(t14 << 2);
            u64 t16 = (u64)(((unsigned __int128)(u64)t15 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t17 = (u64)(t16 >> 4);
            u64 m19;
            u64 l2 = t17;
            u64 l3 = v9;
            for (;;) {
                u64 t18 = (u64)(l2 >> 1);
                u64 t19 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                u64 t21 = (u64)(l3 + t18 * 0x14ull);
                u32 v11 = At<u32>((void*)t21, 0x0);
                u64 t22 = (u64)(t18);
                if ((v11 < v7))  // warm 100
                    t22 = (u64)((u64)((u64)(l2 + t19)));  // warm 100
                u64 t23 = (u64)((v11 < v7) ? (u64)(u64)((u8*)t21 + 0x14) : l3);
                if ((s64)t22 > (s64)0x0ull) {
                    u64 nl2 = t22;
                    u64 nl3 = t23;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m19 = t23;
                    break;
                }
            }
            m21 = m19;
        }
        if (t13 == m21) {
            return (u64)(u64)(u8*)self + 0xA8;
        } else {
            u32 v12 = At<u32>((void*)m21, 0x0);
            if (v7 >= v12) {
                u64 v13 = self->mUnk48;
                if (v13 == 0) {
                    return (u64)(u64)(u8*)self + 0xA8;
                } else {
                    u64 t24 = (u64)(m21 - v9);
                    u64 t25 = (u64)(t24 >> 2);
                    u64 t26 = (u64)(v13 + t25 * 0xCCCCCCCCCCCCCCD0ull);
                    return t26;
                }
            } else {
                return (u64)(u64)(u8*)self + 0xA8;
            }
        }
    }
}
