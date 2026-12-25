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

struct Obj73D4F4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710073D4F4(Obj73D4F4* self, u64 a1) __asm__("Fn_710073D4F4");

// 0x710073D4F4
u64 Fn_710073D4F4(Obj73D4F4* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m17;
    if (v0 >= (u64)a1) {
        m17 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = (u64)(t0 << 3);
        Pair2 p0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m11;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 l0 = v1;
            u64 l1 = r0;
            bool again;
#pragma nounroll
            do {  // warm
                u64 nl0 = (u64)((u64)l0 + 0x28);  // warm
                u64 nl1 = (u64)((u64)l1 + 0x28);  // warm
                u64 v3 = At<u64>((void*)l0, 0x0);  // warm
                u64 v4 = At<u64>((void*)l0, 0x8);  // warm
                At<u64>((void*)l1, 0x0) = v3;  // warm
                At<u64>((void*)l1, 0x8) = v4;  // warm
                u32 v5 = (u32)At<u8>((void*)l0, 0x10);  // warm
                At<u8>((void*)l1, 0x10) = (u8)v5;  // warm
                u64 v6 = At<u64>((void*)l0, 0x18);  // warm
                At<u64>((void*)l1, 0x18) = v6;  // warm
                At<u8>((void*)l0, 0x10) = 0x0;  // warm
                u32 v7 = At<u32>((void*)l0, 0x20);  // warm
                At<u32>((void*)l1, 0x20) = v7;  // warm
                again = (u8*)((u64)l0 + 0x28) != (u8*)t2;  // warm
                l0 = nl0;  // warm
                l1 = nl1;  // warm
            } while (again);  // warm
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m9;
            if ((u32)v9 == 0) {
                m9 = v8;
            } else {
                u64 t3 = (u64)(v9 + (v9 << 2));
                u64 t4 = (u64)(t3 << 3);
                u64 l2 = v8;
                u64 l3 = y0;
                u64 l4 = t4;
                u64 l5 = (u64)((u64)v8 + 0x18);
                for (;;) {  // warm
                    u64 nl5 = (u64)((u64)l5 + 0x28);  // warm 10
                    u32 v10 = (u32)At<u8>((void*)l5, -0x8);  // warm 10
                    u64 m4;  // warm 10
                    u64 m5;  // warm 10
                    if (v10 != 0) {  // warm 10
                        u64 v11 = At<u64>((void*)l5, 0x0);  // warm 10
                        u64 m2;  // warm 10
                        u64 m3;  // warm 10
                        if (v11 == 0) {  // warm 10
                            m2 = v11;  // warm 10
                            m3 = l3;  // warm 10
                        } else {
                            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 10
                            u64 v13 = At<u64>((void*)v12, 0x8);  // warm 10
                            Pair2 p1 = ((Pair2 (*)(u64))v13)(v11);  // warm 10
                            u64 r1 = p1.x;  // warm 10
                            u64 y1 = p1.y;  // warm 10
                            m2 = r1;  // warm 10
                            m3 = y1;  // warm 10
                        }
                        m4 = m2;  // warm 10
                        m5 = m3;  // warm 10
                    } else {
                        m4 = l2;  // warm 10
                        m5 = l3;  // warm 10
                    }
                    u64 t5 = (u64)(l4 - 0x28ull);  // warm 10
                    if (l4 == 0x28ull) {  // warm 10
                        break;  // warm 10
                    } else {
                        u64 nl2 = m4;  // warm 10
                        u64 nl3 = m5;  // warm 10
                        u64 nl4 = t5;  // warm 10
                        l2 = nl2;  // warm 10
                        l3 = nl3;  // warm 10
                        l4 = nl4;  // warm 10
                        l5 = nl5;  // warm 10
                        continue;  // warm 10
                    }
                }
                u64 v14 = self->mUnk08;
                m9 = v14;
            }
            m11 = m9;
        } else {
            m11 = v1;
        }
        u64 r2 = Fn_Free(m11);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m17 = r2;
    }
    return m17;
}
