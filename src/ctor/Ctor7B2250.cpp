// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj7B2250;

u32 Get7B2250(Obj7B2250* self, u8* a1);

// 0x71007B2250
u32 Get7B2250(Obj7B2250* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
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
            u64 v2 = At<u64>(a1, 0xB0);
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
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)kNoParam;
                    m8 = t4;
                    break;
                }
                u64 v4 = At<u64>(a1, 0xB0);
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
    u32 m112;
    u64 m113;
    if ((u32)(v5 + 1) == 0) {
        m112 = 0;
        m113 = m14;
    } else {
        u64 t9 = (u64)self + (((u64)v5 & 0x1FFFFull) << 4);
        u8* t10 = (u8*)((u64)((u8*)t9) + 0x570160ull);
        u64 v6 = At<u64>(t10, 0);
        u32 m89;
        u64 m90;
        if (v6 == 0) {
            m89 = 0;
            m90 = t9;
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u32 m67;
            u64 m68;
            if (v7 != v5) {
                m67 = 0;
                m68 = (u64)v7;
            } else {
                u32 t11 = At<u8>(v6, 0x1C) & 6;
                u32 m45;
                u64 m46;
                if (t11 != 2) {
                    m45 = 0;
                    m46 = (u64)v7;
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                    u32 m23;
                    u64 m24;
                    if (r0 != 0x9007569Fu) {
                        m23 = 0;
                        m24 = 0;
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                        u32 m15;
                        u64 m16;
                        if (r1 != 0x9007569Fu) {
                            m15 = 0;
                            m16 = 0;
                        } else {
                            u32 t12 = (u32)(((u32)(At<u32>(v6, 0xFD8) + 1) != 0) ? 1 : 0);
                            m15 = 1;
                            m16 = (u64)t12;
                        }
                        m23 = m15;
                        m24 = m16;
                    }
                    m45 = m23;
                    m46 = m24;
                }
                m67 = m45;
                m68 = m46;
            }
            m89 = m67;
            m90 = m68;
        }
        m112 = m89;
        m113 = m90;
    }
    return m112 & (u32)m113;
}
