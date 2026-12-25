// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj10DAD38 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xB4];
    u32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x1C];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x28];
    u32 mUnk114;  // 0x114
};

u32 Init10DAD38(Obj10DAD38* self, u64 a1, u64 a2);

// 0x71010DAD38
u32 Init10DAD38(Obj10DAD38* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk08;
    self->mUnkC4 = (u32)a2;
    u32 v1 = (u32)At<u8>((void*)v0, 0xB3);
    u64 m2;
    u64 m1;
    if (v1 == 0) {
        m2 = a2;
        m1 = a1;
    } else {
        u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
        self->mUnkE8 = 0x0;
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v5 = At<u64>((void*)v2, 0x20);
        u64 v6 = (u64)(s32)self->mUnkE8;
        u32 v7 = At<u32>((void*)v5, 0x18);
        u64 t3 = (u64)((u8*)self + 0xEC) + (v6 << 2);
        At<u32>((void*)t3, 0x0) = v7;
        u64 v8 = (u64)(s32)self->mUnkE8;
        self->mUnkE8 = (u32)(u64)(u64)(u8*)v8 + 0x1;
        u64 t4 = (u64)((u8*)self + 0xEC) + ((u64)(u64)((u8*)v8 + 0x1) << 2);
        At<u32>((void*)t4, 0x0) = 0xFFFFFFFF;
        u32 v9 = self->mUnkE8;
        u32 v10 = self->mUnkC4;
        u32 t5 = (u32)(v9 + 0x1u);
        self->mUnkE8 = t5;
        u64 v11 = self->mUnk08;
        u32 v12 = At<u32>((void*)v11, 0x68);
        self->mUnk114 = v12;
        m2 = (u64)v10;
        m1 = y0;
    }
    u32 t6 = (u32)((u32)m2 & 0x1FFFFu);
    u64 t7 = (u64)((u64)a1 + ((u64)(u32)t6 << 4));
    u64 t8 = (u64)((u8*)t7) + 0x570160ull;
    u64 v13 = At<u64>((void*)t8, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x10);
    ((void (*)(u64, u64, u64))v15)(v13, m1, m2);
    u64 v16 = At<u64>((void*)v13, 0x20);
    u64 v17 = At<u64>((void*)v16, 0xF0);
    u64 v18 = (u64)(s32)At<u32>((void*)v16, 0xE8);
    u64 m15;
    if ((u32)v18 == 0) {
        u64 t9 = (u64)(v17 + (v18 << 2));
        u64 m4;
        if (v17 == t9) {
            m4 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v19 = At<u64>((void*)v16, 0xB0);
            u64 t10 = (u64)(v17 - v17);
            u64 t11 = (u64)(v19 + t10);
            m4 = t11;
        }
        m15 = m4;
    } else {
        u64 t12 = (u64)(v18 << 2);
        u64 m8;
        u64 l0 = v17;
        u64 l1 = t12;
        for (;;) {
            u64 t16 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
            u32 v20 = At<u32>((void*)l0, 0x0);
            if (v20 == 0xD0368513u) {
                u64 t13 = (u64)&((f32*)(v17))[v18];
                if (l0 == t13) {
                    m8 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v21 = At<u64>((void*)v16, 0xB0);
                    u64 t14 = (u64)(l0 - v17);
                    u64 t15 = (u64)(v21 + t14);
                    m8 = t15;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t16;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m8 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m15 = m8;
    }
    u32 v22 = At<u32>((void*)m15, 0x0);
    self->mUnkC8 = v22;
    u32 t17 = (u32)(((u32)(v22 + 0x1u) != 0) ? 1 : 0);
    return t17;
}
