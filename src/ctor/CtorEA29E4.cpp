// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

extern u8 kDegToRadCF[] __asm__("g_71013BEF24");
Floats2f Fn_71007E036C(u64, void*) __asm__("Fn_71007E036C");
Floats2f Fn_7100FA2840(void*) __asm__("Fn_7100FA2840");
u64 FindEntity642470(u64, void*) __asm__("_Z16FindEntity642470RK8ParamSetP11EntityWorld");

struct ObjEA29E4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
};

Floats2f InitEA29E4(ObjEA29E4* self, u8* a1, u64 a2, u8* a3, f32 f0);

// 0x7100EA29E4
Floats2f InitEA29E4(ObjEA29E4* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    f32 m7;
    if (v1 == 0) {
        Floats2f r0 = Fn_7100FA2840(a1);
        m7 = r0.f1;
    } else {
        u64 r1 = FindEntity642470(v1, a1);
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
            m12 = __builtin_elementwise_fma(-(At<f32>(self->mUnk10, 0x38) - v2), m7, v2);  // cold
        }
        m14 = m12;  // cold
    } else {
        m14 = __builtin_elementwise_fma(At<f32>(self->mUnk10, 0x3C) - v2, m7, v2);
    }
    u64 v7 = self->mUnk18;
    ((void (*)(u64, f32, f32, f32))VtableEntry(v7, 0x30))(v7, m14, m7, JUNK_S(2));
    u64 v10 = self->mUnk18;
    ((void (*)(u64, f32))VtableEntry(v10, 0x20))(v10, f0);
    if (At<u8>(a3, 0x14) == 0) {
        At<u64>(a3, 0x4) = 0;
        At<u64>(a3, 0xC) = 0;
        At<u8>(a3, 0x14) = 1;
    }
    u64 v14 = self->mUnk18;
    f32 r6 = ((f32 (*)(u64))VtableEntry(v14, 0x50))(v14);
    f32 v17 = At<f32>(kDegToRadCF, 0);
    f32 t5 = r6 * v17;
    At<f32>(a3, 0x4) = t5;
    return {t5, v17};
}
