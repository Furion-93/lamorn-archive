// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init563808(u64, u64) __asm__("_Z10Init563808P9Obj563808Ph");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_b5_Obj560CF0(u64) __asm__("_ZN2b59Obj560CF0D1Ev");

struct Obj5614A4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_71005614A4(Obj5614A4* self, u64 a1) __asm__("Fn_71005614A4");

// 0x71005614A4
u64 Fn_71005614A4(Obj5614A4* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m44;
    if (v0 >= (u64)a1) {
        m44 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 * 0x760ull);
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
        u64 m40;
        u64 m38;
        if ((u32)v7 != 0) {
            u64 t8 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x760u);  // cold
            u64 m19;  // cold
            u64 l0 = m12;  // cold
            u64 l1 = v6;  // cold
            u64 l2 = t8;  // cold
            u64 l3 = m14;  // cold
            for (;;) {  // cold
                At<u64>(frame, 0x0) = l2;  // cold
                At<u64>(frame, 0x8) = l3;  // cold
                u64 r3 = Fn_Init563808(l3, l1);  // cold
                u64 v8 = At<u64>(frame, 0x0);  // cold
                u64 v9 = At<u64>(frame, 0x8);  // cold
                u64 t9 = (u64)(v8 - 0x760ull);  // cold
                if (v8 != 0x760ull) {  // cold
                    u64 nl0 = r3;  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x760);  // cold
                    u64 nl2 = t9;  // cold
                    u64 nl3 = (u64)((u64)v9 + 0x760);  // cold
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
            u64 v10 = self->mUnk18;  // cold
            u64 v11 = (u64)(s32)self->mUnk10;  // cold
            u64 m36;  // cold
            u64 m34;  // cold
            if ((u32)v11 == 0) {  // cold
                m36 = v10;  // cold
                m34 = m19;  // cold
            } else {
                u64 t10 = (u64)((u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x760u);  // cold
                u64 m27;  // cold
                u64 l4 = m19;  // cold
                u64 l5 = v10;  // cold
                u64 l6 = t10;  // cold
                for (;;) {  // cold
                    At<u64>(frame, 0x8) = l6;  // cold
                    u64 r4 = Fn_b5_Obj560CF0(l5);  // cold
                    u64 v12 = At<u64>(frame, 0x8);  // cold
                    u64 t11 = (u64)(v12 - 0x760ull);  // cold
                    if (v12 != 0x760ull) {  // cold
                        u64 nl4 = r4;  // cold
                        u64 nl5 = (u64)((u64)l5 + 0x760);  // cold
                        u64 nl6 = t11;  // cold
                        l4 = nl4;  // cold
                        l5 = nl5;  // cold
                        l6 = nl6;  // cold
                        continue;
                    } else {
                        m27 = r4;  // cold
                        break;
                    }
                }
                u64 v13 = self->mUnk18;  // cold
                m36 = v13;  // cold
                m34 = m27;  // cold
            }
            m40 = m36;  // cold
            m38 = m34;  // cold
        } else {
            m40 = v6;
            m38 = m12;
        }
        u64 v14 = At<u64>(self, 0x8);
        u64 m42;
        if (v14 != m40) {
            u64 r5 = Fn_Free(m40);  // warm 1
            m42 = r5;  // warm 1
        } else {
            At<void*>(self, 0x8) = self;
            m42 = m38;
        }
        self->mUnk18 = m14;
        self->mUnk14 = (u32)a1;
        m44 = m42;
    }
    return m44;
}
