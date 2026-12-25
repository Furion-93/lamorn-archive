// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj6D59D4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Fn_71006D59D4(Obj6D59D4* self) __asm__("Fn_71006D59D4");

// 0x71006D59D4
u64 Fn_71006D59D4(Obj6D59D4* self) {
    u64 v0 = self->mUnk18;
    u64 m10;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t0 = (u64)(v0 - v1);  // warm 1
        u64 v2 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 t1 = (u64)(t0 >> 17);  // warm 1
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t3 = (u64)((u8*)v2) + t2;  // warm 1
        u64 v3 = At<u64>((void*)t3, 0x0);  // warm 1
        u64 v4 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);  // warm 1
        u64 m4;  // warm 1
        if (t4 == 0) {  // warm 1
            m4 = t4;  // warm 1
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            u64 r0 = ((u64 (*)(u64, u64))v6)(t4, v0);  // cold
            m4 = r0;  // cold
        }
        m10 = m4;  // cold
    } else {
        m10 = (u64)(u64)self;
    }
    u64 v7 = self->mUnk08;
    u64 v8 = (u64)(s32)self->mUnk00;
    u64 m24;
    u64 m23;
    if ((u32)v8 == 0) {
        m24 = v7;
        m23 = m10;
    } else {
        u64 t5 = (u64)(v8 + (v8 << 5));
        u64 t6 = (u64)(t5 << 3);
        u64 m20;
        u64 l0 = m10;
        u64 l1 = t6;
        u64 l2 = (u64)((u64)v7 + 0x98);
        for (;;) {
            u64 v9 = At<u64>((void*)l2, 0x48);
            u64 m14;
            if (v9 != 0) {
                u64 v10 = At<u64>(G_710182C348, 0);
                u64 t7 = (u64)(v9 - v10);
                u64 v11 = At<u64>(G_710182C348, 0x10);
                u64 t8 = (u64)(t7 >> 17);
                u64 t9 = (u64)(t8 & 0x7FFFFFFFFFF8ull);
                u64 t10 = (u64)((u8*)v11) + t9;
                u64 v12 = At<u64>((void*)t10, 0x0);
                u64 v13 = At<u64>(G_710182C368, 0);
                u64 t11 = (u64)((v12 == 0x0ull) ? v13 : v12);
                u64 m12;
                if (t11 == 0) {
                    m12 = t11;
                } else {
                    u64 v14 = At<u64>((void*)t11, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x30);
                    u64 r1 = ((u64 (*)(u64, u64))v15)(t11, v9);
                    m12 = r1;
                }
                m14 = m12;
            } else {
                m14 = l0;
            }
            u64 v16 = At<u64>((void*)l2, 0x0);
            u64 m18;
            if (v16 != 0) {
                u64 v17 = At<u64>(G_710182C348, 0);
                u64 t12 = (u64)(v16 - v17);
                u64 v18 = At<u64>(G_710182C348, 0x10);
                u64 t13 = (u64)(t12 >> 17);
                u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
                u64 t15 = (u64)((u8*)v18) + t14;
                u64 v19 = At<u64>((void*)t15, 0x0);
                u64 v20 = At<u64>(G_710182C368, 0);
                u64 t16 = (u64)((v19 == 0x0ull) ? v20 : v19);
                u64 m16;
                if (t16 == 0) {
                    m16 = t16;
                } else {
                    u64 v21 = At<u64>((void*)t16, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x30);
                    u64 r2 = ((u64 (*)(u64, u64))v22)(t16, v16);
                    m16 = r2;
                }
                m18 = m16;
            } else {
                m18 = m14;
            }
            u64 t17 = (u64)(l1 - 0x108ull);
            if (l1 != 0x108ull) {
                u64 nl0 = m18;
                u64 nl1 = t17;
                u64 nl2 = (u64)((u64)l2 + 0x108);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m20 = m18;
                break;
            }
        }
        u64 v23 = self->mUnk08;
        m24 = v23;
        m23 = m20;
    }
    if (m24 != 0) {
        u64 v24 = At<u64>(G_710182C348, 0);  // cold
        u64 t18 = (u64)(m24 - v24);  // cold
        u64 v25 = At<u64>(G_710182C348, 0x10);  // cold
        u64 t19 = (u64)(t18 >> 17);  // cold
        u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t21 = (u64)((u8*)v25) + t20;  // cold
        u64 v26 = At<u64>((void*)t21, 0x0);  // cold
        u64 v27 = At<u64>(G_710182C368, 0);  // cold
        u64 t22 = (u64)((v26 == 0x0ull) ? v27 : v26);  // cold
        if (t22 == 0) {  // cold
            return t22;  // cold
        } else {
            u64 v28 = At<u64>((void*)t22, 0x0);  // cold
            u64 v29 = At<u64>((void*)v28, 0x30);  // cold
            return ((u64 (*)(u64, u64, u64))v29)(t22, m24, v29);  // cold
        }
    } else {
        return m23;
    }
}
