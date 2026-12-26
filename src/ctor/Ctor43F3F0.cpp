// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D5EE4[] __asm__("g_71013D5EE4");

struct Obj43F3F0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_710043F3F0(Obj43F3F0* self) __asm__("Fn_710043F3F0");

// 0x710043F3F0
u32 Fn_710043F3F0(Obj43F3F0* self) {
    u64 t0 = (u64)(At<u8*>(self->mUnk10, 0x8)) + 0x7F5D0ull;
    u64 v2 = At<u64>(t0, 0);
    u64 v3 = At<u64>(v2, 0x1A0);
    u64 m23;
    if (v3 == 0) {
        m23 = v2;
    } else {
        u32 v4 = At<u32>(v3, 0x98);
        u32 m12;
        if (((v4 >> 8) & 1) != 0) {
            m12 = 8;
        } else {
            u32 m10;
            if (((v4 >> 7) & 1) != 0) {
                m10 = 7;
            } else {
                u32 m8;
                if (((v4 >> 6) & 1) != 0) {
                    m8 = 6;
                } else {
                    u32 m6;
                    if (((v4 >> 5) & 1) != 0) {
                        m6 = 5;
                    } else {
                        u32 m4;
                        if (((v4 >> 4) & 1) != 0) {
                            m4 = 4;
                        } else {
                            u32 m2;
                            if (((v4 >> 3) & 1) != 0) {
                                m2 = 3;
                            } else {
                                u32 m0;
                                if (((v4 >> 2) & 1) != 0) {
                                    m0 = 2;
                                } else {
                                    u32 t3 = (u32)(((u32)(v4 & 2) != 0) ? 1 : ((v4 & 1) - 1));
                                    m0 = t3;
                                }
                                m2 = m0;
                            }
                            m4 = m2;
                        }
                        m6 = m4;
                    }
                    m8 = m6;
                }
                m10 = m8;
            }
            m12 = m10;
        }
        u64 t4 = (u64)(self) + 0x6F0298ull;
        u64 v7 = At<u64>(At<u64>(At<u64>(t4, 0), 0x8), 0x190);
        u32 m20;
        if (v7 != 0) {
            u64 v8 = At<u64>(v7, 0x708);
            u32 m17;
            if (v8 == 0) {
                m17 = 0;
            } else {
                u64 r0 = ((u64 (*)(u64))VtableEntry(v8, 0x10))(v8);
                u32 m14;
                if ((u32)r0 != 0xC368AC8Bu) {
                    m14 = 0;
                } else {
                    u64 v13 = (u64)(s32)At<u32>(At<u64>(At<u64>(v7, 0x708), 0x8), 0x8);
                    u64 t5 = (u64)(G_71013D5EE4) + (v13 << 2);
                    u32 v14 = At<u32>(t5, 0);
                    m14 = (v14 > 6) ? 0 : ((0x46u >> (v14 & 31)) & 1);
                }
                m17 = m14;
            }
            m20 = m17;
        } else {
            u32 t9 = (u32)(m12 & ~ (u32)((s32)m12 >> 31));
            m20 = (t9 > 6) ? 0 : ((0x46u >> (t9 & 31)) & 1);
        }
        m23 = (u64)m20;
    }
    return (v3 != 0) & (u32)m23;
}
