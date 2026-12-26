// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100003D98(void*, u64) __asm__("Fn_7100003D98");
void Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
Pair2 Fn_71006993B0(void*, u64) __asm__("Fn_71006993B0");
void Fn_710073B2A0(void*, u64) __asm__("Fn_710073B2A0");

struct Obj699248 {
    u8 mPad00[0x18];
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
    u8* v0 = (u8*)self->mUnk18;
    if (At<u32>(a2, 0) != At<u32>(v0, 0)) {
        return 0;
    }
    u64 v3 = (u64)(s32)self->mUnk268;
    u64 v4 = (u64)(s32)At<u32>(a3, 0);
    Pair2 p0 = Fn_71006993B0(a3, v4 + v3);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u32 v5 = self->mUnk268;
    u64 m28;
    if ((s32)v5 < (s32)1) {
        m28 = (u64)v5;
    } else {
        u32 v6 = At<u32>(a3, 0);
        u64 m22;
        u64 l0 = y0;
        u64 l1 = (u64)a3 + 0xC;
        u64 l2 = 0;
        u64 l3 = 0x2C;
        u64 l4 = (u64)v6;
        for (;;) {
            u64 v7 = self->mUnk270;
            u32 t1 = (u32)l4 + 1;
            u32 v8 = At<u8>(a3, 0x4);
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
                    At<u64>(frame, 0) = l2;
                    u64 t2 = (u64)(s32)t1;
                    At<u64>(frame, 0x8) = v7;
                    At<u64>(frame, 0x28) = l1;
                    At<u8>(a3, 0x4) = 1;
                    Fn_7100611E00((u8*)a3 + 0x50, t2);
                    u64 v9 = (u64)(s32)At<u32>(a3, 0x8);
                    if ((u32)v9 != 0) {
                        u64 l5 = At<u64>(frame, 0x28);
                        u64 l6 = v9 << 2;
                        for (;;) {
                            Fn_710073B2A0((u8*)a3 + 0x50, l5);
                            u64 t4 = l6 - 4;
                            if (l6 == 4) {
                                break;
                            }
                            l5 = (u64)l5 + 0x4;
                            l6 = t4;
                        }
                    }
                    At<u64>(a3, 0x60) = At<u64>(a3, 0x58);
                    u32 v12 = At<u8>(a3, 0x4);
                    u64 v14 = At<u64>(frame, 0x8);
                    u64 v15 = At<u64>(frame, 0x28);
                    m9 = At<u64>(frame, 0);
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
            u64 t6 = (m13 + m15 * m16) + 4;
            u64 m18;
            u64 m19;
            if (m17 != 0) {
                Pair2 p3 = Fn_7100003D98((u8*)a3 + 0x50, t6);
                u64 r3 = p3.x;
                u64 v16 = At<u64>(a3, 0x58);
                At<u64>(a3, 0x60) = v16;
                m18 = p3.y;
                m19 = m16;
            } else {
                u64 v17 = (u64)(s32)At<u32>(a3, 0x8);
                u32 v18 = At<u32>(t6, 0);
                u8* t7 = (u8*)((u64)((u8*)m14) + (v17 << 2));
                At<u32>(t7, 0) = v18;
                At<u32>(a3, 0x8) = At<u32>(a3, 0x8) + 1;
                m18 = t6;
                m19 = m16;
            }
            u32 v20 = At<u32>(a3, 0);
            u32 t9 = v20 + 1;
            At<u32>(a3, 0) = t9;
            u64 v21 = (u64)(s32)self->mUnk268;
            if ((s64)(u64)((u8*)m15 + 0x1) < (s64)v21) {
                l0 = m18;
                l1 = m14;
                l2 = (u64)m15 + 0x1;
                l3 = m19;
                l4 = (u64)t9;
                continue;
            }
            m22 = v21;
            break;
        }
        m28 = m22;
    }
    u32 t10 = (u32)(((s32)(u32)m28 > 0) ? 1 : 0);
    return t10;
}
