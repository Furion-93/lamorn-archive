// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj121A23C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

f32 Get121A23C(Obj121A23C* self, u64 a1);

// 0x710121A23C
f32 Get121A23C(Obj121A23C* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x97EE0FEAu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    f32 m43;
    f32 m51;
    f32 m44;
    u64 m27;
    u64 m52;
    if ((u32)(v5 + 0x1u) == 0) {
        m27 = (u64)(u64)self;  // cold
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((u64)a1 + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            m27 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            m27 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            m27 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r0 = ((u64 (*)(u64))v10)(v6);
        if ((u32)r0 != 0x97EE0FEAu) {
            m27 = r0;  // cold
            goto tail2;  // cold
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v6);
        f32 m16;
        f32 m18;
        f32 m17;
        if ((u32)r1 != 0x97EE0FEAu) {
            m16 = 0.0f;
            m18 = 0.0f;
            m17 = 0.0f;
        } else {
            f32 v13 = At<f32>((void*)v6, 0x6A0);
            f32 v14 = At<f32>((void*)v6, 0x6A4);
            f32 v15 = At<f32>((void*)v6, 0x6A8);
            m16 = v14;
            m18 = v13;
            m17 = v15;
        }
        m43 = m16;
        m51 = m18;
        m44 = m17;
        m52 = r1;
        goto tail5;
    }
    tail2:;
    {
        m43 = 0.0f;
        m51 = 0.0f;
        m44 = 0.0f;
        m52 = m27;
    }
    tail5:;
    u64 v16 = self->mUnk20;
    u64 v17 = At<u64>((void*)v16, 0x38);
    f32 v18 = At<f32>((void*)v17, 0x8);
    f32 v19 = At<f32>((void*)v17, 0x18);
    f32 v20 = At<f32>((void*)v17, 0x28);
    f32 t9 = m43 * v19;
    f32 t10 = __builtin_elementwise_fma(m51, v18, t9);
    f32 t11 = __builtin_elementwise_fma(m44, v20, t10);
    f32 t12 = __builtin_fabsf(t11);
    return t12;
}

