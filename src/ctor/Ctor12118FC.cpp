// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj12118FC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x170];
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x4];
    u32 mUnk1A0;  // 0x1A0
    u8 mUnk1A4;  // 0x1A4
    u8 mPad1A5[0x3];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x7D];
    u8 mUnk22D;  // 0x22D
};

u64 Fn_71012118FC(Obj12118FC* self, u64 a1) __asm__("Fn_71012118FC");

// 0x71012118FC
u64 Fn_71012118FC(Obj12118FC* self, u64 a1) {
    self->mUnk1A8 = 0x0;
    self->mUnk1A4 = 0x1;
    u64 v0 = self->mUnk20;
    self->mUnk198 = 0x0;
    self->mUnk1A0 = 0x0;
    self->mUnk22D = 0x0;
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
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x48DC4314u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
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
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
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
    u64 m44;
    if ((u32)(v6 + 0x1u) == 0) {
        m44 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m38;
        if (v7 == 0) {
            m38 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m32;
            if (v8 != v6) {
                m32 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m26;
                if (t11 != 0x2u) {
                    m26 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m20;
                    if ((u32)r0 != 0x48DC4314u) {
                        m20 = r0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u64 r1 = ((u64 (*)(u64))v13)(v7);
                        if (!((u32)r1 != 0x48DC4314u)) {
                            u32 v14 = (u32)At<u8>((void*)v7, 0x3D7);
                            u32 m15;
                            if (v14 != 0) {
                                m15 = 0x0;
                            } else {
                                u32 v15 = (u32)At<u8>((void*)v7, 0x3D6);
                                u32 t12 = (u32)((v15 == 0x0u) ? 1 : 0);
                                m15 = t12;
                            }
                            self->mUnk1A4 = (u8)m15;
                        }
                        m20 = r1;
                    }
                    m26 = m20;
                }
                m32 = m26;
            }
            m38 = m32;
        }
        m44 = m38;
    }
    return m44;
}
