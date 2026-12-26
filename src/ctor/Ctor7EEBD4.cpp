// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71004260CC(void*, u64, u64) __asm__("Fn_71004260CC");
Pair2 Fn_710042617C(void*, u64, u64) __asm__("Fn_710042617C");
Pair2 Fn_7100426330(void*, u64, u64) __asm__("Fn_7100426330");
Pair2 Fn_71004264F0(void*, void*, u64) __asm__("Fn_71004264F0");
Pair2 Fn_71007EEDE0(void*, void*, u64) __asm__("Fn_71007EEDE0");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj7EEBD4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

Pair2 Fn_71007EEBD4(Obj7EEBD4* self) __asm__("Fn_71007EEBD4");

// 0x71007EEBD4
Pair2 Fn_71007EEBD4(Obj7EEBD4* self) {
    alignas(4) u8 loc4[0x4];
    alignas(8) u8 loc8[0x68];
    At<u64>(loc8, 0) = 1;
    At<u64>(loc8, 0x8) = 0;
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m30;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m30 = 1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v0 = self->mUnk29;
            At<u32>(loc8, 0x14) = 0;
            u32 m0;
            if (v0 == 0) {
                CInputStream_Read(self, loc8 + 0x14, 4, 0);  // cold
                m0 = At<u32>(loc8, 0x14);  // cold
            } else {
                u8* v2 = (u8*)self->mUnk20;
                u64 v3 = self->mUnk08;
                u8* t1 = (u8*)((u64)(v2) + v3);
                u32 v4 = At<u32>(t1, 0);
                At<void*>(self, 0x8) = (u8*)v3 + 0x4;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                m0 = v4;
            }
            u32 v6 = self->mUnk38;
            u32 m1 = v6 == 0 ? (u32)__builtin_bswap32(m0) : m0;
            u32 v7 = self->mUnk29;
            At<u16>(loc8, 0x14) = 0;
            u32 m4;
            u32 m2;
            u32 m3;
            if (v7 == 0) {
                At<u32>(loc4, 0) = m1;  // cold
                CInputStream_Read(self, loc8 + 0x14, 2, 0);  // cold
                u32 v8 = At<u32>(loc4, 0);  // cold
                u32 v9 = At<u16>(loc8, 0x14);  // cold
                m4 = self->mUnk38;  // cold
                m2 = v9;  // cold
                m3 = v8;  // cold
            } else {
                u8* v11 = (u8*)self->mUnk20;
                u64 v12 = self->mUnk08;
                u8* t3 = (u8*)((u64)(v11) + v12);
                u32 v13 = At<u16>(t3, 0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
                m4 = v6;
                m2 = v13;
                m3 = m1;
            }
            u32 m5;
            if (m4 == 0) {
                u32 t4 = (u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));  // cold
                m5 = t4;  // cold
            } else {
                m5 = m2;
            }
            if ((s32)m3 > (s32)0x233ABDFAu) {
                if (m3 == 0x233ABDFBu) {
                    Pair2 p3 = Fn_71004260CC(self, 0, (u64)m5);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v15 = At<u64>(loc8, 0);
                    u64 m6;
                    u64 m7;
                    if (y3 != 0) {
                        u64 v16 = At<u64>(loc8, 0x8);  // cold
                        m6 = (v15 > r3) ? v15 : r3;  // cold
                        m7 = (((r3 + v16) - 1) & -r3) + y3;  // cold
                    } else {
                        u64 v17 = At<u64>(loc8, 0x8);
                        m6 = v15;
                        m7 = v17;
                    }
                    At<u64>(loc8, 0) = m6;
                    At<u64>(loc8, 0x8) = m7;
                } else {
                    if (m3 != 0x6370E003u) {
                        CInputStream_Skip(self, (u64)m5, (u64)m5);  // cold
                    } else {
                        Pair2 p5 = Fn_7100426330(self, 0, (u64)m5);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 v18 = At<u64>(loc8, 0);
                        u64 m8;
                        u64 m9;
                        if (y5 != 0) {
                            u64 v19 = At<u64>(loc8, 0x8);  // cold
                            m8 = (v18 > r5) ? v18 : r5;  // cold
                            m9 = (((r5 + v19) - 1) & -r5) + y5;  // cold
                        } else {
                            u64 v20 = At<u64>(loc8, 0x8);
                            m8 = v18;
                            m9 = v20;
                        }
                        At<u64>(loc8, 0) = m8;
                        At<u64>(loc8, 0x8) = m9;
                    }
                }
            } else {
                if (m3 == 0xC0F38059u) {
                    Pair2 p6 = Fn_710042617C(self, 0, (u64)m5);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 v21 = At<u64>(loc8, 0);
                    u64 m14;
                    u64 m15;
                    if (y6 != 0) {
                        u64 v22 = At<u64>(loc8, 0x8);  // cold
                        m14 = (v21 > r6) ? v21 : r6;  // cold
                        m15 = (((r6 + v22) - 1) & -r6) + y6;  // cold
                    } else {
                        u64 v23 = At<u64>(loc8, 0x8);
                        m14 = v21;
                        m15 = v23;
                    }
                    At<u64>(loc8, 0) = m14;
                    At<u64>(loc8, 0x8) = m15;
                } else {
                    if (m3 != 0xE2517798u) {
                        if (m3 != 0xB885CF8Cu) {  // cold
                            CInputStream_Skip(self, (u64)m5, (u64)m5);  // cold
                        } else {
                            Pair2 p8 = Fn_71004264F0(loc8, self, (u64)m5);  // cold
                            At<u64>(loc8, 0) = p8.x;  // cold
                            At<u64>(loc8, 0x8) = p8.y;  // cold
                        }
                    } else {
                        Pair2 p9 = Fn_71007EEDE0(loc8, self, (u64)m5);
                        At<u64>(loc8, 0) = p9.x;
                        At<u64>(loc8, 0x8) = p9.y;
                    }
                }
            }
            u32 t23 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t23;
                continue;
            }
            break;
        }
        u64 v25 = At<u64>(loc8, 0x8);
        m30 = At<u64>(loc8, 0);
    }
    return {m30, At<u64>(loc8, 8)};
}
