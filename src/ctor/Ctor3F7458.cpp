// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj3F7458 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x64];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
};

void Init3F7458(Obj3F7458* self, u64 a1, u64 a2);

// 0x71003F7458
void Init3F7458(Obj3F7458* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk80;
    u64 t0 = (u64)a1 - v0;
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)a2 - v0;
    u64 t2 = (s64)t0 >> 3;
    u64 t3 = (s64)t1 >> 3;
    self->mUnk00 = v1 + ((u32)t2 - (u32)t3);
    if (self->mUnk04 != 0) {
        u64 v3 = self->mUnk78;
        u64 m10;
        if (t2 != t3) {
            u64 v4 = (u64)(s32)self->mUnk70;
            u64 m5;
            u64 m6;
            if (t3 == v4) {
                m5 = t2;
                m6 = v3;
            } else {
                u64 m0;
                u64 l0 = t3 << 3;
                u64 l1 = t2;
                for (;;) {
                    u64 t7 = (u64)((u8*)v3) + l0;
                    u64 v5 = At<u64>(t7, 0);
                    u64 t8 = (u64)(v3 + (u64)((u64)l0 + 0x8));
                    u64 t9 = (u64)((u8*)v3) + (l1 << 3);
                    At<u64>(t9, 0) = v5;
                    u64 v6 = self->mUnk78;
                    u64 v7 = (u64)(s32)self->mUnk70;
                    if (t8 != (v6 + (v7 << 3))) {
                        l0 = (u64)l0 + 0x8;
                        l1 = (u64)l1 + 0x1;
                        continue;
                    }
                    m0 = v6;
                    break;
                }
                m5 = (u64)((u64)l1 + 0x1);
                m6 = m0;
            }
            self->mUnk70 = (u32)m5;
            m10 = m6;
        } else {
            m10 = v3;
        }
        self->mUnk80 = m10;
        return;
    }
    if (t2 != t3) {
        u64 v8 = (u64)(s32)self->mUnk08;
        u64 m14;
        if (t3 != v8) {
            u64 t11 = (u64)((u64)((u64)self + 0x10) + (t3 << 3));
            u64 l2 = t11;
            u64 l3 = t2;
            for (;;) {
                u64 v9 = At<u64>(l2, 0);
                u64 t12 = (u64)((u8*)self + 0x10) + (l3 << 3);
                At<u64>(t12, 0) = v9;
                u64 v10 = (u64)(s32)self->mUnk08;
                u64 t13 = (u64)((u64)((u64)self + 0x10) + (v10 << 3));
                if ((u64)((u64)l2 + 0x8) == t13) {
                    break;
                }
                l2 = (u64)l2 + 0x8;
                l3 = (u64)l3 + 0x1;
            }
            m14 = (u64)((u64)l3 + 0x1);
        } else {
            m14 = t2;
        }
        self->mUnk08 = (u32)m14;
    }
}
