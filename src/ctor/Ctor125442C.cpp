// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj125442C {
    u8 mPad0[0x98];
    u32 mUnk98;  // 0x98
};

u32 Get125442C(Obj125442C* self, u64 a1, u8* a2);

// 0x710125442C
u32 Get125442C(Obj125442C* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk98;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0xA8);
    u32 v5 = At<u32>((void*)v4, 0x10);
    u32 m23;
    u64 m17;
    if ((u32)(v5 + 0x1u) == 0) {
        m23 = 0x0;
        m17 = 0x0;
    } else {
        u64 v6 = At<u64>((void*)v4, 0x0);
        u64 v7 = (u64)(s32)At<u32>((void*)v6, 0x0);
        u32 m16;
        u64 m10;
        if ((u32)v7 == 0) {
            m16 = 0x0;
            m10 = v7;
        } else {
            u64 v8 = At<u64>((void*)v6, 0x8);
            u64 t3 = (u64)(v7 << 3);
            u32 m9;
            u64 m3;
            u64 l0 = t3;
            u64 l1 = v8;
            for (;;) {
                u64 v9 = At<u64>((void*)l1, 0x0);
                u64 t4 = (u64)(v9 + 0x23624ull);
                u32 v10 = At<u32>((void*)t4, 0x0);
                if (v10 == v5) {
                    u64 t5 = (u64)(a2) + 0x23624ull;
                    u32 v11 = At<u32>((void*)t5, 0x0);
                    if (v5 != v11) {
                        u64 v12 = (u64)(s32)At<u32>((void*)t4, 0xC);
                        if ((u32)v12 == 0) {
                            m9 = 0x1;
                            m3 = 0x0;
                            break;
                        } else {
                            u64 v13 = At<u64>((void*)t4, 0x14);
                            u64 t6 = (u64)(v12 + (v12 << 4));
                            u64 t7 = (u64)(t6 << 3);
                            u32 m0;
                            u64 l2 = (u64)(u64)(u8*)v13 + 0x4B;
                            u64 l3 = t7;
                            for (;;) {
                                u32 v14 = At<u32>((void*)l2, -0x3F);
                                if (v14 != v11) {
                                    u64 t8 = (u64)(l3 - 0x88ull);
                                    if (l3 != 0x88ull) {
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x88;
                                        u64 nl3 = t8;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m0 = 0x0;
                                        break;
                                    }
                                } else {
                                    u32 v15 = (u32)At<u8>((void*)l2, -0x1);
                                    if (v15 == 0) {
                                        m0 = 0x1;
                                        break;
                                    } else {
                                        u32 v16 = (u32)At<u8>((void*)l2, 0x0);
                                        if (v16 != 0) {
                                            m0 = 0x1;
                                            break;
                                        } else {
                                            u64 t9 = (u64)(l3 - 0x88ull);
                                            if (l3 != 0x88ull) {
                                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x88;
                                                u64 nl3 = t9;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                m0 = 0x0;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            m9 = 0x1;
                            m3 = (u64)m0;
                            break;
                        }
                    } else {
                        m9 = 0x1;
                        m3 = 0x1;
                        break;
                    }
                } else {
                    u64 t10 = (u64)(l0 - 0x8ull);
                    if (l0 != 0x8ull) {
                        u64 nl0 = t10;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m9 = 0x0;
                        m3 = t10;
                        break;
                    }
                }
            }
            m16 = m9;
            m10 = m3;
        }
        m23 = m16;
        m17 = m10;
    }
    u32 t11 = (u32)(m23 & (u32)m17);
    return t11;
}
