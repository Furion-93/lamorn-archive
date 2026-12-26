// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
bool IsReady(u64, void*) __asm__("Fn_71000EDDA0");
u32 Fn_710068B6EC(u64) __asm__("Fn_710068B6EC");

struct Obj2159C0;

struct Arg1_2159C0 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u32 Fn_71002159C0(Obj2159C0* self, Arg1_2159C0* a1) __asm__("Fn_71002159C0");

// 0x71002159C0
u32 Fn_71002159C0(Obj2159C0* self, Arg1_2159C0* a1) {
    u64 v0 = a1->mUnkF0;
    u64 v1 = (u64)(s32)a1->mUnkE8;
    u64 m9;
    u64 m14;
    if ((u32)v1 == 0) {
        u64 t0 = v0 + (v1 << 2);
        u64 m0;
        u64 m2;
        if (v0 == t0) {
            m0 = (u64)kNoParam;
            m2 = t0;
        } else {
            u64 v2 = a1->mUnkB0;
            m0 = v2 + (v0 - v0);
            m2 = v2;
        }
        m9 = m0;
        m14 = m2;
    } else {
        u64 m3;
        u64 m8;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            if (At<u32>(l0, 0) == 0x9007569Fu) {
                u64 t4 = v0 + (v1 << 2);
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)kNoParam;
                    m8 = t4;
                    break;
                }
                u64 v4 = a1->mUnkB0;
                m3 = v4 + (l0 - v0);
                m8 = v4;
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m3 = (u64)kNoParam;
                m8 = v1;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m9 = m3;
        m14 = m8;
    }
    u32 v5 = At<u32>(m9, 0);
    u32 m132;
    u64 m133;
    if ((u32)(v5 + 1) == 0) {
        m132 = 0;
        m133 = m14;
    } else {
        u64 t9 = (u64)self + (((u64)v5 & 0x1FFFFull) << 4);
        u8* t10 = (u8*)((u64)((u8*)t9) + 0x570160ull);
        u64 v6 = At<u64>(t10, 0);
        u32 m109;
        u64 m110;
        if (v6 == 0) {
            m109 = 0;
            m110 = t9;
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u32 m87;
            u64 m88;
            if (v7 != v5) {
                m87 = 0;
                m88 = (u64)v7;
            } else {
                u32 t11 = At<u8>(v6, 0x1C) & 6;
                u32 m65;
                u64 m66;
                if (t11 != 2) {
                    m65 = 0;
                    m66 = (u64)v7;
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                    u32 m43;
                    u64 m44;
                    if (r0 != 0x9007569Fu) {
                        m43 = 0;
                        m44 = 0;
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                        u32 m35;
                        u64 m36;
                        if (r1 != 0x9007569Fu) {
                            m35 = 0;
                            m36 = 0;
                        } else {
                            u8* t12 = (u8*)((u64)((u8*)v6) + 0x266Cull);
                            u32 v13 = At<u8>(t12, 0);
                            u32 m28;
                            if (v13 != 0) {
                                u32 r2 = Fn_710068B6EC(v6);
                                m28 = r2 == 2;
                            } else {
                                bool r3 = IsReady(v6, self);
                                u32 m21;
                                if (!r3) {
                                    u32 r4 = Fn_710068B6EC(v6);
                                    m21 = r4 == 2;
                                } else {
                                    m21 = 0;
                                }
                                m28 = m21;
                            }
                            m35 = 1;
                            m36 = (u64)m28;
                        }
                        m43 = m35;
                        m44 = m36;
                    }
                    m65 = m43;
                    m66 = m44;
                }
                m87 = m65;
                m88 = m66;
            }
            m109 = m87;
            m110 = m88;
        }
        m132 = m109;
        m133 = m110;
    }
    return m132 & (u32)m133;
}
