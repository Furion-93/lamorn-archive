// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoRef[] __asm__("g_71013CB294");

struct Obj5212E8 {
    u8 mPad00[0x48];
    u32 mUnk48;  // 0x48
};

u64 Fn_71005212E8(Obj5212E8* self, u8* a1) __asm__("Fn_71005212E8");

// 0x71005212E8
u64 Fn_71005212E8(Obj5212E8* self, u8* a1) {
    u32 v0 = self->mUnk48;
    u64 m32;
    if ((u32)(v0 + 1) == 0) {
        m32 = (u64)kNoRef;
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u64 v1 = At<u64>(t2, 0);
        u64 m29;
        if (v1 == 0) {
            m29 = (u64)kNoRef;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m26;
            if (v2 != v0) {
                m26 = (u64)kNoRef;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m23;
                if (t3 != 2) {
                    m23 = (u64)kNoRef;
                } else {
                    u8* v4 = At<u8*>(v1, 0);
                    u64 r0 = ((u64 (*)(u64))At<u64>(v4, 0x10))(v1);
                    u64 m20;
                    if ((u32)r0 != 0x81718106u) {
                        m20 = (u64)kNoRef;
                    } else {
                        u32 v6 = At<u32>(v1, 0x134);
                        u64 m17;
                        if ((u32)(v6 + 1) == 0) {
                            m17 = (u64)kNoRef;
                        } else {
                            u64 t4 = (u64)v6 & 0x1FFFFull;
                            u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
                            u64 v7 = At<u64>(t6, 0);
                            u64 m15;
                            if (v7 == 0) {
                                m15 = (u64)kNoRef;
                            } else {
                                u32 v8 = At<u32>(v7, 0x18);
                                u64 m13;
                                if (v8 != v6) {
                                    m13 = (u64)kNoRef;
                                } else {
                                    u32 t7 = At<u8>(v7, 0x1C) & 6;
                                    u64 m11;
                                    if (t7 != 2) {
                                        m11 = (u64)kNoRef;
                                    } else {
                                        u64 r1 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                                        u64 m9;
                                        if ((u32)r1 != 0x931B692Fu) {
                                            m9 = (u64)kNoRef;
                                        } else {
                                            u32 v12 = At<u32>(v7, 0x258);
                                            u64 m7;
                                            if (((v12 >> 31) & 1) != 0) {
                                                m7 = (u64)kNoRef;
                                            } else {
                                                u8* v13 = At<u8*>(v7, 0x30);
                                                u32 v14 = At<u32>(v13, 0x18);
                                                u64 m3;
                                                if ((s32)v14 <= (s32)v12) {
                                                    m3 = (u64)kNoRef;
                                                } else {
                                                    u64 v15 = At<u64>(v13, 0x20);
                                                    u64 m0;
                                                    if (v15 == 0) {
                                                        m0 = (u64)kNoRef;
                                                    } else {
                                                        u64 t8 = v15 + (u64)(u32)v12 * (u64)(u32)0x1D8u;
                                                        m0 = t8 + 0x130ull;
                                                    }
                                                    m3 = m0;
                                                }
                                                m7 = m3;
                                            }
                                            m9 = m7;
                                        }
                                        m11 = m9;
                                    }
                                    m13 = m11;
                                }
                                m15 = m13;
                            }
                            m17 = m15;
                        }
                        m20 = m17;
                    }
                    m23 = m20;
                }
                m26 = m23;
            }
            m29 = m26;
        }
        m32 = m29;
    }
    return m32;
}
