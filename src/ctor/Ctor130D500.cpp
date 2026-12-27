// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kPushStep[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
Floats3f EntityPosition(u64) __asm__("Fn_71001D5DB0");
u64 FindParamEntity7BE030(void*, void*) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");

struct Obj130D500;

struct Arg1_130D500 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

Floats3f Fn_710130D500(Obj130D500* self, Arg1_130D500* a1) __asm__("Fn_710130D500");

// 0x710130D500
Floats3f Fn_710130D500(Obj130D500* self, Arg1_130D500* a1) {
    u64 r0 = FindParamEntity7BE030(a1, self);
    f32 m10;
    f32 m11;
    asm volatile("" ::: "memory");  // warm 1
    f32 m12;
    if (r0 == 0) {
        goto tail0;
    }
    {
        Floats3f r1 = EntityPosition(r0);  // warm 100
        u64 xj1_0 = JUNK_X(0);
        f32 v0 = At<f32>(kPushStep, 0);
        if (!(!((__builtin_fabsf(r1.f0)) < At<f32>(kPushStep, 0)))) {
            auto rhs = v0;
            asm volatile("" ::: "memory");
            auto lhs = __builtin_fabsf(r1.f1);
            if (!(!(lhs < rhs))) {
                if (!(!(__builtin_fabsf(r1.f2) < v0))) {
                    goto tail0;
                }
            }
        }
        m10 = r1.f0;
        m11 = r1.f1;  // warm 100
        m12 = r1.f2;
        goto tail1;  // warm 100
    }
    tail0:;
    {
        u64 v1 = a1->mUnk38;  // warm 100
        f32 v2 = At<f32>(v1, 0x18);
        f32 v3 = At<f32>(v1, 0x28);
        m10 = At<f32>(v1, 0x8);
        m11 = v2;
        m12 = v3;
    }
    tail1:;
    return {m10, m11, m12};
}
