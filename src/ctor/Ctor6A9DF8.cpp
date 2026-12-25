// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
Floats3f Fn_71006A9EB0(void*, u64, void*) __asm__("Fn_71006A9EB0");

struct Obj6A9DF8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xE8];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x104];
    u8 mUnk218;  // 0x218
};

Floats3f Fn_71006A9DF8(Obj6A9DF8* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) __asm__("Fn_71006A9DF8");

// 0x71006A9DF8
Floats3f Fn_71006A9DF8(Obj6A9DF8* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    u32 v0 = (u32)self->mUnk218;
    f32 m5;
    f32 m6;
    f32 m20;
    f32 m21;
    f32 m22;
    u64 m25;
    if (v0 == 0) {
        m5 = f3;
        m6 = f4;
        goto tail0;
    }
    {
        Floats3f r0 = Fn_71006A9EB0(self, a1, (u8*)self + 0x1D8);
        u64 xj0_0 = JUNK_X(0);
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x38);
        f32 v3 = At<f32>((void*)v2, 0x3C);
        f32 t0 = __builtin_fabsf(r0.f0 - v3);
        f32 v4 = G_71013BEE0C;
        if (t0 < v4) {
            f32 v5 = At<f32>((void*)v2, 0x40);  // cold
            f32 t1 = __builtin_fabsf(r0.f1 - v5);  // cold
            if (!(!(t1 < v4))) {  // cold
                f32 v6 = At<f32>((void*)v2, 0x44);
                f32 t2 = __builtin_fabsf(r0.f2 - v6);
                if (!(!(t2 < v4))) {
                    m5 = v4;
                    m6 = t2;
                    goto tail0;
                }
            }
        }
        m20 = r0.f0;
        m21 = r0.f1;
        m22 = r0.f2;
        m25 = xj0_0;
        goto tail1;
    }
    tail0:;
    {
        u32 v7 = self->mUnk110;
        u64 t3 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);
        u64 t5 = (u64)((u8*)t4) + 0x570160ull;
        u64 v8 = At<u64>((void*)t5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v10)(v8, JUNK_S(0), JUNK_S(1), JUNK_S(2), m5, m6);
        u64 v11 = At<u64>((void*)v8, 0x2E8);
        u64 v12 = At<u64>((void*)v11, 0x0);
        f32 v13 = At<f32>((void*)v12, 0x11C);
        f32 v14 = At<f32>((void*)v12, 0x120);
        f32 v15 = At<f32>((void*)v12, 0x124);
        m20 = v13;
        m21 = v14;
        m22 = v15;
        m25 = r1;
    }
    tail1:;
    return {m20, m21, m22};
}
