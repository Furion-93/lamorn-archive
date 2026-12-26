// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 ResolveParamObject062890(u32, u64) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct ObjC721E4;

u32 GetC721E4(ObjC721E4* self, u64 a1, u8* a2);

// 0x7100C721E4
u32 GetC721E4(ObjC721E4* self, u64 a1, u8* a2) {
    u8* v0 = At<u8*>(a2, 0x20);
    u64 v1 = At<u64>(v0, 0xD0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xC8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0;
        if (v1 != (v1 + (v2 << 2))) {
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        } else {
            m0 = (u64)kNoParam;
        }
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {  // warm
            u64 t7 = l1 - 4;  // warm 10
            u64 nl0 = (u64)l0 + 0x4;  // warm 10
            if (At<u32>(l0, 0) == 0x49AD3E69u) {  // warm 10
                if (l0 != (v1 + (v2 << 2))) {  // warm 10
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);  // warm 10
                    break;  // warm 10
                } else {
                    m4 = (u64)kNoParam;  // warm 10
                    break;  // warm 10
                }
            } else {
                if (l1 == 4) {  // warm 10
                    m4 = (u64)kNoParam;  // warm 10
                    break;  // warm 10
                }
                l0 = nl0;  // warm 10
                l1 = t7;  // warm 10
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u32 m27;
    if ((u32)(v6 + 1) != 0) {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u32 m25;
        if (v7 == 0) {
            m25 = 0xFFFFFFFF;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u32 m23;
            if (v8 != v6) {
                m23 = 0xFFFFFFFF;
            } else {
                u32 t11 = At<u8>(v7, 0x1C) & 6;
                u32 m21;
                if (t11 != 2) {
                    m21 = 0xFFFFFFFF;
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v7, 0x18))(v7);
                    u32 m19;
                    if (r0 != 0x49AD3E69u) {
                        m19 = 0xFFFFFFFF;
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v7, 0x18))(v7);
                        u32 m17;
                        if (r1 != 0x49AD3E69u) {
                            m17 = 0xFFFFFFFF;
                        } else {
                            u32 r2 = ((u32 (*)(u64))VtableEntry(v7, 0xB8))(v7);
                            u8* r3 = (u8*)ResolveParamObject062890((u64)r2, a1);
                            u32 m16;
                            if (r3 == 0) {
                                m16 = 0xFFFFFFFF;
                            } else {
                                u32 v16 = At<u16>(r3, 0x8C);
                                u32 m15;
                                if (((v16 >> 7) & 1) == 0) {
                                    m15 = 0xFFFFFFFF;
                                } else {
                                    m15 = 0;
                                }
                                m16 = m15;
                            }
                            m17 = m16;
                        }
                        m19 = m17;
                    }
                    m21 = m19;
                }
                m23 = m21;
            }
            m25 = m23;
        }
        m27 = m25;
    } else {
        m27 = 0xFFFFFFFF;
    }
    return m27;
}
