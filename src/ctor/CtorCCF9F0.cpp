// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_7100252810(u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100252810");
u64 Fn_FindEntity5D2A20(u64, void*) __asm__("_Z16FindEntity5D2A20RK8ParamSetP11EntityWorld");

struct ObjCCF9F0 {
    u8 mData[1];
};

Floats2f InitCCF9F0(ObjCCF9F0* self, u64 a1);

// 0x7100CCF9F0
Floats2f InitCCF9F0(ObjCCF9F0* self, u64 a1) {
    alignas(8) u8 loc8[0x28];
    u64 r0 = Fn_FindEntity5D2A20(a1, self);
    f32 m4;
    f32 m1;
    u64 m5;
    if (r0 == 0) {
        m4 = 0.0f;  // cold
        m1 = 0.0f;  // cold
        m5 = r0;  // cold
    } else {
        At<u64>(loc8, 0x4) = 0x0;
        At<u32>(loc8, 0x14) = 0xF4B6701E;
        At<u32>(loc8, 0x0) = 0xFEC03A60;
        __builtin_memset((u8*)loc8 + 0x18, 0, 0x10);
        At<u64>(loc8, 0xC) = 0x0;
        Floats4f r1 = Fn_7100252810(r0, self, (loc8 + 0x14), 0.0f, 0.0f, 0.0f, 0.0f);
        f32 r2 = ((f32 (*)(u64, void*, void*, f32, f32, f32, f32))Fn_7100252810)(r0, self, (loc8 + 0x0), r1.f0, r1.f1, r1.f2, r1.f3);
        u64 xj2_0 = JUNK_X(0);
        m4 = r1.f0;
        m1 = r2;
        m5 = xj2_0;
    }
    return {m4, m1};
}

