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

struct ObjD09F00 {
    u8 mPad0[0x268];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
};

u32 InitD09F00(ObjD09F00* self, u64 a1, u64 a2, u8* a3);

// 0x7100D09F00
u32 InitD09F00(ObjD09F00* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    At<u32>(a3, 0x0) = 0x0;
    At<u32>(a3, 0x50) = 0x0;
    At<u32>(a3, 0x8) = 0x0;
    u64 v0 = (u64)(s32)self->mUnk268;
    Pair2 p0 = Fn_71006993B0(a3, v0);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u32 v1 = self->mUnk268;
    u32 v2 = At<u32>(a3, 0x0);
    u32 m31;
    if ((s32)v1 < (s32)0x1u) {
        m31 = v2;
    } else {
        u32 m26;
        u64 l0 = y0;
        u64 l1 = 0x2C;
        u64 l2 = (u64)v2;
        u64 l3 = (u64)(u64)(u8*)a3 + 0xC;
        u64 l4 = 0x0;
        for (;;) {
            u64 v3 = self->mUnk270;
            u32 t0 = (u32)((u32)l2 + 0x1u);
            u32 v4 = (u32)At<u8>(a3, 0x4);
            u64 m19;
            u64 m15;
            u64 m17;
            u32 m16;
            u64 m18;
            if (t0 < 0x11u) {
                m19 = l4;
                m15 = l1;
                m17 = v3;
                m16 = v4;
                m18 = l3;
            } else {
                u64 m13;
                u64 m9;
                u64 m11;
                u32 m10;
                u64 m12;
                if (v4 == 0) {
                    At<u64>(frame, 0x0) = v3;
                    At<u64>(frame, 0x8) = l4;
                    u64 t1 = (u64)(s32)t0;
                    At<u64>(frame, 0x10) = l3;
                    At<u8>(a3, 0x4) = 0x1;
                    Fn_7100611E00((u8*)a3 + 0x50, t1);
                    u64 v5 = (u64)(s32)At<u32>(a3, 0x8);
                    if (!((u32)v5 == 0)) {
                        u64 t2 = (u64)(v5 << 2);
                        u64 v6 = At<u64>(frame, 0x10);
                        u64 l5 = t2;
                        u64 l6 = v6;
                        for (;;) {
                            At<u64>(frame, 0x18) = l6;
                            Fn_710073B2A0((u8*)a3 + 0x50, l6);
                            u64 v7 = At<u64>(frame, 0x18);
                            u64 t3 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl5 = t3;
                                u64 nl6 = (u64)(u64)(u8*)v7 + 0x4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v8 = At<u64>(a3, 0x58);
                    At<u64>(a3, 0x60) = v8;
                    u32 v9 = (u32)At<u8>(a3, 0x4);
                    u64 v10 = At<u64>(frame, 0x8);
                    u64 v11 = At<u64>(frame, 0x10);
                    u64 v12 = At<u64>(frame, 0x0);
                    m13 = v10;
                    m9 = 0x2C;
                    m11 = v12;
                    m10 = v9;
                    m12 = v11;
                } else {
                    m13 = l4;
                    m9 = l1;
                    m11 = v3;
                    m10 = v4;
                    m12 = l3;
                }
                m19 = m13;
                m15 = m9;
                m17 = m11;
                m16 = m10;
                m18 = m12;
            }
            u64 t4 = (u64)(m17 + m19 * m15);
            u64 t5 = (u64)(t4 + 0x4ull);
            u64 m23;
            u64 m20;
            u64 m21;
            if (m16 != 0) {
                At<u64>(frame, 0x8) = m19;
                Pair2 p3 = Fn_7100003D98((u8*)a3 + 0x50, t5);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 v13 = At<u64>(a3, 0x58);
                At<u64>(a3, 0x60) = v13;
                u64 v14 = At<u64>(frame, 0x8);
                m23 = v14;
                m20 = y3;
                m21 = 0x2C;
            } else {
                u64 v15 = (u64)(s32)At<u32>(a3, 0x8);
                u32 v16 = At<u32>((void*)t5, 0x0);
                u64 t6 = (u64)((u8*)m18) + (v15 << 2);
                At<u32>((void*)t6, 0x0) = v16;
                u32 v17 = At<u32>(a3, 0x8);
                u32 t7 = (u32)(v17 + 0x1u);
                At<u32>(a3, 0x8) = t7;
                m23 = m19;
                m20 = t5;
                m21 = m15;
            }
            u32 v18 = At<u32>(a3, 0x0);
            u32 t8 = (u32)(v18 + 0x1u);
            At<u32>(a3, 0x0) = t8;
            u64 v19 = (u64)(s32)self->mUnk268;
            if ((s64)(u64)(u64)((u8*)m23 + 0x1) < (s64)v19) {
                u64 nl0 = m20;
                u64 nl1 = m21;
                u64 nl2 = (u64)t8;
                u64 nl3 = m18;
                u64 nl4 = (u64)(u64)(u8*)m23 + 0x1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m26 = t8;
                break;
            }
        }
        m31 = m26;
    }
    u32 t9 = (u32)(((s32)m31 > (s32)0x0u) ? 1 : 0);
    return t9;
}
