// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC");
extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj128FDF4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_710128FDF4(Obj128FDF4* self, u64 a1) __asm__("Fn_710128FDF4");

// 0x710128FDF4
u32 Fn_710128FDF4(Obj128FDF4* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    u64 m16;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        u64 m2;
        if (v1 == t0) {
            m0 = (u64)kNoParam;
            m2 = v1;
        } else {
            u64 t1 = v1 - v1;
            m0 = At<u64>(v0, 0xB0) + t1;
            m2 = t1;
        }
        m11 = m0;
        m16 = m2;
    } else {
        u64 m4;
        u64 m9;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            if (At<u32>((void*)l0, 0) == 0x91E6BDC4u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    m9 = v1;
                    break;
                }
                u64 t5 = l0 - v1;
                m4 = At<u64>(v0, 0xB0) + t5;
                m9 = t5;
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                m9 = v1;
                break;
            }
            l0 = (u64)(u8*)l0 + 0x4;
            l1 = t7;
        }
        m11 = m4;
        m16 = m9;
    }
    u32 v6 = At<u32>((void*)m11, 0);
    u32 m124;
    u64 m125;
    if ((u32)(v6 + 1) == 0) {
        m124 = 0;
        m125 = m16;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u8* t10 = (u8*)((u64)((u8*)t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u32 m100;
        u64 m101;
        if (v7 == 0) {
            m100 = 0;
            m101 = t9;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m77;
            u64 m78;
            if (v8 != v6) {
                m77 = 0;
                m78 = (u64)v8;
            } else {
                u32 t11 = (u32)(((u32)At<u8>((void*)v7, 0x1C)) & 6);
                u32 m54;
                u64 m55;
                if (t11 != 2) {
                    m54 = 0;
                    m55 = (u64)v8;
                } else {
                    u32 r0 = ((u32 (*)(u64))(At<u64>(At<u8*>((void*)v7, 0), 0x10)))(v7);
                    u32 m31;
                    u64 m32;
                    if (r0 != 0x91E6BDC4u) {
                        m31 = 0;
                        m32 = 0;
                    } else {
                        u32 r1 = ((u32 (*)(u64))(At<u64>(At<u8*>((void*)v7, 0), 0x10)))(v7);
                        u32 m23;
                        u64 m24;
                        if (r1 != 0x91E6BDC4u) {
                            m23 = 0;
                            m24 = 0;
                        } else {
                            u64 v14 = At<u64>((void*)v7, 0x88);
                            f32 r2 = ((f32 (*)(u64, u64))(At<u64>(At<u8*>((void*)v14, 0), 0x78)))(v14, a1);
                            u32 t13 = (u32)((__builtin_fabsf(r2) < At<f32>(kEpsilon, 0)) ? 1 : 0);
                            m23 = 1;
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
