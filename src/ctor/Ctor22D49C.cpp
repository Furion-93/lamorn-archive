// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj22D49C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x204];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x4];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

u64 Fn_710022D49C(Obj22D49C* self, u64 a1) __asm__("Fn_710022D49C");

// 0x710022D49C
u64 Fn_710022D49C(Obj22D49C* self, u64 a1) {
    u64 v0 = self->mUnk220;
    u64 t0 = (u64)a1 - v0;
    u32 v1 = self->mUnk00;
    u64 t1 = (s64)t0 >> 3;
    u64 t3 = (s64)(t0 + 8) >> 3;
    self->mUnk00 = v1 + ((u32)t1 - (u32)t3);
    u32 v2 = self->mUnk04;
    u64 m27;
    if (v2 == 0) {
        u64 t6 = (u64)((u64)((u8*)self + 0x10) + (t1 << 3));
        if (!((u8*)t1 == (u8*)t3)) {
            u64 v3 = (u64)(s32)self->mUnk08;
            u64 m3;
            if (t3 == v3) {
                m3 = t1;
            } else {
                u64 t7 = (u64)((u64)((u8*)self + 0x10) + (t3 << 3));
                u64 l0 = t7;
                u64 l1 = t1;
                for (;;) {
                    u64 v4 = At<u64>(l0, 0);
                    u64 t8 = (u64)&((u64*)((u8*)self + 0x10))[l1];
                    At<u64>(t8, 0) = v4;
                    u64 v5 = (u64)(s32)self->mUnk08;
                    u64 t9 = (u64)((u64)((u8*)self + 0x10) + (v5 << 3));
                    if ((u64)((u8*)l0 + 0x8) != t9) {
                        l0 = (u64)l0 + 0x8;
                        l1 = (u64)l1 + 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
                m3 = (u64)l1 + 0x1;
            }
            self->mUnk08 = (u32)m3;
        }
        m27 = t6;
    } else {
        u64 v6 = self->mUnk218;
        u64 t10 = (u64)&((u64*)(v6))[t1];
        u64 m16;
        if (t1 == t3) {
            m16 = v6;
        } else {
            u64 v7 = (u64)(s32)self->mUnk210;
            u64 m15;
            u64 m10;
            if (t3 == v7) {
                m15 = t1;
                m10 = v6;
            } else {
                u64 m7;
                u64 l2 = t3 << 3;
                u64 l3 = t1;
                for (;;) {
                    u64 t12 = (u64)((u8*)v6) + l2;
                    u64 v8 = At<u64>(t12, 0);
                    u64 t13 = (u64)(v6 + (u64)((u8*)l2 + 0x8));
                    u64 t14 = (u64)&((u64*)(v6))[l3];
                    At<u64>(t14, 0) = v8;
                    u64 v9 = self->mUnk218;
                    u64 v10 = (u64)(s32)self->mUnk210;
                    u64 t15 = (u64)&((u64*)(v9))[v10];
                    if (t13 == t15) {
                        m7 = v9;
                        break;
                    }
                    l2 = (u64)l2 + 0x8;
                    l3 = (u64)l3 + 0x1;
                }
                m15 = (u64)l3 + 0x1;
                m10 = m7;
            }
            self->mUnk210 = (u32)m15;
            m16 = m10;
        }
        self->mUnk220 = m16;
        m27 = t10;
    }
    return m27;
}
