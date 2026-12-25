// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj120D3D4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x3B8];
    u8 mUnk3E0;  // 0x3E0
};

u64 Fn_710120D3D4(Obj120D3D4* self, u64 a1) __asm__("Fn_710120D3D4");

// 0x710120D3D4
u64 Fn_710120D3D4(Obj120D3D4* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {  // warm 2
            u64 t7 = (u64)(l1 - 0x4ull);  // warm 1
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // warm 1
            u32 v4 = At<u32>((void*)l0, 0x0);  // warm 1
            if (v4 == 0xCDF88CA0u) {  // warm 1
                u64 t4 = (u64)(v1 + (v2 << 2));  // warm 1
                if (l0 == t4) {  // warm 1
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;  // warm 1
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);  // warm 1
                    u64 t5 = (u64)(l0 - v1);  // warm 1
                    u64 t6 = (u64)(v5 + t5);  // warm 1
                    m4 = t6;  // warm 1
                    break;  // warm 1
                }
            } else {
                if (l1 != 0x4ull) {  // warm 1
                    u64 nl1 = t7;  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    continue;  // warm 1
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;  // warm 1
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m22;
    if ((u32)(v6 + 0x1u) == 0) {
        m22 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m20;
        if (v7 == 0) {
            m20 = v7;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m18;
            if (v8 != v6) {
                m18 = v7;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m16;
                if (t11 != 0x2u) {
                    m16 = v7;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    if (!((u32)r0 != 0xCDF88CA0u)) {
                        f32 v12 = At<f32>(self, 0x3C8);
                        f32 v13 = G_71013BE964;
                        if (v12 < v13) {
                            u32 v14 = (u32)self->mUnk3E0;
                            u32 t12 = (u32)(v14 ^ 0x1u);
                            self->mUnk3E0 = (u8)t12;
                            At<u32>(self, 0x3C8) = 0x7F7FFFFF;
                        }
                    }
                    m16 = r0;
                }
                m18 = m16;
            }
            m20 = m18;
        }
        m22 = m20;
    }
    return m22;
}
