// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101874DF8 __asm__("g_7101874DF8");
u64 Fn_71005E4D14(u64) __asm__("Fn_71005E4D14");
Pair2 Fn_CommonBase74CBCC(u64, u64, void*, u64, u64) __asm__("_Z16CommonBase74CBCCP18TypeRegistry74CBCCPK13GuidKey74CBCCS3_");
u64 Fn_TypeId2CA474(u64, void*, u64, u64, u64) __asm__("_Z12TypeId2CA474P18TypeRegistry0D9714PK13GuidKey0D9714");

struct ObjFFCA84 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xA3];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x10];
    f32 mUnkD4;  // 0xD4
    u8 mPadD8[0x10];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u8 mPad108[0x10];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u8 mUnk120;  // 0x120
    u8 mUnk121;  // 0x121
    u8 mPad122[0x4];
    u8 mUnk126;  // 0x126
    u8 mPad127[0x1];
    u32 mUnk128;  // 0x128
};

u64 Fn_7100FFCA84(ObjFFCA84* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u32 a6, u32 a7, f32 f0, f32 f1) __asm__("Fn_7100FFCA84");

// 0x7100FFCA84
u64 Fn_7100FFCA84(ObjFFCA84* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u32 a6, u32 a7, f32 f0, f32 f1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u32 v0 = (u32)self->mUnk1C;
    At<u64>(loc10, 0x0) = a2;
    At<u64>(loc10, 0x8) = a3;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m4;
    if (t0 != 0xD8u) {
        m4 = (u64)(u64)self;  // cold
    } else {
        u32 v1 = self->mUnkC0;
        u32 t1 = (u32)(v1 | 0x8u);
        u64 m2;
        if (t1 != 0x8u) {
            m2 = (u64)(u64)self;
        } else {
            u64 t2 = (u64)(a1) + 0x6F0260ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            u32 t3 = (u32)((u32)a6 & 0x1u);
            u64 r0 = Fn_71005E4D14(v2);
            At<f32>(self, 0xD0) = f1;
            self->mUnk118 = 0x2;
            u64 v3 = At<u64>(loc10, 0x0);
            u64 v4 = At<u64>(loc10, 0x8);
            self->mUnk126 = 0x1;
            self->mUnkD4 = f0;
            self->mUnk121 = (u8)t3;
            self->mUnkE8 = a4;
            self->mUnkF0 = a5;
            self->mUnkF8 = v3;
            self->mUnk100 = v4;
            u32 t4 = (u32)((u32)a7 & 0x1u);
            u32 t5 = (u32)(((u32)((u32)a7 & 0x1u) != 0) ? 0x1u + 1 : 0x1u);
            self->mUnk128 = t5;
            if (!(t4 != 0)) {
                At<u32>(self, 0xD0) = 0x0;
            }
            u64 v5 = G_7101874DF8;
            Pair2 p1 = Fn_CommonBase74CBCC(v5, r0, (loc10 + 0x0), JUNK_X(3), JUNK_X(4));
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 t6 = (u64)(r1 | y1);
            At<u64>(loc0, 0x0) = r1;
            At<u64>(loc0, 0x8) = y1;
            u64 m0;
            if (t6 == 0) {
                self->mUnk120 = 0x1;
                m0 = r1;
            } else {
                u64 v6 = G_7101874DF8;
                u64 r2 = Fn_TypeId2CA474(v6, (loc0 + 0x0), JUNK_X(2), JUNK_X(3), JUNK_X(4));
                if (!((u32)r2 != 0x2u)) {
                    self->mUnk120 = 0x1;
                }
                m0 = r2;
            }
            m2 = m0;
        }
        m4 = m2;
    }
    return m4;
}
