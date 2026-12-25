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
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj566E54 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100566E54(Obj566E54* self, u64 a1) __asm__("Fn_7100566E54");

// 0x7100566E54
void Fn_7100566E54(Obj566E54* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 << 2);
        u64 m6;
        if (t0 == 0) {
            m6 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v2 == 0) {
            m9 = v1;
        } else {
            u64 t1 = (u64)(v2 << 2);
            u64 l0 = v1;
            u64 l1 = t1;
            u64 l2 = m6;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                u64 t2 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v3;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t2;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = self->mUnk08;
            m9 = v4;
        }
        if (m9 != 0) {
            u64 v5 = G_710182C358;
            u64 v6 = G_710182C348;
            u64 t3 = (u64)(m9 - v6);
            u64 t4 = (u64)(t3 >> 17);
            u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);
            u64 t6 = (u64)((u8*)v5) + t5;
            u64 v7 = At<u64>((void*)t6, 0x0);
            u64 v8 = G_710182C368;
            u64 t7 = (u64)((v7 == 0x0ull) ? v8 : v7);
            if (!(t7 == 0)) {
                u64 v9 = At<u64>((void*)t7, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x30);
                ((u64 (*)(u64, u64))v10)(t7, m9);
            }
        }
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
    }
    u64 v11 = (u64)(s32)self->mUnk14;
    if (!(v11 >= (u64)a1)) {
        u64 t8 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t9 = (u64)(t8 << 4);
        u64 m35;
        if (t9 == 0) {
            m35 = 0x0;
        } else {
            u64 r2 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);
            m35 = r2;
        }
        u64 v12 = self->mUnk18;
        u64 v13 = (u64)(s32)self->mUnk10;
        u64 m53;
        if ((u32)v13 != 0) {
            u64 t10 = (u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x50u);
            u64 l4 = v12;
            u64 l5 = m35;
            for (;;) {
                u64 v14 = At<u64>((void*)l4, 0x0);
                At<u64>((void*)l4, 0x0) = 0x0;
                At<u64>((void*)l5, 0x0) = v14;
                u32 v15 = At<u32>((void*)l4, 0x8);
                At<u32>((void*)l4, 0x8) = 0xFFFFFFFF;
                At<u32>((void*)l5, 0x8) = v15;
                u32 v16 = At<u32>((void*)l4, 0xC);
                At<u32>((void*)l4, 0xC) = 0xFFFFFFFF;
                At<u32>((void*)l5, 0xC) = v16;
                Pair2 p3 = Fn_memcpy((u8*)l5 + 0x10, (u8*)l4 + 0x10, 0x3C);
                u64 y3 = p3.y;
                if ((u8*)((u8*)l4 + 0x50) != (u8*)t10) {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x50;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x50;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u64 v17 = self->mUnk18;
            u64 v18 = (u64)(s32)self->mUnk10;
            u64 m49;
            if ((u32)v18 == 0) {
                m49 = v17;
            } else {
                u64 t11 = (u64)(v18 + (v18 << 2));
                u64 t12 = (u64)(t11 << 4);
                u64 l8 = v17;
                u64 l9 = t12;
                for (;;) {
                    u64 v19 = At<u64>((void*)l8, 0x0);
                    if (v19 != 0) {
                        At<u64>((void*)l8, 0x0) = 0x0;
                        u64 v20 = At<u64>((void*)v19, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x8);
                        Pair2 p4 = ((Pair2 (*)(u64))v21)(v19);
                        u64 y4 = p4.y;
                    }
                    u64 t13 = (u64)(l9 - 0x50ull);
                    if (l9 != 0x50ull) {
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x50;
                        u64 nl9 = t13;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v22 = self->mUnk18;
                m49 = v22;
            }
            m53 = m49;
        } else {
            m53 = v12;
        }
        if (m53 != 0) {
            u64 v23 = G_710182C358;
            u64 v24 = G_710182C348;
            u64 t14 = (u64)(m53 - v24);
            u64 t15 = (u64)(t14 >> 17);
            u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
            u64 t17 = (u64)((u8*)v23) + t16;
            u64 v25 = At<u64>((void*)t17, 0x0);
            u64 v26 = G_710182C368;
            u64 t18 = (u64)((v25 == 0x0ull) ? v26 : v25);
            if (!(t18 == 0)) {
                u64 v27 = At<u64>((void*)t18, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x30);
                ((u64 (*)(u64, u64))v28)(t18, m53);
            }
        }
        self->mUnk18 = m35;
        self->mUnk14 = (u32)a1;
    }
}
