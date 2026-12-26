// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71004CCF3C(void*) __asm__("Fn_71004CCF3C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct Obj69C074 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

Pair2 Fn_710069C074(Obj69C074* self) __asm__("Fn_710069C074");

// 0x710069C074
Pair2 Fn_710069C074(Obj69C074* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk29;
    At<u16>(frame, 0x14) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, frame + 0x14, 2, 0);  // cold
        m6 = At<u16>(frame, 0x14);  // cold
        m4 = r0;  // cold
    } else {
        u8* v2 = (u8*)self->mUnk20;
        u64 v3 = self->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (v6 != 0) ? m6 : t1;
    u64 m33;
    u64 m32;
    if (t2 == 0) {
        m33 = 1;
        m32 = 0;
    } else {
        u64 m29;
        u64 m28;
        u64 l0 = m4;
        u64 l1 = 0;
        u64 l2 = 1;
        u64 l3 = 0;
        for (;;) {
            u32 v7 = self->mUnk29;
            At<u32>(frame, 0x18) = 0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, frame + 0x18, 4, 0);  // cold
                m8 = At<u32>(frame, 0x18);  // cold
                m7 = r1;  // cold
            } else {
                u8* v9 = (u8*)self->mUnk20;
                u64 v10 = self->mUnk08;
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m9 = v13 == 0 ? (u32)__builtin_bswap32(m8) : m8;
            u32 v14 = self->mUnk29;
            At<u16>(frame, 0x1C) = 0;
            u32 m13;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(frame, 0x8) = m9;  // cold
                u64 r2 = Fn_CInputStream_Read(self, frame + 0x1C, 2, 0);  // cold
                u32 v15 = At<u32>(frame, 0x8);  // cold
                u32 v16 = At<u16>(frame, 0x1C);  // cold
                m13 = self->mUnk38;  // cold
                m11 = v16;  // cold
                m12 = v15;  // cold
                m10 = r2;  // cold
            } else {
                u8* v18 = (u8*)self->mUnk20;
                u64 v19 = self->mUnk08;
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
                m13 = v13;
                m11 = v20;
                m12 = m9;
                m10 = m7;
            }
            u32 m14;
            if (m13 == 0) {
                u32 t6 = (u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m14 = t6;  // cold
            } else {
                m14 = m11;
            }
            u64 m24;
            u64 m25;
            u64 m26;
            if (m12 == 0xB3D40A89u) {
                Pair2 p3 = Fn_71004CCF3C(self);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 m15;
                u64 m16;
                if (y3 == 0) {
                    m15 = l1;
                    m16 = l2;
                } else {
                    u64 t8 = -r3;
                    u64 t9 = (l1 + r3) - 1;
                    u64 t10 = (l2 > r3) ? l2 : r3;
                    m15 = (t9 & t8) + y3;
                    m16 = t10;
                }
                m24 = r3;
                m25 = m15;
                m26 = m16;
            } else {
                u64 v22 = self->mUnk08;
                u64 m21;
                if (m14 != 0) {
                    u64 v23 = self->mUnk10;
                    u64 m17;
                    u64 l4 = (u64)m14;
                    u64 l5 = v22;
                    for (;;) {
                        u64 t13 = v23 - l5;
                        u64 t14 = (l4 < t13) ? l4 : t13;
                        if (t14 == 0) {
                            u64 v25 = At<u64>((u8*)self->mUnk00, 0x20);  // cold
                            At<u64>(frame, 0) = l5;  // cold
                            At<u64>(frame, 0x8) = (u64)m14;  // cold
                            u64 r4 = ((u64 (*)(void*, u64))v25)(self, l4);  // cold
                            u64 v26 = At<u64>(frame, 0);  // cold
                            u64 v27 = At<u64>(frame, 0x8);  // cold
                            if ((((u32)r4 >> 0) & 1) != 0) {  // cold
                                self->mUnk08 = v26;  // cold
                                u64 v28 = self->mUnk30;  // cold
                                self->mUnk30 = v28 + v27;  // cold
                                m17 = r4;  // cold
                                break;
                            }
                            m17 = r4;  // cold
                            break;
                        }
                        u64 t16 = t14 + l5;
                        u64 t17 = l4 - t14;
                        if ((u8*)l4 == (u8*)t14) {
                            self->mUnk08 = t16;
                            u64 v29 = self->mUnk30;
                            self->mUnk30 = v29 + (u64)m14;
                            m17 = m10;
                            break;
                        }
                        l4 = t17;
                        l5 = t16;
                    }
                    m21 = m17;
                } else {
                    self->mUnk08 = v22;
                    u64 v30 = self->mUnk30;
                    self->mUnk30 = v30 + (u64)m14;
                    m21 = m10;
                }
                m24 = m21;
                m25 = l1;
                m26 = l2;
            }
            u32 t20 = (u32)l3 + 1;
            if (t20 == t2) {
                m29 = m26;
                m28 = m25;
                break;
            }
            l0 = m24;
            l1 = m25;
            l2 = m26;
            l3 = (u64)t20;
        }
        m33 = m29;
        m32 = m28;
    }
    return {m33, m32};
}
