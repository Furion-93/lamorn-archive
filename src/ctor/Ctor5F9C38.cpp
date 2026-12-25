// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_ReservePodItems5F9DBC(void*, u64) __asm__("_Z21ReservePodItems5F9DBCP12PodItemArrayILm136EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj5F9C38 {
    u8 mPad0[0x23630];
    u32 mUnk23630;  // 0x23630
    u32 mUnk23634;  // 0x23634
    u64 mUnk23638;  // 0x23638
};

u64 Init5F9C38(Obj5F9C38* self, u64 a1);

// 0x71005F9C38
u64 Init5F9C38(Obj5F9C38* self, u64 a1) {
    u32 v0 = self->mUnk23630;
    u32 v1 = self->mUnk23634;
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)(s32)v0;
    u64 t2 = (u64)(t1 + 0x1ull);
    u32 m19;
    u64 m18;
    if (t2 > t0) {
        u32 t3 = (u32)((u32)t0 << 1);
        u32 t4 = (u32)((t3 > 0x1u) ? t3 : 0x0u + 1);
        u64 t5 = (u64)(s32)t4;
        u64 l0 = t5;
        for (;;) {
            u64 t6 = (u64)(l0 << 1);
            if (l0 < t2) {
                l0 = t6;
                continue;
            } else {
                break;
            }
        }
        u64 t7 = (u64)(l0 + (l0 << 4));
        u64 t8 = (u64)(t7 << 3);
        u32 m4;
        u64 m5;
        u64 m3;
        if (t8 == 0) {
            m4 = v0;
            m5 = t1;
            m3 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t8, G_71013B3A56, 0x0);
            u32 v2 = self->mUnk23630;
            u64 t9 = (u64)(s32)v2;
            m4 = v2;
            m5 = t9;
            m3 = r0;
        }
        u64 v3 = self->mUnk23638;
        u64 m11;
        if (m4 != 0) {
            u64 t10 = (u64)(m5 + (m5 << 4));
            u64 t11 = (u64)(t10 << 3);
            u64 l2 = v3;
            u64 l3 = m3;
            u64 l4 = t11;
            for (;;) {
                Fn_memcpy(l3, l2, 0x88);
                u64 t12 = (u64)(l4 - 0x88ull);
                if (l4 != 0x88ull) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x88;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x88;
                    u64 nl4 = t12;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = self->mUnk23638;
            m11 = v4;
        } else {
            m11 = v3;
        }
        if (m11 != 0) {
            HeapFree((void*)m11);
        }
        u32 v11 = self->mUnk23630;
        self->mUnk23638 = m3;
        self->mUnk23634 = (u32)l0;
        m19 = v11;
        m18 = l0;
    } else {
        m19 = v0;
        m18 = t0;
    }
    u32 m22;
    if ((s32)m19 >= (s32)(u32)m18) {
        u32 t18 = (u32)((u32)m18 << 1);
        u32 t19 = (u32)(((u32)m18 == 0x0u) ? 0x4u : t18);
        u64 t20 = (u64)(s32)t19;
        Fn_ReservePodItems5F9DBC((u8*)self + 0x23630, t20);
        u32 v12 = self->mUnk23630;
        m22 = v12;
    } else {
        m22 = m19;
    }
    u64 v13 = self->mUnk23638;
    u32 t21 = (u32)(m22 + 0x1u);
    self->mUnk23630 = t21;
    u64 t22 = (u64)(v13 + (u64)(s64)(s32)m22 * (u64)(s64)(s32)0x88u);
    return Fn_memcpy(t22, a1, 0x88);
}
