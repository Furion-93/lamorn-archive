// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj128FDF4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_710128FDF4(Obj128FDF4* self, u64 a1) __asm__("Fn_710128FDF4");

// 0x710128FDF4
u32 Fn_710128FDF4(Obj128FDF4* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    u64 m16;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        u64 m2;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
            m2 = v1;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
            m2 = t1;
        }
        m11 = m0;
        m16 = m2;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 m9;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x91E6BDC4u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    m9 = v1;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    m9 = t5;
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
                    m4 = (u64)(u64)G_71013CE3C0;
                    m9 = v1;
                    break;
                }
            }
        }
        m11 = m4;
        m16 = m9;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u32 m124;
    u64 m125;
    if ((u32)(v6 + 0x1u) == 0) {
        m124 = 0x0;
        m125 = m16;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m100;
        u64 m101;
        if (v7 == 0) {
            m100 = 0x0;
            m101 = t9;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m77;
            u64 m78;
            if (v8 != v6) {
                m77 = 0x0;
                m78 = (u64)v8;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m54;
                u64 m55;
                if (t11 != 0x2u) {
                    m54 = 0x0;
                    m55 = (u64)v8;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m31;
                    u64 m32;
                    if (r0 != 0x91E6BDC4u) {
                        m31 = 0x0;
                        m32 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u32 m23;
                        u64 m24;
                        if (r1 != 0x91E6BDC4u) {
                            m23 = 0x0;
                            m24 = 0x0;
                        } else {
                            u64 v14 = At<u64>((void*)v7, 0x88);
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x78);
                            f32 r2 = ((f32 (*)(u64, u64))v16)(v14, a1);
                            f32 t12 = __builtin_fabsf(r2);
                            f32 v17 = At<f32>(G_71013BEEAC, 0);
                            u32 t13 = (u32)((t12 < v17) ? 1 : 0);
                            m23 = 0x1;
                            m24 = (u64)t13;
                        }
                        m31 = m23;
                        m32 = m24;
                    }
                    m54 = m31;
                    m55 = m32;
                }
                m77 = m54;
                m78 = m55;
            }
            m100 = m77;
            m101 = m78;
        }
        m124 = m100;
        m125 = m101;
    }
    u32 t14 = (u32)(m124 & (u32)m125);
    return t14;
}
