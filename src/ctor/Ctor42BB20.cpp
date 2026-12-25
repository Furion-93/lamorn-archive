// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj42BB20 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init42BB20(Obj42BB20* self, u64 a1);

// 0x710042BB20
u64 Init42BB20(Obj42BB20* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m9;
    if (v0 >= (u64)a1) {
        m9 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 6);
        u64 t1 = (u64)(t0 - ((u64)a1 << 3));
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m8;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x38u);
            u64 l0 = (u64)(u64)(u8*)r0 + 0x28;
            u64 l1 = (u64)(u64)(u8*)v1 + 0x28;
            for (;;) {
                u64 v3 = At<u64>((void*)l1, -0x28);
                u64 v4 = At<u64>((void*)l1, -0x20);
                u32 v5 = At<u32>((void*)l1, -0x18);
                At<u64>((void*)l0, -0x28) = v3;
                At<u64>((void*)l0, -0x20) = v4;
                At<u32>((void*)l0, -0x18) = v5;
                u32 v6 = (u32)At<u8>((void*)l1, 0x8);
                At<u8>((void*)l0, 0x8) = (u8)v6;
                u32 v7 = (u32)At<u8>((void*)l1, 0x8);
                if (!(v7 == 0)) {
                    u64 v8 = At<u64>((void*)l1, -0x10);
                    At<u64>((void*)l1, -0x10) = 0x0;
                    At<u64>((void*)l0, -0x10) = v8;
                    u32 v9 = (u32)At<u8>((void*)l1, -0x8);
                    At<u8>((void*)l1, -0x8) = 0x0;
                    At<u8>((void*)l0, -0x8) = (u8)v9;
                    u64 v10 = At<u64>((void*)l1, 0x0);
                    At<u64>((void*)l1, 0x0) = 0x0;
                    At<u64>((void*)l0, 0x0) = v10;
                }
                if ((u8*)((u8*)l1 + 0x10) != (u8*)t2) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x38;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x38;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v11 = self->mUnk08;
            u64 v12 = (u64)(s32)self->mUnk00;
            u64 m7;
            if ((u32)v12 == 0) {
                m7 = v11;
            } else {
                u64 t3 = (u64)(v12 << 6);
                u64 t4 = (u64)(t3 - (v12 << 3));
                u64 l2 = v11;
                u64 l3 = (u64)(u64)(u8*)v11 + 0x18;
                u64 l4 = t4;
                for (;;) {
                    u32 v13 = (u32)At<u8>((void*)l3, 0x18);
                    u64 m4;
                    if (v13 == 0) {
                        m4 = l2;
                    } else {
                        u64 r1 = Fn_7100019F00(l3);
                        m4 = r1;
                    }
                    u64 t5 = (u64)(l4 - 0x38ull);
                    if (l4 != 0x38ull) {
                        u64 nl2 = m4;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x38;
                        u64 nl4 = t5;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v14 = self->mUnk08;
                m7 = v14;
            }
            m8 = m7;
        } else {
            m8 = v1;
        }
        u64 r2 = Fn_Free(m8);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m9 = r2;
    }
    return m9;
}
