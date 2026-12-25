// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71012E66A4(void*, u64) __asm__("Fn_71012E66A4");

struct Obj12E6598 {
    u8 mPad0[0x1C];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
};

u32 Fn_71012E6598(Obj12E6598* self, u64 a1) __asm__("Fn_71012E6598");

// 0x71012E6598
u32 Fn_71012E6598(Obj12E6598* self, u64 a1) {
    u64 r0 = Fn_71012E66A4(self, a1);
    u64 v0 = At<u64>((void*)r0, 0xF0);
    u64 v1 = (u64)(s32)At<u32>((void*)r0, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v2 = At<u64>((void*)r0, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x228A335Du) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v4 = At<u64>((void*)r0, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    self->mUnk1C = v5;
    u64 v6 = At<u64>((void*)r0, 0xF0);
    u64 v7 = (u64)(s32)At<u32>((void*)r0, 0xE8);
    u64 m23;
    if ((u32)v7 == 0) {
        u64 t8 = (u64)(v6 + (v7 << 2));
        u64 m14;
        if (v6 == t8) {
            m14 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v8 = At<u64>((void*)r0, 0xB0);
            u64 t9 = (u64)(v6 - v6);
            u64 t10 = (u64)(v8 + t9);
            m14 = t10;
        }
        m23 = m14;
    } else {
        u64 t11 = (u64)(v7 << 2);
        u64 m17;
        u64 l2 = v6;
        u64 l3 = t11;
        for (;;) {
            u32 v9 = At<u32>((void*)l2, 0x0);
            if (v9 == 0x1F4352A4u) {
                u64 t12 = (u64)&((f32*)(v6))[v7];
                if ((u8*)l2 == (u8*)t12) {
                    m17 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v10 = At<u64>((void*)r0, 0xB0);
                    u64 t13 = (u64)(l2 - v6);
                    u64 t14 = (u64)(v10 + t13);
                    m17 = t14;
                    break;
                }
            } else {
                u64 t15 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    u64 nl3 = t15;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m17 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m23 = m17;
    }
    u32 v11 = At<u32>((void*)m23, 0x0);
    self->mUnk20 = v11;
    u32 t16 = (u32)((((u32)(v11 + 0x1u) != 0) ? (u32)(v5 + 0x1u) != 0 : 0) ? 1 : 0);
    return t16;
}
