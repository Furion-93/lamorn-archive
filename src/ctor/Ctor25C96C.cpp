// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj25C96C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xEC];
    u32 mUnk114;  // 0x114
    u8 mPad118[0xE9];
    u8 mUnk201;  // 0x201
};

u32 Get25C96C(Obj25C96C* self, u8* a1);

// 0x710025C96C
u32 Get25C96C(Obj25C96C* self, u8* a1) {
    u32 v0 = self->mUnk114;
    u32 m67;
    u32 m65;
    u64 m66;
    if (v0 == 3) {
        m67 = 3;  // cold
        m65 = 0;  // cold
        m66 = 1;  // cold
    } else {
        u8* v1 = (u8*)self->mUnk20;
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0;
            if (v2 == (v2 + (v3 << 2))) {
                m0 = (u64)kNoParam;  // cold
            } else {
                m0 = At<u64>(v1, 0xB0) + (v2 - v2);
            }
            m11 = m0;
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u32 v5 = At<u32>(l0, 0);
                if (v5 == 0x3FFFCCB4u) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m4 = (u64)kNoParam;  // cold
                        break;
                    } else {
                        m4 = At<u64>(v1, 0xB0) + (l0 - v2);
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
        u32 v7 = At<u32>(m11, 0);
        u64 m55;
        if ((u32)(v7 + 1) == 0) {
            m55 = 0;  // cold
        } else {
            u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
            u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
            u64 v8 = At<u64>(t10, 0);
            u64 m47;
            if (v8 == 0) {
                m47 = 0;  // cold
            } else {
                u32 v9 = At<u32>(v8, 0x18);
                u64 m39;
                if (v9 != v7) {
                    m39 = 0;  // cold
                } else {
                    u32 v10 = At<u8>(v8, 0x1C);
                    u64 m31;
                    if ((v10 & 6) != 2) {
                        m31 = 0;  // cold
                    } else {
                        u64 r0 = ((u64 (*)(u64))VtableEntry(v8, 0x10))(v8);
                        u64 m23;
                        if ((u32)r0 != 0x3FFFCCB4u) {
                            m23 = 0;  // cold
                        } else {
                            u8* t12 = (u8*)((u64)(a1) + 0x6F0298ull);
                            u8* v13 = At<u8*>(t12, 0);
                            u64 v15 = At<u64>(At<u8*>(v13, 0x8), 0x188);
                            u64 m21;
                            if (v15 != 0) {
                                u64 v16 = (u64)(s32)At<u32>(v15, 0x1D0);  // cold
                                u32 m20;  // cold
                                if ((u32)v16 == 0) {  // cold
                                    m20 = 0;  // cold
                                } else {
                                    u64 v17 = At<u64>(v15, 0x1D8);  // cold
                                    u32 m17;  // cold
                                    u64 l2 = v16 << 4;  // cold
                                    u64 l3 = v17;  // cold
                                    for (;;) {  // cold
                                        u8* v18 = At<u8*>(l3, 0);  // cold
                                        if (At<u32>(v18, 0x8) == 0x4Eu) {  // cold
                                            m17 = At<u8>(v18, 0x1A8) != 0;  // cold
                                            break;
                                        } else {
                                            u64 t15 = l2 - 0x10ull;  // cold
                                            if (l2 == 0x10ull) {  // cold
                                                m17 = 0;  // cold
                                                break;
                                            }
                                            l2 = t15;  // cold
                                            l3 = (u64)l3 + 0x10;  // cold
                                        }
                                    }
                                    m20 = m17;  // cold
                                }
                                m21 = (u64)m20;  // cold
                            } else {
                                m21 = v15;
                            }
                            m23 = m21;
                        }
                        m31 = m23;
                    }
                    m39 = m31;
                }
                m47 = m39;
            }
            m55 = m47;
        }
        u32 v21 = self->mUnk114;
        u32 m58;
        u32 m57;
        if (v21 == 2) {
            u32 v22 = self->mUnk201;  // cold
            m58 = 2;  // cold
            m57 = v22 == 0;  // cold
        } else {
            u32 m56;
            if (v21 == 1) {
                m56 = 1;  // cold
            } else {
                m56 = 0;
            }
            m58 = v21;
            m57 = m56;
        }
        m67 = m58;
        m65 = m57;
        m66 = m55;
    }
    return (u32)m66 | ((m67 != 5) ? m65 : 0 + 1);
}
