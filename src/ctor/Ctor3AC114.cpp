// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763C0[] __asm__("g_71017763C0");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3AC114 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init3AC114(Obj3AC114* self, u64 a1);

// 0x71003AC114
u64 Init3AC114(Obj3AC114* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m18;
    if (v0 >= (u64)a1) {
        m18 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = (u64)(t0 << 3);
        u64 m2;
        u64 m0;
        if (t1 == 0) {
            m2 = 0x0;
            m0 = t1;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m2 = r0;
            m0 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m13;
        u64 m12;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);  // cold
            u64 l0 = v1;  // cold
            u64 l1 = m2;  // cold
            for (;;) {  // cold
                At<void*>((void*)l1, 0x0) = G_7101776380;  // cold
                u64 v3 = At<u64>((void*)l0, 0x8);  // cold
                At<u64>((void*)l1, 0x8) = v3;  // cold
                u64 v4 = At<u64>((void*)l0, 0x10);  // cold
                At<u64>((void*)l1, 0x10) = v4;  // cold
                for (;;) {  // cold
                    u32 t3 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);  // cold
                    u32 t4 = (u32)(t3 + 0x1u);  // cold
                    u32 t5 = t3;  // cold
                    u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                    if (t6 != 0) {  // cold
                        continue;  // cold
                    } else {  // cold
                        break;  // cold
                    }
                }
                u64 v5 = At<u64>((void*)l0, 0x18);  // cold
                At<void*>((void*)l1, 0x0) = G_71017763C0;  // cold
                At<u64>((void*)l1, 0x18) = v5;  // cold
                u32 v6 = At<u32>((void*)l0, 0x20);  // cold
                At<u32>((void*)l1, 0x20) = v6;  // cold
                if ((u64)(u64)((u8*)l0 + 0x28) != t2) {  // cold
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x28;  // cold
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {  // cold
                    break;  // cold
                }
            }
            u64 v7 = self->mUnk08;  // cold
            u64 v8 = (u64)(s32)self->mUnk00;  // cold
            u64 m11;  // cold
            u64 m10;  // cold
            if ((u32)v8 == 0) {  // cold
                m11 = v7;  // cold
                m10 = m0;  // cold
            } else {  // cold
                u64 t7 = (u64)(v8 + (v8 << 2));  // cold
                u64 t8 = (u64)(t7 << 3);  // cold
                u64 m8;  // cold
                u64 l3 = v7;  // cold
                u64 l4 = t8;  // cold
                u64 l5 = v7;  // cold
                for (;;) {  // cold
                    u64 v9 = At<u64>((void*)l5, 0x0);  // cold
                    u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                    u64 r1 = ((u64 (*)(u64, u64))v10)(l3, l3);  // cold
                    u64 t9 = (u64)(l4 - 0x28ull);  // cold
                    if (l4 != 0x28ull) {  // cold
                        u64 nl3 = (u64)(u64)(u8*)l5 + 0x28;  // cold
                        u64 nl4 = t9;  // cold
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x28;  // cold
                        l3 = nl3;  // cold
                        l4 = nl4;  // cold
                        l5 = nl5;  // cold
                        continue;  // cold
                    } else {  // cold
                        m8 = r1;  // cold
                        break;  // cold
                    }
                }
                u64 v11 = self->mUnk08;  // cold
                m11 = v11;  // cold
                m10 = m8;  // cold
            }
            m13 = m11;  // cold
            m12 = m10;  // cold
        } else {
            m13 = v1;
            m12 = m0;
        }
        u64 m16;
        if (m13 != 0) {
            u64 t14 = (u64)HeapOwner((void*)m13);  // warm 1
            u64 m14;  // warm 1
            if (t14 == 0) {  // warm 1
                m14 = t14;
            } else {  // warm 1
                u64 v16 = At<u64>((void*)t14, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x30);
                u64 r2 = ((u64 (*)(u64, u64))v17)(t14, m13);
                m14 = r2;
            }
            m16 = m14;  // warm 1
        } else {
            m16 = m12;
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m18 = m16;
    }
    return m18;
}
