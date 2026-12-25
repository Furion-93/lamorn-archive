// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj1020740 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
};

u64 Get1020740(Obj1020740* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101020740
u64 Get1020740(Obj1020740* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)self->mUnk08;
    u64 m24;
    if ((u32)v1 == 0) {
        m24 = v0;
    } else {
        u64 t0 = (u64)(v1 + (v1 << 1));
        u64 t1 = (u64)(t0 << 3);
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a2;
        u64 l10 = t1;
        u64 l11 = (u64)((u64)v0 + 0x10);
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 nl11 = (u64)((u64)l11 + 0x18);
            u64 v2 = At<u64>((void*)l11, 0x0);
            u64 m10;
            if (v2 != 0) {
                u64 v3 = At<u64>(G_710182C348, 0);
                u64 t2 = (u64)(v2 - v3);
                u64 v4 = At<u64>(G_710182C348, 0x10);
                u64 t3 = (u64)(t2 >> 17);
                u64 t4 = (u64)(t3 & 0x7FFFFFFFFFF8ull);
                u64 v5 = At<u64>((u8*)v4 + (u64)t4, 0x0);
                u64 v6 = At<u64>(G_710182C368, 0);
                u64 t6 = (u64)((v5 == 0x0ull) ? v6 : v5);
                u64 m4;
                if (t6 == 0) {
                    m4 = t6;
                } else {
                    u64 v7 = At<u64>((void*)t6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x30);
                    u64 r0 = ((u64 (*)(u64, u64))v8)(t6, v2);
                    m4 = r0;
                }
                m10 = m4;
            } else {
                m10 = l8;
            }
            u64 t7 = (u64)(l10 - 0x18ull);
            if (l10 != 0x18ull) {
                u64 nl8 = m10;
                u64 nl10 = t7;
                l8 = nl8;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v9 = self->mUnk10;
        m24 = v9;
    }
    u64 v10 = At<u64>(G_710182C348, 0x10);
    u64 v11 = At<u64>(G_710182C348, 0);
    u64 v12 = At<u64>(G_710182C368, 0);
    u64 m40;
    u64 m41;
    u64 m42;
    if (m24 != 0) {
        u64 t8 = (u64)(m24 - v11);  // cold
        u64 t9 = (u64)(t8 >> 17);  // cold
        u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);  // cold
        u64 v13 = At<u64>((u8*)v10 + (u64)t10, 0x0);  // cold
        u64 t12 = (u64)((v13 == 0x0ull) ? v12 : v13);  // cold
        u64 m31;  // cold
        u64 m32;  // cold
        u64 m33;  // cold
        if (t12 == 0) {  // cold
            m31 = v11;  // cold
            m32 = v10;  // cold
            m33 = v12;  // cold
        } else {
            u64 v14 = At<u64>((void*)t12, 0x0);  // cold
            u64 v15 = At<u64>((void*)v14, 0x30);  // cold
            ((void (*)(u64, u64))v15)(t12, m24);  // cold
            u64 v16 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v17 = At<u64>(G_710182C348, 0);  // cold
            u64 v18 = At<u64>(G_710182C368, 0);  // cold
            m31 = v17;  // cold
            m32 = v16;  // cold
            m33 = v18;  // cold
        }
        m40 = m31;  // cold
        m41 = m32;  // cold
        m42 = m33;  // cold
    } else {
        m40 = v11;
        m41 = v10;
        m42 = v12;
    }
    u64 t13 = (u64)((u64)(u64)self - m40);
    u64 t14 = (u64)(t13 >> 17);
    u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
    u64 v19 = At<u64>((u8*)m41 + (u64)t15, 0x0);
    u64 t17 = (u64)((v19 == 0x0ull) ? m42 : v19);
    if (t17 == 0) {
        return t17;  // cold
    } else {
        u64 v20 = At<u64>((void*)t17, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x30);
        return ((u64 (*)(u64, void*, u64))v21)(t17, self, v21);
    }
}
