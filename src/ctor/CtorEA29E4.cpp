// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
Floats2f Fn_71007E036C(u64, void*) __asm__("Fn_71007E036C");
Floats2f Fn_7100FA2840(void*) __asm__("Fn_7100FA2840");
u64 Fn_FindEntity642470(u64, void*) __asm__("_Z16FindEntity642470RK8ParamSetP11EntityWorld");

struct ObjEA29E4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
};

Floats2f InitEA29E4(ObjEA29E4* self, u8* a1, u64 a2, u8* a3, f32 f0);

// 0x7100EA29E4
Floats2f InitEA29E4(ObjEA29E4* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    f32 m7;
    if (v1 == 0) {
        Floats2f r0 = Fn_7100FA2840(a1);
        m7 = r0.f1;
    } else {
        u64 r1 = Fn_FindEntity642470(v1, a1);
        f32 m1;
        if (r1 == 0) {
            Floats2f r2 = Fn_7100FA2840(a1);
            m1 = r2.f1;
        } else {
            Floats2f r3 = Fn_71007E036C(r1, a1);
            m1 = r3.f1;
        }
        m7 = m1;
    }
    f32 v2 = self->mUnk20;
    f32 m14;
    if (!(m7 > 0.0f)) {
        f32 m12;  // cold
        if (!(m7 < 0.0f)) {  // cold
            m12 = v2;  // cold
        } else {
            u64 v3 = self->mUnk10;  // cold
            f32 v4 = At<f32>((void*)v3, 0x38);  // cold
            f32 t1 = v4 - v2;  // cold
            f32 t2 = __builtin_elementwise_fma(-(t1), m7, v2);  // cold
            m12 = t2;  // cold
        }
        m14 = m12;  // cold
    } else {
        u64 v5 = self->mUnk10;
        f32 v6 = At<f32>((void*)v5, 0x3C);
        f32 t3 = v6 - v2;
        f32 t4 = __builtin_elementwise_fma(t3, m7, v2);
        m14 = t4;
    }
    u64 v7 = self->mUnk18;
    u64 v8 = At<u64>((void*)v7, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x30);
    ((void (*)(u64, f32, f32, f32))v9)(v7, m14, m7, JUNK_S(2));
    u64 v10 = self->mUnk18;
    u64 v11 = At<u64>((void*)v10, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x20);
    ((void (*)(u64, f32))v12)(v10, f0);
    u32 v13 = (u32)At<u8>(a3, 0x14);
    if (!(v13 != 0)) {
        At<u64>(a3, 0x4) = 0x0;
        At<u64>(a3, 0xC) = 0x0;
        At<u8>(a3, 0x14) = 0x1;
    }
    u64 v14 = self->mUnk18;
    u64 v15 = At<u64>((void*)v14, 0x0);
    u64 v16 = At<u64>((void*)v15, 0x50);
    f32 r6 = ((f32 (*)(u64))v16)(v14);
    f32 v17 = At<f32>(G_71013BEF24, 0);
    f32 t5 = r6 * v17;
    At<f32>(a3, 0x4) = t5;
    return {t5, v17};
}
