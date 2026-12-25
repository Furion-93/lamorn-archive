// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5EB6C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init5EB6C(Obj5EB6C* self, u64 a1, u8* a2);

// 0x710005EB6C
u64 Init5EB6C(Obj5EB6C* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 3);
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v2;
    u64 t3 = (u64)(s32)v1;
    u32 t4 = (u32)(v1 + 0x1u);
    u64 t5 = (u64)(t3 + 0x1ull);
    u64 m17;
    if ((t4 > (u32)t2) ? t5 <= t2 : 1) {
        m17 = v0;  // cold
    } else {
        u32 t6 = (u32)((u32)t2 << 1);
        u32 t7 = (u32)((t6 > 0x1u) ? t6 : 0x0u + 1);
        u64 t8 = (u64)(s32)t7;
        u64 l0 = t8;
        for (;;) {
            u64 t9 = (u64)(l0 << 1);
            if (l0 < t5) {
                l0 = t9;
                continue;
            } else {
                break;
            }
        }
        u64 t10 = (u64)(l0 << 3);
        u32 m4;
        u64 m5;
        u64 m3;
        u64 m2;
        if (t10 == 0) {
            m4 = v1;  // cold
            m5 = t3;  // cold
            m3 = 0x0;  // cold
            m2 = v0;  // cold
        } else {
            u64 r0 = Fn__ZnamPKcPv(t10, G_71013B3A56, 0x0);
            u32 v3 = self->mUnk00;
            u64 t11 = (u64)(s32)v3;
            u64 v4 = self->mUnk08;
            m4 = v3;
            m5 = t11;
            m3 = r0;
            m2 = v4;
        }
        u64 m8;
        if (m4 == 0) {
            m8 = m2;
        } else {
            u64 t12 = (u64)(m5 << 3);
            u64 l1 = m2;
            u8* l3 = (u8*)(m3);
            u8* e2 = (u8*)((u64)(l3 + (t12)));
            for (;;) {
                u64 v5 = At<u64>((void*)l1, 0x0);
                At<u64>(l3, 0x0) = v5;
                u8* nl3 = l3 + 0x8;
                if (nl3 != e2) {
                    u64 nl1 = (u64)((u64)l1 + 0x8);
                    l1 = nl1;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = self->mUnk08;
            m8 = v6;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);  // warm 1
        }
        self->mUnk08 = m3;
        self->mUnk04 = (u32)l0;
        m17 = m3;
    }
    u64 t19 = (u64)(~t1);
    u64 m20;
    if ((s64)(u64)(t19 + t3) < 0) {
        m20 = m17;
    } else {
        u64 l4 = t3;
        for (;;) {
            u64 v13 = self->mUnk08;
            u64 t20 = (u64)&((u64*)(v13))[l4];
            u64 v14 = At<u64>((void*)t20, -0x8);
            At<u64>((void*)t20, 0x0) = v14;
            if (t1 != (u64)((u64)l4 - 0x1)) {
                l4 = (u64)((u64)l4 - 0x1);
                continue;
            } else {
                break;
            }
        }
        u64 v15 = self->mUnk08;
        m20 = v15;
    }
    u64 v16 = At<u64>(a2, 0x0);
    u64 t21 = (u64)&((u64*)(m20))[t1];
    At<u64>((void*)t21, 0x0) = v16;
    u32 v17 = self->mUnk00;
    u32 t22 = (u32)(v17 + 0x1u);
    self->mUnk00 = t22;
    u64 v18 = self->mUnk08;
    u64 t23 = (u64)&((u64*)(v18))[t1];
    return t23;
}
