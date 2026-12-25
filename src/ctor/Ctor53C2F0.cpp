// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init53CA68(u64, u64) __asm__("_Z10Init53CA68P9Obj53CA68Ph");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_b5_Dtor3E673C(u64) __asm__("_ZN2b510Dtor3E673CD1Ev");

struct Obj53C2F0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Init53C2F0(Obj53C2F0* self, u64 a1);

// 0x710053C2F0
u64 Init53C2F0(Obj53C2F0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m36;
    if (v0 >= (u64)a1) {
        m36 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 * 0x6E8ull);
        u64 v1 = At<u64>(self, 0x8);
        u64 m8;
        u64 m6;
        if (v1 != 0) {
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);  // cold
            m8 = r0;  // cold
            m6 = r0;  // cold
        } else {
            u64 v2 = self->mUnk00;
            u64 m5;
            u64 m3;
            if (v2 == 0) {
                u64 r1 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);  // cold
                m5 = r1;  // cold
                m3 = r1;  // cold
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                u64 v4 = At<u64>((void*)v2, 0x18);
                u64 t1 = (u64)(v3 - v4);
                u64 m2;
                u64 m0;
                if (t1 < t0) {
                    u64 r2 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);  // cold
                    m2 = r2;  // cold
                    m0 = r2;  // cold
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
                    m2 = t5;
                    m0 = t0;
                }
                m5 = m2;
                m3 = m0;
            }
            m8 = m5;
            m6 = m3;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m33;
        u64 m31;
        if ((u32)v7 != 0) {
            u64 t8 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x6E8u);  // cold
            u64 m13;  // cold
            u64 l0 = m6;  // cold
            u64 l1 = v6;  // cold
            u64 l2 = m8;  // cold
            u64 l3 = t8;  // cold
            for (;;) {  // cold
                u64 nl1 = (u64)((u64)l1 + 0x6E8);
                u64 nl2 = (u64)((u64)l2 + 0x6E8);
                u64 r3 = Fn_Init53CA68(l2, l1);  // cold
                u64 t9 = (u64)(l3 - 0x6E8ull);  // cold
                if (l3 != 0x6E8ull) {  // cold
                    u64 nl0 = r3;  // cold
                    u64 nl3 = t9;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;
                } else {
                    m13 = r3;  // cold
                    break;
                }
            }
            u64 v8 = self->mUnk18;  // cold
            u64 v9 = (u64)(s32)self->mUnk10;  // cold
            u64 m29;  // cold
            u64 m27;  // cold
            u64 t10 = (u64)((u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x6E8u);
            u8* e6 = (u8*)((u64)((u8*)v8 + (t10)));
            if ((u8*)v8 == e6) {  // cold
                m29 = v8;  // cold
                m27 = m13;  // cold
            } else {
                u64 m20;  // cold
                u64 l4 = m13;  // cold
                u8* l5 = (u8*)(v8);  // cold
                for (;;) {  // cold
                    u8* nl5 = l5 + 0x6E8;
                    Fn_b5_Dtor3E673C((u64)(l5 + 0x370));  // cold
                    u64 r5 = Fn_b5_Dtor3E673C((u64)l5);  // cold
                    if (nl5 != e6) {  // cold
                        u64 nl4 = r5;  // cold
                        l4 = nl4;  // cold
                        l5 = nl5;  // cold
                        continue;
                    } else {
                        m20 = r5;  // cold
                        break;
                    }
                }
                u64 v10 = self->mUnk18;  // cold
                m29 = v10;  // cold
                m27 = m20;  // cold
            }
            m33 = m29;  // cold
            m31 = m27;  // cold
        } else {
            m33 = v6;
            m31 = m6;
        }
        u64 v11 = At<u64>(self, 0x8);
        u64 m34;
        if (v11 != m33) {
            u64 r6 = Fn_Free(m33);  // cold
            m34 = r6;  // cold
        } else {
            At<void*>(self, 0x8) = self;
            m34 = m31;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
        m36 = m34;
    }
    return m36;
}
