// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE7ADD0 {
    u8 mPad00[0x30];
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
            m9 = 0;
        } else {
            u64 v3 = self->mUnk38;
            u32 m6;
            if (v3 <= (u64)a1) {
                m6 = 0;
            } else {
                At<u32>(a1, -8) = At<u32>(a1, -8) | 1;
                u64 v5 = self->mUnk58;
                u64 m3;
                u64 m4;
                if (v5 != 0) {
                    u8* v6 = (u8*)self->mUnk68;
                    u64 m1;
                    u64 m2;
                    u64 l0 = v5;
                    u64 l1 = (u64)v6 - 1;
                    for (;;) {
                        u32 v7 = At<u8>(l0, 0);
                        if (((v7 >> 0) & 1) == 0) {
                            m1 = l0;
                            m2 = l0;
                            break;
                        } else {
                            self->mUnk68 = l1;
                            u32 v8 = At<u8>(l0, 0);
                            if (((v8 >> 1) & 1) != 0) {
                                m1 = self->mUnk38;
                                m2 = 0;
                                break;
                            } else {
                                u64 t2 = (l0 + (u64)At<u32>(l0, 0x4)) + 8;
                                if (t2 == 0) {
                                    m1 = self->mUnk38;
                                    m2 = 0;
                                    break;
                                }
                                l0 = t2;
                                l1 = (u64)l1 - 1;
                            }
                        }
                    }
                    m3 = m1;
                    m4 = m2;
                } else {
                    m3 = self->mUnk38;
                    m4 = 0;
                }
                self->mUnk48 = m3;
                self->mUnk58 = m4;
                m6 = 1;
            }
            m9 = m6;
        }
        m19 = m9;
    } else {
        At<u32>(a1, -8) = At<u32>(a1, -8) | 1;
        u64 v14 = self->mUnk50;
        u64 m16;
        u64 m17;
        if (v14 == 0) {
            m16 = self->mUnk30;
            m17 = 0;
        } else {
            u8* v16 = (u8*)self->mUnk60;
            u64 m13;
            u64 m14;
            u64 l2 = (u64)v16 - 1;
            u64 l3 = v14;
            for (;;) {
                u32 v17 = At<u8>(l3, 0);
                if (((v17 >> 0) & 1) == 0) {
                    u64 t4 = l3 + (u64)At<u32>(l3, 0x4);
                    u64 t5 = t4 + 8;
                    if ((u64)(t4 + 8) == 0) {
                        m13 = self->mUnk30;
                        m14 = l3;
                        break;
                    } else {
                        m13 = t5;
                        m14 = l3;
                        break;
                    }
                } else {
                    self->mUnk60 = l2;
                    u32 v20 = At<u32>(l3, 0);
                    if (((v20 >> 1) & 1) != 0) {
                        m13 = self->mUnk30;
                        m14 = 0;
                        break;
                    } else {
                        u64 t7 = l3 - ((u64)v20 & 0xFFFFFFFCull);
                        if (t7 == 0) {
                            m13 = self->mUnk30;
                            m14 = 0;
                            break;
                        }
                        l2 = (u64)l2 - 1;
                        l3 = t7;
                    }
                }
            }
            m16 = m13;
            m17 = m14;
        }
        self->mUnk40 = m16;
        self->mUnk50 = m17;
        m19 = 1;
    }
    return m19;
}
