// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoRef[] __asm__("g_71013CB294");

struct Obj1252830 {
    u8 mPad00[0xB0];
    u32 mUnkB0;  // 0xB0
};

struct Ret1252830 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

Ret1252830 Init1252830(Obj1252830* self, u8* a1, u32 a2, u8* a3);

// 0x7101252830
Ret1252830 Init1252830(Obj1252830* self, u8* a1, u32 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    Ret1252830 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(frame, 0xC) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)(u8*)a3 + 0x8;
        u64 l1 = v0;
        u64 l2 = (u64)(frame + 0x10);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 1);
            At<u32>((void*)l2, 0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 == 1) {
                break;
            }
            l0 = (u64)(u8*)l0 + 0x8;
            l1 = t0;
            l2 = (u64)(u8*)l2 + 0x8;
        }
    }
    u64 t1 = (u64)((u64)self->mUnkB0 & 0x1FFFFull);
    u8* t3 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t1]);
    u64 v4 = At<u64>(t3, 0);
    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v4, 0), 0x10)))(v4);
    u32 v7 = At<u32>((void*)v4, 0x290);
    u64 m43;
    if ((u32)(v7 + 1) == 0) {
        m43 = (u64)kNoRef;
    } else {
        u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
        u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
        u64 v8 = At<u64>(t6, 0);
        u64 m39;
        if (v8 == 0) {
            m39 = (u64)kNoRef;
        } else {
            u32 v9 = At<u32>((void*)v8, 0x18);
            u64 m35;
            if (v9 != v7) {
                m35 = (u64)kNoRef;
            } else {
                u32 t7 = (u32)(((u32)At<u8>((void*)v8, 0x1C)) & 6);
                u64 m31;
                if (t7 != 2) {
                    m31 = (u64)kNoRef;
                } else {
                    u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x10)))(v8);
                    u64 m27;
                    if ((u32)r1 != 0x81718106u) {
                        m27 = (u64)kNoRef;
                    } else {
                        u32 v13 = At<u32>((void*)v8, 0x134);
                        u64 m23;
                        if ((u32)(v13 + 1) == 0) {
                            m23 = (u64)kNoRef;
                        } else {
                            u64 t8 = (u64)((u64)v13 & 0x1FFFFull);
                            u8* t10 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t8]);
                            u64 v14 = At<u64>(t10, 0);
                            u64 m19;
                            if (v14 == 0) {
                                m19 = (u64)kNoRef;
                            } else {
                                u32 v15 = At<u32>((void*)v14, 0x18);
                                u64 m16;
                                if (v15 != v13) {
                                    m16 = (u64)kNoRef;
                                } else {
                                    u32 t11 = (u32)(((u32)At<u8>((void*)v14, 0x1C)) & 6);
                                    u64 m13;
                                    if (t11 != 2) {
                                        m13 = (u64)kNoRef;
                                    } else {
                                        u64 r2 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v14, 0), 0x10)))(v14);
                                        u64 m10;
                                        if ((u32)r2 != 0x931B692Fu) {
                                            m10 = (u64)kNoRef;
                                        } else {
                                            u32 v19 = At<u32>((void*)v14, 0x258);
                                            u64 m9;
                                            if (((v19 >> 31) & 1) != 0) {
                                                m9 = (u64)kNoRef;
                                            } else {
                                                u8* v20 = At<u8*>((void*)v14, 0x30);
                                                u32 v21 = At<u32>(v20, 0x18);
                                                u64 m7;
                                                if ((s32)v21 <= (s32)v19) {
                                                    m7 = (u64)kNoRef;
                                                } else {
                                                    u64 v22 = At<u64>(v20, 0x20);
                                                    u64 m5;
                                                    if (v22 == 0) {
                                                        m5 = (u64)kNoRef;
                                                    } else {
                                                        u64 t12 = (u64)(v22 + (u64)(u32)v19 * (u64)(u32)0x1D8u);
                                                        u64 t13 = (u64)(t12 + 0x160ull);
                                                        m5 = t13;
                                                    }
                                                    m7 = m5;
                                                }
                                                m9 = m7;
                                            }
                                            m10 = m9;
                                        }
                                        m13 = m10;
                                    }
                                    m16 = m13;
                                }
                                m19 = m16;
                            }
                            m23 = m19;
                        }
                        m27 = m23;
                    }
                    m31 = m27;
                }
                m35 = m31;
            }
            m39 = m35;
        }
        m43 = m39;
    }
    u64 t14 = (u64)((u64)At<u32>((void*)m43, 0) | 0x500000000ull);
    At<u64>(frame, 0x10) = t14;
    u64 v24 = (u64)(s32)At<u32>(frame, 0xC);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v24;
    if (!((u32)v24 == 0)) {
        u64 l3 = (u64)(u8*)&ret + 0x8;
        u64 l4 = v24;
        u64 l5 = (u64)(frame + 0x10);
        for (;;) {
            u32 v25 = At<u32>((void*)l5, 0);
            u32 v26 = At<u32>((void*)l5, 0x4);
            u64 t15 = (u64)(l4 - 1);
            At<u32>((void*)l3, 0) = v25;
            At<u32>((void*)l3, 0x4) = v26;
            if (l4 == 1) {
                break;
            }
            l3 = (u64)(u8*)l3 + 0x8;
            l4 = t15;
            l5 = (u64)(u8*)l5 + 0x8;
        }
    }
    return ret;
}
