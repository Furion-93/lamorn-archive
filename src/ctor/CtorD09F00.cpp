// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100003D98(void*, u64) __asm__("Fn_7100003D98");
void Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
Pair2 Fn_71006993B0(void*, u64) __asm__("Fn_71006993B0");
void Fn_710073B2A0(void*, u64) __asm__("Fn_710073B2A0");

struct ObjD09F00 {
    u8 mPad00[0x268];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
};

u32 InitD09F00(ObjD09F00* self, u64 a1, u64 a2, u8* a3);

// 0x7100D09F00
u32 InitD09F00(ObjD09F00* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    At<u32>(a3, 0) = 0;
    At<u32>(a3, 0x50) = 0;
    At<u32>(a3, 0x8) = 0;
    u64 v0 = (u64)(s32)self->mUnk268;
    Pair2 p0 = Fn_71006993B0(a3, v0);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u32 v1 = self->mUnk268;
    u32 v2 = At<u32>(a3, 0);
    u32 m31;
    if ((s32)v1 < (s32)1) {
        m31 = v2;
    } else {
        u32 m26;
        u64 l0 = y0;
        u64 l1 = 0x2C;
        u64 l2 = (u64)v2;
        u64 l3 = (u64)a3 + 0xC;
        u64 l4 = 0;
        for (;;) {
            u64 v3 = self->mUnk270;
            u32 t0 = (u32)l2 + 1;
            u32 v4 = At<u8>(a3, 0x4);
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
                    At<u64>(frame, 0) = v3;
                    At<u64>(frame, 0x8) = l4;
                    u64 t1 = (u64)(s32)t0;
                    At<u64>(frame, 0x10) = l3;
                    At<u8>(a3, 0x4) = 1;
                    Fn_7100611E00((u8*)a3 + 0x50, t1);
                    u64 v5 = (u64)(s32)At<u32>(a3, 0x8);
                    if ((u32)v5 != 0) {
                        u64 l5 = v5 << 2;
                        u64 l6 = At<u64>(frame, 0x10);
                        for (;;) {
                            At<u64>(frame, 0x18) = l6;
                            Fn_710073B2A0((u8*)a3 + 0x50, l6);
                            u8* v7 = At<u8*>(frame, 0x18);
                            u64 t3 = l5 - 4;
                            if (l5 == 4) {
                                break;
                            }
                            l5 = t3;
                            l6 = (u64)v7 + 0x4;
                        }
                    }
                    At<u64>(a3, 0x60) = At<u64>(a3, 0x58);
                    u32 v9 = At<u8>(a3, 0x4);
                    u64 v11 = At<u64>(frame, 0x10);
                    u64 v12 = At<u64>(frame, 0);
                    m13 = At<u64>(frame, 0x8);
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
            u64 t5 = (m17 + m19 * m15) + 4;
            u64 m23;
            u64 m20;
            u64 m21;
            if (m16 != 0) {
                At<u64>(frame, 0x8) = m19;
                Pair2 p3 = Fn_7100003D98((u8*)a3 + 0x50, t5);
                u64 r3 = p3.x;
                At<u64>(a3, 0x60) = At<u64>(a3, 0x58);
                m23 = At<u64>(frame, 0x8);
                m20 = p3.y;
                m21 = 0x2C;
            } else {
                u64 v15 = (u64)(s32)At<u32>(a3, 0x8);
                u32 v16 = At<u32>(t5, 0);
                u8* t6 = (u8*)((u64)((u8*)m18) + (v15 << 2));
                At<u32>(t6, 0) = v16;
                At<u32>(a3, 0x8) = At<u32>(a3, 0x8) + 1;
                m23 = m19;
                m20 = t5;
                m21 = m15;
            }
            u32 t8 = At<u32>(a3, 0) + 1;
            At<u32>(a3, 0) = t8;
            u64 v19 = (u64)(s32)self->mUnk268;
            if ((s64)(u64)((u8*)m23 + 0x1) < (s64)v19) {
                l0 = m20;
                l1 = m21;
                l2 = (u64)t8;
                l3 = m18;
                l4 = (u64)m23 + 0x1;
                continue;
            }
            m26 = t8;
            break;
        }
        m31 = m26;
    }
    u32 t9 = (u32)(((s32)m31 > 0) ? 1 : 0);
    return t9;
}
