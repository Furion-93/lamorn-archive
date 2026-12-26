// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
bool IsReady(u64, void*) __asm__("Fn_71000EDDA0");

struct Obj1351A3C;

u32 Get1351A3C(Obj1351A3C* self, u8* a1);

// 0x7101351A3C
u32 Get1351A3C(Obj1351A3C* self, u8* a1) {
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
    u32 m128;
    u64 m129;
    if ((u32)(v5 + 1) == 0) {
        m128 = 0;
        m129 = m14;
    } else {
        u64 t9 = (u64)self + (((u64)v5 & 0x1FFFFull) << 4);
        u8* t10 = (u8*)((u64)((u8*)t9) + 0x570160ull);
        u64 v6 = At<u64>(t10, 0);
        u32 m105;
        u64 m106;
        if (v6 == 0) {
            m105 = 0;
            m106 = t9;
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u32 m83;
            u64 m84;
            if (v7 != v5) {
                m83 = 0;
                m84 = (u64)v7;
            } else {
                u32 t11 = At<u8>(v6, 0x1C) & 6;
                u32 m61;
                u64 m62;
                if (t11 != 2) {
                    m61 = 0;
                    m62 = (u64)v7;
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                    u32 m39;
                    u64 m40;
                    if (r0 != 0x9007569Fu) {
                        m39 = 0;
                        m40 = 0;
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                        u32 m31;
                        u64 m32;
                        if (r1 != 0x9007569Fu) {
                            m31 = 0;
                            m32 = 0;
                        } else {
                            u8* t12 = (u8*)((u64)((u8*)v6) + 0x266Cull);
                            u32 v13 = At<u8>(t12, 0);
                            u32 m24;
                            if (v13 != 0) {
                                m24 = At<u32>(v6, 0xF50) == 2;
                            } else {
                                bool r2 = IsReady(v6, self);
                                u32 m16 = !r2 ? At<u32>(v6, 0xF50) == 2 : 0;
                                m24 = m16;
                            }
                            m31 = 1;
                            m32 = (u64)m24;
                        }
                        m39 = m31;
                        m40 = m32;
                    }
                    m61 = m39;
                    m62 = m40;
                }
                m83 = m61;
                m84 = m62;
            }
            m105 = m83;
            m106 = m84;
        }
        m128 = m105;
        m129 = m106;
    }
    return m128 & (u32)m129;
}
