// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1240518 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7101240518(Obj1240518* self, u64 a1) __asm__("Fn_7101240518");

// 0x7101240518
u32 Fn_7101240518(Obj1240518* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    u64 m16;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        u64 m2;
        if (v1 == t0) {
            m0 = (u64)kNoParam;
            m2 = v1;
        } else {
            u64 t1 = v1 - v1;
            m0 = At<u64>(v0, 0xB0) + t1;
            m2 = t1;
        }
        m11 = m0;
        m16 = m2;
    } else {
        u64 m4;
        u64 m9;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            if (At<u32>((void*)l0, 0) == 0x97EE0FEAu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    m9 = v1;
                    break;
                }
                u64 t5 = l0 - v1;
                m4 = At<u64>(v0, 0xB0) + t5;
                m9 = t5;
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                m9 = v1;
                break;
            }
            l0 = (u64)(u8*)l0 + 0x4;
            l1 = t7;
        }
        m11 = m4;
        m16 = m9;
    }
    u32 v6 = At<u32>((void*)m11, 0);
    u32 m118;
    u64 m119;
    if ((u32)(v6 + 1) == 0) {
        m118 = 0;
        m119 = m16;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u8* t10 = (u8*)((u64)((u8*)t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u32 m94;
        u64 m95;
        if (v7 == 0) {
            m94 = 0;
            m95 = t9;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m71;
            u64 m72;
            if (v8 != v6) {
                m71 = 0;
                m72 = (u64)v8;
            } else {
                u32 t11 = (u32)(((u32)At<u8>((void*)v7, 0x1C)) & 6);
                u32 m48;
                u64 m49;
                if (t11 != 2) {
                    m48 = 0;
                    m49 = (u64)v8;
                } else {
                    u32 r0 = ((u32 (*)(u64))(At<u64>(At<u8*>((void*)v7, 0), 0x10)))(v7);
                    u32 m25;
                    u64 m26;
                    if (r0 != 0x97EE0FEAu) {
                        m25 = 0;
                        m26 = 0;
                    } else {
                        u32 r1 = ((u32 (*)(u64))(At<u64>(At<u8*>((void*)v7, 0), 0x10)))(v7);
                        u32 m17;
                        u64 m18;
                        if (r1 != 0x97EE0FEAu) {
                            m17 = 0;
                            m18 = 0;
                        } else {
                            u32 t12 = (u32)((((u32)At<u8>((void*)v7, 0x6F4)) != 0) ? 1 : 0);
                            m17 = 1;
                            m18 = (u64)t12;
                        }
                        m25 = m17;
                        m26 = m18;
                    }
                    m48 = m25;
                    m49 = m26;
                }
                m71 = m48;
                m72 = m49;
            }
            m94 = m71;
            m95 = m72;
        }
        m118 = m94;
        m119 = m95;
    }
    u32 t13 = (u32)(m118 & (u32)m119);
    return t13;
}
