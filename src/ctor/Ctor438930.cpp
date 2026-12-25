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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71001B9490(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001B9490");

struct Obj438930 {
    u8 mData[1];
};

Floats3f Get438930(Obj438930* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z9Get438930P9Obj438930Ph");

// 0x7100438930
Floats3f Get438930(Obj438930* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    Floats3f r0 = Fn_71001B9490(self, a1, f0, f1, f2, f3, f4, f5, f6, f7);
    u64 xj0_0 = JUNK_X(0);
    f32 t0 = __builtin_elementwise_fma(r0.f0, r0.f0, 0.0f);
    f32 t1 = __builtin_elementwise_fma(r0.f2, r0.f2, t0);
    f32 m52;
    f32 m46;
    f32 m48;
    u64 m19;
    u64 m35;
    u64 m53;
    if (!(t1 < 4.0f)) {
        m19 = xj0_0;
        goto tail0;
    }
    {
        u64 v0 = At<u64>(a1, 0xF0);
        u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m3;
        u64 m9;
        if ((u32)v1 == 0) {
            m3 = v0;
            goto tail2;
        }
        {
            u64 t2 = (u64)(v1 << 2);
            u64 l0 = v0;
            u64 l1 = t2;
            for (;;) {
                u32 v2 = At<u32>((void*)l0, 0x0);
                if (v2 == 0x228A335Du) {
                    m3 = l0;
                    goto tail2;
                } else {
                    u64 t3 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t3;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m9 = (u64)(u64)G_71013CE3C0;
            goto tail3;
        }
        tail2:;
        {
            u64 t4 = (u64)&((f32*)(v0))[v1];
            u64 m6;
            if (m3 == t4) {
                m6 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v3 = At<u64>(a1, 0xB0);
                u64 t5 = (u64)(m3 - v0);
                u64 t6 = (u64)(v3 + t5);
                m6 = t6;
            }
            m9 = m6;
        }
        tail3:;
        u32 v4 = At<u32>((void*)m9, 0x0);
        if ((u32)(v4 + 0x1u) == 0) {
            m19 = xj0_0;
            goto tail0;
        }
        u64 t7 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t8 = (u64)((u64)(u64)self + (t7 << 4));
        u64 t9 = (u64)((u8*)t8) + 0x570160ull;
        u64 v5 = At<u64>((void*)t9, 0x0);
        if (v5 == 0) {
            m19 = xj0_0;
            goto tail0;
        }
        u32 v6 = At<u32>((void*)v5, 0x18);
        if (v6 != v4) {
            m19 = xj0_0;
            goto tail0;
        }
        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
        u32 t10 = (u32)(v7 & 0x6u);
        if (t10 != 0x2u) {
            m19 = xj0_0;
            goto tail0;
        }
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r1 = ((u64 (*)(u64, f32, f32))v9)(v5, t1, 4.0f);
        if ((u32)r1 != 0x228A335Du) {
            m19 = r1;
            goto tail0;
        }
        u64 v10 = At<u64>((void*)v5, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r2 = ((u64 (*)(u64))v11)(v5);
        if ((u32)r2 != 0x228A335Du) {
            m19 = r2;
            goto tail0;
        }
        u32 v12 = (u32)At<u8>((void*)v5, 0x54F);
        if (v12 == 0) {
            m19 = r2;
            goto tail0;
        }
        f32 v13 = At<f32>((void*)v5, 0x230);
        f32 t11 = v13 + v13;
        f32 v14 = At<f32>((void*)v5, 0x234);
        f32 t12 = v14 + v14;
        f32 v15 = At<f32>((void*)v5, 0x238);
        f32 t13 = v15 + v15;
        f32 t14 = __builtin_fabsf(t11);
        f32 t15 = __builtin_fabsf(t12);
        f32 t16 = __builtin_fabsf(t13);
        if (!(((t14 < 0.0625f) ? t15 < 0.0625f : 0) ? !(t16 < 0.0625f) : 1)) {
            m35 = r2;
            goto tail1;
        }
        m52 = t12;
        m46 = t11;
        m48 = t13;
        m53 = r2;
        goto tail4;
    }
    tail0:;
    {
        m35 = m19;
        goto tail1;
    }
    tail1:;
    {
        m52 = 0.0f;
        m46 = r0.f0;
        m48 = r0.f2;
        m53 = m35;
        goto tail4;
    }
    tail4:;
    return {m46, m52, m48};
}

