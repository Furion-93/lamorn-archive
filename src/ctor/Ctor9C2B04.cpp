// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_710041D920(u64) __asm__("Fn_710041D920");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj9C2B04 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009C2B04(Obj9C2B04* self, u64 a1) __asm__("Fn_71009C2B04");

// 0x71009C2B04
u64 Fn_71009C2B04(Obj9C2B04* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m15;
    if (v0 >= (u64)a1) {
        m15 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = (u64)(t0 << 3);
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m14;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 l0 = v1;
            u64 l1 = r0;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v3;
                u64 v4 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v4;
                u64 v5 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v5;
                if (v4 != 0) {
                    for (;;) {
                        u32 t3 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t4 = (u32)(t3 + 0x1u);
                        u32 t5 = t3;
                        u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t6 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v6 = At<u32>((void*)l0, 0x18);
                At<u32>((void*)l1, 0x18) = v6;
                u64 v7 = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l1, 0x20) = v7;
                if ((u8*)((u8*)l0 + 0x28) == (u8*)t2) {
                    break;
                } else {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x28;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m11;
            if ((u32)v9 == 0) {
                m11 = v8;
            } else {
                u64 t7 = (u64)(v9 + (v9 << 2));
                u64 t8 = (u64)(t7 << 3);
                u64 l2 = v8;
                u64 l3 = t8;
                for (;;) {
                    Fn_710041D920(l2);
                    u64 t9 = (u64)(l3 - 0x28ull);
                    if (l3 != 0x28ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x28;
                        u64 nl3 = t9;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v10 = self->mUnk08;
                m11 = v10;
            }
            m14 = m11;
        } else {
            m14 = v1;
        }
        u64 r2 = Fn_Free(m14);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m15 = r2;
    }
    return m15;
}
