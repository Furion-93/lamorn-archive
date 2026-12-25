// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AssignIfKindDiffers62CFCC(void*, void*) __asm__("_Z25AssignIfKindDiffers62CFCCP15OwnedPoly62CFCCPK13PolyRef62CFCC");

struct Obj62CEC4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x40];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x14];
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x3];
    f32 mUnk70;  // 0x70
};

u64 Fn_710062CEC4(Obj62CEC4* self, u8* a1) __asm__("Fn_710062CEC4");

// 0x710062CEC4
u64 Fn_710062CEC4(Obj62CEC4* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0xD4);
    u64 m13;
    if (v1 != 0) {
        u32 v2 = At<u32>((void*)v0, 0xC8);
        u64 m2;
        if (v2 != 0x2u) {
            m2 = (u64)(u64)self;
        } else {
            u64 v3 = At<u64>(a1, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x38);
            u64 r0 = ((u64 (*)(void*, void*, u64))v4)(a1, (u8*)v0 + 0x40, 0xF0240D23);
            u64 m0;
            if (r0 == 0) {
                m0 = r0;
            } else {
                u64 v5 = At<u64>((void*)r0, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x10);
                u64 r1 = ((u64 (*)(u64))v6)(r0);
                if (!((u32)r1 != 0xF0240D23u)) {
                    u64 v7 = self->mUnk08;
                    f32 v8 = At<f32>((void*)r0, 0x168);
                    f32 v9 = At<f32>((void*)v7, 0xD0);
                    f32 t0 = v8 / v9;
                    self->mUnk70 = t0;
                }
                m0 = r1;
            }
            m2 = m0;
        }
        m13 = m2;
    } else {
        u64 r2 = Fn_AssignIfKindDiffers62CFCC((u8*)self + 0x48, (u8*)v0 + 0xB8);
        u64 v10 = self->mUnk50;
        u64 m10;
        if (v10 == 0) {
            m10 = r2;
        } else {
            u64 v11 = self->mUnk08;
            u64 v12 = At<u64>(a1, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x38);
            u64 r3 = ((u64 (*)(void*, void*, u64))v13)(a1, (u8*)v11 + 0x40, 0xF0240D23);
            u64 m7;
            if (r3 != 0) {
                u64 v14 = At<u64>((void*)r3, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x10);
                u64 r4 = ((u64 (*)(u64))v15)(r3);
                u64 m5;
                if ((u32)r4 != 0xF0240D23u) {
                    m5 = r4;
                } else {
                    u64 v16 = self->mUnk50;
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x18);
                    u64 r5 = ((u64 (*)(u64, void*))v18)(v16, (u8*)r3 + 0xC0);
                    m5 = r5;
                }
                m7 = m5;
            } else {
                m7 = r3;
            }
            m10 = m7;
        }
        m13 = m10;
    }
    self->mUnk6C = 0x0;
    return m13;
}
