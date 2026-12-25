// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_7100388878(void*, u64) __asm__("Fn_7100388878");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj387794 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u32 Init387794(Obj387794* self, u64 a1);

// 0x7100387794
u32 Init387794(Obj387794* self, u64 a1) {
    u32 v0 = self->mUnk10;
    u64 m25;
    u64 m24;
    if (v0 != 0) {
        u64 v1 = self->mUnk18;
        u32 t0 = (u32)(v0 - 0x1u);
        u64 t1 = (u64)((u8*)v1) + ((u64)(s32)t0 << 2);
        u64 v2 = (u64)(s32)At<u32>((void*)t1, 0x0);
        self->mUnk10 = t0;
        u64 v3 = self->mUnk08;
        u64 t2 = (u64)(v3 + (v2 << 3));
        m25 = t2;
        m24 = v2;
    } else {
        u32 v4 = self->mUnk00;
        u32 v5 = self->mUnk04;
        u64 t3 = (u64)(s32)v5;
        u64 t4 = (u64)(s32)v4;
        u64 t5 = (u64)(t4 + 0x1ull);
        u32 m18;
        u64 m17;
        if (t5 > t3) {
            u32 t6 = (u32)((u32)t3 << 1);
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
            u32 m5;
            u64 m4;
            u64 m3;
            if (t10 == 0) {
                m5 = v4;
                m4 = t4;
                m3 = 0x0;
            } else {
                u64 r0 = Fn__ZnamPKcPv(t10, G_71013B3A56, 0x0);
                u32 v6 = self->mUnk00;
                u64 t11 = (u64)(s32)v6;
                m5 = v6;
                m4 = t11;
                m3 = r0;
            }
            u64 v7 = self->mUnk08;
            u64 m8;
            if (m5 == 0) {
                m8 = v7;
            } else {
                u64 t12 = (u64)(m4 << 3);
                u64 l1 = v7;
                u64 l2 = t12;
                u64 l3 = m3;
                for (;;) {
                    u64 v8 = At<u64>((void*)l1, 0x0);
                    u64 t13 = (u64)(l2 - 0x8ull);
                    At<u64>((void*)l3, 0x0) = v8;
                    if (l2 != 0x8ull) {
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                        u64 nl2 = t13;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v9 = self->mUnk08;
                m8 = v9;
            }
            if (m8 != 0) {
                HeapFreeSel((void*)m8);  // inline HeapFreeSel
            }
            u32 v16 = self->mUnk00;
            self->mUnk08 = m3;
            self->mUnk04 = (u32)l0;
            m18 = v16;
            m17 = l0;
        } else {
            m18 = v4;
            m17 = t3;
        }
        u32 m21;
        if ((s32)m18 >= (s32)(u32)m17) {
            u32 t19 = (u32)((u32)m17 << 1);
            u32 t20 = (u32)(((u32)m17 == 0x0u) ? 0x4u : t19);
            u64 t21 = (u64)(s32)t20;
            Fn_7100388878(self, t21);
            u32 v17 = self->mUnk00;
            m21 = v17;
        } else {
            m21 = m18;
        }
        u64 v18 = self->mUnk08;
        u32 t22 = (u32)(m21 + 0x1u);
        self->mUnk00 = t22;
        u64 t23 = (u64)(v18 + ((u64)(s32)m21 << 3));
        m25 = t23;
        m24 = (u64)v4;
    }
    At<u64>((void*)m25, 0x0) = a1;
    return (u32)m24;
}
