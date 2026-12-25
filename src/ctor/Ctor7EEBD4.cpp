// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71004260CC(void*, u64, u64) __asm__("Fn_71004260CC");
Pair2 Fn_710042617C(void*, u64, u64) __asm__("Fn_710042617C");
Pair2 Fn_7100426330(void*, u64, u64) __asm__("Fn_7100426330");
Pair2 Fn_71004264F0(void*, void*, u64) __asm__("Fn_71004264F0");
Pair2 Fn_71007EEDE0(void*, void*, u64) __asm__("Fn_71007EEDE0");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj7EEBD4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_71007EEBD4(Obj7EEBD4* self) __asm__("Fn_71007EEBD4");

// 0x71007EEBD4
Pair2 Fn_71007EEBD4(Obj7EEBD4* self) {
    alignas(4) u8 loc4[0x4];
    alignas(8) u8 loc8[0x68];
    At<u64>(loc8, 0x0) = 0x1;
    At<u64>(loc8, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m30;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m30 = 0x1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v0 = (u32)self->mUnk29;
            At<u32>(loc8, 0x14) = 0x0;
            u32 m0;
            if (v0 == 0) {
                Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);  // cold
                u32 v1 = At<u32>(loc8, 0x14);  // cold
                m0 = v1;  // cold
            } else {
                u64 v2 = self->mUnk20;
                u64 v3 = At<u64>(self, 0x8);
                u64 t1 = (u64)((u8*)v2) + v3;
                u32 v4 = At<u32>((void*)t1, 0x0);
                At<void*>(self, 0x8) = (u8*)v3 + 0x4;
                u64 v5 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v5 + 0x4;
                m0 = v4;
            }
            u32 v6 = self->mUnk38;
            u32 m1;
            if (v6 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m0);  // cold
                m1 = t2;  // cold
            } else {
                m1 = m0;
            }
            u32 v7 = (u32)self->mUnk29;
            At<u16>(loc8, 0x14) = 0x0;
            u32 m4;
            u32 m2;
            u32 m3;
            if (v7 == 0) {
                At<u32>(loc4, 0x0) = m1;  // cold
                Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);  // cold
                u32 v8 = At<u32>(loc4, 0x0);  // cold
                u32 v9 = (u32)At<u16>(loc8, 0x14);  // cold
                u32 v10 = self->mUnk38;  // cold
                m4 = v10;  // cold
                m2 = v9;  // cold
                m3 = v8;  // cold
            } else {
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v11) + v12;
                u32 v13 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                u64 v14 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v14 + 0x2;
                m4 = v6;
                m2 = v13;
                m3 = m1;
            }
            u32 m5;
            if (m4 == 0) {
                u32 t4 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));  // cold
                m5 = t4;  // cold
            } else {
                m5 = m2;
            }
            if ((s32)m3 > (s32)0x233ABDFAu) {
                if (m3 == 0x233ABDFBu) {
                    Pair2 p3 = Fn_71004260CC(self, 0x0, (u64)m5);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v15 = At<u64>(loc8, 0x0);
                    u64 m6;
                    u64 m7;
                    if (y3 != 0) {
                        u64 v16 = At<u64>(loc8, 0x8);  // cold
                        u64 t5 = (u64)(-r3);  // cold
                        u64 t6 = (u64)((v15 > r3) ? v15 : r3);  // cold
                        u64 t7 = (u64)(r3 + v16);  // cold
                        u64 t8 = (u64)(t7 - 0x1ull);  // cold
                        u64 t9 = (u64)(t8 & t5);  // cold
                        u64 t10 = (u64)(t9 + y3);  // cold
                        m6 = t6;  // cold
                        m7 = t10;  // cold
                    } else {
                        u64 v17 = At<u64>(loc8, 0x8);
                        m6 = v15;
                        m7 = v17;
                    }
                    At<u64>(loc8, 0x0) = m6;
                    At<u64>(loc8, 0x8) = m7;
                } else {
                    if (m3 != 0x6370E003u) {
                        Fn_CInputStream_Skip(self, (u64)m5, (u64)m5);  // cold
                    } else {
                        Pair2 p5 = Fn_7100426330(self, 0x0, (u64)m5);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 v18 = At<u64>(loc8, 0x0);
                        u64 m8;
                        u64 m9;
                        if (y5 != 0) {
                            u64 v19 = At<u64>(loc8, 0x8);  // cold
                            u64 t11 = (u64)(-r5);  // cold
                            u64 t12 = (u64)((v18 > r5) ? v18 : r5);  // cold
                            u64 t13 = (u64)(r5 + v19);  // cold
                            u64 t14 = (u64)(t13 - 0x1ull);  // cold
                            u64 t15 = (u64)(t14 & t11);  // cold
                            u64 t16 = (u64)(t15 + y5);  // cold
                            m8 = t12;  // cold
                            m9 = t16;  // cold
                        } else {
                            u64 v20 = At<u64>(loc8, 0x8);
                            m8 = v18;
                            m9 = v20;
                        }
                        At<u64>(loc8, 0x0) = m8;
                        At<u64>(loc8, 0x8) = m9;
                    }
                }
            } else {
                if (m3 == 0xC0F38059u) {
                    Pair2 p6 = Fn_710042617C(self, 0x0, (u64)m5);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 v21 = At<u64>(loc8, 0x0);
                    u64 m14;
                    u64 m15;
                    if (y6 != 0) {
                        u64 v22 = At<u64>(loc8, 0x8);  // cold
                        u64 t17 = (u64)(-r6);  // cold
                        u64 t18 = (u64)((v21 > r6) ? v21 : r6);  // cold
                        u64 t19 = (u64)(r6 + v22);  // cold
                        u64 t20 = (u64)(t19 - 0x1ull);  // cold
                        u64 t21 = (u64)(t20 & t17);  // cold
                        u64 t22 = (u64)(t21 + y6);  // cold
                        m14 = t18;  // cold
                        m15 = t22;  // cold
                    } else {
                        u64 v23 = At<u64>(loc8, 0x8);
                        m14 = v21;
                        m15 = v23;
                    }
                    At<u64>(loc8, 0x0) = m14;
                    At<u64>(loc8, 0x8) = m15;
                } else {
                    if (m3 != 0xE2517798u) {
                        if (m3 != 0xB885CF8Cu) {  // cold
                            Fn_CInputStream_Skip(self, (u64)m5, (u64)m5);  // cold
                        } else {
                            Pair2 p8 = Fn_71004264F0((loc8 + 0x0), self, (u64)m5);  // cold
                            u64 r8 = p8.x;  // cold
                            u64 y8 = p8.y;  // cold
                            At<u64>(loc8, 0x0) = r8;  // cold
                            At<u64>(loc8, 0x8) = y8;  // cold
                        }
                    } else {
                        Pair2 p9 = Fn_71007EEDE0((loc8 + 0x0), self, (u64)m5);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        At<u64>(loc8, 0x0) = r9;
                        At<u64>(loc8, 0x8) = y9;
                    }
                }
            }
            u32 t23 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t23;
                continue;
            } else {
                break;
            }
        }
        u64 v24 = At<u64>(loc8, 0x0);
        u64 v25 = At<u64>(loc8, 0x8);
        m30 = v24;
    }
    return {m30, At<u64>(loc8, 0x8)};
}
