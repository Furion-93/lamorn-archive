// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71005C1514(void*, u64, u64) __asm__("Fn_71005C1514");
Pair2 Fn_710079ED8C(void*, u64, u64) __asm__("Fn_710079ED8C");
Pair2 Fn_710079F040(void*, void*, u64) __asm__("Fn_710079F040");
Pair2 Fn_71007F5A20(void*, void*, u64) __asm__("Fn_71007F5A20");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u32 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj7F5824 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_71007F5824(Obj7F5824* self) __asm__("Fn_71007F5824");

// 0x71007F5824
Pair2 Fn_71007F5824(Obj7F5824* self) {
    alignas(4) u8 loc2C[0x34];
    alignas(16) u8 loc0[0x2C];
    At<u64>(loc0, 0x0) = 0x1;
    At<u64>(loc0, 0x8) = 0x0;
    u32 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)(r0 & 0xFFFFu);
    u64 m53;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m53 = 0x1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v0 = (u32)self->mUnk29;
            At<u32>(loc2C, 0x0) = 0x0;
            u32 m0;
            if (v0 == 0) {
                Fn_CInputStream_Read(self, (loc2C + 0x0), 0x4, 0x0);
                u32 v1 = At<u32>(loc2C, 0x0);
                m0 = v1;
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
                u32 t2 = (u32)__builtin_bswap32(m0);
                m1 = t2;
            } else {
                m1 = m0;
            }
            u32 v7 = (u32)self->mUnk29;
            At<u16>(loc2C, 0x0) = 0x0;
            u32 m2;
            u32 m4;
            u32 m3;
            if (v7 == 0) {
                At<u32>(loc0, 0x28) = m1;
                Fn_CInputStream_Read(self, (loc2C + 0x0), 0x2, 0x0);
                u32 v8 = At<u32>(loc0, 0x28);
                u32 v9 = (u32)At<u16>(loc2C, 0x0);
                u32 v10 = self->mUnk38;
                m2 = v9;
                m4 = v10;
                m3 = v8;
            } else {
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v11) + v12;
                u32 v13 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                u64 v14 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v14 + 0x2;
                m2 = v13;
                m4 = v6;
                m3 = m1;
            }
            u32 t4 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
            u32 t5 = (u32)((m4 != 0x0u) ? m2 : t4);
            if ((s32)m3 <= (s32)0xCAD7075Au) {
                if (m3 != 0xB528ABADu) {
                    Fn_CInputStream_Skip(self, (u64)t5, (u64)t5);
                } else {
                    Pair2 p4 = Fn_71005C1514(self, 0x0, (u64)t5);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 v15 = At<u64>(loc0, 0x0);
                    u64 m5;
                    u64 m6;
                    if (y4 != 0) {
                        u64 v16 = At<u64>(loc0, 0x8);
                        u64 t6 = (u64)(-r4);
                        u64 t7 = (u64)((v15 > r4) ? v15 : r4);
                        u64 t8 = (u64)(r4 + v16);
                        u64 t9 = (u64)(t8 - 0x1ull);
                        u64 t10 = (u64)(t9 & t6);
                        u64 t11 = (u64)(t10 + y4);
                        m5 = t7;
                        m6 = t11;
                    } else {
                        u64 v17 = At<u64>(loc0, 0x8);
                        m5 = v15;
                        m6 = v17;
                    }
                    At<u64>(loc0, 0x0) = m5;
                    At<u64>(loc0, 0x8) = m6;
                }
            } else {
                if (m3 == 0xCAD7075Bu) {
                    Pair2 p5 = Fn_710079ED8C(self, 0x0, (u64)t5);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 v18 = At<u64>(loc0, 0x0);
                    u64 m13;
                    u64 m14;
                    if (y5 != 0) {
                        u64 v19 = At<u64>(loc0, 0x8);
                        u64 t12 = (u64)(-r5);
                        u64 t13 = (u64)((v18 > r5) ? v18 : r5);
                        u64 t14 = (u64)(r5 + v19);
                        u64 t15 = (u64)(t14 - 0x1ull);
                        u64 t16 = (u64)(t15 & t12);
                        u64 t17 = (u64)(t16 + y5);
                        m13 = t13;
                        m14 = t17;
                    } else {
                        u64 v20 = At<u64>(loc0, 0x8);
                        m13 = v18;
                        m14 = v20;
                    }
                    At<u64>(loc0, 0x0) = m13;
                    At<u64>(loc0, 0x8) = m14;
                } else {
                    if (m3 != 0x7BE77381u) {
                        if (m3 == 0x3E6BAC88u) {
                            Pair2 p6 = Fn_710079F040((loc0 + 0x0), self, (u64)t5);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            At<u64>(loc0, 0x0) = r6;
                            At<u64>(loc0, 0x8) = y6;
                        } else {
                            Fn_CInputStream_Skip(self, (u64)t5, (u64)t5);
                        }
                    } else {
                        Pair2 p8 = Fn_71007F5A20((loc0 + 0x0), self, (u64)t5);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        At<u64>(loc0, 0x0) = r8;
                        At<u64>(loc0, 0x8) = y8;
                    }
                }
            }
            u32 t18 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t18;
                continue;
            } else {
                break;
            }
        }
        u64 v21 = At<u64>(loc0, 0x0);
        u64 v22 = At<u64>(loc0, 0x8);
        m53 = v21;
    }
    return {m53, At<u64>(loc0, 0x8)};
}
