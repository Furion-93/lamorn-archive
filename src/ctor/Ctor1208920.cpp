// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1208920;

struct Arg1_1208920 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u32 Fn_7101208920(Obj1208920* self, Arg1_1208920* a1) __asm__("Fn_7101208920");

// 0x7101208920
u32 Fn_7101208920(Obj1208920* self, Arg1_1208920* a1) {
    u64 v0 = a1->mUnkF0;
    u64 v1 = (u64)(s32)a1->mUnkE8;
    u64 m9;
    if ((u32)v1 == 0) {
        u64 m0;
        if (v0 == (v0 + (v1 << 2))) {
            m0 = (u64)kNoParam;  // cold
        } else {
            u64 v2 = a1->mUnkB0;
            m0 = v2 + (v0 - v0);
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0xAD5E5963u) {
                u64 t4 = (u64)&((f32*)(v0))[v1];  // warm 300
                if (l0 == t4) {  // warm 300
                    m3 = (u64)kNoParam;  // cold
                    break;
                } else {  // warm 300
                    u64 v4 = a1->mUnkB0;
                    m3 = v4 + (l0 - v0);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>(m9, 0);
    u32 m44;
    if ((u32)(v5 + 1) == 0) {
        m44 = 0;  // cold
    } else {
        u8* t9 = (u8*)((u64)((u64)self + (((u64)v5 & 0x1FFFFull) << 4)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v6 = At<u64>(t10, 0);
        u32 m38;
        if (v6 == 0) {
            m38 = 0;  // cold
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u32 m32;
            if (v7 != v5) {
                m32 = 0;  // cold
            } else {
                u32 v8 = At<u8>(v6, 0x1C);
                u32 m26;
                if ((v8 & 6) != 2) {
                    m26 = 0;  // cold
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                    u32 m20;
                    if (r0 != 0xAD5E5963u) {
                        m20 = 0;  // cold
                    } else {
                        u8* v11 = At<u8*>(v6, 0);
                        u32 r1 = ((u32 (*)(u64))At<u64>(v11, 0x10))(v6);
                        u32 m15;
                        if (r1 != 0xAD5E5963u) {
                            m15 = 0;  // cold
                        } else {
                            u32 v13 = At<u32>(v6, 0x114);
                            u32 m14;
                            if (v13 == 2) {
                                m14 = At<u8>(v6, 0x201) == 0;  // cold
                            } else {
                                u32 m13;
                                if (v13 == 1) {
                                    m13 = 1;  // cold
                                } else {
                                    m13 = 0;
                                }
                                m14 = m13;
                            }
                            m15 = (v13 != 5) ? m14 : 0 + 1;
                        }
                        m20 = m15;
                    }
                    m26 = m20;
                }
                m32 = m26;
            }
            m38 = m32;
        }
        m44 = m38;
    }
    return m44;
}
