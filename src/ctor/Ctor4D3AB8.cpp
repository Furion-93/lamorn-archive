// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ u64 j_; j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_7100355B64(void*, u64, u64, f32) __asm__("Fn_7100355B64");

struct Obj4D3AB8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x10];
    u32 mUnk14;  // 0x14
};

Floats3f Fn_71004D3AB8(Obj4D3AB8* self, u64 a1, f32 f0) __asm__("Fn_71004D3AB8");

// 0x71004D3AB8
Floats3f Fn_71004D3AB8(Obj4D3AB8* self, u64 a1, f32 f0) {
    u32 v0 = self->mUnk00;
    f32 m53;
    f32 m51;
    f32 m52;
    u64 m58;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 v1 = At<u64>((u8*)t1 + (u64)0x570160ull, 0x0);
        if (v1 == 0) {
            goto tail0;  // cold
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            goto tail0;  // cold
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            goto tail0;  // cold
        }
        u64 v4 = At<u64>((void*)v1, 0x20);
        f32 m3;
        f32 m1;
        f32 m2;
        u64 m4;
        if (v4 == 0) {
            goto tail0;  // cold
        } else {
            goto tail4;
        }
        tail4:;
        {
            u64 v5 = At<u64>((void*)v4, 0x38);
            Floats3f r0 = Fn_7100355B64(self, a1, v5, f0);
            u64 xj0_0 = JUNK_X(0);
            m3 = r0.f0;
            m1 = r0.f1;
            m2 = r0.f2;
            m4 = xj0_0;
        }
        m53 = m3;
        m51 = m1;
        m52 = m2;
        m58 = m4;
        goto tail6;
    }
    tail0:;
    {
        u32 v6 = self->mUnk14;
        f32 m34;
        f32 m32;
        f32 m33;
        u64 m39;
        if ((u32)(v6 + 0x1u) == 0) {
            goto tail7;
        }
        {
            u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 v7 = At<u64>((u8*)t5 + (u64)0x570160ull, 0x0);
            if (v7 == 0) {
                goto tail7;
            }
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                goto tail7;
            }
            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t7 = (u32)(v9 & 0x6u);
            if (t7 != 0x2u) {
                goto tail7;
            }
            u64 v10 = At<u64>((void*)v7, 0x20);
            f32 m12;
            f32 m10;
            f32 m11;
            u64 m17;
            if (v10 != 0) {
                u64 v11 = At<u64>((void*)v10, 0x38);
                Floats3f r1 = Fn_7100355B64(self, a1, v11, f0);
                u64 xj1_0 = JUNK_X(0);
                m12 = r1.f0;
                m10 = r1.f1;
                m11 = r1.f2;
                m17 = xj1_0;
            } else {
                m12 = 0.0f;
                m10 = 0.0f;
                m11 = 0.0f;
                m17 = (u64)(u64)self;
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
            m39 = (u64)(u64)self;
        }
        tail10:;
        m53 = m34;
        m51 = m32;
        m52 = m33;
        m58 = m39;
    }
    tail6:;
    return {m53, m51, m52};
}
