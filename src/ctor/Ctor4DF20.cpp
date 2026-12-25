// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710004E040(void*, void*, u64) __asm__("Fn_710004E040");

struct Obj4DF20 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u8 mUnk2C;  // 0x2C
    u8 mUnk2D;  // 0x2D
    u16 mUnk2E;  // 0x2E
    u16 mUnk30;  // 0x30
};

u64 Fn_710004DF20(Obj4DF20* self, u8* a1) __asm__("Fn_710004DF20");

// 0x710004DF20
u64 Fn_710004DF20(Obj4DF20* self, u8* a1) {
    u64 v0 = self->mUnk18;
    u32 v1 = (u32)self->mUnk2C;
    u32 v2 = (u32)At<u8>((void*)v0, 0xA);
    u64 m21;
    u64 m19;
    if (v1 != v2) {
        u32 m10;
        u64 m9;
        u64 m7;
        if (v2 == 0) {
            u64 v3 = (u64)(s16)self->mUnk30;  // count 400
            u64 m6;  // count 400
            if ((u64)(v3 + 0x1ull) == 0) {  // count 400
                m6 = v0;
            } else {  // count 400
                u64 v4 = At<u64>(a1, 0xE0);
                u64 t0 = (u64)(v4 + (v3 << 4));
                u64 v5 = At<u64>((void*)t0, 0x8);
                u64 v6 = At<u64>((void*)v5, 0x0);
                if (!((u8*)v6 != (u8*)self)) {
                    u64 v7 = self->mUnk10;
                    At<u64>((void*)v5, 0x0) = v7;
                }
                u64 v8 = At<u64>((void*)v5, 0x8);
                if (!((u8*)v8 != (u8*)self)) {
                    u64 v9 = self->mUnk08;
                    At<u64>((void*)v5, 0x8) = v9;
                }
                u64 v10 = At<u64>((void*)v5, 0x10);
                At<void*>((void*)v5, 0x10) = (u8*)v10 - 0x1;
                u64 v11 = self->mUnk08;
                if (!(v11 == 0)) {
                    u64 v12 = self->mUnk10;
                    At<u64>((void*)v11, 0x10) = v12;
                }
                u64 v13 = self->mUnk10;
                if (!(v13 == 0)) {
                    u64 v14 = self->mUnk08;
                    At<u64>((void*)v13, 0x8) = v14;
                }
                self->mUnk08 = 0x0;
                self->mUnk10 = 0x0;
                u64 v15 = self->mUnk18;
                self->mUnk30 = 0xFFFF;
                m6 = v15;
            }
            m10 = 0xFFFF;  // count 400
            m9 = m6;  // count 400
            m7 = (u64)(u64)self;  // count 400
        } else {
            u32 v16 = (u32)At<u16>((void*)v0, 0x8);
            u64 r0 = Fn_710004E040(a1, self, (u64)v16);
            u64 v17 = self->mUnk18;
            u32 v18 = (u32)At<u16>((void*)v17, 0x8);
            m10 = v18;
            m9 = v17;
            m7 = r0;
        }
        self->mUnk2E = (u16)m10;
        u32 v19 = (u32)At<u8>((void*)m9, 0xA);
        self->mUnk2C = (u8)v19;
        m21 = m9;
        m19 = m7;
    } else {
        u64 m17;
        u64 m15;
        if (v1 == 0) {
            m17 = v0;
            m15 = (u64)(u64)self;
        } else {
            u32 v20 = (u32)self->mUnk2E;
            u32 v21 = (u32)At<u16>((void*)v0, 0x8);
            u64 m13;
            u64 m11;
            if (v20 != v21) {
                u64 r1 = Fn_710004E040(a1, self, (u64)v21);
                u64 v22 = self->mUnk18;
                u32 v23 = (u32)At<u16>((void*)v22, 0x8);
                self->mUnk2E = (u16)v23;
                m13 = v22;
                m11 = r1;
            } else {
                m13 = v0;
                m11 = (u64)(u64)self;
            }
            m17 = m13;
            m15 = m11;
        }
        m21 = m17;
        m19 = m15;
    }
    u32 v24 = (u32)At<u8>((void*)m21, 0xB);
    self->mUnk2D = (u8)v24;
    return m19;
}
