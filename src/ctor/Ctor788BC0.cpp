// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BECC8[] __asm__("g_71013BECC8") __attribute__((aligned(8)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 Fn_710025333C(u64, void*) __asm__("Fn_710025333C");

struct Obj788BC0;

u32 Get788BC0(Obj788BC0* self, u8* a1);

// 0x7100788BC0
u32 Get788BC0(Obj788BC0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 m0;  // warm 10
        if (v0 == (v0 + (v1 << 2))) {  // warm 10
            m0 = (u64)kNoParam;  // cold
        } else {  // warm 10
            m0 = At<u64>(a1, 0xB0) + (v0 - v0);
        }
        m9 = m0;  // warm 10
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0xAC126D56u) {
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
        m54 = 0;
    } else {
        u8* t9 = (u8*)((u64)((u64)self + (((u64)v5 & 0x1FFFFull) << 4)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v6 = At<u64>(t10, 0);
        u32 m48;
        if (v6 == 0) {
            m48 = 0;
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u32 m42;
            if (v7 != v5) {
                m42 = 0;
            } else {
                u32 t11 = At<u8>(v6, 0x1C) & 6;
                u32 m36;
                if (t11 != 2) {
                    m36 = 0;
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                    u32 m30;
                    if ((u32)r0 != 0xAC126D56u) {
                        m30 = 0;
                    } else {
                        u64 r1 = ((u64 (*)(u64))VtableEntry(v6, 0x10))(v6);
                        u32 m24;
                        if ((u32)r1 != 0xAC126D56u) {
                            m24 = 0;
                        } else {
                            u32 v13 = At<u32>(v6, 0x138);
                            u32 m17;
                            if ((s32)v13 <= 0) {
                                f32 r2 = Fn_710025333C(v6, self);
                                m17 = r2 > At<f32>(G_71013BECC8, 0);
                            } else {
                                m17 = 0;
                            }
                            m24 = m17;
                        }
                        m30 = m24;
                    }
                    m36 = m30;
                }
                m42 = m36;
            }
            m48 = m42;
        }
        m54 = m48;
    }
    return m54;
}
