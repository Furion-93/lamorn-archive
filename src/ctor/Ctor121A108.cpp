// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj121A108 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Get121A108(Obj121A108* self, u64 a1, u64 a2, u8* a3);

// 0x710121A108
u32 Get121A108(Obj121A108* self, u64 a1, u64 a2, u8* a3) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0;
        if (v1 == (v1 + (v2 << 2))) {
            m0 = (u64)kNoParam;  // cold
        } else {
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0xAC126D56u) {
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = nl0;
                l1 = t7;
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u32 m53;
    if ((u32)(v6 + 1) == 0) {
        m53 = 0;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u32 m46;
        if (v7 == 0) {
            m46 = 0;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u32 m39;
            if (v8 != v6) {
                m39 = 0;
            } else {
                u32 t11 = At<u8>(v7, 0x1C) & 6;
                u32 m32;
                if (t11 != 2) {
                    m32 = 0;
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    u32 m25;
                    if ((u32)r0 != 0xAC126D56u) {
                        m25 = 0;
                    } else {
                        u64 r1 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                        u32 m19;
                        if ((u32)r1 != 0xAC126D56u) {
                            m19 = 0;
                        } else {
                            u32 v14 = At<u32>(v7, 0x138);
                            u32 m16;
                            if ((s32)v14 >= (s32)1) {
                                u8* v15 = (u8*)self->mUnk30;  // cold
                                u32 v16 = At<u32>(a3, 0x8C);  // cold
                                u32 v17 = At<u32>(v15, 0x560);  // cold
                                u32 m15;  // cold
                                if (v16 != v17) {  // cold
                                    m15 = 0;  // cold
                                } else {
                                    m15 = 1;  // cold
                                }
                                m16 = m15;  // cold
                            } else {
                                m16 = 0;
                            }
                            m19 = m16;
                        }
                        m25 = m19;
                    }
                    m32 = m25;
                }
                m39 = m32;
            }
            m46 = m39;
        }
        m53 = m46;
    }
    return m53;
}
