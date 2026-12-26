// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710004E040(void*, void*, u64) __asm__("Fn_710004E040");

struct Obj4DF20 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u8 mUnk2C;  // 0x2C
    u8 mUnk2D;  // 0x2D
    u16 mUnk2E;  // 0x2E
    u16 mUnk30;  // 0x30
};

struct Arg1_4DF20 {
    u8 mPad00[0xE0];
    u64 mUnkE0;  // 0xE0
};

u64 Fn_710004DF20(Obj4DF20* self, Arg1_4DF20* a1) __asm__("Fn_710004DF20");

// 0x710004DF20
u64 Fn_710004DF20(Obj4DF20* self, Arg1_4DF20* a1) {
    u64 v0 = self->mUnk18;
    u32 v1 = self->mUnk2C;
    u32 v2 = At<u8>(v0, 0xA);
    u64 m21;
    u64 m19;
    if (v1 != v2) {
        u32 m10;
        u64 m9;
        u64 m7;
        if (v2 == 0) {
            u64 v3 = (u64)(s16)self->mUnk30;  // count 400
            u64 m6;  // count 400
            if ((u64)(v3 + 1) == 0) {  // count 400
                m6 = v0;
            } else {  // count 400
                u64 v4 = a1->mUnkE0;
                u8* t0 = (u8*)((u64)(v4 + (v3 << 4)));
                u8* v5 = At<u8*>(t0, 0x8);
                if (!(At<u8*>(v5, 0) != (u8*)self)) {
                    At<u64>(v5, 0) = self->mUnk10;
                }
                if (!(At<u8*>(v5, 0x8) != (u8*)self)) {
                    At<u64>(v5, 0x8) = self->mUnk08;
                }
                At<void*>(v5, 0x10) = At<u8*>(v5, 0x10) - 1;
                u8* v11 = (u8*)self->mUnk08;
                if (v11 != 0) {
                    At<u64>(v11, 0x10) = self->mUnk10;
                }
                u8* v13 = (u8*)self->mUnk10;
                if (v13 != 0) {
                    At<u64>(v13, 0x8) = self->mUnk08;
                }
                self->mUnk08 = 0;
                self->mUnk10 = 0;
                u64 v15 = self->mUnk18;
                self->mUnk30 = 0xFFFF;
                m6 = v15;
            }
            m10 = 0xFFFF;  // count 400
            m9 = m6;  // count 400
            m7 = (u64)self;  // count 400
        } else {
            u64 r0 = Fn_710004E040(a1, self, (u64)At<u16>(v0, 0x8));
            u64 v17 = self->mUnk18;
            m10 = At<u16>(v17, 0x8);
            m9 = v17;
            m7 = r0;
        }
        self->mUnk2E = (u16)m10;
        self->mUnk2C = (u8)At<u8>(m9, 0xA);
        m21 = m9;
        m19 = m7;
    } else {
        u64 m17;
        u64 m15;
        if (v1 == 0) {
            m17 = v0;
            m15 = (u64)self;
        } else {
            u32 v20 = self->mUnk2E;
            u32 v21 = At<u16>(v0, 0x8);
            u64 m13;
            u64 m11;
            if (v20 != v21) {
                u64 r1 = Fn_710004E040(a1, self, (u64)v21);
                u64 v22 = self->mUnk18;
                self->mUnk2E = (u16)At<u16>(v22, 0x8);
                m13 = v22;
                m11 = r1;
            } else {
                m13 = v0;
                m11 = (u64)self;
            }
            m17 = m13;
            m15 = m11;
        }
        m21 = m17;
        m19 = m15;
    }
    self->mUnk2D = (u8)At<u8>(m21, 0xB);
    return m19;
}
