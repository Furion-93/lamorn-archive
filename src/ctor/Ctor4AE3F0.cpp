// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj4AE3F0;

u32 Get4AE3F0(Obj4AE3F0* self, u8* a1);

// 0x71004AE3F0
u32 Get4AE3F0(Obj4AE3F0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 m0;  // cold
        if (v0 == (v0 + (v1 << 2))) {  // cold
            m0 = (u64)kNoParam;  // cold
        } else {  // cold
            m0 = At<u64>(a1, 0xB0) + (v0 - v0);
        }
        m9 = m0;  // cold
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if (l0 == t4) {
                    m3 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m3 = At<u64>(a1, 0xB0) + (l0 - v0);
                    break;
                }
            } else {
                if (l1 != 4) {
                    l0 = nl0;
                    l1 = t7;
                    continue;
                } else {
                    m3 = (u64)kNoParam;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>(m9, 0);
    u32 m54;
    if ((u32)(v5 + 1) == 0) {
        m54 = 0xFFFFFFFF;  // cold
    } else {
        u8* t9 = (u8*)((u64)((u64)self + (((u64)v5 & 0x1FFFFull) << 4)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v6 = At<u64>(t10, 0);
        u32 m47;
        if (v6 == 0) {
            m47 = 0xFFFFFFFF;  // cold
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u32 m40;
            if (v7 != v5) {
                m40 = 0xFFFFFFFF;  // cold
            } else {
                u32 t11 = At<u8>(v6, 0x1C) & 6;
                u32 m33;
                if (t11 != 2) {
                    m33 = 0xFFFFFFFF;  // cold
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                    u32 m26;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m26 = 0xFFFFFFFF;  // cold
                    } else {
                        u64 r1 = ((u64 (*)(u64))VtableEntry(v6, 0x10))(v6);
                        u32 m20;
                        if ((u32)r1 != 0x21C57D2Bu) {
                            m20 = 0xFFFFFFFF;  // cold
                        } else {
                            u8* t12 = (u8*)((u64)(self) + 0x6F02B8ull);
                            u64 v13 = At<u64>(t12, 0);
                            u32 m17;
                            if (v13 == 0) {
                                m17 = 0xFFFFFFFF;  // cold
                            } else {
                                u32 v14 = At<u32>(v6, 0x140);
                                u32 m15;
                                if ((u32)(v14 + 1) == 0) {
                                    m15 = 0xFFFFFFFF;  // cold
                                } else {
                                    u8* t14 = (u8*)((u64)&((u64*)(v13))[((u64)v14 & 0x7FFull)]);
                                    u8* v15 = At<u8*>(t14, 0x10);
                                    u32 m13;
                                    if (v15 == 0) {
                                        m13 = 0xFFFFFFFF;  // cold
                                    } else {
                                        m13 = (At<u32>(v15, 0) == v14) ? v14 : ~0;
                                    }
                                    m15 = m13;
                                }
                                m17 = m15;
                            }
                            m20 = m17;
                        }
                        m26 = m20;
                    }
                    m33 = m26;
                }
                m40 = m33;
            }
            m47 = m40;
        }
        m54 = m47;
    }
    return m54;
}
