// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71004A6844(void*, u64, u64) __asm__("Fn_71004A6844");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn_MeasureElemArrayInline(void*, void*,
                              u64) __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream") NOCAPTURE;

struct Obj633D14 {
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

Pair2 Fn_7100633D14(Obj633D14* self) __asm__("Fn_7100633D14");

// 0x7100633D14
Pair2 Fn_7100633D14(Obj633D14* self) {
    alignas(16) u8 frame[0x60];
    At<u16>(frame, 0x3C) = 0;
    At<u64>(frame, 0x10) = 1;
    At<u64>(frame, 0x18) = 0;
    u32 v0 = self->mUnk29;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, frame + 0x3C, 2, 0);
        m6 = At<u16>(frame, 0x3C);
        m4 = r0;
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
    u64 m28;
    u64 m29;
    if (t2 == 0) {
        m28 = 1;
        m29 = 0;
    } else {
        u64 l0 = m4;
        u64 l1 = 0;
        for (;;) {
            u32 v7 = self->mUnk29;
            At<u32>(frame, 0x3C) = 0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, frame + 0x3C, 4, 0);
                m8 = At<u32>(frame, 0x3C);
                m7 = r1;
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
            At<u16>(frame, 0x3C) = 0;
            u32 m13;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(frame, 0x8) = m9;
                u64 r2 = Fn_CInputStream_Read(self, frame + 0x3C, 2, 0);
                u32 v15 = At<u32>(frame, 0x8);
                u32 v16 = At<u16>(frame, 0x3C);
                m13 = self->mUnk38;
                m11 = v16;
                m12 = v15;
                m10 = r2;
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
                u32 t6 = (u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m14 = t6;
            } else {
                m14 = m11;
            }
            u64 m25;
            if (m12 != 0xDF72AC7Au) {
                u64 m22;
                if (m12 == 0x8D27D0A3u) {
                    u64 r3 = Fn_MeasureElemArrayInline(frame + 0x10, self, (u64)m14);
                    m22 = r3;
                } else {
                    u64 v22 = self->mUnk08;
                    u64 m19;
                    if (m14 != 0) {
                        u64 v23 = self->mUnk10;
                        u64 m15;
                        u64 l2 = (u64)m14;
                        u64 l3 = v22;
                        for (;;) {
                            u64 t7 = v23 - l3;
                            u64 t8 = (l2 < t7) ? l2 : t7;
                            if (t8 == 0) {
                                u64 v25 = At<u64>((u8*)self->mUnk00, 0x20);
                                At<u64>(frame, 0) = l3;
                                At<u64>(frame, 0x8) = (u64)m14;
                                u64 r4 = ((u64 (*)(void*, u64, u64))v25)(self, l2, (u64)m14);
                                u64 v26 = At<u64>(frame, 0);
                                u64 v27 = At<u64>(frame, 0x8);
                                if ((((u32)r4 >> 0) & 1) != 0) {
                                    self->mUnk08 = v26;
                                    u64 v28 = self->mUnk30;
                                    self->mUnk30 = v28 + v27;
                                    m15 = r4;
                                    break;
                                }
                                m15 = r4;
                                break;
                            }
                            u64 t10 = t8 + l3;
                            u64 t11 = l2 - t8;
                            if ((u8*)l2 == (u8*)t8) {
                                self->mUnk08 = t10;
                                u64 v29 = self->mUnk30;
                                self->mUnk30 = v29 + (u64)m14;
                                m15 = m10;
                                break;
                            }
                            l2 = t11;
                            l3 = t10;
                        }
                        m19 = m15;
                    } else {
                        self->mUnk08 = v22;
                        u64 v30 = self->mUnk30;
                        self->mUnk30 = v30 + (u64)m14;
                        m19 = m10;
                    }
                    m22 = m19;
                }
                m25 = m22;
            } else {
                Pair2 p5 = Fn_71004A6844(self, 0, (u64)m14);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                u64 v31 = At<u64>(frame, 0x10);
                u64 m23;
                u64 m24;
                if (y5 != 0) {
                    u64 v32 = At<u64>(frame, 0x18);
                    m23 = (v31 > r5) ? v31 : r5;
                    m24 = (((r5 + v32) - 1) & -r5) + y5;
                } else {
                    u64 v33 = At<u64>(frame, 0x18);
                    m23 = v31;
                    m24 = v33;
                }
                At<u64>(frame, 0x10) = m23;
                At<u64>(frame, 0x18) = m24;
                m25 = r5;
            }
            u32 t20 = (u32)l1 + 1;
            if (t20 == t2) {
                break;
            }
            l0 = m25;
            l1 = (u64)t20;
        }
        u64 v34 = At<u64>(frame, 0x10);
        u64 v35 = At<u64>(frame, 0x18);
        m28 = v34;
        m29 = v35;
    }
    return Pair2{m28, m29};
}
