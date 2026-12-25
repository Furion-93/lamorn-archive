// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_b5_Dtor3E2440(u64) __asm__("_ZN2b510Dtor3E2440D1Ev");

struct Obj3E28C0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init3E28C0(Obj3E28C0* self, u64 a1);

// 0x71003E28C0
u64 Init3E28C0(Obj3E28C0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m8;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = (u64)(t0 << 3);
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m6;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 l0 = r0;
            u64 l1 = v1;
            for (;;) {
                u64 v3 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l0, 0x0) = v3;
                u64 v4 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l0, 0x8) = v4;
                u64 v5 = At<u64>((void*)l1, 0x10);
                At<u64>((void*)l0, 0x10) = v5;
                At<void*>((void*)l1, 0x0) = G_71013BF994;
                At<u64>((void*)l1, 0x8) = 0x0;
                At<u64>((void*)l1, 0x10) = 0x0;
                u32 v6 = At<u32>((void*)l1, 0x18);
                At<u32>((void*)l0, 0x18) = v6;
                u32 v7 = At<u32>((void*)l1, 0x1C);
                At<u32>((void*)l0, 0x1C) = v7;
                u64 v8 = At<u64>((void*)l1, 0x20);
                At<u64>((void*)l0, 0x20) = v8;
                At<u64>((void*)l1, 0x18) = 0x0;
                At<u64>((void*)l1, 0x20) = 0x0;
                if ((u64)(u64)((u8*)l1 + 0x28) != t2) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x28;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v9 = self->mUnk08;
            u64 v10 = (u64)(s32)self->mUnk00;
            u64 m3;
            if ((u32)v10 == 0) {
                m3 = v9;
            } else {
                u64 t3 = (u64)(v10 + (v10 << 2));
                u64 t4 = (u64)(t3 << 3);
                u64 l2 = v1;
                u64 l3 = v9;
                u64 l4 = t4;
                for (;;) {
                    u64 r1 = Fn_b5_Dtor3E2440(l3);
                    u64 t5 = (u64)(l4 - 0x28ull);
                    if (l4 != 0x28ull) {
                        u64 nl2 = r1;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x28;
                        u64 nl4 = t5;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v11 = self->mUnk08;
                m3 = v11;
            }
            m6 = m3;
        } else {
            m6 = v1;
        }
        u64 r2 = Fn_Free(m6);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m8 = r2;
    } else {
        m8 = (u64)(u64)self;
    }
    return m8;
}
