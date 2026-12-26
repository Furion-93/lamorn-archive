// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj125442C {
    u8 mPad00[0x98];
    u32 mUnk98;  // 0x98
};

u32 Get125442C(Obj125442C* self, u64 a1, u8* a2);

// 0x710125442C
u32 Get125442C(Obj125442C* self, u64 a1, u8* a2) {
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)self->mUnk98 & 0x1FFFFull)));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
    u8* v4 = At<u8*>(v1, 0xA8);
    u32 v5 = At<u32>(v4, 0x10);
    u32 m23;
    u64 m17;
    if ((u32)(v5 + 1) == 0) {
        m23 = 0;
        m17 = 0;
    } else {
        u8* v6 = At<u8*>(v4, 0);
        u64 v7 = (u64)(s32)At<u32>(v6, 0);
        u32 m16;
        u64 m10;
        if ((u32)v7 == 0) {
            m16 = 0;
            m10 = v7;
        } else {
            u64 v8 = At<u64>(v6, 0x8);
            u32 m9;
            u64 m3;
            u64 l0 = v7 << 3;
            u64 l1 = v8;
            for (;;) {
                u8* t4 = (u8*)(At<u64>(l1, 0) + 0x23624ull);
                if (At<u32>(t4, 0) == v5) {
                    u8* t5 = (u8*)((u64)(a2) + 0x23624ull);
                    u32 v11 = At<u32>(t5, 0);
                    if (v5 != v11) {
                        u64 v12 = (u64)(s32)At<u32>(t4, 0xC);
                        if ((u32)v12 == 0) {
                            m9 = 1;
                            m3 = 0;
                            break;
                        }
                        u8* v13 = At<u8*>(t4, 0x14);
                        u32 m0;
                        u64 l2 = (u64)v13 + 0x4B;
                        u64 l3 = (v12 + (v12 << 4)) << 3;
                        for (;;) {
                            if (At<u32>(l2, -0x3F) != v11) {
                                u64 t8 = l3 - 0x88ull;
                                if (l3 != 0x88ull) {
                                    u64 nl2 = (u64)l2 + 0x88;
                                    u64 nl3 = t8;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                }
                                m0 = 0;
                                break;
                            }
                            if (At<u8>(l2, -1) == 0) {
                                m0 = 1;
                                break;
                            }
                            if (At<u8>(l2, 0) != 0) {
                                m0 = 1;
                                break;
                            }
                            u64 t9 = l3 - 0x88ull;
                            if (l3 == 0x88ull) {
                                m0 = 0;
                                break;
                            }
                            u64 nl2 = (u64)l2 + 0x88;
                            u64 nl3 = t9;
                            l2 = nl2;
                            l3 = nl3;
                        }
                        m9 = 1;
                        m3 = (u64)m0;
                        break;
                    }
                    m9 = 1;
                    m3 = 1;
                    break;
                }
                u64 t10 = l0 - 8;
                if (l0 == 8) {
                    m9 = 0;
                    m3 = t10;
                    break;
                }
                l0 = t10;
                l1 = (u64)l1 + 0x8;
            }
            m16 = m9;
            m10 = m3;
        }
        m23 = m16;
        m17 = m10;
    }
    return m23 & (u32)m17;
}
