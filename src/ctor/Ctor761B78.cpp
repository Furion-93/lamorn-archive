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
extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj761B78 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100761B78(Obj761B78* self, u64 a1) __asm__("Fn_7100761B78");

// 0x7100761B78
u64 Fn_7100761B78(Obj761B78* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m14;
    if (v0 >= (u64)a1) {
        m14 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 4);
        Pair2 p0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m9;
        u64 m8;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v1 + (v2 << 4));  // warm 1
            u64 l0 = v1;  // warm 1
            u64 l1 = r0;  // warm 1
            for (;;) {  // warm 1
                u64 v3 = At<u64>((void*)l0, 0x0);  // warm 1
                At<u64>((void*)l0, 0x0) = 0x0;  // warm 1
                At<u64>((void*)l1, 0x0) = v3;  // warm 1
                u64 v4 = At<u64>((void*)l0, 0x8);  // warm 1
                At<u64>((void*)l1, 0x8) = v4;  // warm 1
                if ((u8*)((u64)l0 + 0x10) != (u8*)t1) {  // warm 1
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // warm 1
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    continue;  // warm 1
                } else {  // warm 1
                    break;  // warm 1
                }
            }
            u64 v5 = self->mUnk08;  // warm 1
            u64 v6 = (u64)(s32)self->mUnk00;  // warm 1
            u64 m7;  // warm 1
            u64 m6;  // warm 1
            if ((u32)v6 == 0) {  // warm 1
                m7 = v5;  // warm 1
                m6 = y0;  // warm 1
            } else {  // warm 1
                u64 t2 = (u64)(v6 << 4);  // warm 1
                u64 m4;  // warm 1
                u64 l2 = v5;  // warm 1
                u64 l3 = t2;  // warm 1
                for (;;) {  // warm 1
                    u64 v7 = At<u64>((void*)l2, 0x0);  // warm 1
                    u64 m3;  // warm 1
                    if (v7 != 0) {  // warm 1
                        At<u64>((void*)l2, 0x0) = 0x0;  // warm 1
                        u64 v8 = G_710182C348;  // warm 1
                        u64 v9 = At<u64>(G_710182C358, 0);  // warm 1
                        u64 t3 = (u64)(v7 - v8);  // warm 1
                        u64 t4 = (u64)(t3 >> 17);  // warm 1
                        u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);  // warm 1
                        u64 t6 = (u64)((u8*)v9) + t5;  // warm 1
                        u64 v10 = At<u64>((void*)t6, 0x0);  // warm 1
                        u64 v11 = At<u64>(G_710182C358, 0x10);  // warm 1
                        u64 t7 = (u64)((v10 == 0x0ull) ? v11 : v10);  // warm 1
                        u64 m2;  // warm 1
                        if (t7 == 0) {  // warm 1
                            m2 = v7;  // warm 1
                        } else {  // warm 1
                            u64 v12 = At<u64>((void*)t7, 0x0);  // warm 1
                            u64 v13 = At<u64>((void*)v12, 0x30);  // warm 1
                            Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(t7, v7);  // warm 1
                            u64 r1 = p1.x;  // warm 1
                            u64 y1 = p1.y;  // warm 1
                            m2 = y1;  // warm 1
                        }
                        m3 = m2;  // warm 1
                    } else {  // warm 1
                        m3 = v7;  // warm 1
                    }
                    u64 t8 = (u64)(l3 - 0x10ull);  // warm 1
                    if (l3 != 0x10ull) {  // warm 1
                        u64 nl2 = (u64)((u64)l2 + 0x10);
                        u64 nl3 = t8;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {  // warm 1
                        m4 = m3;  // warm 1
                        break;  // warm 1
                    }
                }
                u64 v14 = self->mUnk08;  // warm 1
                m7 = v14;  // warm 1
                m6 = m4;  // warm 1
            }
            m9 = m7;  // warm 1
            m8 = m6;  // warm 1
        } else {
            m9 = v1;
            m8 = y0;
        }
        u64 r2 = Fn_Free(m9);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m14 = r2;
    }
    return m14;
}
