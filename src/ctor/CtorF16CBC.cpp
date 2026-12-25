// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");

struct ObjF16CBC {
    u8 mPad0[0x10];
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
    if ((u32)(v0 + 0x1u) == 0) {
        m29 = (u64)(u64)G_71013CB294;  // cold
        m28 = (u64)(u64)self;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m27;
        u64 m25;
        if (v1 == 0) {
            m27 = (u64)(u64)G_71013CB294;
            m25 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m24;
            u64 m22;
            if (v2 != v0) {
                m24 = (u64)(u64)G_71013CB294;
                m22 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m21;
                u64 m19;
                if (t3 != 0x2u) {
                    m21 = (u64)(u64)G_71013CB294;
                    m19 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m18;
                    u64 m16;
                    if ((u32)r0 != 0x81718106u) {
                        m18 = (u64)(u64)G_71013CB294;
                        m16 = r0;
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0x134);
                        u64 m15;
                        u64 m13;
                        if ((u32)(v6 + 0x1u) == 0) {
                            m15 = (u64)(u64)G_71013CB294;
                            m13 = r0;
                        } else {
                            u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v7 = At<u64>((void*)t6, 0x0);
                            u64 m12;
                            u64 m11;
                            if (v7 == 0) {
                                m12 = (u64)(u64)G_71013CB294;
                                m11 = r0;
                            } else {
                                u32 v8 = At<u32>((void*)v7, 0x18);
                                u64 m10;
                                u64 m9;
                                if (v8 != v6) {
                                    m10 = (u64)(u64)G_71013CB294;
                                    m9 = r0;
                                } else {
                                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                                    u32 t7 = (u32)(v9 & 0x6u);
                                    u64 m8;
                                    u64 m7;
                                    if (t7 != 0x2u) {
                                        m8 = (u64)(u64)G_71013CB294;
                                        m7 = r0;
                                    } else {
                                        u64 v10 = At<u64>((void*)v7, 0x0);
                                        u64 v11 = At<u64>((void*)v10, 0x10);
                                        u64 r1 = ((u64 (*)(u64))v11)(v7);
                                        u64 m6;
                                        if ((u32)r1 != 0x931B692Fu) {
                                            m6 = (u64)(u64)G_71013CB294;
                                        } else {
                                            u32 v12 = At<u32>((void*)v7, 0x258);
                                            u64 m5;
                                            if (((v12 >> 31) & 1) != 0) {
                                                m5 = (u64)(u64)G_71013CB294;
                                            } else {
                                                u64 v13 = At<u64>((void*)v7, 0x30);
                                                u32 v14 = At<u32>((void*)v13, 0x18);
                                                u64 m3;
                                                if ((s32)v14 <= (s32)v12) {
                                                    m3 = (u64)(u64)G_71013CB294;
                                                } else {
                                                    u64 v15 = At<u64>((void*)v13, 0x20);
                                                    u64 m1;
                                                    if (v15 == 0) {
                                                        m1 = (u64)(u64)G_71013CB294;
                                                    } else {
                                                        u64 t8 = (u64)(v15 + (u64)(u64)(u32)v12 * (u64)(u64)(u32)0x1D8u);
                                                        u64 t9 = (u64)(t8 + 0x160ull);
                                                        m1 = t9;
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
    u32 v16 = At<u32>((void*)m29, 0x0);
    ret.mUnk00 = v16;
    ret.mUnk04 = 0x5;
    return ret;
}
