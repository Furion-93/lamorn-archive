// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDEC3C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x104];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

u64 InitDEC3C(ObjDEC3C* self, u64 a1, u64 a2);

// 0x71000DEC3C
u64 InitDEC3C(ObjDEC3C* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk120;
    u32 v1 = self->mUnk00;
    u64 t2 = (s64)((u64)a1 - v0) >> 3;
    u64 t3 = (s64)((u64)a2 - v0) >> 3;
    self->mUnk00 = v1 + ((u32)t2 - (u32)t3);
    u32 v2 = self->mUnk04;
    u64 m27;
    if (v2 != 0) {
        u64 v3 = self->mUnk118;
        u64 t6 = (u64)&((u64*)(v3))[t2];
        u64 m9;
        if ((u8*)t2 == (u8*)t3) {
            m9 = v3;
        } else {
            u8* v4 = (u8*)((u64)(s32)self->mUnk110);
            u64 m8;
            u64 m3;
            if ((u8*)t3 == v4) {
                m8 = t2;
                m3 = v3;
            } else {
                u64 m0;
                u64 l0 = t3 << 3;
                u64 l1 = t2;
                for (;;) {
                    u64 t8 = (u64)((u8*)v3) + l0;
                    u64 v5 = At<u64>(t8, 0);
                    u8* t9 = (u8*)((u64)(v3 + (u64)((u8*)l0 + 0x8)));
                    u64 t10 = (u64)&((u64*)(v3))[l1];
                    At<u64>(t10, 0) = v5;
                    u64 v6 = self->mUnk118;
                    u64 v7 = (u64)(s32)self->mUnk110;
                    u8* t11 = (u8*)((u64)&((u64*)(v6))[v7]);
                    if (t9 == t11) {
                        m0 = v6;
                        break;
                    }
                    l0 = (u64)l0 + 0x8;
                    l1 = (u64)l1 + 0x1;
                }
                m8 = (u64)l1 + 0x1;
                m3 = m0;
            }
            self->mUnk110 = (u32)m8;
            m9 = m3;
        }
        self->mUnk120 = m9;
        m27 = t6;
    } else {
        u64 t12 = (u64)((u64)((u8*)self + 0xC) + (t2 << 3));
        if (!((u8*)t2 == (u8*)t3)) {
            u8* v8 = (u8*)((u64)(s32)self->mUnk08);
            u64 m18;
            if ((u8*)t3 != v8) {
                u64 t13 = (u64)((u64)((u8*)self + 0xC) + (t3 << 3));
                u64 l2 = t13;
                u64 l3 = t2;
                for (;;) {
                    u64 v9 = At<u64>(l2, 0);
                    u64 t14 = (u64)&((u64*)((u8*)self + 0xC))[l3];
                    At<u64>(t14, 0) = v9;
                    u64 v10 = (u64)(s32)self->mUnk08;
                    u8* t15 = (u8*)((u64)((u64)((u8*)self + 0xC) + (v10 << 3)));
                    if ((u8*)((u8*)l2 + 0x8) == t15) {
                        break;
                    } else {
                        l2 = (u64)l2 + 0x8;
                        l3 = (u64)l3 + 0x1;
                        continue;
                    }
                }
                m18 = (u64)l3 + 0x1;
            } else {
                m18 = t2;
            }
            self->mUnk08 = (u32)m18;
        }
        m27 = t12;
    }
    return m27;
}
