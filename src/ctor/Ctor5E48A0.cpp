// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100230C20(void*, u64, u64, u64) __asm__("Fn_7100230C20");

struct Obj5E48A0;

u64 Fn_71005E48A0(Obj5E48A0* self, u64 a1, u64 a2) __asm__("Fn_71005E48A0");

// 0x71005E48A0
u64 Fn_71005E48A0(Obj5E48A0* self, u64 a1, u64 a2) {
    u8* r0 = (u8*)Fn_7100230C20(self, a1, a2, 0x5DA15903);
    u64 m35;
    if (r0 == 0) {
        m35 = 0;  // cold
    } else {
        u64 v0 = At<u64>(r0, 0xF0);
        u64 v1 = (u64)(s32)At<u32>(r0, 0xE8);
        u64 m9;
        if ((u32)v1 == 0) {
            u64 m0;  // cold
            if (v0 == (v0 + (v1 << 2))) {  // cold
                m0 = (u64)kNoParam;  // cold
            } else {  // cold
                m0 = At<u64>(r0, 0xB0) + (v0 - v0);
            }
            m9 = m0;  // cold
        } else {
            u64 m3;
            u64 l0 = v0;
            u64 l1 = v1 << 2;
            for (;;) {
                u32 v3 = At<u32>(l0, 0);
                if (v3 == 0x76025BB8u) {
                    u64 t4 = (u64)&((f32*)(v0))[v1];
                    if (l0 == t4) {
                        m3 = (u64)kNoParam;  // cold
                        break;
                    } else {
                        m3 = At<u64>(r0, 0xB0) + (l0 - v0);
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
        u64 m32;
        if ((u32)(v5 + 1) == 0) {
            m32 = 0;  // cold
        } else {
            u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v5 & 0x1FFFFull)));
            u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
            u64 v6 = At<u64>(t10, 0);
            u64 m29;
            if (v6 == 0) {
                m29 = 0;  // cold
            } else {
                u32 v7 = At<u32>(v6, 0x18);
                u64 m26;
                if (v7 != v5) {
                    m26 = 0;  // cold
                } else {
                    u32 v8 = At<u8>(v6, 0x1C);
                    u64 m23;
                    if ((v8 & 6) != 2) {
                        m23 = 0;  // cold
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                        u64 m20;
                        if ((u32)r1 != 0x76025BB8u) {
                            m20 = 0;  // cold
                        } else {
                            u8* v11 = At<u8*>(v6, 0);
                            u64 r2 = ((u64 (*)(u64))At<u64>(v11, 0x10))(v6);
                            u64 m13;
                            if ((u32)r2 != 0x76025BB8u) {
                                m13 = 0;  // cold
                            } else {
                                m13 = v6;
                            }
                            m20 = m13;
                        }
                        m23 = m20;
                    }
                    m26 = m23;
                }
                m29 = m26;
            }
            m32 = m29;
        }
        m35 = m32;
    }
    return m35;
}
