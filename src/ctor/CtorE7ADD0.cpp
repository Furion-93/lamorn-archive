// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE7ADD0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

u32 InitE7ADD0(ObjE7ADD0* self, u8* a1);

// 0x7100E7ADD0
u32 InitE7ADD0(ObjE7ADD0* self, u8* a1) {
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk40;
    u32 m19;
    if ((v0 <= (u64)a1) ? v1 <= (u64)a1 : 1) {
        u64 v2 = self->mUnk48;
        u32 m9;
        if (v2 > (u64)a1) {
            m9 = 0x0;
        } else {
            u64 v3 = self->mUnk38;
            u32 m6;
            if (v3 <= (u64)a1) {
                m6 = 0x0;
            } else {
                u32 v4 = At<u32>(a1, -0x8);
                u32 t0 = (u32)(v4 | 0x1u);
                At<u32>(a1, -0x8) = t0;
                u64 v5 = self->mUnk58;
                u64 m3;
                u64 m4;
                if (v5 != 0) {
                    u64 v6 = self->mUnk68;
                    u64 m1;
                    u64 m2;
                    u64 l0 = v5;
                    u64 l1 = (u64)(u64)(u8*)v6 - 0x1;
                    for (;;) {
                        u32 v7 = (u32)At<u8>((void*)l0, 0x0);
                        if (((v7 >> 0) & 1) == 0) {
                            m1 = l0;
                            m2 = l0;
                            break;
                        } else {
                            self->mUnk68 = l1;
                            u32 v8 = (u32)At<u8>((void*)l0, 0x0);
                            if (((v8 >> 1) & 1) != 0) {
                                u64 v9 = self->mUnk38;
                                m1 = v9;
                                m2 = 0x0;
                                break;
                            } else {
                                u32 v10 = At<u32>((void*)l0, 0x4);
                                u64 t1 = (u64)(l0 + (u64)v10);
                                u64 t2 = (u64)(t1 + 0x8ull);
                                if (t2 != 0) {
                                    u64 nl0 = t2;
                                    u64 nl1 = (u64)(u64)(u8*)l1 - 0x1;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    u64 v11 = self->mUnk38;
                                    m1 = v11;
                                    m2 = 0x0;
                                    break;
                                }
                            }
                        }
                    }
                    m3 = m1;
                    m4 = m2;
                } else {
                    u64 v12 = self->mUnk38;
                    m3 = v12;
                    m4 = 0x0;
                }
                self->mUnk48 = m3;
                self->mUnk58 = m4;
                m6 = 0x1;
            }
            m9 = m6;
        }
        m19 = m9;
    } else {
        u32 v13 = At<u32>(a1, -0x8);
        u32 t3 = (u32)(v13 | 0x1u);
        At<u32>(a1, -0x8) = t3;
        u64 v14 = self->mUnk50;
        u64 m16;
        u64 m17;
        if (v14 == 0) {
            u64 v15 = self->mUnk30;
            m16 = v15;
            m17 = 0x0;
        } else {
            u64 v16 = self->mUnk60;
            u64 m13;
            u64 m14;
            u64 l2 = (u64)(u64)(u8*)v16 - 0x1;
            u64 l3 = v14;
            for (;;) {
                u32 v17 = (u32)At<u8>((void*)l3, 0x0);
                if (((v17 >> 0) & 1) == 0) {
                    u32 v18 = At<u32>((void*)l3, 0x4);
                    u64 t4 = (u64)(l3 + (u64)v18);
                    u64 t5 = (u64)(t4 + 0x8ull);
                    if ((u64)(t4 + 0x8ull) == 0) {
                        u64 v19 = self->mUnk30;
                        m13 = v19;
                        m14 = l3;
                        break;
                    } else {
                        m13 = t5;
                        m14 = l3;
                        break;
                    }
                } else {
                    self->mUnk60 = l2;
                    u32 v20 = At<u32>((void*)l3, 0x0);
                    if (((v20 >> 1) & 1) != 0) {
                        u64 v21 = self->mUnk30;
                        m13 = v21;
                        m14 = 0x0;
                        break;
                    } else {
                        u64 t6 = (u64)((u64)v20 & 0xFFFFFFFCull);
                        u64 t7 = (u64)(l3 - t6);
                        if (t7 != 0) {
                            u64 nl2 = (u64)(u64)(u8*)l2 - 0x1;
                            u64 nl3 = t7;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            u64 v22 = self->mUnk30;
                            m13 = v22;
                            m14 = 0x0;
                            break;
                        }
                    }
                }
            }
            m16 = m13;
            m17 = m14;
        }
        self->mUnk40 = m16;
        self->mUnk50 = m17;
        m19 = 0x1;
    }
    return m19;
}
