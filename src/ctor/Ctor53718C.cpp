// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj53718C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x84];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

u64 Fn_710053718C(Obj53718C* self, u64 a1, u64 a2) __asm__("Fn_710053718C");

// 0x710053718C
u64 Fn_710053718C(Obj53718C* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnkA0;
    u32 v1 = self->mUnk00;
    u64 t2 = (s64)((u64)a1 - v0) >> 2;
    u64 t3 = (s64)((u64)a2 - v0) >> 2;
    self->mUnk00 = v1 + ((u32)t2 - (u32)t3);
    u32 v2 = self->mUnk04;
    u64 m18;
    if (v2 != 0) {
        u64 v3 = self->mUnk98;
        u64 t6 = (u64)&((f32*)(v3))[t2];
        u64 m7;
        if ((u8*)t2 == (u8*)t3) {
            m7 = v3;
        } else {
            u8* v4 = (u8*)((u64)(s32)self->mUnk90);
            u64 m6;
            u64 m3;
            if ((u8*)t3 == v4) {
                m6 = t2;
                m3 = v3;
            } else {
                u64 m0;
                u64 l0 = t3 << 2;
                u64 l1 = t2;
                for (;;) {
                    u64 t8 = (u64)((u8*)v3) + l0;
                    u32 v5 = At<u32>(t8, 0);
                    u8* t9 = (u8*)((u64)(v3 + (u64)((u8*)l0 + 0x4)));
                    u64 t10 = (u64)&((f32*)(v3))[l1];
                    At<u32>(t10, 0) = v5;
                    u64 v6 = self->mUnk98;
                    u64 v7 = (u64)(s32)self->mUnk90;
                    u8* t11 = (u8*)((u64)&((f32*)(v6))[v7]);
                    if (t9 == t11) {
                        m0 = v6;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = (u64)l1 + 0x1;
                }
                m6 = (u64)l1 + 0x1;
                m3 = m0;
            }
            self->mUnk90 = (u32)m6;
            m7 = m3;
        }
        self->mUnkA0 = m7;
        m18 = t6;
    } else {
        u64 t12 = (u64)((u64)((u8*)self + 0xC) + (t2 << 2));
        if (!((u8*)t2 == (u8*)t3)) {
            u8* v8 = (u8*)((u64)(s32)self->mUnk08);
            u64 m13;
            if ((u8*)t3 != v8) {
                u64 t13 = (u64)((u64)((u8*)self + 0xC) + (t3 << 2));
                u64 l2 = t13;
                u64 l3 = t2;
                for (;;) {
                    u32 v9 = At<u32>(l2, 0);
                    u64 t14 = (u64)&((f32*)((u8*)self + 0xC))[l3];
                    At<u32>(t14, 0) = v9;
                    u64 v10 = (u64)(s32)self->mUnk08;
                    u8* t15 = (u8*)((u64)((u64)((u8*)self + 0xC) + (v10 << 2)));
                    if ((u8*)((u8*)l2 + 0x4) == t15) {
                        break;
                    } else {
                        l2 = (u64)l2 + 0x4;
                        l3 = (u64)l3 + 0x1;
                        continue;
                    }
                }
                m13 = (u64)l3 + 0x1;
            } else {
                m13 = t2;
            }
            self->mUnk08 = (u32)m13;
        }
        m18 = t12;
    }
    return m18;
}
