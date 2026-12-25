// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj6E2E70 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

f32 Fn_71006E2E70(Obj6E2E70* self, u64 a1) __asm__("Fn_71006E2E70");

// 0x71006E2E70
f32 Fn_71006E2E70(Obj6E2E70* self, u64 a1) {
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
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xAD5E5963u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    f32 m48;
    u64 m49;
    if ((u32)(v6 + 0x1u) == 0) {
        m48 = 0.0f;
        m49 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        f32 m41;
        u64 m42;
        if (v7 == 0) {
            m41 = 0.0f;
            m42 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            f32 m34;
            u64 m35;
            if (v8 != v6) {
                m34 = 0.0f;
                m35 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                f32 m27;
                u64 m28;
                if (t11 != 0x2u) {
                    m27 = 0.0f;
                    m28 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    f32 m20;
                    u64 m21;
                    if ((u32)r0 != 0xAD5E5963u) {
                        m20 = 0.0f;
                        m21 = r0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u64 r1 = ((u64 (*)(u64))v13)(v7);
                        f32 m15;
                        if ((u32)r1 != 0xAD5E5963u) {
                            m15 = 0.0f;
                        } else {
                            f32 v14 = At<f32>((void*)v7, 0x254);
                            m15 = v14;
                        }
                        m20 = m15;
                        m21 = r1;
                    }
                    m27 = m20;
                    m28 = m21;
                }
                m34 = m27;
                m35 = m28;
            }
            m41 = m34;
            m42 = m35;
        }
        m48 = m41;
        m49 = m42;
    }
    return m48;
}
