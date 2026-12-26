// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ u64 j_; j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Fn_7100355B64(void*, u64, u64, f32) __asm__("Fn_7100355B64");

struct Obj4D3AB8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x10];
    u32 mUnk14;  // 0x14
};

Floats3f Fn_71004D3AB8(Obj4D3AB8* self, u64 a1, f32 f0) __asm__("Fn_71004D3AB8");

// 0x71004D3AB8
Floats3f Fn_71004D3AB8(Obj4D3AB8* self, u64 a1, f32 f0) {
    u32 v0 = self->mUnk00;
    f32 m53;
    f32 m51;
    f32 m52;
    if ((u32)(v0 + 1) == 0) {
        goto tail0;  // cold
    }
    {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
        u8* v1 = At<u8*>(t1 + (u64)0x570160ull, 0x0);
        if (v1 == 0) {
            goto tail0;  // cold
        }
        if (At<u32>(v1, 0x18) != v0) {
            goto tail0;  // cold
        }
        if ((At<u8>(v1, 0x1C) & 6) != 2) {
            goto tail0;  // cold
        }
        u8* v4 = At<u8*>(v1, 0x20);
        f32 m3;
        f32 m1;
        f32 m2;
        if (v4 == 0) {
            goto tail0;  // cold
        } else {
            goto tail4;
        }
        tail4:;
        {
            Floats3f r0 = Fn_7100355B64(self, a1, At<u64>(v4, 0x38), f0);
            u64 xj0_0 = JUNK_X(0);
            m3 = r0.f0;
            m1 = r0.f1;
            m2 = r0.f2;
        }
        m53 = m3;
        m51 = m1;
        m52 = m2;
        goto tail6;
    }
    tail0:;
    {
        u32 v6 = self->mUnk14;
        f32 m34;
        f32 m32;
        f32 m33;
        u64 m39;
        if ((u32)(v6 + 1) == 0) {
            goto tail7;
        }
        {
            u8* t5 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
            u8* v7 = At<u8*>(t5 + (u64)0x570160ull, 0x0);
            if (v7 == 0) {
                goto tail7;
            }
            if (At<u32>(v7, 0x18) != v6) {
                goto tail7;
            }
            if ((At<u8>(v7, 0x1C) & 6) != 2) {
                goto tail7;
            }
            u8* v10 = At<u8*>(v7, 0x20);
            f32 m12;
            f32 m10;
            f32 m11;
            u64 m17;
            if (v10 != 0) {
                Floats3f r1 = Fn_7100355B64(self, a1, At<u64>(v10, 0x38), f0);
                u64 xj1_0 = JUNK_X(0);
                m12 = r1.f0;
                m10 = r1.f1;
                m11 = r1.f2;
                m17 = xj1_0;
            } else {
                m12 = 0.0f;
                m10 = 0.0f;
                m11 = 0.0f;
                m17 = (u64)self;
            }
            m34 = m12;
            m32 = m10;
            m33 = m11;
            m39 = m17;
            goto tail10;
        }
        tail7:;
        {
            m34 = 0.0f;
            m32 = 0.0f;
            m33 = 0.0f;
            m39 = (u64)self;
        }
        tail10:;
        m53 = m34;
        m51 = m32;
        m52 = m33;
    }
    tail6:;
    return {m53, m51, m52};
}
