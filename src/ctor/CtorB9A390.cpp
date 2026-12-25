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
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB9A390 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void InitB9A390(ObjB9A390* self, u64 a1);

// 0x7100B9A390
void InitB9A390(ObjB9A390* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)((u64)a1 + (u64)(s32)v0);
    u64 m23;
    if (t1 > t0) {
        u64 t2 = (u64)(t1 << 4);
        u32 m3;
        u64 m4;
        u64 m2;
        u64 m1;
        if (t2 == 0) {
            u64 t3 = (u64)(s32)v0;
            m3 = v0;
            m4 = t3;
            m2 = 0x0;
            m1 = a1;
        } else {
            Pair2 p0 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u32 v2 = self->mUnk00;
            u64 t4 = (u64)(s32)v2;
            m3 = v2;
            m4 = t4;
            m2 = r0;
            m1 = y0;
        }
        u64 v3 = self->mUnk08;
        u64 m20;
        if (m3 == 0) {
            m20 = v3;
        } else {
            u64 t5 = (u64)(v3 + (m4 << 4));
            u64 v4 = (u64)Got_7101822E08;
            u64 l0 = v3;
            u64 l1 = m2;
            for (;;) {
                u64 v5 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v5;
                u64 v6 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v6;
                At<u64>((void*)l0, 0x0) = 0x0;
                At<u64>((void*)l0, 0x8) = v4;
                for (;;) {
                    u32 t6 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t7 = (u32)(t6 + 0x1u);
                    u32 t8 = t6;
                    u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t9 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l0 + 0x10) != t5) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk08;
            u64 v8 = (u64)(s32)self->mUnk00;
            u64 m17;
            if ((u32)v8 == 0) {
                m17 = v7;
            } else {
                u64 t10 = (u64)(v7 + (v8 << 4));
                u64 l2 = v7;
                u64 l3 = m1;
                u64 l4 = t10;
                for (;;) {
                    u64 v9 = At<u64>((void*)l2, 0x8);
                    u32 m9;
                    for (;;) {
                        u32 t11 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t12 = (u32)(t11 - 0x1u);
                        u32 t13 = t11;
                        u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t14 != 0) {
                            continue;
                        } else {
                            m9 = t12;
                            break;
                        }
                    }
                    u64 m11;
                    u64 m13;
                    u64 m12;
                    if ((s32)m9 <= (s32)0x0u) {
                        At<u64>(frame, 0x28) = l4;
                        u64 v10 = At<u64>((void*)l2, 0x8);
                        u64 v11 = At<u64>((void*)v10, 0x0);
                        At<u64>(frame, 0x8) = l2;
                        u64 v12 = At<u64>((void*)v11, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64))v12)(v10);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        u64 v13 = At<u64>(frame, 0x28);
                        u64 v14 = At<u64>(frame, 0x8);
                        m11 = v14;
                        m13 = v13;
                        m12 = y1;
                    } else {
                        m11 = l2;
                        m13 = l4;
                        m12 = l3;
                    }
                    if ((u64)(u64)((u8*)m11 + 0x10) != m13) {
                        u64 nl2 = (u64)(u64)(u8*)m11 + 0x10;
                        u64 nl3 = m12;
                        u64 nl4 = m13;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v15 = self->mUnk08;
                m17 = v15;
            }
            m20 = m17;
        }
        u64 r2 = Fn_Free(m20);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)t1;
        m23 = r2;
    } else {
        m23 = (u64)(u64)self;
    }

}
