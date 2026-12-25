// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100003D98(void*, u64) __asm__("Fn_7100003D98");
void Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
Pair2 Fn_71006993B0(void*, u64) __asm__("Fn_71006993B0");
void Fn_710073B2A0(void*, u64) __asm__("Fn_710073B2A0");

struct Obj699248 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x248];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
};

u32 Init699248(Obj699248* self, u64 a1, u8* a2, u8* a3);

// 0x7100699248
u32 Init699248(Obj699248* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk18;
    u32 v1 = At<u32>(a2, 0x0);
    u32 v2 = At<u32>((void*)v0, 0x0);
    if (v1 != v2) {
        return 0x0;
    } else {
        u64 v3 = (u64)(s32)self->mUnk268;
        u64 v4 = (u64)(s32)At<u32>(a3, 0x0);
        u64 t0 = (u64)(v4 + v3);
        Pair2 p0 = Fn_71006993B0(a3, t0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v5 = self->mUnk268;
        u64 m28;
        if ((s32)v5 < (s32)0x1u) {
            m28 = (u64)v5;
        } else {
            u32 v6 = At<u32>(a3, 0x0);
            u64 m22;
            u64 l0 = y0;
            u64 l1 = (u64)(u64)(u8*)a3 + 0xC;
            u64 l2 = 0x0;
            u64 l3 = 0x2C;
            u64 l4 = (u64)v6;
            for (;;) {
                u64 v7 = self->mUnk270;
                u32 t1 = (u32)((u32)l4 + 0x1u);
                u32 v8 = (u32)At<u8>(a3, 0x4);
                u64 m15;
                u64 m16;
                u64 m13;
                u32 m17;
                u64 m14;
                if (t1 < 0x11u) {
                    m15 = l2;
                    m16 = l3;
                    m13 = v7;
                    m17 = v8;
                    m14 = l1;
                } else {
                    u64 m9;
                    u64 m10;
                    u64 m7;
                    u32 m11;
                    u64 m8;
                    if (v8 == 0) {
                        At<u64>(frame, 0x0) = l2;
                        u64 t2 = (u64)(s32)t1;
                        At<u64>(frame, 0x8) = v7;
                        At<u64>(frame, 0x28) = l1;
                        At<u8>(a3, 0x4) = 0x1;
                        Fn_7100611E00((u8*)a3 + 0x50, t2);
                        u64 v9 = (u64)(s32)At<u32>(a3, 0x8);
                        if (!((u32)v9 == 0)) {
                            u64 v10 = At<u64>(frame, 0x28);
                            u64 t3 = (u64)(v9 << 2);
                            u64 l5 = v10;
                            u64 l6 = t3;
                            for (;;) {
                                Fn_710073B2A0((u8*)a3 + 0x50, l5);
                                u64 t4 = (u64)(l6 - 0x4ull);
                                if (l6 != 0x4ull) {
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                    u64 nl6 = t4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v11 = At<u64>(a3, 0x58);
                        At<u64>(a3, 0x60) = v11;
                        u32 v12 = (u32)At<u8>(a3, 0x4);
                        u64 v13 = At<u64>(frame, 0x0);
                        u64 v14 = At<u64>(frame, 0x8);
                        u64 v15 = At<u64>(frame, 0x28);
                        m9 = v13;
                        m10 = 0x2C;
                        m7 = v14;
                        m11 = v12;
                        m8 = v15;
                    } else {
                        m9 = l2;
                        m10 = l3;
                        m7 = v7;
                        m11 = v8;
                        m8 = l1;
                    }
                    m15 = m9;
                    m16 = m10;
                    m13 = m7;
                    m17 = m11;
                    m14 = m8;
                }
                u64 t5 = (u64)(m13 + m15 * m16);
                u64 t6 = (u64)(t5 + 0x4ull);
                u64 m18;
                u64 m19;
                if (m17 != 0) {
                    Pair2 p3 = Fn_7100003D98((u8*)a3 + 0x50, t6);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v16 = At<u64>(a3, 0x58);
                    At<u64>(a3, 0x60) = v16;
                    m18 = y3;
                    m19 = m16;
                } else {
                    u64 v17 = (u64)(s32)At<u32>(a3, 0x8);
                    u32 v18 = At<u32>((void*)t6, 0x0);
                    u64 t7 = (u64)((u8*)m14) + (v17 << 2);
                    At<u32>((void*)t7, 0x0) = v18;
                    u32 v19 = At<u32>(a3, 0x8);
                    u32 t8 = (u32)(v19 + 0x1u);
                    At<u32>(a3, 0x8) = t8;
                    m18 = t6;
                    m19 = m16;
                }
                u32 v20 = At<u32>(a3, 0x0);
                u32 t9 = (u32)(v20 + 0x1u);
                At<u32>(a3, 0x0) = t9;
                u64 v21 = (u64)(s32)self->mUnk268;
                if ((s64)(u64)(u64)((u8*)m15 + 0x1) < (s64)v21) {
                    u64 nl0 = m18;
                    u64 nl1 = m14;
                    u64 nl2 = (u64)(u64)(u8*)m15 + 0x1;
                    u64 nl3 = m19;
                    u64 nl4 = (u64)t9;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m22 = v21;
                    break;
                }
            }
            m28 = m22;
        }
        u32 t10 = (u32)(((s32)(u32)m28 > (s32)0x0u) ? 1 : 0);
        return t10;
    }
}
