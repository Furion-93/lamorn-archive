// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 IsReady(u64, void*) __asm__("Fn_71000EDDA0");

struct Obj13518F8;

u32 Get13518F8(Obj13518F8* self, u8* a1);

// 0x71013518F8
u32 Get13518F8(Obj13518F8* self, u8* a1) {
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
    u32 m126;
    u64 m127;
    if ((u32)(v5 + 1) == 0) {
        m126 = 1;
        m127 = m14;
    } else {
        u64 t9 = (u64)self + (((u64)v5 & 0x1FFFFull) << 4);
        u8* t10 = (u8*)((u64)((u8*)t9) + 0x570160ull);
        u64 v6 = At<u64>(t10, 0);
        u32 m103;
        u64 m104;
        if (v6 == 0) {
            m103 = 1;
            m104 = t9;
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u32 m81;
            u64 m82;
            if (v7 != v5) {
                m81 = 1;
                m82 = (u64)v7;
            } else {
                u32 t11 = At<u8>(v6, 0x1C) & 6;
                u32 m59;
                u64 m60;
                if (t11 != 2) {
                    m59 = 1;
                    m60 = (u64)v7;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v6, 0x10))(v6);
                    u32 m37;
                    u64 m38;
                    if ((u32)r0 != 0x9007569Fu) {
                        m37 = 1;
                        m38 = 0;
                    } else {
                        u64 r1 = ((u64 (*)(u64))VtableEntry(v6, 0x10))(v6);
                        u32 m29;
                        u64 m30;
                        if ((u32)r1 != 0x9007569Fu) {
                            m29 = 1;
                            m30 = 0;
                        } else {
                            u8* t12 = (u8*)((u64)((u8*)v6) + 0x266Cull);
                            u32 v13 = At<u8>(t12, 0);
                            u32 m22;
                            if (v13 != 0) {
                                m22 = At<u32>(v6, 0xF50) != 2;
                            } else {
                                u64 r2 = IsReady(v6, self);
                                u32 m15 = (((u32)r2 >> 0) & 1) == 0 ? At<u32>(v6, 0xF50) != 2 : 1;
                                m22 = m15;
                            }
                            m29 = 0;
                            m30 = (u64)m22;
                        }
                        m37 = m29;
                        m38 = m30;
                    }
                    m59 = m37;
                    m60 = m38;
                }
                m81 = m59;
                m82 = m60;
            }
            m103 = m81;
            m104 = m82;
        }
        m126 = m103;
        m127 = m104;
    }
    return (m126 | (u32)m127) & 1;
}
