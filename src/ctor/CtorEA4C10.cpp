// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjEA4C10 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u64 GetEA4C10(ObjEA4C10* self, u64 a1);

// 0x7100EA4C10
u64 GetEA4C10(ObjEA4C10* self, u64 a1) {
    u64 v0 = self->mUnkF0;
    u64 v1 = (u64)(s32)self->mUnkE8;
    u64 m9;
    if ((u32)v1 == 0) {
        u64 m0;
        if (v0 == (v0 + (v1 << 2))) {
            m0 = (u64)kNoParam;
        } else {
            u64 v2 = self->mUnkB0;
            m0 = v2 + (v0 - v0);
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x5453C979u) {
                u8* t4 = (u8*)((u64)(v0 + (v1 << 2)));
                if ((u8*)l0 == t4) {
                    m3 = (u64)kNoParam;
                    break;
                } else {
                    u64 v4 = self->mUnkB0;
                    m3 = v4 + (l0 - v0);
                    break;
                }
            } else {
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = nl0;
                l1 = t7;
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>(m9, 0);
    u64 m28;
    if ((u32)(v5 + 1) != 0) {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v5 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v6 = At<u64>(t10, 0);
        u64 m25;
        if (v6 == 0) {
            m25 = 0;
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u64 m22;
            if (v7 != v5) {
                m22 = 0;
            } else {
                u32 t11 = At<u8>(v6, 0x1C) & 6;
                u64 m19;
                if (t11 != 2) {
                    m19 = 0;
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                    u64 m16;
                    if (r0 != 0x5453C979u) {
                        m16 = 0;
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                        u64 m13;
                        if (r1 == 0x5453C979u) {
                            m13 = v6;
                        } else {
                            m13 = 0;
                        }
                        m16 = m13;
                    }
                    m19 = m16;
                }
                m22 = m19;
            }
            m25 = m22;
        }
        m28 = m25;
    } else {
        m28 = 0;
    }
    return m28;
}
