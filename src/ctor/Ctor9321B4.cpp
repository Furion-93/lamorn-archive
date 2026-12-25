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
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj9321B4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009321B4(Obj9321B4* self, u64 a1) __asm__("Fn_71009321B4");

// 0x71009321B4
u64 Fn_71009321B4(Obj9321B4* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m28;
    if (v0 >= (u64)a1) {
        m28 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));  // cold
        u64 t1 = (u64)(t0 << 3);  // cold
        u64 m2;  // cold
        if (t1 == 0) {  // cold
            m2 = 0x0;  // cold
        } else {  // cold
            Pair2 p0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            m2 = r0;
        }
        u64 v1 = self->mUnk08;  // cold
        u64 v2 = (u64)(s32)self->mUnk00;  // cold
        u64 m23;  // cold
        if ((u32)v2 == 0) {  // cold
            m23 = v1;
        } else {  // cold
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 l0 = v1;
            u64 l1 = m2;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                At<u32>((void*)l1, 0x0) = v3;
                u64 v4 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v4;
                u64 v5 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v5;
                __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v6 = (u32)At<u8>((void*)l0, 0x18);
                At<u8>((void*)l1, 0x18) = (u8)v6;
                u64 v7 = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l1, 0x20) = v7;
                At<u8>((void*)l0, 0x18) = 0x0;
                if ((u64)((u64)l0 + 0x28) != t2) {
                    u64 nl0 = (u64)((u64)l0 + 0x28);
                    u64 nl1 = (u64)((u64)l1 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m20;
            if ((u32)v9 == 0) {
                m20 = v8;
            } else {
                u64 t7 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x28u);
                u64 l4 = v8;
                for (;;) {
                    u64 nl4 = (u64)((u64)l4 + 0x28);
                    u32 v10 = (u32)At<u8>((void*)l4, 0x18);
                    if (v10 != 0) {
                        u64 v11 = At<u64>((void*)l4, 0x20);  // warm 300
                        if (!(v11 == 0)) {  // warm 300
                            u64 v12 = At<u64>((void*)v11, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x8);
                            Pair2 p1 = ((Pair2 (*)(u64))v13)(v11);
                            u64 y1 = p1.y;
                        }
                    }
                    u64 v14 = At<u64>((void*)l4, 0x10);
                    u32 m13;
                    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m13 = t9;
                    if ((s32)m13 <= (s32)0x0u) {
                        u64 v15 = At<u64>((void*)l4, 0x10);
                        u64 v16 = At<u64>((void*)v15, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x8);
                        Pair2 p2 = ((Pair2 (*)(u64))v17)(v15);
                        u64 y2 = p2.y;
                    }
                    if ((u64)((u64)l4 + 0x28) != t7) {
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v18 = self->mUnk08;
                m20 = v18;
            }
            m23 = m20;
        }
        u64 r3 = Fn_Free(m23);  // cold
        self->mUnk08 = m2;  // cold
        self->mUnk04 = (u32)a1;  // cold
        m28 = r3;  // cold
    }
    return m28;
}
