// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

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

extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70");
u64 FinishRecord(void*) __asm__("Fn_710012C990");
Floats4f ScaleAxis(void*, f32) __asm__("Fn_710051FB84");
Floats4f RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj2D2D94 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x13];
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

struct Arg5_2D2D94 {
    f32 mUnk00;  // 0x00
};

struct Arg6_2D2D94 {
    u8 mPad00[0xC];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
};

struct Arg7_2D2D94 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

u64 Fn_71002D2D94(Obj2D2D94* self, u32 a1, u8* a2, u8* a3, u8* a4, Arg5_2D2D94* a5, Arg6_2D2D94* a6,
                  Arg7_2D2D94* a7) __asm__("Fn_71002D2D94");

// 0x71002D2D94
u64 Fn_71002D2D94(Obj2D2D94* self, u32 a1, u8* a2, u8* a3, u8* a4, Arg5_2D2D94* a5, Arg6_2D2D94* a6, Arg7_2D2D94* a7) {
    self->mUnk00 = (u8)(u32)a1;
    At<Copy8<16>>(self, 0x4) = At<Copy8<16>>(a2, 0);
    f32 v2 = a5->mUnk00;
    Floats4f r0 = ScaleAxis(a2, v2);
    self->mUnk14 = r0.f0;
    self->mUnk18 = r0.f1;
    self->mUnk1C = r0.f2;
    self->mUnk20 = r0.f3;
    At<Copy4<12>>(self, 0x24) = At<Copy4<12>>(a3, 0);
    At<Copy4<12>>(self, 0x30) = At<Copy4<12>>(a4, 0);
    self->mUnk3C = At<u32>(a5, 0);
    Floats4f r1 = RawMemcpy((u8*)self + 0x40, a6, 0x24);
    u64 xj1_0 = JUNK_X(0);
    At<Copy8<16>>(self, 0x64) = At<Copy8<16>>(a7, 0);
    At<u64>(self, 0x94) = 0;
    At<u64>(self, 0x74) = 0x7F7FFFFF00000000;
    At<Copy8<16>>(self, 0x7C) = At<Copy8<16>>(kEmptyBoundsC, 0);
    At<u64>(self, 0x8C) = At<u64>(kEmptyBoundsC, 0x10);
    At<u64>(self, 0x9C) = FloatPair(0.0f, 1.0f);
    f32 v13 = a6->mUnk0C;
    u32 m5;
    if (!(v13 == 0.0f)) {
        m5 = 0;
    } else {
        f32 v14 = a6->mUnk10;
        u32 m3;
        if (!(v14 == 0.0f)) {
            m3 = 0;
        } else {
            f32 v15 = a6->mUnk14;
            u32 m1;
            if (v15 == 0.0f) {
                m1 = a6->mUnk18 == 1.0f;  // cold
            } else {
                m1 = 0;
            }
            m3 = m1;
        }
        m5 = m3;
    }
    u32 t2 = (self->mUnkA4 & 0xFFFFFFFEu) | m5;
    self->mUnkA4 = (u8)t2;
    f32 v18 = a7->mUnk00;
    u32 t4 = (u32)(((a7->mUnk04 == 1.0f) ? v18 == 0.0f : 0) ? 2 : 0);
    self->mUnkA4 = (u8)(t4 | (t2 & 0xFFFFFFFDu));
    if ((u32)(0xFFu & (u32)~(u32)a1) != 0) {
        return FinishRecord(self);  // warm 1
    } else {
        return xj1_0;
    }
}
