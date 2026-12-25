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
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
Floats3f Fn_71001D5DB0(u64) __asm__("Fn_71001D5DB0");
u64 Fn_FindParamEntity7BE030(void*, void*) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");

struct Obj130D500 {
    u8 mData[1];
};

Floats3f Fn_710130D500(Obj130D500* self, u8* a1) __asm__("Fn_710130D500");

// 0x710130D500
Floats3f Fn_710130D500(Obj130D500* self, u8* a1) {
    u64 r0 = Fn_FindParamEntity7BE030(a1, self);
    f32 m10;
    f32 m11;
    f32 m12;
    u64 m7;
    u64 m15;
    if (r0 == 0) {
        m7 = r0;
        goto tail0;
    }
    {
        Floats3f r1 = Fn_71001D5DB0(r0);
        u64 xj1_0 = JUNK_X(0);
        f32 t0 = __builtin_fabsf(r1.f0);
        f32 v0 = At<f32>(G_71013BEA10, 0);
        if (!(!(t0 < v0))) {
            f32 t1 = __builtin_fabsf(r1.f1);
            if (!(!(t1 < v0))) {
                f32 t2 = __builtin_fabsf(r1.f2);
                if (!(!(t2 < v0))) {
                    m7 = xj1_0;
                    goto tail0;
                }
            }
        }
        m10 = r1.f0;
        m11 = r1.f1;
        m12 = r1.f2;
        m15 = xj1_0;
        goto tail1;
    }
    tail0:;
    {
        u64 v1 = At<u64>(a1, 0x38);
        f32 v2 = At<f32>((void*)v1, 0x18);
        f32 v3 = At<f32>((void*)v1, 0x28);
        f32 v4 = At<f32>((void*)v1, 0x8);
        m10 = v4;
        m11 = v2;
        m12 = v3;
        m15 = m7;
    }
    tail1:;
    return {m10, m11, m12};
}

