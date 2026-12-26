// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoRef[] __asm__("g_71013CB294");

struct ObjF16CBC {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
};

struct RetF16CBC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

RetF16CBC InitF16CBC(ObjF16CBC* self, u8* a1);

// 0x7100F16CBC
RetF16CBC InitF16CBC(ObjF16CBC* self, u8* a1) {
    RetF16CBC ret;
    u32 v0 = self->mUnk10;
    u64 m29;
    u64 m28;
    if ((u32)(v0 + 1) == 0) {
        m29 = (u64)kNoRef;  // cold
        m28 = (u64)self;  // cold
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u64 v1 = At<u64>(t2, 0);
        u64 m27;
        u64 m25;
        if (v1 == 0) {
            m27 = (u64)kNoRef;
            m25 = (u64)self;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m24;
            u64 m22;
            if (v2 != v0) {
                m24 = (u64)kNoRef;
                m22 = (u64)self;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m21;
                u64 m19;
                if (t3 != 2) {
                    m21 = (u64)kNoRef;
                    m19 = (u64)self;
                } else {
                    u8* v4 = At<u8*>(v1, 0);
                    u64 r0 = ((u64 (*)(u64))At<u64>(v4, 0x10))(v1);
                    u64 m18;
                    u64 m16;
                    if ((u32)r0 != 0x81718106u) {
                        m18 = (u64)kNoRef;
                        m16 = r0;
                    } else {
                        u32 v6 = At<u32>(v1, 0x134);
                        u64 m15;
                        u64 m13;
                        if ((u32)(v6 + 1) == 0) {
                            m15 = (u64)kNoRef;
                            m13 = r0;
                        } else {
                            u64 t4 = (u64)v6 & 0x1FFFFull;
                            u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
                            u64 v7 = At<u64>(t6, 0);
                            u64 m12;
                            u64 m11;
                            if (v7 == 0) {
                                m12 = (u64)kNoRef;
                                m11 = r0;
                            } else {
                                u32 v8 = At<u32>(v7, 0x18);
                                u64 m10;
                                u64 m9;
                                if (v8 != v6) {
                                    m10 = (u64)kNoRef;
                                    m9 = r0;
                                } else {
                                    u32 t7 = At<u8>(v7, 0x1C) & 6;
                                    u64 m8;
                                    u64 m7;
                                    if (t7 != 2) {
                                        m8 = (u64)kNoRef;
                                        m7 = r0;
                                    } else {
                                        u64 r1 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                                        u64 m6;
                                        if ((u32)r1 != 0x931B692Fu) {
                                            m6 = (u64)kNoRef;
                                        } else {
                                            u32 v12 = At<u32>(v7, 0x258);
                                            u64 m5;
                                            if (((v12 >> 31) & 1) != 0) {
                                                m5 = (u64)kNoRef;
                                            } else {
                                                u8* v13 = At<u8*>(v7, 0x30);
                                                u32 v14 = At<u32>(v13, 0x18);
                                                u64 m3;
                                                if ((s32)v14 <= (s32)v12) {
                                                    m3 = (u64)kNoRef;
                                                } else {
                                                    u64 v15 = At<u64>(v13, 0x20);
                                                    u64 m1;
                                                    if (v15 == 0) {
                                                        m1 = (u64)kNoRef;
                                                    } else {
                                                        u64 t8 = v15 + (u64)(u32)v12 * (u64)(u32)0x1D8u;
                                                        m1 = t8 + 0x160ull;
                                                    }
                                                    m3 = m1;
                                                }
                                                m5 = m3;
                                            }
                                            m6 = m5;
                                        }
                                        m8 = m6;
                                        m7 = r1;
                                    }
                                    m10 = m8;
                                    m9 = m7;
                                }
                                m12 = m10;
                                m11 = m9;
                            }
                            m15 = m12;
                            m13 = m11;
                        }
                        m18 = m15;
                        m16 = m13;
                    }
                    m21 = m18;
                    m19 = m16;
                }
                m24 = m21;
                m22 = m19;
            }
            m27 = m24;
            m25 = m22;
        }
        m29 = m27;
        m28 = m25;
    }
    u32 v16 = At<u32>(m29, 0);
    ret.mUnk00 = v16;
    ret.mUnk04 = 5;
    return ret;
}
