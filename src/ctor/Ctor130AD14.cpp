// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj130AD14;

u32 Fn_710130AD14(Obj130AD14* self, u8* a1) __asm__("Fn_710130AD14");

// 0x710130AD14
u32 Fn_710130AD14(Obj130AD14* self, u8* a1) {
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v1 = At<u8*>(At<u8*>(t0, 0), 0x20);
    u32 m50;
    if (v1 == 0) {
        m50 = 0;  // cold
    } else {
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0;  // cold
            if (v2 == (v2 + (v3 << 2))) {  // cold
                m0 = (u64)kNoParam;  // cold
            } else {  // cold
                m0 = At<u64>(v1, 0xB0) + (v2 - v2);
            }
            m11 = m0;  // cold
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u32 v5 = At<u32>(l0, 0);
                if (v5 == 0x7BC4824Bu) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t5) {
                        m4 = (u64)kNoParam;  // cold
                        break;
                    } else {
                        m4 = At<u64>(v1, 0xB0) + (l0 - v2);
                        break;
                    }
                } else {
                    u64 t8 = l1 - 4;
                    if (l1 == 4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t8;
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>(m11, 0);
        u32 m44;
        if ((u32)(v7 + 1) == 0) {
            m44 = 0;  // cold
        } else {
            u8* t10 = (u8*)((u64)((u64)a1 + (((u64)v7 & 0x1FFFFull) << 4)));
            u8* t11 = (u8*)((u64)(t10) + 0x570160ull);
            u64 v8 = At<u64>(t11, 0);
            u32 m38;
            if (v8 == 0) {
                m38 = 0;  // cold
            } else {
                u32 v9 = At<u32>(v8, 0x18);
                u32 m32;
                if (v9 != v7) {
                    m32 = 0;  // cold
                } else {
                    u32 v10 = At<u8>(v8, 0x1C);
                    u32 m26;
                    if ((v10 & 6) != 2) {
                        m26 = 0;  // cold
                    } else {
                        u32 r0 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
                        u32 m20;
                        if ((u32)r0 != 0x7BC4824Bu) {
                            m20 = 0;  // cold
                        } else {
                            u8* v13 = At<u8*>(v8, 0);
                            u64 r1 = ((u64 (*)(u64))At<u64>(v13, 0x10))(v8);
                            u32 m15;
                            if ((u32)r1 != 0x7BC4824Bu) {
                                m15 = 0;  // cold
                            } else {
                                m15 = At<u8>(v8, 0x664) != 0;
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
        m50 = m44;
    }
    return m50;
}
