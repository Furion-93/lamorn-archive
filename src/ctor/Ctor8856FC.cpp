// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710088583C(void*, u64, u64) __asm__("Fn_710088583C");
u64 MapKind(u64, u64, u64) __asm__("Fn_7100885970");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj8856FC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0xF];
    u8 mUnk23;  // 0x23
};

u64 Init8856FC(Obj8856FC* self, u64 a1);

// 0x71008856FC
u64 Init8856FC(Obj8856FC* self, u64 a1) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)a1 & 0x7FFFFull;
    if (t0 != v0) {
        u32 v1 = self->mUnk10;
        self->mUnk08 = t0;
        if (v1 != 0) {
            RawMemset((u8*)self + 0x14, 0xFF, (u64)v1);
        }
        u32 v2 = self->mUnk23;
        u64 m12;
        u64 m14;
        u64 l0 = (u64)self;
        u64 l1 = (u64)v2;
        u64 l2 = 0;
        u64 l3 = 0;
        for (;;) {
            u64 m9;
            u64 m10;
            u64 m11;
            if ((((u32)(t0 >> (l2 & 63)) >> 0) & 1) != 0) {
                u64 m6;
                u64 m7;
                u64 m8;
                if ((u32)l2 != 0) {
                    u64 m4;
                    u64 m5;
                    if (((u32)l2 - 0xFu) >= 4) {
                        u32 t3 = (u32)l3 + 1;
                        u64 r1 = MapKind((u64)(u32)l2, 0, 0);
                        u8* t4 = (u8*)((u64)((u8*)self + 0x14) + (u64)(u32)r1);
                        At<u8>(t4, 0) = (u8)(u32)l3;
                        m4 = l1;
                        m5 = (u64)t3;
                    } else {
                        u64 m1;
                        u64 m3;
                        if ((u32)(0xFFu & (u32)~(u32)l1) != 0) {
                            m1 = l1;
                            m3 = l3;
                        } else {
                            self->mUnk23 = (u8)(u32)l3;
                            m1 = (u64)(u32)l3;
                            m3 = (u64)((u32)l3 + 1);
                        }
                        m4 = m1;
                        m5 = m3;
                    }
                    m6 = (u64)self;
                    m7 = m4;
                    m8 = m5;
                } else {
                    At<u8>(l0, 0x14) = (u8)(u32)l3;
                    u32 t7 = (u32)l3 + 2;
                    At<u8>(l0, 0x24) = (u8)((u32)l3 + 1);
                    m6 = l0;
                    m7 = l1;
                    m8 = (u64)t7;
                }
                m9 = m6;
                m10 = m7;
                m11 = m8;
            } else {
                m9 = l0;
                m10 = l1;
                m11 = l3;
            }
            if ((u64)((u8*)l2 + 0x1) != 0x13ull) {
                l0 = m9;
                l1 = m10;
                l2 = (u64)l2 + 0x1;
                l3 = m11;
                continue;
            }
            m12 = m9;
            m14 = m11;
            break;
        }
        u64 v3 = At<u64>(m12, 0x40);
        u64 t8 = m14 & 0xFFull;
        u64 m15 = v3 != 0 ? At<u64>(v3, 0x50) >> 4 : v3;
        if (m15 >= t8) {
            return m12;
        }
        return Fn_710088583C(self, (u64)((u32)m14 & 0xFFu), 0);
    }
    return (u64)self;
}
