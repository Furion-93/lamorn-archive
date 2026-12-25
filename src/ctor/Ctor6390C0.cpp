// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_SlotParams_Reserve(void*, u64) __asm__("_ZN10SlotParams7ReserveEl");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6390C0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71006390C0(Obj6390C0* self, u64 a1, f32 f0) __asm__("Fn_71006390C0");

// 0x71006390C0
u64 Fn_71006390C0(Obj6390C0* self, u64 a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk04;
    self->mUnk00 = 0x0;
    u64 m15;
    u64 m16;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 << 2);
        u64 m8;
        u64 m10;
        if (t0 == 0) {
            u64 v1 = self->mUnk08;
            m8 = v1;
            m10 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            u64 v2 = (u64)(s32)self->mUnk00;
            u64 v3 = self->mUnk08;
            u64 m2;
            if ((u32)v2 != 0) {
                u64 t1 = (u64)(v2 << 2);
                u64 l0 = 0x0;
                for (;;) {  // warm
                    u64 t2 = (u64)((u8*)v3) + l0;  // warm 10
                    f32 v4 = At<f32>((void*)t2, 0x0);  // warm 10
                    u64 t3 = (u64)((u8*)r0) + l0;  // warm 10
                    At<f32>((void*)t3, 0x0) = v4;  // warm 10
                    if (t1 != (u64)(u64)((u8*)l0 + 0x4)) {  // warm 10
                        l0 = (u64)(u64)(u8*)l0 + 0x4;  // warm 10
                        continue;  // warm 10
                    } else {
                        break;  // warm 10
                    }
                }
                u64 v5 = self->mUnk08;
                m2 = v5;
            } else {
                m2 = v3;
            }
            m8 = m2;
            m10 = r0;
        }
        Pair2 p1 = Fn_Free(m8);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        self->mUnk08 = m10;
        self->mUnk04 = (u32)a1;
        m15 = r1;
        m16 = y1;
    } else {
        m15 = (u64)(u64)self;
        m16 = a1;
    }
    u64 m26;
    if ((u64)a1 == 0) {
        m26 = m15;
    } else {
        u64 m20;
        u64 l1 = m15;
        u64 l2 = m16;
        u64 l3 = a1;
        for (;;) {
            u32 v6 = self->mUnk00;
            u32 v7 = self->mUnk04;
            u32 m19;
            u64 m17;
            u64 m18;
            if ((s32)v6 >= (s32)v7) {
                u32 t4 = (u32)(v7 << 1);
                u32 t5 = (u32)((v7 == 0x0u) ? 0x4u : t4);
                u64 t6 = (u64)(s32)t5;
                Pair2 p2 = Fn_SlotParams_Reserve(self, t6);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v8 = self->mUnk00;
                m19 = v8;
                m17 = r2;
                m18 = y2;
            } else {
                m19 = v6;
                m17 = l1;
                m18 = l2;
            }
            u64 v9 = self->mUnk08;
            u32 t7 = (u32)(m19 + 0x1u);
            u64 t8 = (u64)(l3 - 0x1ull);
            self->mUnk00 = t7;
            u64 t9 = (u64)((u8*)v9) + ((u64)(s32)m19 << 2);
            At<f32>((void*)t9, 0x0) = f0;
            if (l3 != 0x1ull) {
                u64 nl1 = m17;
                u64 nl2 = m18;
                u64 nl3 = t8;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m20 = m17;
                break;
            }
        }
        m26 = m20;
    }
    return m26;
}
