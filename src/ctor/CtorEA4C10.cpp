// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct ObjEA4C10 {
    u8 mPad0[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u64 GetEA4C10(ObjEA4C10* self, u64 a1);

// 0x7100EA4C10
u64 GetEA4C10(ObjEA4C10* self, u64 a1) {
    u64 v0 = self->mUnkF0;
    u64 v1 = (u64)(s32)self->mUnkE8;
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v2 = self->mUnkB0;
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
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x5453C979u) {
                u64 t4 = (u64)(v0 + (v1 << 2));
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v4 = self->mUnkB0;
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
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
    u64 m28;
    if ((u32)(v5 + 0x1u) != 0) {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v6 = At<u64>((void*)t10, 0x0);
        u64 m25;
        if (v6 == 0) {
            m25 = 0x0;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u64 m22;
            if (v7 != v5) {
                m22 = 0x0;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u64 m19;
                if (t11 != 0x2u) {
                    m19 = 0x0;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u32 r0 = ((u32 (*)(u64))v10)(v6);
                    u64 m16;
                    if (r0 != 0x5453C979u) {
                        m16 = 0x0;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r1 = ((u32 (*)(u64))v12)(v6);
                        u64 m13;
                        if (r1 == 0x5453C979u) {
                            m13 = v6;
                        } else {
                            m13 = 0x0;
                        }
                        m16 = m13;
                    }
                    m19 = m16;
                }
                m22 = m19;
            }
            m25 = m22;
        }
        m28 = m25;
    } else {
        m28 = 0x0;
    }
    return m28;
}
