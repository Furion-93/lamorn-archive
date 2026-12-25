// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100BA3310[] __asm__("g_7100BA3310");
void Fn_71000D1D90(u64, void*) __asm__("Fn_71000D1D90");
u64 Fn_71000D1F10(u64, void*) __asm__("Fn_71000D1F10");

struct ObjD1C0C {
    u8 mPad0[0x34];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x5B];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x20];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x54];
    u64 mUnk128;  // 0x128
    u8 mPad130[0xE1];
    u8 mUnk211;  // 0x211
    u8 mPad212[0x13A];
    u32 mUnk34C;  // 0x34C
    u8 mPad350[0x42];
    u8 mUnk392;  // 0x392
    u8 mUnk393;  // 0x393
    u8 mPad394[0x51];
    u8 mUnk3E5;  // 0x3E5
};

void InitD1C0C(ObjD1C0C* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x71000D1C0C
void InitD1C0C(ObjD1C0C* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk211;
    u32 m5;
    u32 m3;
    if (v0 != 0) {
        u64 v1 = self->mUnk128;
        u32 m1;
        if (v1 == 0) {
            m1 = 0xFFFFFFFF;
        } else {
            u64 v2 = At<u64>((void*)v1, 0x20);
            u32 m0;
            if (v2 == 0) {
                m0 = 0xFFFFFFFF;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x0);
                m0 = v3;
            }
            m1 = m0;
        }
        m5 = 0x4;
        m3 = m1;
    } else {
        m5 = 0x0;
        m3 = 0x0;
    }
    u32 v4 = (u32)self->mUnk393;
    u64 m6;
    if (v4 != 0) {
        u32 v5 = (u32)At<u8>(self, 0x390);
        u64 t0 = (u64)((u64)v5 << 32);
        u32 v6 = (u32)At<u8>(self, 0x391);
        u32 v7 = (u32)self->mUnk392;
        u64 t1 = (u64)(t0 | ((u64)v6 << 40));
        u64 t2 = (u64)(t1 | ((u64)v7 << 48));
        m6 = t2;
    } else {
        m6 = 0x0;
    }
    u32 v8 = (u32)self->mUnk3E5;
    u32 t3 = (u32)(v8 >> 1);
    u32 t4 = (u32)((m5 & ~((u32)0x1 << 3)) | ((v8 & 0x1) << 3));
    u32 v9 = self->mUnk34C;
    u32 t5 = (u32)(t4 | 0x10u);
    u32 v10 = self->mUnkD0;
    u32 t6 = (u32)((v9 == 0x402u) ? t4 : t5);
    u32 t7 = (u32)((t6 & ~((u32)0x1 << 5)) | ((t3 & 0x1) << 5));
    u32 m8;
    if ((u32)(v10 + 0x1u) == 0) {
        m8 = 0x0;
    } else {
        u32 t8 = (u32)(v10 & 0x1800u);
        u32 m7;
        if (t8 != 0x800u) {
            u32 t9 = (u32)(v10 & 0x7FFu);
            m7 = t9;
        } else {
            u32 t10 = (u32)((v10 >> 13) & 0x3);
            m7 = t10;
        }
        m8 = m7;
    }
    u32 v11 = (u32)self->mUnk34;
    u64 t11 = (u64)(m6 | (u64)m3);
    At<u64>(frame, 0x0) = a3;
    At<void*>(frame, 0x8) = (u8*)self + 0x150;
    u64 t12 = (u64)(t11 | ((u64)m8 << 56));
    At<void*>(frame, 0x10) = (u8*)self + 0x268;
    At<void*>(frame, 0x18) = G_7100BA3310;
    At<u8>(frame, 0x20) = (u8)v11;
    At<u8>(frame, 0x21) = (u8)(u32)a4;
    At<u8>(frame, 0x22) = (u8)t7;
    At<u64>(frame, 0x28) = t12;
    u64 r0 = Fn_71000D1F10(a2, (frame + 0x0));
    Fn_71000D1D90(r0, self);
    u32 v12 = (u32)self->mUnk393;
    if (v12 != 0) {
        if (!((u64)(u64)((u8*)r0 + 0x7C) == (u64)(u64)((u8*)self + 0x390))) {
            u32 v13 = (u32)self->mUnk392;
            u32 v14 = (u32)At<u16>(self, 0x390);
            At<u16>((void*)r0, 0x7C) = (u16)v14;
            u32 v15 = (u32)At<u8>((void*)r0, 0x7F);
            At<u8>((void*)r0, 0x7E) = (u8)v13;
            if (!(v15 != 0)) {
                At<u8>((void*)r0, 0x7F) = 0x1;
            }
        }
    }
    u32 v16 = (u32)self->mUnk211;
    if (v16 != 0) {
        u32 v17 = (u32)self->mUnk90;
        u64 v18 = self->mUnkA8;
        At<u32>((void*)r0, 0x78) = m3;
        u64 t13 = (u64)((v17 == 0x0u) ? 0x0ull : v18);
        At<u64>((void*)r0, 0x70) = t13;
    }
}
