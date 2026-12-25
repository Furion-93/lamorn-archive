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
f32 Fn_7100252810(u64, u64, void*) __asm__("Fn_7100252810");
// the same callee with the s0/s1 the caller leaves behind (it does not read them; s1 survives the first call)
f32 Fn_7100252810_S(u64, u64, void*) __asm__("Fn_7100252810");

struct Obj2526BC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Vec2_2526BC {
    f32 x, y;
};

Vec2_2526BC Fn_71002526BC(Obj2526BC* self, u64 a1) __asm__("Fn_71002526BC");

// 0x71002526BC
Vec2_2526BC Fn_71002526BC(Obj2526BC* self, u64 a1) {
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
            if (v3 == 0xCDF88CA0u) {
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
    f32 m57;
    f32 m56;
    u64 m32;
    u64 m58;
    if ((u32)(v5 + 0x1u) == 0) {
        m32 = (u64)(u64)self;  // cold
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            m32 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            m32 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            m32 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r0 = ((u64 (*)(u64))v10)(v6);
        if ((u32)r0 != 0xCDF88CA0u) {
            m32 = r0;  // cold
            goto tail2;  // cold
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v6);
        f32 m21;
        f32 m20;
        u64 m22;
        f32 sj0 = JUNK_S(0);
        f32 sj1 = JUNK_S(1);
        if ((u32)r1 != 0xCDF88CA0u) {
            m21 = 0.0f;
            m20 = 0.0f;
            m22 = r1;
        } else {
            u64 v13 = self->mUnk30;
            f32 r2 = Fn_7100252810_S(v6, a1, (u8*)v13 + 0x538);
            f32 sj1b = JUNK_S(1);
            u64 v14 = self->mUnk30;
            f32 r3 = Fn_7100252810_S(v6, a1, (u8*)v14 + 0x54C);
            u64 xj3_0 = JUNK_X(0);
            m21 = r2;
            m20 = r3;
            m22 = xj3_0;
        }
        m57 = m21;
        m56 = m20;
        m58 = m22;
        goto tail4;
    }
    tail2:;
    {
        m57 = 0.0f;
        m56 = 0.0f;
        m58 = m32;
    }
    tail4:;
    return {m57, m56};
}
