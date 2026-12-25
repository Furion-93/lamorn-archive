// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_71005CEDD0(void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_71005CEDD0");
Result Fn_7100763D20() __asm__("Fn_7100763D20");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f Fn_TriNormal58CE38(void*) __asm__("_Z15TriNormal58CE38PK9Tri58CE38");

struct Obj94EA14 {
    u8 mData[1];
};

Floats3f Fn_710094EA14(Obj94EA14* self, u8* a1, u8* a2) __asm__("Fn_710094EA14");

// 0x710094EA14
Floats3f Fn_710094EA14(Obj94EA14* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x58];
    u32 v0 = (u32)At<u8>(a1, 0x144);
    f32 m6;
    f32 m7;
    f32 m5;
    if (v0 == 0) {
        u64 v1 = At<u64>(a1, 0x0);  // cold
        f32 v2 = At<f32>(a2, 0x8);  // cold
        f32 v3 = At<f32>(a2, 0x0);  // cold
        f32 v4 = At<f32>(a2, 0x4);  // cold
        u32 v5 = At<u32>((void*)v1, 0x18);  // cold
        u64 v6 = At<u64>((void*)v1, 0x38);  // cold
        f32 v7 = At<f32>((void*)v6, 0x3C);  // cold
        f32 v8 = At<f32>((void*)v6, 0x40);  // cold
        f32 v9 = At<f32>((void*)v6, 0x44);  // cold
        new ((loc8 + 0x0)) Result(Fn_7100763D20());  // cold
        new ((loc8 + 0x10)) Result(Fn_71005CEDD0(self, (u64)v5, (loc8 + 0x0), v7, v8, v9, JUNK_S(3)));  // cold
        ReleaseRefAtWarm1((u8*)loc8 + 0x8);  // cold
        u32 v14 = (u32)At<u8>(loc8, 0x48);  // cold
        f32 m3;  // cold
        f32 m4;  // cold
        f32 m2;  // cold
        if (v14 == 0) {  // cold
            m3 = v3;
            m4 = v4;
            m2 = v2;
        } else {  // cold
            Floats3f r3 = Fn_TriNormal58CE38((loc8 + 0x10));
            At<f32>(loc8, 0x4C) = r3.f0;
            At<u32>(loc8, 0x50) = 0x0;
            At<f32>(loc8, 0x54) = r3.f2;
            Floats3f r4 = Fn_SafeNormalized((loc8 + 0x4C));
            f32 t4 = -(r4.f0);
            f32 t5 = -(r4.f1);
            f32 t6 = -(r4.f2);
            m3 = t4;
            m4 = t5;
            m2 = t6;
        }
        m6 = m3;  // cold
        m7 = m4;  // cold
        m5 = m2;  // cold
    } else {
        f32 v15 = At<f32>(a1, 0x138);
        At<u32>(loc8, 0x14) = 0x0;
        At<f32>(loc8, 0x10) = v15;
        f32 v16 = At<f32>(a1, 0x140);
        At<f32>(loc8, 0x18) = v16;
        Floats3f r5 = Fn_SafeNormalized((loc8 + 0x10));
        f32 t7 = -(r5.f0);
        f32 t8 = -(r5.f1);
        f32 t9 = -(r5.f2);
        m6 = t7;
        m7 = t8;
        m5 = t9;
    }
    return {m6, m7, m5};
}
