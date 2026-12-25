// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats2f Fn_7100F9B0B0(void*, f32, f32) __asm__("Fn_7100F9B0B0");
u64 Fn_GetF9B130(u64, u64, u64, f32) __asm__("_Z9GetF9B130P9ObjF9B130mmfff");
u64 Fn_GetF9B1A0(u64, u64, u64, f32) __asm__("_Z9GetF9B1A0P9ObjF9B1A0mmfff");
u64 Fn_GetF9B210(u64, u64, u64, f32) __asm__("_Z9GetF9B210P9ObjF9B210jmf");

struct ObjF9AF14 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
};

void Fn_7100F9AF14(ObjF9AF14* self, u64 a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100F9AF14");

// 0x7100F9AF14
void Fn_7100F9AF14(ObjF9AF14* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnk80;
    if ((t0 == 0xD8u) ? v1 != 0x0u : 0) {
        u64 v2 = self->mUnk30;  // cold
        u32 v3 = (u32)At<u8>((void*)v2, 0xB0);  // cold
        u64 m6;  // cold
        if (v3 == 0) {  // cold
            m6 = v2;
        } else {  // cold
            Floats2f r0 = Fn_7100F9B0B0((u8*)v2 + 0x8, f0, f1);
            u32 v4 = self->mUnk88;
            u64 v5 = self->mUnk90;
            Fn_GetF9B130(a1, (u64)v4, v5, r0.f0);
            u32 v6 = self->mUnk98;
            u64 v7 = self->mUnkA0;
            Fn_GetF9B130(a1, (u64)v6, v7, r0.f1);
            u64 v8 = self->mUnk30;
            m6 = v8;
        }
        u32 v9 = (u32)At<u8>((void*)m6, 0xB1);  // cold
        u64 m13;  // cold
        if (v9 == 0) {  // cold
            m13 = m6;
        } else {  // cold
            Floats2f r3 = Fn_7100F9B0B0((u8*)m6 + 0x40, f0, JUNK_S(1));
            u32 v10 = self->mUnk88;
            u64 v11 = self->mUnk90;
            Fn_GetF9B1A0(a1, (u64)v10, v11, r3.f0);
            u32 v12 = self->mUnk98;
            u64 v13 = self->mUnkA0;
            Fn_GetF9B1A0(a1, (u64)v12, v13, r3.f1);
            u64 v14 = self->mUnk30;
            m13 = v14;
        }
        u32 v15 = (u32)At<u8>((void*)m13, 0xB2);  // cold
        if (v15 == 0) {  // cold
            return;
        } else {  // cold
            Floats2f r6 = Fn_7100F9B0B0((u8*)m13 + 0x78, f0, JUNK_S(1));
            u32 v16 = self->mUnk88;
            u64 v17 = self->mUnk90;
            Fn_GetF9B210(a1, (u64)v16, v17, r6.f0);
            u32 v18 = self->mUnk98;
            u64 v19 = self->mUnkA0;
            Fn_GetF9B210(a1, (u64)v18, v19, r6.f1);
            return;
        }
    } else {
        return;
    }
}
