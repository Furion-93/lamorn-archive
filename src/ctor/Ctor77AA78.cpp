// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_ArenaElement_D1Ev(u64) __asm__("_ZN12ArenaElementD1Ev");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init77B0C4(u64, u64) __asm__("_Z10Init77B0C4P9Obj77B0C4Ph");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj77AA78 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_710077AA78(Obj77AA78* self, u64 a1) __asm__("Fn_710077AA78");

// 0x710077AA78
u64 Fn_710077AA78(Obj77AA78* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m42;
    if (v0 >= (u64)a1) {
        m42 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 * 0x2C0ull);
        u64 v1 = At<u64>(self, 0x8);
        u64 m14;
        u64 m12;
        if (v1 != 0) {
            u64 m2;  // cold
            u64 m0;  // cold
            if (t0 == 0) {  // cold
                m2 = 0x0;  // cold
                m0 = t0;  // cold
            } else {
                u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);  // cold
                m2 = r0;  // cold
                m0 = r0;  // cold
            }
            m14 = m2;  // cold
            m12 = m0;  // cold
        } else {
            u64 v2 = self->mUnk00;
            u64 m11;
            u64 m9;
            if (v2 == 0) {
                u64 m5;  // cold
                u64 m3;  // cold
                if (t0 == 0) {  // cold
                    m5 = 0x0;  // cold
                    m3 = t0;  // cold
                } else {
                    u64 r1 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);  // cold
                    m5 = r1;  // cold
                    m3 = r1;  // cold
                }
                m11 = m5;  // cold
                m9 = m3;  // cold
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                u64 v4 = At<u64>((void*)v2, 0x18);
                u64 t1 = (u64)(v3 - v4);
                u64 m8;
                u64 m6;
                if (t1 < t0) {
                    u64 r2 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);  // cold
                    m8 = r2;  // cold
                    m6 = r2;  // cold
                } else {
                    u64 v5 = At<u64>((void*)v2, 0x8);
                    u64 t2 = (u64)(v5 + v4);
                    u64 t3 = (u64)(t2 + 0x7ull);
                    u64 t4 = (u64)(v4 - t2);
                    u64 t5 = (u64)(t3 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t6 = (u64)(t4 + t0);
                    u64 t7 = (u64)(t6 + t5);
                    At<u64>((void*)v2, 0x18) = t7;
                    At<u64>(self, 0x8) = t5;
                    m8 = t5;
                    m6 = t0;
                }
                m11 = m8;
                m9 = m6;
            }
            m14 = m11;
            m12 = m9;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m39;
        u64 m37;
        if ((u32)v7 != 0) {
            u64 t8 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x2C0u);  // cold
            u64 m19;  // cold
            u64 l0 = m12;  // cold
            u64 l1 = v6;  // cold
            u64 l2 = m14;  // cold
            u64 l3 = t8;  // cold
            for (;;) {  // cold
                u64 nl1 = (u64)((u64)l1 + 0x2C0);
                u64 nl2 = (u64)((u64)l2 + 0x2C0);
                u64 r3 = Fn_Init77B0C4(l2, l1);  // cold
                u64 t9 = (u64)(l3 - 0x2C0ull);  // cold
                if (l3 != 0x2C0ull) {  // cold
                    u64 nl0 = r3;  // cold
                    u64 nl3 = t9;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;
                } else {
                    m19 = r3;  // cold
                    break;
                }
            }
            u64 v8 = self->mUnk18;  // cold
            u64 v9 = (u64)(s32)self->mUnk10;  // cold
            u64 m35;  // cold
            u64 m33;  // cold
            u64 t10 = (u64)((u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x2C0u);
            u8* e6 = (u8*)((u64)((u8*)v8 + (t10)));
            if ((u8*)v8 == e6) {  // cold
                m35 = v8;  // cold
                m33 = m19;  // cold
            } else {
                u64 m26;  // warm
                u64 l4 = m19;  // warm
                u8* l5 = (u8*)(v8);  // warm
                bool again;
#pragma nounroll
                do {  // warm
                    u8* nl5 = l5 + 0x2C0;  // warm
                    u64 r4 = Fn_ArenaElement_D1Ev((u64)l5);  // warm
                    again = nl5 != e6;  // warm
                    m26 = r4;  // warm
                    u64 nl4 = r4;  // warm
                    l4 = nl4;  // warm
                    l5 = nl5;  // warm
                } while (again);  // warm
                u64 v10 = self->mUnk18;  // cold
                m35 = v10;  // cold
                m33 = m26;  // cold
            }
            m39 = m35;  // cold
            m37 = m33;  // cold
        } else {
            m39 = v6;
            m37 = m12;
        }
        u64 v11 = At<u64>(self, 0x8);
        u64 m40;
        if (v11 != m39) {
            u64 r5 = Fn_Free(m39);  // cold
            m40 = r5;  // cold
        } else {
            At<void*>(self, 0x8) = self;
            m40 = m37;
        }
        self->mUnk18 = m14;
        self->mUnk14 = (u32)a1;
        m42 = m40;
    }
    return m42;
}
