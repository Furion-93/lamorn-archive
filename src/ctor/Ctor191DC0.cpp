// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_ReserveHeapU16(void*, u64) __asm__("_Z14ReserveHeapU16P12PolicyVectorIt16HeapInlinePolicyEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj191DC0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init191DC0(Obj191DC0* self, u64 a1, u64 a2);

// 0x7100191DC0
void Init191DC0(Obj191DC0* self, u64 a1, u64 a2) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 t0 = (u64)((u64)a2 - (u64)a1);
    self->mUnk00 = 0x0;
    if (v0 < (u64)((s64)t0 >> 1)) {
        u64 m8;
        u64 m9;
        if ((u64)a2 == (u64)a1) {
            u64 v1 = self->mUnk08;
            m8 = v1;
            m9 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            u64 v2 = (u64)(s32)self->mUnk00;
            u64 v3 = self->mUnk08;
            u64 m1;
            if ((u32)v2 != 0) {
                u64 t1 = (u64)(v2 << 1);
                u64 l0 = 0x0;
                for (;;) {
                    u64 t2 = (u64)((u8*)v3) + l0;
                    u32 v4 = (u32)At<u16>((void*)t2, 0x0);
                    u64 t3 = (u64)((u8*)r0) + l0;
                    At<u16>((void*)t3, 0x0) = (u16)v4;
                    if (t1 != (u64)(u64)((u8*)l0 + 0x2)) {
                        l0 = (u64)(u64)(u8*)l0 + 0x2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v5 = self->mUnk08;
                m1 = v5;
            } else {
                m1 = v3;
            }
            m8 = m1;
            m9 = r0;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);
        }
        u64 t9 = (u64)(t0 >> 1);
        self->mUnk08 = m9;
        self->mUnk04 = (u32)t9;
    }
    u64 l3 = a1;
    for (;;) {
        if (l3 == (u64)a2) {
            break;
        } else {
            u32 v12 = self->mUnk00;
            u32 v13 = self->mUnk04;
            u32 m31;
            if ((s32)v12 >= (s32)v13) {
                u32 t10 = (u32)(v13 << 1);
                u32 t11 = (u32)((v13 == 0x0u) ? 0x4u : t10);
                u64 t12 = (u64)(s32)t11;
                Pair2 p2 = Fn_ReserveHeapU16(self, t12);
                u64 y2 = p2.y;
                u32 v14 = self->mUnk00;
                m31 = v14;
            } else {
                m31 = v12;
            }
            u32 t13 = (u32)(m31 + 0x1u);
            u64 v15 = self->mUnk08;
            self->mUnk00 = t13;
            u32 v16 = (u32)At<u16>((void*)l3, 0x0);
            u64 t14 = (u64)((u8*)v15) + ((u64)(s32)m31 << 1);
            At<u16>((void*)t14, 0x0) = (u16)v16;
            u64 nl3 = (u64)(u64)(u8*)l3 + 0x2;
            l3 = nl3;
            continue;
        }
    }
}
