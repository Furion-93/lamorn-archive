// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj12E8E54 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
};

u32 Init12E8E54(Obj12E8E54* self, u64 a1);

// 0x71012E8E54
u32 Init12E8E54(Obj12E8E54* self, u64 a1) {
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x20);
    u64 v5 = At<u64>((void*)v4, 0xF0);
    u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
    u64 m10;
    if ((u32)v6 == 0) {
        u64 t3 = (u64)(v5 + (v6 << 2));
        u64 m1;
        if (v5 == t3) {
            m1 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v7 = At<u64>((void*)v4, 0xB0);
            u64 t4 = (u64)(v5 - v5);
            u64 t5 = (u64)(v7 + t4);
            m1 = t5;
        }
        m10 = m1;
    } else {
        u64 t6 = (u64)(v6 << 2);
        u64 m4;
        u64 l0 = v5;
        u64 l1 = t6;
        for (;;) {
            u32 v8 = At<u32>((void*)l0, 0x0);
            if (v8 == 0x228A335Du) {
                u64 t7 = (u64)&((f32*)(v5))[v6];
                if (l0 == t7) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v9 = At<u64>((void*)v4, 0xB0);
                    u64 t8 = (u64)(l0 - v5);
                    u64 t9 = (u64)(v9 + t8);
                    m4 = t9;
                    break;
                }
            } else {
                u64 t10 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m10 = m4;
    }
    u32 v10 = At<u32>((void*)m10, 0x0);
    self->mUnk1C = v10;
    u64 v11 = At<u64>((void*)v4, 0xF0);
    u64 v12 = (u64)(s32)At<u32>((void*)v4, 0xE8);
    u32 t11 = (u32)(((u32)(v10 + 0x1u) != 0) ? 1 : 0);
    u64 m24;
    if ((u32)v12 == 0) {
        u64 t12 = (u64)(v11 + (v12 << 2));
        u64 m13;
        if (v11 == t12) {
            m13 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v13 = At<u64>((void*)v4, 0xB0);
            u64 t13 = (u64)(v11 - v11);
            u64 t14 = (u64)(v13 + t13);
            m13 = t14;
        }
        m24 = m13;
    } else {
        u64 t15 = (u64)(v12 << 2);
        u64 m17;
        u64 l2 = v11;
        u64 l3 = t15;
        for (;;) {
            u32 v14 = At<u32>((void*)l2, 0x0);
            if (v14 == 0xC35E891Du) {
                u64 t16 = (u64)(v11 + (v12 << 2));
                if (l2 == t16) {
                    m17 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v15 = At<u64>((void*)v4, 0xB0);
                    u64 t17 = (u64)(l2 - v11);
                    u64 t18 = (u64)(v15 + t17);
                    m17 = t18;
                    break;
                }
            } else {
                u64 t19 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    u64 nl3 = t19;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m17 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m24 = m17;
    }
    u32 v16 = At<u32>((void*)m24, 0x0);
    self->mUnk20 = v16;
    u32 m28;
    if ((u32)(v16 + 0x1u) == 0) {
        m28 = 0x0;
    } else {
        m28 = t11;
    }
    return m28;
}
