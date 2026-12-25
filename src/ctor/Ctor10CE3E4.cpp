// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj10CE3E4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    u32 mUnk24;  // 0x24
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x5F];
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0x13];
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0xF];
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0xB];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0xC];
    u8 mUnk118;  // 0x118
    u8 mPad119[0xB];
    u32 mUnk124;  // 0x124
    u8 mPad128[0x14];
    u16 mUnk13C;  // 0x13C
    u8 mPad13E[0x1];
    u8 mUnk13F;  // 0x13F
};

u64 Init10CE3E4(Obj10CE3E4* self, u8* a1);

// 0x71010CE3E4
u64 Init10CE3E4(Obj10CE3E4* self, u8* a1) {
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x20);
    u64 v5 = At<u64>((void*)v4, 0x38);
    At<Copy4<12>>(self, 0x30) = At<Copy4<12>>((void*)v5, 0x3C);
    self->mUnkD8 = 0xFFFFFFFF00000000;
    self->mUnkE0 = 0x6FFFFFFFF;
    self->mUnk48 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkBC = 0x0;
    self->mUnkCC = 0x0;
    self->mUnk13F = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk13C = 0x0;
    __builtin_memset((u8*)self + 0x11C, 0, 0xC);
    self->mUnk108 = 0x0;
    u32 v8 = self->mUnk24;
    __builtin_memset((u8*)self + 0xE8, 0, 0x20);
    u64 m7;
    if ((u32)(v8 + 0x1u) == 0) {
        m7 = r0;
    } else {
        u64 t3 = (u64)((u64)v8 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v9 = At<u64>((void*)t5, 0x0);
        u64 m5;
        if (v9 == 0) {
            m5 = r0;
        } else {
            u32 v10 = At<u32>((void*)v9, 0x18);
            u64 m3;
            if (v10 != v8) {
                m3 = r0;
            } else {
                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t6 = (u32)(v11 & 0x6u);
                u64 m1;
                if (t6 != 0x2u) {
                    m1 = r0;
                } else {
                    u64 v12 = At<u64>((void*)v9, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    u64 r1 = ((u64 (*)(u64))v13)(v9);
                    if (!((u32)r1 != 0x29CFC9F0u)) {
                        At<u32>((void*)v9, 0x38) = 0xFFFFFFFF;
                    }
                    m1 = r1;
                }
                m3 = m1;
            }
            m5 = m3;
        }
        m7 = m5;
    }
    return m7;
}
