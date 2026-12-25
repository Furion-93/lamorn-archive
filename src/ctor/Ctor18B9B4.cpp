// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF992[] __asm__("g_71013BF992");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_7101874988[] __asm__("g_7101874988");
void Fn_710018BDA8(u64, u64, void*, u64, void*) __asm__("Fn_710018BDA8");
u64 Fn_710018C278(void*, void*, u64) __asm__("Fn_710018C278");
void Fn_710018E7A8(void*, u64) __asm__("Fn_710018E7A8");
void Fn_710018F034(void*, u64) __asm__("Fn_710018F034");
u64 Fn_Get18BB00(void*) __asm__("_Z9Get18BB00P9Obj18BB00");
u64 Fn_strlen(u64) __asm__("strlen");

struct Obj18B9B4 {
    u8 mPad0[0xD0];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x8];
    u64 mUnkE0;  // 0xE0
};

struct Ret18B9B4 {
    u8 mPad0[0x18];
};

Ret18B9B4 Init18B9B4(Obj18B9B4* self, u8* a1);

// 0x710018B9B4
Ret18B9B4 Init18B9B4(Obj18B9B4* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    Ret18B9B4 ret;
    u64 v0 = self->mUnkE0;
    if (v0 == 0) {
        u64 v1 = self->mUnkD0;
        u64 r0 = Fn_strlen(v1);
        At<u64>(loc8, 0x10) = 0x0;
        At<void*>(loc8, 0x0) = G_71013BF992;
        At<u64>(loc8, 0x8) = 0x0;
        if (!((u32)r0 == 0)) {
            u64 t0 = (u64)(s32)(u32)r0;
            Fn_710018F034((loc8 + 0x0), t0);
            if (!((s32)(u32)r0 < (s32)0x1u)) {
                u64 t1 = (u64)(r0 & 0xFFFFFFFFull);
                u64 l0 = v1;
                u64 l1 = t1;
                for (;;) {
                    u32 v2 = (u32)At<u8>((void*)l0, 0x0);
                    Fn_710018E7A8((loc8 + 0x0), (u64)v2);
                    u64 t2 = (u64)(l1 - 0x1ull);
                    if (l1 != 0x1ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    } else {
        u64 v3 = self->mUnkD0;
        At<void*>(loc8, 0x0) = G_71013BF992;
        At<u64>(loc8, 0x8) = 0x0;
        u64 v4 = At<u64>(G_7101874988, 0);
        At<u64>(loc8, 0x10) = 0x0;
        Fn_710018BDA8(v4, v3, (u8*)self + 0xE8, 0x0, (loc8 + 0x0));
    }
    u64 r4 = Fn_Get18BB00((u8*)a1 + 0x6F0480);
    u64 r5 = Fn_710018C278(&ret, (loc8 + 0x0), r4);
    u64 v5 = At<u64>(loc8, 0x8);
    u64 m21;
    if (v5 != 0) {
        u32 m14;
        for (;;) {
            u32 t3 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
            u32 t4 = (u32)(t3 - 0x1u);
            u32 t5 = t3;
            u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t6 != 0) {
                continue;
            } else {
                m14 = (u32)(t3 != 0x1u);
                break;
            }
        }
        u64 m19;
        if (m14 != 0) {
            m19 = r5;
        } else {
            u64 v6 = At<u64>(loc8, 0x8);
            u64 m17;
            if (v6 == 0) {
                m17 = r5;
            } else {
                u64 v7 = At<u64>(G_710182C348, 0x10);
                u64 v8 = At<u64>(G_710182C348, 0);
                u64 t7 = (u64)(v6 - v8);
                u64 t8 = (u64)(t7 >> 17);
                u64 t9 = (u64)(t8 & 0x7FFFFFFFFFF8ull);
                u64 t10 = (u64)((u8*)v7) + t9;
                u64 v9 = At<u64>((void*)t10, 0x0);
                u64 v10 = G_710182C368;
                u64 t11 = (u64)((v9 == 0x0ull) ? v10 : v9);
                u64 m15;
                if (t11 == 0) {
                    m15 = t11;
                } else {
                    u64 v11 = At<u64>((void*)t11, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x30);
                    u64 r6 = ((u64 (*)(u64, u64))v12)(t11, v6);
                    m15 = r6;
                }
                m17 = m15;
            }
            m19 = m17;
        }
        m21 = m19;
    } else {
        m21 = r5;
    }
    return ret;
}
