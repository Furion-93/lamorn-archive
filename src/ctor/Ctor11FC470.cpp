// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC");
extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj11FC470;

u32 Get11FC470(Obj11FC470* self, u8* a1);

// 0x71011FC470
u32 Get11FC470(Obj11FC470* self, u8* a1) {
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u64 v0 = At<u64>(t0, 0);
    u8* v1 = At<u8*>(v0, 0x20);
    u64 m143;
    if (v1 == 0) {
        m143 = v0;
    } else {
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m9;
        u64 m14;
        if ((u32)v3 == 0) {
            u64 t1 = v2 + (v3 << 2);
            u64 m0;
            u64 m2;
            if (v2 == t1) {
                m0 = (u64)kNoParam;
                m2 = t1;
            } else {
                u64 v4 = At<u64>(v1, 0xB0);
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
                if (At<u32>(l0, 0) == 0x91E6BDC4u) {
                    u64 t5 = v2 + (v3 << 2);
                    if ((u8*)l0 == (u8*)t5) {
                        m3 = (u64)kNoParam;
                        m8 = t5;
                        break;
                    }
                    u64 v6 = At<u64>(v1, 0xB0);
                    m3 = v6 + (l0 - v2);
                    m8 = v6;
                    break;
                }
                u64 t8 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    m8 = v3;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t8;
            }
            m9 = m3;
            m14 = m8;
        }
        u32 v7 = At<u32>(m9, 0);
        u32 m118;
        u64 m119;
        if ((u32)(v7 + 1) == 0) {
            m118 = 0;
            m119 = m14;
        } else {
            u64 t10 = (u64)a1 + (((u64)v7 & 0x1FFFFull) << 4);
            u8* t11 = (u8*)((u64)((u8*)t10) + 0x570160ull);
            u64 v8 = At<u64>(t11, 0);
            u32 m95;
            u64 m96;
            if (v8 == 0) {
                m95 = 0;
                m96 = t10;
            } else {
                u32 v9 = At<u32>(v8, 0x18);
                u32 m73;
                u64 m74;
                if (v9 != v7) {
                    m73 = 0;
                    m74 = (u64)v9;
                } else {
                    u32 v10 = At<u8>(v8, 0x1C);
                    u32 m51;
                    u64 m52;
                    if ((v10 & 6) != 2) {
                        m51 = 0;
                        m52 = (u64)v9;
                    } else {
                        u8* v11 = At<u8*>(v8, 0);
                        u32 r0 = ((u32 (*)(u64))At<u64>(v11, 0x10))(v8);
                        u32 m29;
                        u64 m30;
                        if (r0 != 0x91E6BDC4u) {
                            m29 = 0;
                            m30 = 0;
                        } else {
                            u32 r1 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
                            u32 m21;
                            u64 m22;
                            if (r1 != 0x91E6BDC4u) {
                                m21 = 0;
                                m22 = 0;
                            } else {
                                u64 v15 = At<u64>(v8, 0x88);
                                f32 r2 = ((f32 (*)(u64, void*))VtableEntry(v15, 0x78))(v15, a1);
                                f32 v18 = At<f32>(kEpsilon, 0);
                                m21 = 1;
                                m22 = (u64)(__builtin_fabsf(r2) < v18);
                            }
                            m29 = m21;
                            m30 = m22;
                        }
                        m51 = m29;
                        m52 = m30;
                    }
                    m73 = m51;
                    m74 = m52;
                }
                m95 = m73;
                m96 = m74;
            }
            m118 = m95;
            m119 = m96;
        }
        m143 = (u64)((m118 & (u32)m119) ^ 1);
    }
    return ((v1 == 0) | (u32)m143) & 1;
}
