// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjEF9990;

struct Arg1_EF9990 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u32 Fn_7100EF9990(ObjEF9990* self, Arg1_EF9990* a1) __asm__("Fn_7100EF9990");

// 0x7100EF9990
u32 Fn_7100EF9990(ObjEF9990* self, Arg1_EF9990* a1) {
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
            if (At<u32>(l0, 0) == 0x52BFD9ADu) {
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
    u32 m113;
    u64 m114;
    if ((u32)(v5 + 1) != 0) {
        u64 t9 = (u64)self + (((u64)v5 & 0x1FFFFull) << 4);
        u8* t10 = (u8*)((u64)((u8*)t9) + 0x570160ull);
        u64 v6 = At<u64>(t10, 0);
        u32 m90;
        u64 m91;
        if (v6 == 0) {
            m90 = 0;
            m91 = t9;
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u32 m68;
            u64 m69;
            if (v7 != v5) {
                m68 = 0;
                m69 = (u64)v7;
            } else {
                u32 v8 = At<u8>(v6, 0x1C);
                u32 m46;
                u64 m47;
                if ((v8 & 6) != 2) {
                    m46 = 0;
                    m47 = (u64)v7;
                } else {
                    u64 v10 = (u64)VtableEntry(v6, 0x10);
                    u32 r0 = ((u32 (*)(u64))v10)(v6);
                    u32 m24;
                    u64 m25;
                    if (r0 != 0x52BFD9ADu) {
                        m24 = 0;
                        m25 = 0;
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                        u32 m16;
                        u64 m17;
                        if (r1 != 0x52BFD9ADu) {
                            m16 = 0;
                            m17 = 0;
                        } else {
                            u32 v13 = At<u8>(v6, 0x75);
                            u32 m15;
                            if (v13 != 0) {
                                m15 = 1;
                            } else {
                                u32 v14 = At<u8>(v6, 0x76);
                                m15 = v14 != 0;
                            }
                            m16 = 1;
                            m17 = (u64)m15;
                        }
                        m24 = m16;
                        m25 = m17;
                    }
                    m46 = m24;
                    m47 = m25;
                }
                m68 = m46;
                m69 = m47;
            }
            m90 = m68;
            m91 = m69;
        }
        m113 = m90;
        m114 = m91;
    } else {
        m113 = 0;
        m114 = m14;
    }
    return m113 & (u32)m114;
}
