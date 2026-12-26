// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1093A9C;

u32 Get1093A9C(Obj1093A9C* self, u64 a1, u8* a2);

// 0x7101093A9C
u32 Get1093A9C(Obj1093A9C* self, u64 a1, u8* a2) {
    u8* r0 = (u8*)(((u64 (*)(void*))VtableEntry(a2, 0x10))(a2));
    u64 v2 = At<u64>(r0, 0xF0);
    u64 v3 = (u64)(s32)At<u32>(r0, 0xE8);
    u64 m9;
    u64 m14;
    if ((u32)v3 == 0) {
        u64 t0 = (u64)(v2 + (v3 << 2));
        u64 m0;
        u64 m2;
        if (v2 == t0) {
            m0 = (u64)kNoParam;
            m2 = t0;
        } else {
            u64 v4 = At<u64>(r0, 0xB0);
            m0 = v4 + (v2 - v2);
            m2 = v4;
        }
        m9 = m0;
        m14 = m2;
    } else {
        u64 m3;
        u64 m8;
        u64 l0 = v2;
        u64 l1 = v3 << 2;
        for (;;) {
            if (At<u32>((void*)l0, 0) == 0x2095A979u) {
                u64 t4 = (u64)&((f32*)(v2))[v3];
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)kNoParam;
                    m8 = t4;
                    break;
                }
                u64 v6 = At<u64>(r0, 0xB0);
                m3 = v6 + (l0 - v2);
                m8 = v6;
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m3 = (u64)kNoParam;
                m8 = v3;
                break;
            }
            l0 = (u64)(u8*)l0 + 0x4;
            l1 = t7;
        }
        m9 = m3;
        m14 = m8;
    }
    u32 v7 = At<u32>((void*)m9, 0);
    u32 m72;
    u64 m73;
    if ((u32)(v7 + 1) == 0) {
        m72 = 0;
        m73 = m14;
    } else {
        u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u8* t10 = (u8*)((u64)((u8*)t9) + 0x570160ull);
        u64 v8 = At<u64>(t10, 0);
        u32 m59;
        u64 m60;
        if (v8 == 0) {
            m59 = 0;
            m60 = t9;
        } else {
            u32 v9 = At<u32>((void*)v8, 0x18);
            u32 m47;
            u64 m48;
            if (v9 != v7) {
                m47 = 0;
                m48 = (u64)v9;
            } else {
                u32 t11 = (u32)(((u32)At<u8>((void*)v8, 0x1C)) & 6);
                u32 m35;
                u64 m36;
                if (t11 != 2) {
                    m35 = 0;
                    m36 = (u64)v9;
                } else {
                    u32 r1 = ((u32 (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x10)))(v8);
                    u32 m23;
                    u64 m24;
                    if (r1 != 0x2095A979u) {
                        m23 = 0;
                        m24 = 0;
                    } else {
                        u32 r2 = ((u32 (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x10)))(v8);
                        u32 m15;
                        u64 m16;
                        if (r2 != 0x2095A979u) {
                            m15 = 0;
                            m16 = 0;
                        } else {
                            u8* t12 = (u8*)((u64)((u8*)v8) + 0x4DF9ull);
                            u32 t13 = (u32)((((u32)At<u8>(t12, 0)) != 0) ? 1 : 0);
                            m15 = 1;
                            m16 = (u64)t13;
                        }
                        m23 = m15;
                        m24 = m16;
                    }
                    m35 = m23;
                    m36 = m24;
                }
                m47 = m35;
                m48 = m36;
            }
            m59 = m47;
            m60 = m48;
        }
        m72 = m59;
        m73 = m60;
    }
    u32 t14 = (u32)(m72 & (u32)m73);
    return t14;
}
