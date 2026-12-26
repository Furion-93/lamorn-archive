// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Obj351330 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x14];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

Floats3f Init351330(Obj351330* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2);

// 0x7100351330
Floats3f Init351330(Obj351330* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)a1 - v0;
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)a2 - v0;
    u64 t2 = (s64)t0 >> 2;
    u64 t3 = (s64)t1 >> 2;
    self->mUnk00 = v1 + ((u32)t2 - (u32)t3);
    if (self->mUnk04 != 0) {
        u64 v3 = self->mUnk28;
        u64 m15;
        if ((u8*)t2 == (u8*)t3) {
            m15 = v3;
        } else {
            u8* v4 = (u8*)((u64)(s32)self->mUnk20);
            u64 m5;
            u64 m8;
            if ((u8*)t3 != v4) {
                u64 m0;
                u64 l0 = t3 << 2;
                u64 l1 = t2;
                for (;;) {
                    u8* t7 = (u8*)((u64)((u8*)v3) + l0);
                    u32 v5 = At<u32>(t7, 0);
                    u8* t8 = (u8*)((u64)((u8*)v3) + l0);
                    At<u32>(t8, 0) = 0xFFFFFFFF;
                    u8* t9 = (u8*)((u64)(v3 + (u64)((u8*)l0 + 0x4)));
                    u8* t10 = (u8*)((u64)&((f32*)(v3))[l1]);
                    At<u32>(t10, 0) = v5;
                    u64 v6 = self->mUnk28;
                    u64 v7 = (u64)(s32)self->mUnk20;
                    u8* t11 = (u8*)((u64)(v6 + (v7 << 2)));
                    if (t9 == t11) {
                        m0 = v6;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = (u64)l1 + 0x1;
                }
                m5 = m0;
                m8 = (u64)l1 + 0x1;
            } else {
                m5 = v3;
                m8 = t2;
            }
            self->mUnk20 = (u32)m8;
            m15 = m5;
        }
        self->mUnk30 = m15;
        return Floats3f{f0, f1, f2};
    }
    if (!((u8*)t2 == (u8*)t3)) {
        u8* v8 = (u8*)((u64)(s32)self->mUnk08);
        u64 m20;
        if ((u8*)t3 != v8) {
            u64 t12 = (u64)((u64)((u8*)self + 0xC) + (t3 << 2));
            u64 l2 = t12;
            u64 l3 = t2;
            for (;;) {
                u32 v9 = At<u32>(l2, 0);
                At<u32>(l2, 0) = 0xFFFFFFFF;
                u8* t13 = (u8*)((u64)((u8*)self + 0xC) + (l3 << 2));
                At<u32>(t13, 0) = v9;
                u64 v10 = (u64)(s32)self->mUnk08;
                u8* t14 = (u8*)((u64)((u64)((u8*)self + 0xC) + (v10 << 2)));
                if ((u8*)((u8*)l2 + 0x4) == t14) {
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = (u64)l3 + 0x1;
            }
            m20 = (u64)l3 + 0x1;
        } else {
            m20 = t2;
        }
        self->mUnk08 = (u32)m20;
    }
    return Floats3f{f0, f1, f2};
}
