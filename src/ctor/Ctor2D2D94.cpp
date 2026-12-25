// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};
template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
u64 Fn_710012C990(void*) __asm__("Fn_710012C990");
Floats4f Fn_710051FB84(void*, f32) __asm__("Fn_710051FB84");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj2D2D94 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x13];
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x64];
    u8 mUnkA4;  // 0xA4
};

u64 Fn_71002D2D94(Obj2D2D94* self, u32 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u8* a7) __asm__("Fn_71002D2D94");

// 0x71002D2D94
u64 Fn_71002D2D94(Obj2D2D94* self, u32 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u8* a7) {
    self->mUnk00 = (u8)(u32)a1;
    At<Copy8<16>>(self, 0x4) = At<Copy8<16>>(a2, 0x0);
    f32 v2 = At<f32>(a5, 0x0);
    Floats4f r0 = Fn_710051FB84(a2, v2);
    self->mUnk14 = r0.f0;
    self->mUnk18 = r0.f1;
    self->mUnk1C = r0.f2;
    self->mUnk20 = r0.f3;
    At<Copy4<12>>(self, 0x24) = At<Copy4<12>>(a3, 0x0);
    At<Copy4<12>>(self, 0x30) = At<Copy4<12>>(a4, 0x0);
    u32 v7 = At<u32>(a5, 0x0);
    self->mUnk3C = v7;
    Floats4f r1 = Fn_memcpy((u8*)self + 0x40, a6, 0x24);
    u64 xj1_0 = JUNK_X(0);
    At<Copy8<16>>(self, 0x64) = At<Copy8<16>>(a7, 0x0);
    At<u64>(self, 0x94) = 0x0;
    At<u64>(self, 0x74) = 0x7F7FFFFF00000000;
    At<Copy8<16>>(self, 0x7C) = At<Copy8<16>>(G_71013C2E70, 0x0);
    u64 v12 = At<u64>(G_71013C2E70, 0x10);
    At<u64>(self, 0x8C) = v12;
    At<u64>(self, 0x9C) = 0x3F80000000000000;
    f32 v13 = At<f32>(a6, 0xC);
    u32 m5;
    if (!(v13 == 0.0f)) {
        m5 = 0x0;
    } else {
        f32 v14 = At<f32>(a6, 0x10);
        u32 m3;
        if (!(v14 == 0.0f)) {
            m3 = 0x0;
        } else {
            f32 v15 = At<f32>(a6, 0x14);
            u32 m1;
            if (v15 == 0.0f) {
                f32 v16 = At<f32>(a6, 0x18);  // cold
                u32 t0 = (u32)((v16 == 1.0f) ? 1 : 0);  // cold
                m1 = t0;  // cold
            } else {
                m1 = 0x0;
            }
            m3 = m1;
        }
        m5 = m3;
    }
    u32 v17 = (u32)self->mUnkA4;
    u32 t1 = (u32)(v17 & 0xFFFFFFFEu);
    u32 t2 = (u32)(t1 | m5);
    self->mUnkA4 = (u8)t2;
    u32 t3 = (u32)(t2 & 0xFFFFFFFDu);
    f32 v18 = At<f32>(a7, 0x0);
    f32 v19 = At<f32>(a7, 0x4);
    u32 t4 = (u32)(((v19 == 1.0f) ? v18 == 0.0f : 0) ? 0x2u : 0x0u);
    u32 t5 = (u32)(t4 | t3);
    self->mUnkA4 = (u8)t5;
    if ((u32)(0xFFu & (u32)~(u32)a1) != 0) {
        return Fn_710012C990(self);  // warm 1
    } else {
        return xj1_0;
    }
}
