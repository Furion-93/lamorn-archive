// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1250FCC {
    u8 mPad00[0x50];
    u32 mUnk50;  // 0x50
};

u32 Fn_7101250FCC(Obj1250FCC* self, u8* a1) __asm__("Fn_7101250FCC");

// 0x7101250FCC
u32 Fn_7101250FCC(Obj1250FCC* self, u8* a1) {
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v1 = At<u8*>(At<u8*>(t0, 0), 0x20);
    u32 m56;
    if (v1 == 0) {
        m56 = 0;  // cold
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
                if (v5 == 0x4F1C9890u) {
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
        u32 m49;
        if ((u32)(v7 + 1) == 0) {
            m49 = 0;  // cold
        } else {
            u8* t10 = (u8*)((u64)((u64)a1 + (((u64)v7 & 0x1FFFFull) << 4)));
            u8* t11 = (u8*)((u64)(t10) + 0x570160ull);
            u64 v8 = At<u64>(t11, 0);
            u32 m42;
            if (v8 == 0) {
                m42 = 0;  // cold
            } else {
                u32 v9 = At<u32>(v8, 0x18);
                u32 m35;
                if (v9 != v7) {
                    m35 = 0;  // cold
                } else {
                    u32 v10 = At<u8>(v8, 0x1C);
                    u32 m28;
                    if ((v10 & 6) != 2) {
                        m28 = 0;  // cold
                    } else {
                        u8* v11 = At<u8*>(v8, 0);
                        u32 r0 = ((u32 (*)(u64))At<u64>(v11, 0x10))(v8);
                        u32 m21;
                        if ((u32)r0 != 0x4F1C9890u) {
                            m21 = 0;  // cold
                        } else {
                            u8* v13 = At<u8*>(v8, 0);
                            u64 r1 = ((u64 (*)(u64))At<u64>(v13, 0x10))(v8);
                            u32 m15;
                            if ((u32)r1 != 0x4F1C9890u) {
                                m15 = 0;  // cold
                            } else {
                                u32 v15 = At<u32>(v8, 0xEC);
                                u32 v16 = self->mUnk50;
                                m15 = v15 == v16;
                            }
                            m21 = m15;
                        }
                        m28 = m21;
                    }
                    m35 = m28;
                }
                m42 = m35;
            }
            m49 = m42;
        }
        m56 = m49;
    }
    return m56;
}
