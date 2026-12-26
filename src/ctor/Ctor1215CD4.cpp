// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1215CD4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7101215CD4(Obj1215CD4* self, u8* a1) __asm__("Fn_7101215CD4");

// 0x7101215CD4
u32 Fn_7101215CD4(Obj1215CD4* self, u8* a1) {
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
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x3FFFCCB4u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u32 m52;
    if ((u32)(v6 + 1) == 0) {
        m52 = 1;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u32 m45;
        if (v7 == 0) {
            m45 = 1;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u32 m38;
            if (v8 != v6) {
                m38 = 1;
            } else {
                u32 v9 = At<u8>(v7, 0x1C);
                u32 m31;
                if ((v9 & 6) != 2) {
                    m31 = 1;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    u32 m25;
                    if ((u32)r0 != 0x3FFFCCB4u) {
                        m25 = 1;
                    } else {
                        u8* t12 = (u8*)((u64)(a1) + 0x6F0298ull);
                        u8* v12 = At<u8*>(t12, 0);
                        u8* v14 = At<u8*>(At<u8*>(v12, 0x8), 0x188);
                        u32 m23;
                        if (v14 != 0) {
                            u64 v15 = (u64)(s32)At<u32>(v14, 0x1D0);  // cold
                            u32 m20;  // cold
                            if ((u32)v15 == 0) {  // cold
                                m20 = 1;  // cold
                            } else {
                                u64 v16 = At<u64>(v14, 0x1D8);  // cold
                                u32 m15;  // cold
                                u64 l2 = v16;  // cold
                                u64 l3 = v15 << 4;  // cold
                                for (;;) {  // cold
                                    u8* v17 = At<u8*>(l2, 0);  // cold
                                    if (At<u32>(v17, 0x8) == 0x4Eu) {  // cold
                                        m15 = At<u8>(v17, 0x1A8) == 0;  // cold
                                        break;
                                    } else {
                                        u64 t15 = l3 - 0x10ull;  // cold
                                        if (l3 == 0x10ull) {  // cold
                                            m15 = 1;  // cold
                                            break;
                                        }
                                        l2 = (u64)l2 + 0x10;  // cold
                                        l3 = t15;  // cold
                                    }
                                }
                                m20 = m15;  // cold
                            }
                            m23 = m20;  // cold
                        } else {
                            m23 = 1;
                        }
                        m25 = m23;
                    }
                    m31 = m25;
                }
                m38 = m31;
            }
            m45 = m38;
        }
        m52 = m45;
    }
    return m52;
}
