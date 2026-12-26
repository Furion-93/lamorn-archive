// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Floats3f GetVelocity(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001B9490");

struct Obj438930;

Floats3f Get438930(Obj438930* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                   f32 f7) __asm__("_Z9Get438930P9Obj438930Ph");

// 0x7100438930
Floats3f Get438930(Obj438930* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    Floats3f r0 = GetVelocity(self, a1, f0, f1, f2, f3, f4, f5, f6, f7);
    u64 xj0_0 = JUNK_X(0);
    f32 t1 = __builtin_elementwise_fma(r0.f2, r0.f2, __builtin_elementwise_fma(r0.f0, r0.f0, 0.0f));
    f32 m52;
    f32 m46;
    f32 m48;
    if (!(t1 < 4.0f)) {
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
            u64 l0 = v0;
            u64 l1 = v1 << 2;
            for (;;) {
                if (At<u32>(l0, 0) == 0x228A335Du) {
                    m3 = l0;
                    goto tail2;
                } else {
                    u64 t3 = l1 - 4;
                    if (l1 == 4) {
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t3;
                }
            }
            m9 = (u64)kNoParam;
            goto tail3;
        }
        tail2:;
        {
            u64 t4 = (u64)&((f32*)(v0))[v1];
            u64 m6 = m3 == t4 ? (u64)kNoParam : At<u64>(a1, 0xB0) + (m3 - v0);
            m9 = m6;
        }
        tail3:;
        u32 v4 = At<u32>(m9, 0);
        if ((u32)(v4 + 1) == 0) {
            goto tail0;
        }
        u8* t8 = (u8*)((u64)((u64)self + (((u64)v4 & 0x1FFFFull) << 4)));
        u8* t9 = (u8*)((u64)(t8) + 0x570160ull);
        u64 v5 = At<u64>(t9, 0);
        if (v5 == 0) {
            goto tail0;
        }
        if (At<u32>(v5, 0x18) != v4) {
            goto tail0;
        }
        if ((At<u8>(v5, 0x1C) & 6) != 2) {
            goto tail0;
        }
        u64 r1 = ((u64 (*)(u64, f32, f32))VtableEntry(v5, 0x10))(v5, t1, 4.0f);
        if ((u32)r1 != 0x228A335Du) {
            goto tail0;
        }
        u64 r2 = ((u64 (*)(u64))VtableEntry(v5, 0x10))(v5);
        if ((u32)r2 != 0x228A335Du) {
            goto tail0;
        }
        if (At<u8>(v5, 0x54F) == 0) {
            goto tail0;
        }
        f32 v13 = At<f32>(v5, 0x230);
        f32 t11 = v13 + v13;
        f32 v14 = At<f32>(v5, 0x234);
        f32 t12 = v14 + v14;
        f32 v15 = At<f32>(v5, 0x238);
        f32 t13 = v15 + v15;
        f32 t14 = __builtin_fabsf(t11);
        if (!(((t14 < 0.0625f) ? __builtin_fabsf(t12) < 0.0625f : 0) ? !(__builtin_fabsf(t13) < 0.0625f) : 1)) {
            goto tail1;
        }
        m52 = t12;
        m46 = t11;
        m48 = t13;
        goto tail4;
    }
    tail0:;
    {
        goto tail1;
    }
    tail1:;
    {
        m52 = 0.0f;
        m46 = r0.f0;
        m48 = r0.f2;
        goto tail4;
    }
    tail4:;
    return {m46, m52, m48};
}
