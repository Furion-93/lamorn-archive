// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj7C521C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Get7C521C(Obj7C521C* self, u64 a1);

// 0x71007C521C
u32 Get7C521C(Obj7C521C* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if ((u8*)v1 == (u8*)t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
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
            if (v4 == 0x97EE0FEAu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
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
                    u64 nl0 = (u64)((u64)l0 + 0x4);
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
    u32 m46;
    if ((u32)(v6 + 0x1u) == 0) {
        m46 = 0x0;  // cold
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m40;
        if (v7 == 0) {
            m40 = 0x0;  // cold
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m34;
            if (v8 != v6) {
                m34 = 0x0;  // cold
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m28;
                if (t11 != 0x2u) {
                    m28 = 0x0;  // cold
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m22;
                    if ((u32)r0 != 0x97EE0FEAu) {
                        m22 = 0x0;  // cold
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u64 r1 = ((u64 (*)(u64))v13)(v7);
                        u32 m17;
                        if ((u32)r1 != 0x97EE0FEAu) {
                            m17 = 0x0;  // cold
                        } else {
                            f32 v14 = At<f32>((void*)v7, 0x6DC);
                            f32 v15 = At<f32>(G_71013BE964, 0);
                            u32 t12 = (u32)((v14 < v15) ? 1 : 0);
                            m17 = t12;
                        }
                        m22 = m17;
                    }
                    m28 = m22;
                }
                m34 = m28;
            }
            m40 = m34;
        }
        m46 = m40;
    }
    return m46;
}
