// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 MeasureSkipArrays3A6A28(void*) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");
void CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj7738A4 {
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

Pair2 Fn_71007738A4(Obj7738A4* self) __asm__("Fn_71007738A4");

// 0x71007738A4
Pair2 Fn_71007738A4(Obj7738A4* self) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(8) u8 loc8[0x10];
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m87;
    u64 m86;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m87 = 1;
        m86 = 0;
    } else {
        u64 m73;
        u64 m72;
        u64 l0 = 0;
        u64 l1 = 1;
        u64 l2 = 0;
        for (;;) {
            u32 v0 = self->mUnk29;
            At<u32>(loc18, 0) = 0;
            u32 m6;
            if (v0 == 0) {
                CInputStream_Read(self, loc18, 4, 0);  // cold
                m6 = At<u32>(loc18, 0);  // cold
            } else {
                u8* v2 = (u8*)self->mUnk20;
                u64 v3 = self->mUnk08;
                u8* t1 = (u8*)((u64)(v2) + v3);
                u32 v4 = At<u32>(t1, 0);
                At<void*>(self, 0x8) = (u8*)v3 + 0x4;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                m6 = v4;
            }
            u32 v6 = self->mUnk38;
            u32 m8 = v6 == 0 ? (u32)__builtin_bswap32(m6) : m6;
            u32 v7 = self->mUnk29;
            At<u16>(loc1C, 0) = 0;
            u32 m18;
            u32 m15;
            u32 m17;
            if (v7 == 0) {
                At<u32>(loc8, 0x8) = m8;  // cold
                CInputStream_Read(self, loc1C, 2, 0);  // cold
                u32 v8 = At<u32>(loc8, 0x8);  // cold
                u32 v9 = At<u16>(loc1C, 0);  // cold
                m18 = self->mUnk38;  // cold
                m15 = v9;  // cold
                m17 = v8;  // cold
            } else {
                u8* v11 = (u8*)self->mUnk20;
                u64 v12 = self->mUnk08;
                u8* t3 = (u8*)((u64)(v11) + v12);
                u32 v13 = At<u16>(t3, 0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
                m18 = v6;
                m15 = v13;
                m17 = m8;
            }
            u32 m19;
            if (m18 == 0) {
                u32 t4 = (u32)(((m15 >> 8) & 0x00FF00FF) | ((m15 & 0x00FF00FF) << 8));  // cold
                m19 = t4;  // cold
            } else {
                m19 = m15;
            }
            u64 m60;
            u64 m61;
            if (m17 == 0x4B57B6E7u) {
                Pair2 p3 = MeasureSkipArrays3A6A28(self);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 m20;
                u64 m21;
                if (y3 == 0) {
                    m20 = l0;
                    m21 = l1;
                } else {
                    u64 t6 = -r3;
                    u64 t7 = (l0 + r3) - 1;
                    m20 = (t7 & t6) + y3;
                    m21 = (l1 > r3) ? l1 : r3;
                }
                m60 = m20;
                m61 = m21;
            } else {
                u64 v15 = self->mUnk08;
                u64 m41;
                u64 m40;
                if (m19 == 0) {
                    m41 = v15;
                    m40 = (u64)m19;
                    goto tail0;
                }
                {
                    u64 v16 = self->mUnk10;
                    u64 l3 = (u64)m19;
                    u64 l4 = v15;
                    for (;;) {
                        u64 t11 = v16 - l4;
                        u64 t12 = (l3 < t11) ? l3 : t11;
                        if (t12 == 0) {
                            u64 v18 = At<u64>((u8*)self->mUnk00, 0x20);  // cold
                            At<u64>(loc8, 0) = l4;  // cold
                            At<u64>(loc8, 0x8) = (u64)m19;  // cold
                            u64 r4 = ((u64 (*)(void*, u64))v18)(self, l3);  // cold
                            u64 v19 = At<u64>(loc8, 0);  // cold
                            u64 v20 = At<u64>(loc8, 0x8);  // cold
                            if ((((u32)r4 >> 0) & 1) != 0) {  // cold
                                m41 = v19;  // cold
                                m40 = v20;  // cold
                                goto tail0;  // cold
                            } else {
                                break;
                            }
                        } else {
                            u64 t13 = t12 + l4;
                            u64 t14 = l3 - t12;
                            if ((u8*)l3 == (u8*)t12) {
                                m41 = t13;
                                m40 = (u64)m19;
                                goto tail0;
                            } else {
                                l3 = t14;
                                l4 = t13;
                                continue;
                            }
                        }
                    }
                    goto tail1;
                }
                tail0:;
                {
                    self->mUnk08 = m41;
                    u64 v21 = self->mUnk30;
                    self->mUnk30 = v21 + m40;
                }
                tail1:;
                m60 = l0;
                m61 = l1;
            }
            u32 t16 = (u32)l2 + 1;
            if (t16 == t0) {
                m73 = m61;
                m72 = m60;
                break;
            }
            l0 = m60;
            l1 = m61;
            l2 = (u64)t16;
        }
        m87 = m73;
        m86 = m72;
    }
    return Pair2{m87, m86};
}
