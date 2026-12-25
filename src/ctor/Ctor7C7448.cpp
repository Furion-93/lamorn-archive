// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj7C7448 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init7C7448(Obj7C7448* self, u64 a1);

// 0x71007C7448
u64 Init7C7448(Obj7C7448* self, u64 a1) {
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
            if (v4 == 0xE7D5ED8Bu) {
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
    u64 m21;
    if ((u32)(v6 + 0x1u) == 0) {
        m21 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m19;
        if (v7 == 0) {
            m19 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m17;
            if (v8 != v6) {
                m17 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m15;
                if (t11 != 0x2u) {
                    m15 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    if (!((u32)r0 != 0xE7D5ED8Bu)) {
                        u64 v12 = At<u64>((void*)v7, 0x208);
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x8);
                        u32 v15 = (u32)At<u16>((void*)v14, 0x16);
                        u64 t12 = (u64)(v14 + (u64)v15);
                        u64 v16 = (u64)(s16)At<u16>((void*)t12, 0x28);
                        u64 t13 = (u64)(t12 + v16);
                        u64 v17 = (u64)(s16)At<u16>((void*)t13, 0x2C);
                        u64 t14 = (u64)(t12 + v17);
                        At<u64>((void*)t14, 0x0) = 0x3F800000;
                        At<u64>((void*)t14, 0x8) = 0x0;
                        u32 v18 = At<u32>((void*)t14, 0x18);
                        At<u64>((void*)t14, 0x18) = (u64)v18;
                        At<u64>((void*)t14, 0x20) = 0x0;
                        At<u8>((void*)t12, 0x25) = 0x1;
                    }
                    m15 = r0;
                }
                m17 = m15;
            }
            m19 = m17;
        }
        m21 = m19;
    }
    return m21;
}
