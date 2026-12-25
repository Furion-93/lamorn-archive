// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");

struct Obj1252830 {
    u8 mPad0[0xB0];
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
        u64 l0 = (u64)(u64)(u8*)a3 + 0x8;
        u64 l1 = v0;
        u64 l2 = (u64)(u64)(frame + 0x10);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l2, 0x0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                u64 nl1 = t0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v3 = self->mUnkB0;
    u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
    u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
    u64 v4 = At<u64>((void*)t3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x10);
    u64 r0 = ((u64 (*)(u64))v6)(v4);
    u32 v7 = At<u32>((void*)v4, 0x290);
    u64 m43;
    u64 m40;
    if ((u32)(v7 + 0x1u) == 0) {
        m43 = (u64)(u64)G_71013CB294;
        m40 = r0;
    } else {
        u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
        u64 v8 = At<u64>((void*)t6, 0x0);
        u64 m39;
        u64 m36;
        if (v8 == 0) {
            m39 = (u64)(u64)G_71013CB294;
            m36 = r0;
        } else {
            u32 v9 = At<u32>((void*)v8, 0x18);
            u64 m35;
            u64 m32;
            if (v9 != v7) {
                m35 = (u64)(u64)G_71013CB294;
                m32 = r0;
            } else {
                u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t7 = (u32)(v10 & 0x6u);
                u64 m31;
                u64 m28;
                if (t7 != 0x2u) {
                    m31 = (u64)(u64)G_71013CB294;
                    m28 = r0;
                } else {
                    u64 v11 = At<u64>((void*)v8, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x10);
                    u64 r1 = ((u64 (*)(u64))v12)(v8);
                    u64 m27;
                    u64 m24;
                    if ((u32)r1 != 0x81718106u) {
                        m27 = (u64)(u64)G_71013CB294;
                        m24 = r1;
                    } else {
                        u32 v13 = At<u32>((void*)v8, 0x134);
                        u64 m23;
                        u64 m20;
                        if ((u32)(v13 + 0x1u) == 0) {
                            m23 = (u64)(u64)G_71013CB294;
                            m20 = r1;
                        } else {
                            u64 t8 = (u64)((u64)v13 & 0x1FFFFull);
                            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
                            u64 v14 = At<u64>((void*)t10, 0x0);
                            u64 m19;
                            u64 m17;
                            if (v14 == 0) {
                                m19 = (u64)(u64)G_71013CB294;
                                m17 = r1;
                            } else {
                                u32 v15 = At<u32>((void*)v14, 0x18);
                                u64 m16;
                                u64 m14;
                                if (v15 != v13) {
                                    m16 = (u64)(u64)G_71013CB294;
                                    m14 = r1;
                                } else {
                                    u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                                    u32 t11 = (u32)(v16 & 0x6u);
                                    u64 m13;
                                    u64 m11;
                                    if (t11 != 0x2u) {
                                        m13 = (u64)(u64)G_71013CB294;
                                        m11 = r1;
                                    } else {
                                        u64 v17 = At<u64>((void*)v14, 0x0);
                                        u64 v18 = At<u64>((void*)v17, 0x10);
                                        u64 r2 = ((u64 (*)(u64))v18)(v14);
                                        u64 m10;
                                        if ((u32)r2 != 0x931B692Fu) {
                                            m10 = (u64)(u64)G_71013CB294;
                                        } else {
                                            u32 v19 = At<u32>((void*)v14, 0x258);
                                            u64 m9;
                                            if (((v19 >> 31) & 1) != 0) {
                                                m9 = (u64)(u64)G_71013CB294;
                                            } else {
                                                u64 v20 = At<u64>((void*)v14, 0x30);
                                                u32 v21 = At<u32>((void*)v20, 0x18);
                                                u64 m7;
                                                if ((s32)v21 <= (s32)v19) {
                                                    m7 = (u64)(u64)G_71013CB294;
                                                } else {
                                                    u64 v22 = At<u64>((void*)v20, 0x20);
                                                    u64 m5;
                                                    if (v22 == 0) {
                                                        m5 = (u64)(u64)G_71013CB294;
                                                    } else {
                                                        u64 t12 = (u64)(v22 + (u64)(u64)(u32)v19 * (u64)(u64)(u32)0x1D8u);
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
                                        m11 = r2;
                                    }
                                    m16 = m13;
                                    m14 = m11;
                                }
                                m19 = m16;
                                m17 = m14;
                            }
                            m23 = m19;
                            m20 = m17;
                        }
                        m27 = m23;
                        m24 = m20;
                    }
                    m31 = m27;
                    m28 = m24;
                }
                m35 = m31;
                m32 = m28;
            }
            m39 = m35;
            m36 = m32;
        }
        m43 = m39;
        m40 = m36;
    }
    u32 v23 = At<u32>((void*)m43, 0x0);
    u64 t14 = (u64)((u64)v23 | 0x500000000ull);
    At<u64>(frame, 0x10) = t14;
    u64 v24 = (u64)(s32)At<u32>(frame, 0xC);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v24;
    if (!((u32)v24 == 0)) {
        u64 l3 = (u64)(u64)(u8*)&ret + 0x8;
        u64 l4 = v24;
        u64 l5 = (u64)(u64)(frame + 0x10);
        for (;;) {
            u32 v25 = At<u32>((void*)l5, 0x0);
            u32 v26 = At<u32>((void*)l5, 0x4);
            u64 t15 = (u64)(l4 - 0x1ull);
            At<u32>((void*)l3, 0x0) = v25;
            At<u32>((void*)l3, 0x4) = v26;
            if (l4 != 0x1ull) {
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                u64 nl4 = t15;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    return ret;
}
